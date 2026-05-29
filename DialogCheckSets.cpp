#include "wx_pch.h"
#include "ModalPlotterApp.h"
#include "DialogCheckSets.h"

#ifndef WX_PRECOMP
	//(*InternalHeadersPCH(DialogCheckSets)
	#include <wx/intl.h>
	#include <wx/string.h>
	//*)
#endif
//(*InternalHeaders(DialogCheckSets)
//*)

//(*IdInit(DialogCheckSets)
const long DialogCheckSets::ID_BUTTONPARSE = wxNewId();
const long DialogCheckSets::ID_CHECKBOX2 = wxNewId();
const long DialogCheckSets::ID_CHECKBOX1 = wxNewId();
const long DialogCheckSets::ID_LISTCTRLSETS = wxNewId();
const long DialogCheckSets::ID_STATICTEXT1 = wxNewId();
const long DialogCheckSets::ID_TEXTCTRL1 = wxNewId();
const long DialogCheckSets::ID_STATICTEXT2 = wxNewId();
const long DialogCheckSets::ID_TEXTCTRL2 = wxNewId();
//*)

BEGIN_EVENT_TABLE(DialogCheckSets,wxDialog)
	//(*EventTable(DialogCheckSets)
	//*)
	EVT_SHOW(DialogCheckSets::OnShowDialogNotification)
	EVT_MENU(MSG_SET_RENAME,DialogCheckSets::OnMenu_SetRename)
	EVT_MENU(MSG_SET_DEFAULTNAME,DialogCheckSets::OnMenu_SetDefaultName)
END_EVENT_TABLE()

