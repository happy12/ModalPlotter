#include "wx_pch.h"
#include "ModalPlotterApp.h"
#include "PanelInputsLists.h"

#include "UtilString.h"
#include "UtilFile.h"



#ifndef WX_PRECOMP
	//(*InternalHeadersPCH(PanelInputsLists)
	#include <wx/intl.h>
	#include <wx/string.h>
	//*)
#endif
//(*InternalHeaders(PanelInputsLists)
//*)

//(*IdInit(PanelInputsLists)
const long PanelInputsLists::ID_NOTEBOOK1 = wxNewId();
const long PanelInputsLists::ID_LISTCTRLSETS = wxNewId();
//*)

BEGIN_EVENT_TABLE(PanelInputsLists,wxPanel)
	//(*EventTable(PanelInputsLists)
	//*)
END_EVENT_TABLE()

PanelInputsLists::PanelInputsLists(wxWindow* parent,wxWindowID id,const wxPoint& pos,const wxSize& size, long style, const wxString &name):
    c_colorRigidMode(wxColour(255,178,0)), m_options(NULL), m_master(NULL),
    ListCtrlStrain(NULL), ListCtrlKinetic(NULL), ListCtrlMassParticipation(NULL), ListCtrlDynamic(NULL)
{
	//(*Initialize(PanelInputsLists)
	wxBoxSizer* BoxSizer1;
	wxStaticBoxSizer* StaticBoxSizer1;
	wxStaticBoxSizer* StaticBoxSizer2;

	Create(parent, id, wxDefaultPosition, wxDefaultSize, wxCLIP_CHILDREN|wxFULL_REPAINT_ON_RESIZE, _T("id"));
	BoxSizer1 = new wxBoxSizer(wxVERTICAL);
	StaticBoxSizer1 = new wxStaticBoxSizer(wxVERTICAL, this, _("Modes"));
	Notebook1 = new wxNotebook(this, ID_NOTEBOOK1, wxDefaultPosition, wxSize(300,260), 0, _T("ID_NOTEBOOK1"));
	StaticBoxSizer1->Add(Notebook1, 0, wxALL|wxEXPAND, 0);
	BoxSizer1->Add(StaticBoxSizer1, 0, wxALL|wxEXPAND, 2);
	StaticBoxSizer2 = new wxStaticBoxSizer(wxVERTICAL, this, _("Sets"));
	ListCtrlSets = new wxListCtrlCheckBox(this, ID_LISTCTRLSETS, wxDefaultPosition, wxSize(300,200), wxLC_REPORT|wxLC_SINGLE_SEL|wxLC_SORT_ASCENDING|wxNO_FULL_REPAINT_ON_RESIZE|wxALWAYS_SHOW_SB|wxCLIP_CHILDREN|wxFULL_REPAINT_ON_RESIZE, wxDefaultValidator, _T("ID_LISTCTRLSETS"));
	StaticBoxSizer2->Add(ListCtrlSets, 0, wxALL|wxEXPAND, 0);
	BoxSizer1->Add(StaticBoxSizer2, 0, wxALL|wxEXPAND, 2);
	SetSizer(BoxSizer1);
	BoxSizer1->Fit(this);
	BoxSizer1->SetSizeHints(this);

	Connect(ID_NOTEBOOK1,wxEVT_COMMAND_NOTEBOOK_PAGE_CHANGED,(wxObjectEventFunction)&PanelInputsLists::OnNotebook1PageChanged);
	Connect(ID_LISTCTRLSETS,wxEVT_COMMAND_LIST_ITEM_SELECTED,(wxObjectEventFunction)&PanelInputsLists::OnListCtrlSetsItemSelect);
	Connect(ID_LISTCTRLSETS,wxEVT_COMMAND_LIST_ITEM_DESELECTED,(wxObjectEventFunction)&PanelInputsLists::OnListCtrlSetsItemDeselect);
	Connect(ID_LISTCTRLSETS,wxEVT_COMMAND_LIST_ITEM_RIGHT_CLICK,(wxObjectEventFunction)&PanelInputsLists::OnListCtrlSetsItemRClick);
	//*)

	Connect(MSG_SET_RENAME,      wxEVT_COMMAND_MENU_SELECTED,(wxObjectEventFunction)&PanelInputsLists::OnMenu_SetRename);
	Connect(MSG_SET_DEFAULTNAME, wxEVT_COMMAND_MENU_SELECTED,(wxObjectEventFunction)&PanelInputsLists::OnMenu_SetDefaultName);

	modePlot = -1;

	iSelModeStrain = -1L;
	iSelModeKinetic = -1L;
	iSelModeMassParticipation = -1L;
	iSelModeDynamic = -1L;
	iSelModeSets = -1L;

	Bind(EVT_CHECKLIST_ITEM_CHECKED, &PanelInputsLists::OnListSetsItemChecked, this, ID_LISTCTRLSETS);

	InitNotebook();



	(void)&id;
	(void)&pos;
	(void)&size;
	(void)&style;
	(void)&name;
}