DialogCheckSets::DialogCheckSets(wxWindow* parent,wxWindowID id,const wxPoint& pos,const wxSize& size):
    m_master(NULL), p_nastranSets(NULL)
{
	//(*Initialize(DialogCheckSets)
	wxBoxSizer* BoxSizer1;
	wxBoxSizer* BoxSizer2;
	wxBoxSizer* BoxSizer3;
	wxBoxSizer* BoxSizer4;
	wxGridSizer* GridSizer1;

	Create(parent, id, _("Sets Checker"), wxDefaultPosition, wxDefaultSize, wxDEFAULT_DIALOG_STYLE|wxRESIZE_BORDER, _T("id"));
	SetClientSize(wxDefaultSize);
	Move(wxDefaultPosition);
	BoxSizer1 = new wxBoxSizer(wxVERTICAL);
	BoxSizer2 = new wxBoxSizer(wxVERTICAL);
	BoxSizer3 = new wxBoxSizer(wxHORIZONTAL);
	ButtonParse = new wxButton(this, ID_BUTTONPARSE, _("Parse Sets and Model from file(s)"), wxDefaultPosition, wxDefaultSize, 0, wxDefaultValidator, _T("ID_BUTTONPARSE"));
	BoxSizer3->Add(ButtonParse, 0, wxALL|wxALIGN_CENTER_VERTICAL, 2);
	BoxSizer2->Add(BoxSizer3, 0, wxALL|wxEXPAND, 0);
	BoxSizer4 = new wxBoxSizer(wxVERTICAL);
	CheckBoxRBE = new wxCheckBox(this, ID_CHECKBOX2, _("Disregard RBE"), wxDefaultPosition, wxDefaultSize, 0, wxDefaultValidator, _T("ID_CHECKBOX2"));
	CheckBoxRBE->SetValue(false);
	BoxSizer4->Add(CheckBoxRBE, 1, wxALL, 3);
	CheckBoxCONM2 = new wxCheckBox(this, ID_CHECKBOX1, _("Disregard CONM2"), wxDefaultPosition, wxDefaultSize, 0, wxDefaultValidator, _T("ID_CHECKBOX1"));
	CheckBoxCONM2->SetValue(false);
	BoxSizer4->Add(CheckBoxCONM2, 1, wxALL, 3);
	BoxSizer2->Add(BoxSizer4, 0, wxALL|wxEXPAND, 0);
	ListCtrlSets = new wxListCtrlCheckBox(this, ID_LISTCTRLSETS, wxDefaultPosition, wxDefaultSize, wxLC_REPORT|wxLC_SINGLE_SEL|wxLC_SORT_ASCENDING|wxLC_HRULES|wxVSCROLL|wxHSCROLL|wxCLIP_CHILDREN|wxFULL_REPAINT_ON_RESIZE, wxDefaultValidator, _T("ID_LISTCTRLSETS"));
	BoxSizer2->Add(ListCtrlSets, 1, wxALL|wxEXPAND, 0);
	BoxSizer1->Add(BoxSizer2, 1, wxALL|wxEXPAND, 0);
	GridSizer1 = new wxGridSizer(2, 2, 0, 0);
	StaticText1 = new wxStaticText(this, ID_STATICTEXT1, _("At least one active set:"), wxDefaultPosition, wxSize(-1,-1), 0, _T("ID_STATICTEXT1"));
	GridSizer1->Add(StaticText1, 0, wxALL|wxEXPAND, 2);
	TextCtrl1 = new wxTextCtrl(this, ID_TEXTCTRL1, wxEmptyString, wxDefaultPosition, wxDefaultSize, wxTE_READONLY, wxDefaultValidator, _T("ID_TEXTCTRL1"));
	GridSizer1->Add(TextCtrl1, 1, wxALL|wxEXPAND, 0);
	StaticText2 = new wxStaticText(this, ID_STATICTEXT2, _("All elements are contained in a set:"), wxDefaultPosition, wxSize(-1,-1), 0, _T("ID_STATICTEXT2"));
	GridSizer1->Add(StaticText2, 0, wxALL|wxEXPAND, 2);
	TextCtrl2 = new wxTextCtrl(this, ID_TEXTCTRL2, wxEmptyString, wxDefaultPosition, wxDefaultSize, wxTE_READONLY, wxDefaultValidator, _T("ID_TEXTCTRL2"));
	GridSizer1->Add(TextCtrl2, 1, wxALL|wxEXPAND, 0);
	BoxSizer1->Add(GridSizer1, 0, wxALL|wxEXPAND, 0);
	SetSizer(BoxSizer1);
	BoxSizer1->Fit(this);
	BoxSizer1->SetSizeHints(this);
	Center();

	Connect(ID_BUTTONPARSE,wxEVT_COMMAND_BUTTON_CLICKED,(wxObjectEventFunction)&DialogCheckSets::OnButtonParseClick);
	Connect(ID_CHECKBOX2,wxEVT_COMMAND_CHECKBOX_CLICKED,(wxObjectEventFunction)&DialogCheckSets::OnCheckBoxRBEClick);
	Connect(ID_CHECKBOX1,wxEVT_COMMAND_CHECKBOX_CLICKED,(wxObjectEventFunction)&DialogCheckSets::OnCheckBoxCONM2Click);
	Connect(ID_LISTCTRLSETS,wxEVT_COMMAND_LIST_ITEM_RIGHT_CLICK,(wxObjectEventFunction)&DialogCheckSets::OnListCtrlSetsItemRClick);
	Connect(wxID_ANY,wxEVT_INIT_DIALOG,(wxObjectEventFunction)&DialogCheckSets::OnInit);
	Connect(wxID_ANY,wxEVT_CLOSE_WINDOW,(wxObjectEventFunction)&DialogCheckSets::OnClose);
	//*)

	/*wxIcon FrameIcon;
    FrameIcon.CopyFromBitmap(wxBitmap(wxImage(_T("res\\chart1.xpm"))));
    SetIcon(FrameIcon);*/

    isSetfile=false;
	iSelSet=-1;
	radioModel=-1;
	InitListSets();

	Bind(EVT_CHECKLIST_ITEM_CHECKED, &DialogCheckSets::OnListSetsItemChecked, this, ID_LISTCTRLSETS);

	(void)&id;
	(void)&pos;
	(void)&size;
}

DialogCheckSets::~DialogCheckSets()
{
    m_master = NULL;
    p_nastranSets=NULL;
	//(*Destroy(DialogCheckSets)
	//*)
}
void DialogCheckSets::SetNastranSets(ONastranSets *p)
{
    p_nastranSets=NULL;
    if (p)
        p_nastranSets=p;
}
void DialogCheckSets::SetisSetfile(const bool b)
{
    isSetfile = b;
}
void DialogCheckSets::SetRadioModel(const int r)
{
    radioModel = r;
}
void DialogCheckSets::SetMaster(CMaster* p)
{
    m_master=NULL;
    if (p)
        m_master=p;
}
ONastranSets* DialogCheckSets::GetNastranSets()
{
    return p_nastranSets;
}
void DialogCheckSets::OnClose(wxCloseEvent& event)
{
    Hide();
    (void)&event;
}
void DialogCheckSets::OnButtonParseClick(wxCommandEvent& event)
{
    event.Skip();
    wxCommandEvent eventParse(MSG_SET_PARSE);
    //eventChange.SetInt(1);// 1=reset also the ticker array
    //eventChange.SetExtraLong(0L);
    GetParent()->ProcessWindowEvent(eventParse);
}
void DialogCheckSets::InitListSets()
{
    iSelSet=-1;
    ListCtrlSets->MakeImageList();
    ListCtrlSets->AppendColumn (_("Sets"), wxLIST_FORMAT_LEFT, 90);
    ListCtrlSets->AppendColumn (_("id"), wxLIST_FORMAT_LEFT, 30);
    ListCtrlSets->AppendColumn (_("Nb items"), wxLIST_FORMAT_LEFT, 80);
    ListCtrlSets->AppendColumn (_("Unique ids"), wxLIST_FORMAT_LEFT, 80);


}
void DialogCheckSets::OnShowDialogNotification(wxShowEvent & event)
{
    event.Skip();

}
void DialogCheckSets::UpdateForm()
{
    TextCtrl1->SetValue("");
    TextCtrl2->SetValue("");

    if (m_master){
        CheckBoxCONM2->SetValue(m_master->GetisNastranDisregardCONM2());
        CheckBoxRBE->SetValue(m_master->GetisNastranDisregardRBE());
    }

    FillListSets();

}
void DialogCheckSets::FillListSets()
{
    ListCtrlSets->DeleteAllItems();
    if (!p_nastranSets) return;
    long int k=0L, nb=0L, id=0L;
    bool isPerformCheck=false;
    switch(radioModel){
    case 0://model and set in the same file
        isPerformCheck=true;
        break;
    case 1://model from a separate file
        isPerformCheck=true;
        break;
    case 2://do not read model
        isPerformCheck=false;
        break;
    }
    bool isActive=false;
    ONastranSet *nasSet=NULL;
    std::string strName, strId, strNb, strUnique, strText;
    nb = p_nastranSets->GetNastranSetNb();
    if (nb<=0) {
		iSelSet=-1;
		return;
	}

	long int setCount = p_nastranSets->Verify_AtLeastOneElementSet();
	std::string strCount = UtilString::GetString_longint(setCount);
	if (setCount>0L){
        strText = "VALID: at least 1 active set (n=" + strCount + ")";
        TextCtrl1->SetValue(strText.c_str());
	}
	else{
        TextCtrl1->SetValue("** No set Found **");
	}

	long int elCount = p_nastranSets->Verify_AllElementInSets();//should be 0
	long int totalElement = p_nastranSets->GetNastranElementNb();
	std::string strTotal = UtilString::GetString_longint(totalElement);
    std::string strElCount = UtilString::GetString_longint(elCount);
	if (isPerformCheck){
        if (elCount == totalElement){
            TextCtrl2->SetValue("VALID: All elements in active sets");
        }
        else{
            strText = "** element count discrepancy ** (total=" + strTotal + ", in active sets="+strElCount+")";
            TextCtrl2->SetValue(strText.c_str());
        }
    }
    else{//no check operformed, just report total element
        std::string strText = "Element in active sets="+strElCount+ " (elements in model unkown)";
        TextCtrl2->SetValue(strText.c_str());
    }


    k=0;

    //reshuffle for an alphabetical order (of the key)
    std::map<long int, std::shared_ptr<ONastranSet> > ordered( p_nastranSets->NastranSetBegin(), p_nastranSets->NastranSetEnd() );
    for(auto it = ordered.begin(); it != ordered.end(); ++it){
        std::weak_ptr<ONastranSet> weakObject = it->second;
        if (auto spt = weakObject.lock()){
            nasSet = (ONastranSet*)spt.get();
            if (nasSet){
                isActive    = nasSet->GetisActive();
                strName     = nasSet->GetName();
                id          = nasSet->Geti();
                nb          = nasSet->GetNastranElementNb();
                strUnique   = nasSet->GetStringElementDoubled();
                if (!isActive){
                    strUnique = "N/A";
                }

                strId = UtilString::GetString_longint(id);
                strNb = UtilString::GetString_longint(nb);


                /*
                for each set:
                1) verify set types (node or element, or mix)
                2) unique id's (any set does not contain the element more than one time, in any other set including itself)
                any set does not contain the element in any other sets

                contains at least one element set
                all elements contains


                */

                k = ListCtrlSets->GetItemCount();
                k = ListCtrlSets->InsertItem(k,strName.c_str());

                ListCtrlSets->SetItemData(k,(intptr_t)nasSet);
                ListCtrlSets->SetItem(k,1,strId.c_str());
                ListCtrlSets->SetItem(k,2,strNb.c_str());
                ListCtrlSets->SetItem(k,3,strUnique.c_str());


                //ensure it's not in selected state
                ListCtrlSets->SetItemState(k, 0, wxLIST_STATE_SELECTED);
                ListCtrlSets->SetChecked(k, isActive );

                //ensure it's in selected state if it's the 'chosen one'
                if (iSelSet>=0){
                    if (k == iSelSet)
                        ListCtrlSets->SetItemState(k, wxLIST_STATE_SELECTED, wxLIST_STATE_SELECTED);
                }
                k++;
            }//if exchange
        }
    }//for

}
void DialogCheckSets::OnListSetsItemChecked(wxCommandEvent& event)
{
    if (!p_nastranSets) return;
    bool isActive = false;
    iSelSet = event.GetExtraLong();
    if (iSelSet>=0){
        isActive = ListCtrlSets->IsChecked(iSelSet);
        ONastranSet *nasSet = (ONastranSet*)ListCtrlSets->GetItemData(iSelSet);
        if (nasSet){
            nasSet->SetisActive( isActive );
            UpdateForm();
        }
    }
    event.Skip();
}