PanelInputsLists::~PanelInputsLists()
{
    m_options = NULL;
    m_master = NULL;
	//(*Destroy(PanelInputsLists)
	//*)
}
void PanelInputsLists::SetOption(COption* p)
{
    m_options = p;
}
void PanelInputsLists::SetMaster(CMaster* p)
{
    m_master = p;
}
void PanelInputsLists::UpdateForm(const int i)
{
    if (i==2){
        SetActiveListStrain();
        SetActiveListKinetic();
        //SetActiveListDynamic();
        SetActiveListSets();
    }
    else {
        FillListStrain();
        FillListKinetic();
        FillListMassParticipation();
        //FillListDynamic();
        FillListSets();
    }

}
int PanelInputsLists::GetModePlot()
{
    int sel = (int)Notebook1->GetSelection();
    sel++;
    return sel;
}
OModalMode* PanelInputsLists::GetMode_first()
{
    OModalMode* mode=NULL;
    if (m_master){
        switch(modePlot){
        case 1:
            mode = m_master->m_modalResults.GetModeStrain_first();
            break;
        case 2:
            mode = m_master->m_modalResults.GetModeKinetic_first();
            break;
        default:
            break;
        }//switch
    }
    return mode;
}
void PanelInputsLists::SendMessageRefresh(int i, long int l)
{
    wxCommandEvent eventChange(ID_UPDATE_GRAPH);
    eventChange.SetInt(i);// 1=reset also the ticker array, 2= ticker array, but do not redraw the list
    eventChange.SetExtraLong(l);
    GetParent()->ProcessWindowEvent(eventChange);
}
void PanelInputsLists::InitNotebook()
{

    long int style = wxLC_REPORT|wxLC_SINGLE_SEL|wxLC_SORT_ASCENDING|wxLC_HRULES|wxLC_VRULES|wxNO_FULL_REPAINT_ON_RESIZE|wxALWAYS_SHOW_SB|wxCLIP_CHILDREN|wxFULL_REPAINT_ON_RESIZE;
    ListCtrlStrain = new wxListCtrlCheckBox(Notebook1, wxID_ANY, wxDefaultPosition, wxDefaultSize, style);
	ListCtrlKinetic = new wxListCtrlCheckBox(Notebook1, wxID_ANY, wxDefaultPosition, wxDefaultSize, style);
	ListCtrlMassParticipation = new wxListCtrl(Notebook1, wxID_ANY, wxDefaultPosition, wxDefaultSize, style);
	//ListCtrlDynamic = new wxListCtrlCheckBox(Notebook1, wxID_ANY, wxDefaultPosition, wxDefaultSize, style);


	Notebook1->AddPage(ListCtrlStrain,  _("Strain"));
	Notebook1->AddPage(ListCtrlKinetic,  _("Kinetic"));
	Notebook1->AddPage(ListCtrlMassParticipation,  _("Mass"));
	//Notebook1->AddPage(ListCtrlDynamic,  _("Dynamic"));


    ListCtrlStrain->Connect(EVT_CHECKLIST_ITEM_CHECKED, wxCommandEventHandler( PanelInputsLists::OnListStrainItemChecked ), NULL, this);
    ListCtrlKinetic->Connect(EVT_CHECKLIST_ITEM_CHECKED, wxCommandEventHandler( PanelInputsLists::OnListKinematicItemChecked ), NULL, this);
    //ListCtrlDynamic->Connect(EVT_CHECKLIST_ITEM_CHECKED, wxCommandEventHandler( PanelInputsLists::OnListDynamicItemChecked ), NULL, this);

    ListCtrlStrain->Bind(wxEVT_COMMAND_LIST_ITEM_RIGHT_CLICK, [this](wxListEvent&){ OnListCtrlItemRClick(this,this->ListCtrlStrain); });
    ListCtrlKinetic->Bind(wxEVT_COMMAND_LIST_ITEM_RIGHT_CLICK, [this](wxListEvent&){ OnListCtrlItemRClick(this,this->ListCtrlKinetic); });


    InitListStrain();
    InitListKinetic();
    InitListMassParticipation();
    //InitListDynamic();
	InitListSets();
	modePlot  = GetModePlot();
}
void PanelInputsLists::OnListCtrlItemRClick(PanelInputsLists* win, wxListCtrlCheckBox *mlist)
{
    OModalMode* modalmode=NULL;
    wxString strNameMode;
    const int menumodePlot  = this->GetModePlot();
    long int id=-1L;
    wxString menuTitle;
    switch(menumodePlot){
    case 1:
        menuTitle = "Strain Energy Density Frenquencies";
        modalmode = win->GetListStrainSelected();//iSelModeStrain
        if (modalmode) {
            id = modalmode->Geti();
            strNameMode = modalmode->GetName().c_str();
        }
        break;
    case 2:
        menuTitle = "Kinetic Energy Density Frenquencies";
        modalmode = win->GetListKineticSelected();//iSelModeKinetic
        if (modalmode) {
            id = modalmode->Geti();
            strNameMode = modalmode->GetName().c_str();
        }
        break;
    default:
        break;
    }//switch

    wxString strItemTitle;
    wxMenu menu(menuTitle);
    strItemTitle = "Deactivate ["+strNameMode+"] and Lower Frequencies";
    menu.Append(CONTEXTLIST_DEACTIVATE_ABOVE,   strItemTitle );
    strItemTitle = "Deactivate ["+strNameMode+"] and Higher Frequencies";
    menu.Append(CONTEXTLIST_DEACTIVATE_BELOW,   strItemTitle );
    menu.AppendSeparator();
    menu.Append(CONTEXTLIST_ACTIVATE_ALL,   _("Activate All Frequencies") );

    //Bind for CONTEXTLIST_DEACTIVATE_ABOVE
    Bind(wxEVT_MENU, [this,menumodePlot,id](wxCommandEvent&)
    {
        switch(menumodePlot){
        case 1:
            //looks like the inverse function, but that's because we are de-activating
            this->m_master->m_modalResults.SetModeStrainSetisActiveBelow(id,false);
            break;
        case 2:
            //looks like the inverse function, but that's because we are de-activating
            this->m_master->m_modalResults.SetModeKineticSetisActiveBelow(id,false);
            break;
        default:
            break;
        }//switch
        this->SendMessageRefresh(2,(long int)menumodePlot);
    }, CONTEXTLIST_DEACTIVATE_ABOVE);//Bind

    //Bind for CONTEXTLIST_DEACTIVATE_BELOW
    Bind(wxEVT_MENU, [this,menumodePlot,id](wxCommandEvent&)
    {
        switch(menumodePlot){
        case 1:
            //looks like the inverse function, but that's because we are de-activating
            this->m_master->m_modalResults.SetModeStrainSetisActiveAbove(id,false);
            break;
        case 2:
            //looks like the inverse function, but that's because we are de-activating
            this->m_master->m_modalResults.SetModeKineticSetisActiveAbove(id,false);
            break;
        default:
            break;
        }//switch
        this->SendMessageRefresh(2,(long int)menumodePlot);
    }, CONTEXTLIST_DEACTIVATE_BELOW);//Bind

    //Bind for CONTEXTLIST_ACTIVATE_ALL
    Bind(wxEVT_MENU, [this,menumodePlot](wxCommandEvent&)
    {
        switch(menumodePlot){
        case 1:
            this->m_master->m_modalResults.SetModeStrainSetisActiveAll(true);
            break;
        case 2:
            this->m_master->m_modalResults.SetModeKineticSetisActiveAll(true);
            break;
        default:
            break;
        }//switch
        this->SendMessageRefresh(2,(long int)menumodePlot);
    }, CONTEXTLIST_ACTIVATE_ALL);//Bind

    PopupMenu(&menu);
}
void PanelInputsLists::InitListStrain()
{
    ListCtrlStrain->MakeImageList();
    ListCtrlStrain->AppendColumn (_("Mode"), wxLIST_FORMAT_LEFT, 130);
    ListCtrlStrain->AppendColumn (_("Frequency"), wxLIST_FORMAT_LEFT, 80);
}
void PanelInputsLists::InitListKinetic()
{
    ListCtrlKinetic->MakeImageList();
    ListCtrlKinetic->AppendColumn (_("Mode"), wxLIST_FORMAT_LEFT, 130);
    ListCtrlKinetic->AppendColumn (_("Frequency"), wxLIST_FORMAT_LEFT, 80);
}
void PanelInputsLists::InitListMassParticipation()
{
//    ListCtrlMassParticipation->MakeImageList();
    ListCtrlMassParticipation->AppendColumn (_("Mode"), wxLIST_FORMAT_LEFT, 130);
    ListCtrlMassParticipation->AppendColumn (_("% X"), wxLIST_FORMAT_LEFT, 50);
    ListCtrlMassParticipation->AppendColumn (_("% Y"), wxLIST_FORMAT_LEFT, 50);
    ListCtrlMassParticipation->AppendColumn (_("% Z"), wxLIST_FORMAT_LEFT, 50);
}
void PanelInputsLists::InitListDynamic()
{
    ListCtrlDynamic->MakeImageList();
    ListCtrlDynamic->AppendColumn (_("Set Name"), wxLIST_FORMAT_LEFT, 170);
    ListCtrlDynamic->AppendColumn (_("Data pts"), wxLIST_FORMAT_LEFT, 80);
    ListCtrlDynamic->AppendColumn (_("Final Time"), wxLIST_FORMAT_LEFT, 80);
}
void PanelInputsLists::InitListSets()
{
    ListCtrlSets->MakeImageList();
    ListCtrlSets->AppendColumn (_("Name"), wxLIST_FORMAT_LEFT, 170);
    ListCtrlSets->AppendColumn (_("Set Id"), wxLIST_FORMAT_LEFT, 80);
    //ListCtrlSets->AppendColumn (_("Count"), wxLIST_FORMAT_LEFT, 80);
}
void PanelInputsLists::OnListStrainItemChecked(wxCommandEvent& event)
{
    bool isActive = false;
    iSelModeStrain = event.GetExtraLong();

    if (iSelModeStrain>=0){
        isActive = ListCtrlStrain->IsChecked(iSelModeStrain);
        OModalMode* mode = (OModalMode*)(ListCtrlStrain->GetItemData(iSelModeStrain));
        if (mode){
            mode->SetisActive(isActive);
            SendMessageRefresh(2,(long int)modePlot);
        }

    }
    event.Skip();
}
void PanelInputsLists::OnListKinematicItemChecked(wxCommandEvent& event)
{
    bool isActive = false;
    iSelModeKinetic = event.GetExtraLong();

    if (iSelModeKinetic>=0){
        isActive = ListCtrlKinetic->IsChecked(iSelModeKinetic);
        OModalMode* mode = (OModalMode*)(ListCtrlKinetic->GetItemData(iSelModeKinetic));
        if (mode){
            mode->SetisActive(isActive);
            SendMessageRefresh(2,(long int)modePlot);
        }
    }
    event.Skip();
}
void PanelInputsLists::OnListDynamicItemChecked(wxCommandEvent& event)
{
    bool isActive = false;
    iSelModeDynamic = event.GetExtraLong();
    if (iSelModeDynamic>=0){
        isActive = ListCtrlDynamic->IsChecked(iSelModeDynamic);
        ODynamicSet* dynamicset = (ODynamicSet*)(ListCtrlDynamic->GetItemData(iSelModeDynamic));
        if (dynamicset){
            dynamicset->SetisActive(isActive);
            SendMessageRefresh(2,(long int)modePlot);
        }
    }
    event.Skip();
}
void PanelInputsLists::OnListSetsItemChecked(wxCommandEvent& event)
{
    bool isActive = false;
    iSelModeSets = event.GetExtraLong();
    if (iSelModeSets>=0){
        isActive = ListCtrlSets->IsChecked(iSelModeSets);
        OModalSet* modeset = (OModalSet*)(ListCtrlSets->GetItemData(iSelModeSets));
        if (modeset){
            std::string modesetname = modeset->GetName();
            switch(modePlot){
            case 1:
                m_master->m_modalResults.SetModeStrainSetisActive(modesetname,isActive);
                break;
            case 2:
                m_master->m_modalResults.SetModeKineticSetisActive(modesetname,isActive);
                break;
            default:
                break;
            }//switch
            SendMessageRefresh(2,(long int)modePlot);
        }
    }
    event.Skip();

}
void PanelInputsLists::SetActiveListStrain()
{
    if (!m_master) return;
    long int k=0;
    bool isActive=false;
    OModalMode *mode=NULL;

    k=0;
	//reshuffle for an alphabetical order (of the key)
    std::map<long int, std::shared_ptr<OModalMode> > ordered( m_master->m_modalResults.ModeStrainBegin(), m_master->m_modalResults.ModeStrainEnd() );
    for(auto it = ordered.begin(); it != ordered.end(); ++it){
        std::weak_ptr<OModalMode> weakObject = it->second;
        if (auto spt = weakObject.lock()){
            mode = (OModalMode*)spt.get();
            if (mode){
                isActive    = mode->GetisActive();

                //ensure it's not in selected state
                ListCtrlStrain->SetItemState(k, 0, wxLIST_STATE_SELECTED);
                ListCtrlStrain->SetChecked(k, isActive );

                //ensure it's in selected state if it's the 'chosen one'
                if ((iSelModeStrain>=0)&&(k == iSelModeStrain)){
                    ListCtrlStrain->SetItemState(k, wxLIST_STATE_SELECTED, wxLIST_STATE_SELECTED);
                }
            }//if exchange
            k++;
        }
    }//for

}
void PanelInputsLists::SetActiveListKinetic()
{
    if (!m_master) return;
    long int k=0;
    bool isActive=false;
    OModalMode *mode=NULL;

    k=0;
	//reshuffle for an alphabetical order (of the key)
    std::map<long int, std::shared_ptr<OModalMode> > ordered( m_master->m_modalResults.ModeKineticBegin(), m_master->m_modalResults.ModeKineticEnd() );
    for(auto it = ordered.begin(); it != ordered.end(); ++it){
        std::weak_ptr<OModalMode> weakObject = it->second;
        if (auto spt = weakObject.lock()){
            mode = (OModalMode*)spt.get();
            if (mode){
                isActive    = mode->GetisActive();

                //ensure it's not in selected state
                ListCtrlKinetic->SetItemState(k, 0, wxLIST_STATE_SELECTED);
                ListCtrlKinetic->SetChecked(k, isActive );

                //ensure it's in selected state if it's the 'chosen one'
                if ((iSelModeStrain>=0)&&(k == iSelModeStrain)){
                    ListCtrlKinetic->SetItemState(k, wxLIST_STATE_SELECTED, wxLIST_STATE_SELECTED);
                }
            }//if exchange
            k++;
        }
    }//for
}
void PanelInputsLists::SetActiveListSets()
{
    if (!m_master) return;
    long int k=0;
    bool isActive=false;
    OModalSet *modeset=NULL;
    OModalMode *mode = GetMode_first();
    if (!mode) return;

    k=0;
	//reshuffle for an alphabetical order (of the key)
    std::map<std::string, std::shared_ptr<OModalSet> > ordered( mode->ModeSetBegin(), mode->ModeSetEnd() );
    for(auto it = ordered.begin(); it != ordered.end(); ++it){
        std::weak_ptr<OModalSet> weakObject = it->second;
        if (auto spt = weakObject.lock()){
            modeset = (OModalSet*)spt.get();
            if (modeset){
                isActive    = modeset->GetisActive();

                //ensure it's not in selected state
                ListCtrlSets->SetItemState(k, 0, wxLIST_STATE_SELECTED);
                ListCtrlSets->SetChecked(k, isActive );

                //ensure it's in selected state if it's the 'chosen one'
                if (iSelModeSets>=0){
                    if (k == iSelModeSets)
                        ListCtrlSets->SetItemState(k, wxLIST_STATE_SELECTED, wxLIST_STATE_SELECTED);
                }
            }//if exchange
            k++;
        }
    }//for
}
void PanelInputsLists::FillListStrain()
{
    long int k=0;
    bool isRigidBodyMode=false;
    int precision = 2;
    if (m_options){
        int dig = m_options->m_optionTickerMap.GetFontDigits_TickerBottom();
        precision = std::max(dig,precision);
    }
    bool isActive=false;
    OModalMode *mode=NULL;
    std::string strName="", strFreq="";
    double freq=0.0;
    ListCtrlStrain->DeleteAllItems();
    if (!m_master) return;

    unsigned long int nb = m_master->m_modalResults.GetModeStrainNb();
    if (nb<=0) {
		iSelModeStrain=-1;
		return;
	}

	for (unsigned long int m=0; m<nb; m++){
        ListCtrlStrain->InsertItem(m,"joe");
	}

	k=0;
	//reshuffle for an alphabetical order (of the key)
    std::map<long int, std::shared_ptr<OModalMode> > ordered( m_master->m_modalResults.ModeStrainBegin(), m_master->m_modalResults.ModeStrainEnd() );
    for(auto it = ordered.begin(); it != ordered.end(); ++it){
        std::weak_ptr<OModalMode> weakObject = it->second;
        if (auto spt = weakObject.lock()){
            mode = (OModalMode*)spt.get();
            if (mode){
                isActive    = mode->GetisActive();
                strName     = mode->GetName();
                freq        = mode->GetFrequency();
                isRigidBodyMode=mode->GetisRigidBodyMode();
                //id          = mode->Geti();
                strFreq     = UtilString::GetString_double(freq,precision);

                //get k
                //m_master->m_modalResults.GetModeStrainIndexFrequency(id,k,false);

                //k = ListCtrlStrain->GetItemCount();
                //ListCtrlStrain->InsertItem(k,strName.c_str());

                ListCtrlStrain->SetItemData(k,(intptr_t)mode);
                ListCtrlStrain->SetItem(k,0,strName.c_str());
                ListCtrlStrain->SetItem(k,1,strFreq.c_str());

                if (isRigidBodyMode){
                    ListCtrlStrain->SetItemBackgroundColour(k,c_colorRigidMode);
                    strName = "* " + strName + " RIGID *";
                    ListCtrlStrain->SetItem(k,0,strName.c_str());
                }


                //ensure it's not in selected state
                ListCtrlStrain->SetItemState(k, 0, wxLIST_STATE_SELECTED);
                ListCtrlStrain->SetChecked(k, isActive );

                //ensure it's in selected state if it's the 'chosen one'
                if ((iSelModeStrain>=0)&&(k == iSelModeStrain)){
                    ListCtrlStrain->SetItemState(k, wxLIST_STATE_SELECTED, wxLIST_STATE_SELECTED);
                }

            }//if exchange
            k++;
        }
    }//for

}

void PanelInputsLists::FillListKinetic()
{
    long int k=0;
    int precision = 2;
    bool isRigidBodyMode=false;
    if (m_options){
        int dig = m_options->m_optionTickerMap.GetFontDigits_TickerBottom();
        precision = std::max(dig,precision);
    }
    bool isActive=false;
    OModalMode *mode=NULL;
    std::string strName="", strFreq="";
    double freq=0.0;
    ListCtrlKinetic->DeleteAllItems();
    if (!m_master) return;

    unsigned long int nb = m_master->m_modalResults.GetModeKineticNb();
    if (nb<=0) {
		iSelModeKinetic=-1;
		return;
	}

	for (unsigned long int m=0; m<nb; m++){
        ListCtrlKinetic->InsertItem(m,"joe");
	}

	k=0;
    //reshuffle for an alphabetical order (of the key)
    std::map<long int, std::shared_ptr<OModalMode> > ordered( m_master->m_modalResults.ModeKineticBegin(), m_master->m_modalResults.ModeKineticEnd() );
    for(auto it = ordered.begin(); it != ordered.end(); ++it){
        std::weak_ptr<OModalMode> weakObject = it->second;
        if (auto spt = weakObject.lock()){
            mode = (OModalMode*)spt.get();
            if (mode){
                isActive    = mode->GetisActive();
                strName     = mode->GetName();
                freq        = mode->GetFrequency();
                isRigidBodyMode=mode->GetisRigidBodyMode();
                //id          = mode->Geti();

                strFreq = UtilString::GetString_double(freq,precision);

                //get k
                //m_master->m_modalResults.GetModeKineticIndexFrequency(id,k,false);

                //k = ListCtrlKinetic->GetItemCount();
                //ListCtrlKinetic->InsertItem(k,strName.c_str());
                ListCtrlKinetic->SetItemData(k,(intptr_t)mode);
                ListCtrlKinetic->SetItem(k,0,strName.c_str());
                ListCtrlKinetic->SetItem(k,1,strFreq.c_str());

                if (isRigidBodyMode){
                    ListCtrlKinetic->SetItemBackgroundColour(k,c_colorRigidMode);
                    strName = "* " + strName + " RIGID *";
                    ListCtrlKinetic->SetItem(k,0,strName.c_str());
                }


                //ensure it's not in selected state
                ListCtrlKinetic->SetItemState(k, 0, wxLIST_STATE_SELECTED);
                ListCtrlKinetic->SetChecked(k, isActive );

                //ensure it's in selected state if it's the 'chosen one'
                if ((iSelModeKinetic>=0)&&(k == iSelModeKinetic)){
                    ListCtrlKinetic->SetItemState(k, wxLIST_STATE_SELECTED, wxLIST_STATE_SELECTED);
                }
            }//if exchange
            k++;
        }
    }//for
}
void PanelInputsLists::FillListMassParticipation()
{
    long int k=0;
    bool isRigidBodyMode=false;
    OModalMode *mode=NULL;
    std::string strName="";
    std::string strFracX="", strFracY="", strFracZ="";
    double fracX=0.0, fracY=0.0, fracZ=0.0;
    ListCtrlMassParticipation->DeleteAllItems();
    if (!m_master) return;

    unsigned long int nb = m_master->m_modalResults.GetModeStrainNb();
    if (nb<=0) {
		iSelModeMassParticipation=-1;
		return;
	}

	for (unsigned long int m=0; m<nb; m++){
        ListCtrlMassParticipation->InsertItem(m,"joe");
	}

	k=0;
    //reshuffle for an alphabetical order (of the key)
    std::map<long int, std::shared_ptr<OModalMode> > ordered( m_master->m_modalResults.ModeStrainBegin(), m_master->m_modalResults.ModeStrainEnd() );
    for(auto it = ordered.begin(); it != ordered.end(); ++it){
        std::weak_ptr<OModalMode> weakObject = it->second;
        if (auto spt = weakObject.lock()){
            mode = (OModalMode*)spt.get();
            if (mode){
                strName     = mode->GetName();
                isRigidBodyMode=mode->GetisRigidBodyMode();
                //id          = mode->Geti();
                fracX       = mode->GetMassFractionX();
                fracY       = mode->GetMassFractionY();
                fracZ       = mode->GetMassFractionZ();

                strFracX = UtilString::GetString_double(fracX,1);
                strFracY = UtilString::GetString_double(fracY,1);
                strFracZ = UtilString::GetString_double(fracZ,1);

                //get k
                //m_master->m_modalResults.GetModeStrainIndexFrequency(id,k,false);

                //k = ListCtrlMassParticipation->GetItemCount();
                //ListCtrlMassParticipation->InsertItem(k,strName.c_str());
                ListCtrlMassParticipation->SetItemData(k,(intptr_t)mode);
                ListCtrlMassParticipation->SetItem(k,0,strName.c_str());
                ListCtrlMassParticipation->SetItem(k,1,strFracX.c_str());
                ListCtrlMassParticipation->SetItem(k,2,strFracY.c_str());
                ListCtrlMassParticipation->SetItem(k,3,strFracZ.c_str());

                if (isRigidBodyMode){
                    ListCtrlMassParticipation->SetItemBackgroundColour(k,c_colorRigidMode);
                    strName = "* " + strName + " RIGID *";
                    ListCtrlMassParticipation->SetItem(k,0,strName.c_str());
                }



            }//if exchange
            k++;
        }
    }//for
}
void PanelInputsLists::FillListDynamic()
{
    long int k=0;
    bool isActive=false;
    ODynamicSet *dynamicset=NULL;
    std::string strName="", strNb="";
    ListCtrlDynamic->DeleteAllItems();
    if (!m_master) return;

    unsigned long int nb = m_master->m_modalResults.GetDynamicSetNb();
    if (nb<=0) {
		iSelModeDynamic=-1;
		return;
	}

	for (unsigned long int m=0; m<nb; m++){
        ListCtrlDynamic->InsertItem(m,"joe");
	}

    k=0;
    //reshuffle for an alphabetical order (of the key)
    std::map<std::string, std::shared_ptr<ODynamicSet> > ordered( m_master->m_modalResults.DynamicSetBegin(), m_master->m_modalResults.DynamicSetEnd() );
    for(auto it = ordered.begin(); it != ordered.end(); ++it){
        std::weak_ptr<ODynamicSet> weakObject = it->second;
        if (auto spt = weakObject.lock()){
            dynamicset = (ODynamicSet*)spt.get();
            if (dynamicset){
                isActive    = dynamicset->GetisActive();
                strName     = dynamicset->GetName();
                nb          = dynamicset->GetDynamicDataNb();
                strNb       = UtilString::GetString_longint(nb);

                //k = ListCtrlDynamic->GetItemCount();
                //ListCtrlDynamic->InsertItem(k,strName.c_str());
                ListCtrlDynamic->SetItemData(k,(intptr_t)dynamicset);
                ListCtrlDynamic->SetItem(k,0,strName.c_str());
                ListCtrlDynamic->SetItem(k,1,strNb);

                //ensure it's not in selected state
                ListCtrlDynamic->SetItemState(k, 0, wxLIST_STATE_SELECTED);
                ListCtrlDynamic->SetChecked(k, isActive );

                //ensure it's in selected state if it's the 'chosen one'
                if (iSelModeDynamic>=0){
                    if (k == iSelModeDynamic)
                        ListCtrlDynamic->SetItemState(k, wxLIST_STATE_SELECTED, wxLIST_STATE_SELECTED);
                }
            }//if exchange
            k++;
        }
    }//for
}
void PanelInputsLists::FillListSets()
{
    long int k=0, id=0;
    bool isActive=false;
    OModalSet *modeset=NULL;
    std::string strName, strId;
    ListCtrlSets->DeleteAllItems();
    OModalMode *mode = GetMode_first();
    if (!mode) return;

    unsigned long int nb = mode->GetModeSetNb();
    if (nb<=0) {
		iSelModeSets=-1;
		return;
	}
	for (unsigned long int m=0; m<nb; m++){
        ListCtrlSets->InsertItem(m,"joe");
	}
	k=0;
	//reshuffle for an alphabetical order (of the key)
    std::map<std::string, std::shared_ptr<OModalSet> > ordered( mode->ModeSetBegin(), mode->ModeSetEnd() );
    for(auto it = ordered.begin(); it != ordered.end(); ++it){
        std::weak_ptr<OModalSet> weakObject = it->second;
        if (auto spt = weakObject.lock()){
            modeset = (OModalSet*)spt.get();
            if (modeset){
                isActive    = modeset->GetisActive();
                strName     = modeset->GetNameUser();
                id          = modeset->Geti();
                //nb          = modeset->GetNastranElementNb();
                strId       = UtilString::GetString_longint(id);

                //k = ListCtrlSets->GetItemCount();
                //k = ListCtrlSets->InsertItem(k,strName.c_str());
                ListCtrlSets->SetItemData(k,(intptr_t)modeset);
                ListCtrlSets->SetItem(k,0,strName.c_str());
                ListCtrlSets->SetItem(k,1,strId.c_str());




                //ensure it's not in selected state
                ListCtrlSets->SetItemState(k, 0, wxLIST_STATE_SELECTED);
                ListCtrlSets->SetChecked(k, isActive );

                //ensure it's in selected state if it's the 'chosen one'
                if (iSelModeSets>=0){
                    if (k == iSelModeSets)
                        ListCtrlSets->SetItemState(k, wxLIST_STATE_SELECTED, wxLIST_STATE_SELECTED);
                }
            }//if exchange
            k++;
        }
    }//for
}
void PanelInputsLists::OnNotebook1PageChanged(wxNotebookEvent& event)
{
    event.Skip();
    int oldMode = modePlot;
    modePlot  = GetModePlot();
    if ((modePlot ==1L)||(modePlot ==2L)){
        if (oldMode != modePlot){
            iSelModeSets=-1;
            FillListSets();
        }
        SendMessageRefresh(1,(long int)modePlot);
    }
}
void PanelInputsLists::OnMenu_SetRename(wxCommandEvent &event)
{
    event.Skip();
    if (!m_master) return;

    long int id=0L;
    OModalSet *modeset = GetListCtrlSetsSelected();
    if (modeset){
        //pop right menu
        id = modeset->Geti();
        std::string strID   = UtilString::GetString_longint(id);
        std::string oldName = modeset->GetNameUser();
        std::string newName = oldName;
        wxString strdefault = wxString(oldName);
        wxString strcaption = "Set Renaming [" + wxString(oldName.c_str()) + "] (Set id: " + strID + ")";
        wxTextEntryDialog diaRename(this, _("Enter Set name:"), strcaption, strdefault, wxOK|wxCANCEL);
        diaRename.SetTextValidator( wxTextValidator(wxFILTER_ASCII|wxFILTER_EMPTY) );
        int ret = diaRename.ShowModal();
        if ( ret == wxID_OK ){
            newName = diaRename.GetValue().ToStdString();
            if (newName != oldName){
                std::string keyName = modeset->GetName();
                m_master->m_modalResults.RenameUserModeStrainSet(keyName,newName);
                m_master->m_modalResults.RenameUserModeKineticSet(keyName,newName);
                m_master->m_modalResults.nastranSets.RenameNastranSet_id(id,newName);

                FillListSets();
                SendMessageRefresh(1,(long int)modePlot);
            }//valid name
        }//wxID_OK
    }
}
void PanelInputsLists::OnMenu_SetDefaultName(wxCommandEvent &event)
{
    event.Skip();
    if (!m_master) return;
    OModalSet *modeset = GetListCtrlSetsSelected();
    if (modeset){
        std::string oldName = modeset->GetNameUser();
        std::string newName = modeset->GetName();
        long int id = modeset->Geti();
        if (newName != oldName){
            std::string keyName = modeset->GetName();
            m_master->m_modalResults.RenameUserModeStrainSet(keyName,newName);
            m_master->m_modalResults.RenameUserModeKineticSet(keyName,newName);
            m_master->m_modalResults.nastranSets.RenameNastranSet_id(id,newName);

            FillListSets();
            SendMessageRefresh(1,(long int)modePlot);
        }//valid name
    }
}
void PanelInputsLists::OnListCtrlSetsItemRClick(wxListEvent& event)
{
    event.Skip();
    if (!m_master) return;
    OModalSet *modeset = GetListCtrlSetsSelected();
    if (modeset){
        //pop right menu
        wxMenu menu;
        menu.Append(MSG_SET_RENAME,   _("Rename Set"),  wxEmptyString, wxITEM_NORMAL);
        menu.Append(MSG_SET_DEFAULTNAME,   _("Default name Set"),  wxEmptyString, wxITEM_NORMAL);
        PopupMenu(&menu);
    }
}
OModalMode *PanelInputsLists::GetListStrainSelected()
{
    long int itemIndex = -1;
    iSelModeStrain = -1;
    while ((itemIndex = ListCtrlStrain->GetNextItem(itemIndex,
          wxLIST_NEXT_ALL, wxLIST_STATE_SELECTED)) != wxNOT_FOUND) {
    // Got the selected item index
        iSelModeStrain = itemIndex;
    }

    if ((iSelModeStrain>=0)&&(iSelModeStrain<ListCtrlStrain->GetItemCount())){
        return (OModalMode*)ListCtrlStrain->GetItemData(iSelModeStrain);
    }
    iSelModeStrain = -1;
    return NULL;
}
OModalMode *PanelInputsLists::GetListKineticSelected()
{
    long int itemIndex = -1;
    iSelModeKinetic = -1;
    while ((itemIndex = ListCtrlKinetic->GetNextItem(itemIndex,
          wxLIST_NEXT_ALL, wxLIST_STATE_SELECTED)) != wxNOT_FOUND) {
    // Got the selected item index
        iSelModeKinetic = itemIndex;
    }

    if ((iSelModeKinetic>=0)&&(iSelModeKinetic<ListCtrlKinetic->GetItemCount())){
        return (OModalMode*)ListCtrlKinetic->GetItemData(iSelModeKinetic);
    }
    iSelModeKinetic = -1;
    return NULL;
}
OModalSet *PanelInputsLists::GetListCtrlSetsSelected()
{
    long int itemIndex = -1;
    iSelModeSets = -1;
    while ((itemIndex = ListCtrlSets->GetNextItem(itemIndex,
          wxLIST_NEXT_ALL, wxLIST_STATE_SELECTED)) != wxNOT_FOUND) {
    // Got the selected item index
        iSelModeSets = itemIndex;
    }

    if ((iSelModeSets>=0)&&(iSelModeSets<ListCtrlSets->GetItemCount())){
        return (OModalSet*)ListCtrlSets->GetItemData(iSelModeSets);
    }
    return NULL;
}
void PanelInputsLists::OnListCtrlSetsItemSelect(wxListEvent& event)
{
    iSelModeSets = -1;
    long int item = -1;
    for ( ;; ){
        item = ListCtrlSets->GetNextItem(item, wxLIST_NEXT_ALL, wxLIST_STATE_SELECTED);
        if ( item == -1 )
            break;
        iSelModeSets = item;
    }
    event.Skip();
}
void PanelInputsLists::OnListCtrlSetsItemDeselect(wxListEvent& event)
{
    iSelModeSets = -1;
    event.Skip();
}