void DialogCheckSets::OnInit(wxInitDialogEvent& event)
{
}



void DialogCheckSets::OnListCtrlSetsItemRClick(wxListEvent& event)
{

    if (!p_nastranSets) return;
    iSelSet = event.GetExtraLong();
    iSelSet = event.GetIndex();
    if (iSelSet>=0){
        ONastranSet *nasSet = (ONastranSet*)ListCtrlSets->GetItemData(iSelSet);
        if (nasSet){
            //pop right menu
            wxMenu menu;
            menu.Append(MSG_SET_RENAME,   _("Rename Set"),  wxEmptyString, wxITEM_NORMAL);
            menu.Append(MSG_SET_DEFAULTNAME,   _("Default name Set"),  wxEmptyString, wxITEM_NORMAL);
            PopupMenu(&menu);
        }
    }
    event.Skip();
}
void DialogCheckSets::OnMenu_SetRename(wxCommandEvent &event)
{
    event.Skip();
    long int id=0L;
    if (iSelSet>=0){
        ONastranSet *nasSet = (ONastranSet*)ListCtrlSets->GetItemData(iSelSet);
        if (nasSet){
            //pop right menu
            id = nasSet->Geti();
            std::string strID   = UtilString::GetString_longint(id);
            std::string oldName = nasSet->GetName();
            std::string newName = oldName;
            wxString strdefault = oldName;
            wxString strcaption = "Set Renaming [" + wxString(oldName.c_str()) + "] (Set id: " + strID + ")";
            wxTextEntryDialog diaRename(this, _("Enter Set name:"), strcaption, strdefault, wxOK|wxCANCEL);
            diaRename.SetTextValidator( wxTextValidator(wxFILTER_ASCII|wxFILTER_EMPTY) );
            int ret = diaRename.ShowModal();
            if ( ret == wxID_OK ){
                newName = diaRename.GetValue().ToStdString();
                if (newName != oldName){
                    nasSet->SetName(newName);
                    UpdateForm();
                    //SendMessageRefresh();
                }//valid name
            }//wxID_OK
        }
    }
}
void DialogCheckSets::OnMenu_SetDefaultName(wxCommandEvent &event)
{
    event.Skip();
    if (iSelSet>=0){
        ONastranSet *nasSet = (ONastranSet*)ListCtrlSets->GetItemData(iSelSet);
        if (nasSet){
            std::string newName = "Set " + UtilString::GetString_longint( nasSet->Geti() );
            nasSet->SetName( newName );
            UpdateForm();
            //SendMessageRefresh();
        }
    }
}
void DialogCheckSets::OnCheckBoxRBEClick(wxCommandEvent& event)
{
    if (m_master){
        m_master->SetisNastranDisregardRBE( CheckBoxRBE->GetValue() );
        UpdateForm();
    }
}
void DialogCheckSets::OnCheckBoxCONM2Click(wxCommandEvent& event)
{
    if (m_master){
        m_master->SetisNastranDisregardCONM2( CheckBoxCONM2->GetValue() );
        UpdateForm();
    }
}
