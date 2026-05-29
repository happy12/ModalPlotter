#include "wx_pch.h"
#include "ModalPlotterApp.h"
#include "DialogLegengPalette.h"

#ifndef WX_PRECOMP
	//(*InternalHeadersPCH(DialogLegengPalette)
	#include <wx/intl.h>
	#include <wx/string.h>
	//*)
#endif
//(*InternalHeaders(DialogLegengPalette)
//*)



//(*IdInit(DialogLegengPalette)
const long DialogLegengPalette::ID_BUTTON4 = wxNewId();
const long DialogLegengPalette::ID_BUTTON5 = wxNewId();
const long DialogLegengPalette::ID_BUTTON7 = wxNewId();
const long DialogLegengPalette::ID_LISTCTRLPALETTES = wxNewId();
const long DialogLegengPalette::ID_BUTTON8 = wxNewId();
const long DialogLegengPalette::ID_BUTTON9 = wxNewId();
const long DialogLegengPalette::ID_BUTTON10 = wxNewId();
const long DialogLegengPalette::ID_STATICTEXT1 = wxNewId();
const long DialogLegengPalette::ID_SPINCTRL1 = wxNewId();
const long DialogLegengPalette::ID_PANEL1 = wxNewId();
const long DialogLegengPalette::ID_BUTTON1 = wxNewId();
const long DialogLegengPalette::ID_BUTTON2 = wxNewId();
const long DialogLegengPalette::ID_BUTTON6 = wxNewId();
const long DialogLegengPalette::ID_BUTTON3 = wxNewId();
const long DialogLegengPalette::ID_STATICLINE1 = wxNewId();
//*)

BEGIN_EVENT_TABLE(DialogLegengPalette,wxDialog)
	//(*EventTable(DialogLegengPalette)
	//*)
	EVT_CLOSE(DialogLegengPalette::OnClose)
	EVT_SHOW(DialogLegengPalette::OnShowDialogNotification)
	EVT_MENU(MSG_LEGENDPALETTE_RENAME,DialogLegengPalette::OnMenu_Rename)
	EVT_MENU(MSG_LEGENDPALETTE_COPY,DialogLegengPalette::OnMenu_Copy)
	EVT_MENU(MSG_LEGENDPALETTE_REBUILD,DialogLegengPalette::OnMenu_Rebuild)
	EVT_MENU(MSG_LEGENDPALETTE_REMOVE,DialogLegengPalette::OnMenu_Remove)
	EVT_COMMAND(wxID_ANY, ID_OPTIONPALETTEGL_NBCHANGE,DialogLegengPalette::OnUpdateFromPaletteGL)
END_EVENT_TABLE()

DialogLegengPalette::DialogLegengPalette(wxWindow* parent,wxWindowID id)
{
	//(*Initialize(DialogLegengPalette)
	wxBoxSizer* BoxSizer10;
	wxBoxSizer* BoxSizer11;
	wxBoxSizer* BoxSizer12;
	wxBoxSizer* BoxSizer13;
	wxBoxSizer* BoxSizer1;
	wxBoxSizer* BoxSizer2;
	wxBoxSizer* BoxSizer3;
	wxBoxSizer* BoxSizer4;
	wxBoxSizer* BoxSizer5;
	wxBoxSizer* BoxSizer6;
	wxBoxSizer* BoxSizer7;
	wxBoxSizer* BoxSizer8;
	wxBoxSizer* BoxSizer9;
	wxStaticBoxSizer* StaticBoxSizer1;
	wxStaticBoxSizer* StaticBoxSizer2;

	Create(parent, id, _("Legend Palettes Manager"), wxDefaultPosition, wxDefaultSize, wxSTAY_ON_TOP|wxDEFAULT_DIALOG_STYLE|wxRESIZE_BORDER|wxCLOSE_BOX|wxTRANSPARENT_WINDOW, _T("id"));
	BoxSizer1 = new wxBoxSizer(wxVERTICAL);
	BoxSizer11 = new wxBoxSizer(wxHORIZONTAL);
	StaticBoxSizer1 = new wxStaticBoxSizer(wxVERTICAL, this, _("Palettes"));
	BoxSizer2 = new wxBoxSizer(wxVERTICAL);
	BoxSizer7 = new wxBoxSizer(wxHORIZONTAL);
	ButtonPaletteNew = new wxButton(this, ID_BUTTON4, _("New"), wxDefaultPosition, wxSize(48,-1), 0, wxDefaultValidator, _T("ID_BUTTON4"));
	BoxSizer7->Add(ButtonPaletteNew, 0, wxTOP|wxBOTTOM, 5);
	ButtonPaletteRename = new wxButton(this, ID_BUTTON5, _("Rename"), wxDefaultPosition, wxSize(64,-1), 0, wxDefaultValidator, _T("ID_BUTTON5"));
	BoxSizer7->Add(ButtonPaletteRename, 0, wxTOP|wxBOTTOM|wxEXPAND, 5);
	BoxSizer7->Add(16,-1,0, wxALL|wxEXPAND, 0);
	ButtonPaletteDelete = new wxButton(this, ID_BUTTON7, _("Remove"), wxDefaultPosition, wxSize(64,-1), 0, wxDefaultValidator, _T("ID_BUTTON7"));
	BoxSizer7->Add(ButtonPaletteDelete, 0, wxTOP|wxBOTTOM|wxEXPAND, 5);
	BoxSizer2->Add(BoxSizer7, 0, wxALL|wxEXPAND, 0);
	BoxSizer8 = new wxBoxSizer(wxHORIZONTAL);
	ListCtrlPalettes = new wxListCtrlCheckBox(this, ID_LISTCTRLPALETTES, wxDefaultPosition, wxSize(120,400), wxLC_REPORT|wxLC_SINGLE_SEL|wxLC_SORT_ASCENDING|wxNO_FULL_REPAINT_ON_RESIZE|wxALWAYS_SHOW_SB|wxCLIP_CHILDREN|wxFULL_REPAINT_ON_RESIZE, wxDefaultValidator, _T("ID_LISTCTRLPALETTES"));
	ListCtrlPalettes->SetMinSize(wxSize(100,150));
	BoxSizer8->Add(ListCtrlPalettes, 1, wxALL|wxEXPAND, 0);
	BoxSizer2->Add(BoxSizer8, 1, wxALL|wxEXPAND, 0);
	BoxSizer10 = new wxBoxSizer(wxVERTICAL);
	ButtonPaletteDefault = new wxButton(this, ID_BUTTON8, _("Reset to Default Palettes"), wxDefaultPosition, wxDefaultSize, 0, wxDefaultValidator, _T("ID_BUTTON8"));
	BoxSizer10->Add(ButtonPaletteDefault, 0, wxALL, 5);
	BoxSizer13 = new wxBoxSizer(wxHORIZONTAL);
	ButtonImportPalettes = new wxButton(this, ID_BUTTON9, _("Import Palettes"), wxDefaultPosition, wxDefaultSize, 0, wxDefaultValidator, _T("ID_BUTTON9"));
	BoxSizer13->Add(ButtonImportPalettes, 0, wxALL|wxALIGN_CENTER_VERTICAL, 5);
	ButtonExportPalettes = new wxButton(this, ID_BUTTON10, _("Export Palettes"), wxDefaultPosition, wxDefaultSize, 0, wxDefaultValidator, _T("ID_BUTTON10"));
	BoxSizer13->Add(ButtonExportPalettes, 0, wxALL|wxALIGN_CENTER_VERTICAL, 5);
	BoxSizer10->Add(BoxSizer13, 0, wxALL|wxEXPAND, 0);
	BoxSizer2->Add(BoxSizer10, 0, wxALL|wxEXPAND, 0);
	StaticBoxSizer1->Add(BoxSizer2, 1, wxALL|wxEXPAND, 0);
	BoxSizer11->Add(StaticBoxSizer1, 1, wxALL|wxEXPAND, 5);
	StaticBoxSizer2 = new wxStaticBoxSizer(wxVERTICAL, this, _("Colored Fringes"));
	BoxSizer3 = new wxBoxSizer(wxHORIZONTAL);
	BoxSizer4 = new wxBoxSizer(wxVERTICAL);
	BoxSizer6 = new wxBoxSizer(wxHORIZONTAL);
	StaticText1 = new wxStaticText(this, ID_STATICTEXT1, _("nb of fringes:"), wxDefaultPosition, wxDefaultSize, 0, _T("ID_STATICTEXT1"));
	BoxSizer6->Add(StaticText1, 1, wxALL|wxALIGN_CENTER_VERTICAL, 3);
	SpinCtrlFringeNb = new wxSpinCtrl(this, ID_SPINCTRL1, _T("0"), wxDefaultPosition, wxSize(88,-1), 0, 0, 100, 0, _T("ID_SPINCTRL1"));
	SpinCtrlFringeNb->SetValue(_T("0"));
	BoxSizer6->Add(SpinCtrlFringeNb, 0, wxALL|wxALIGN_CENTER_VERTICAL, 3);
	BoxSizer4->Add(BoxSizer6, 0, wxALL|wxEXPAND, 0);
	BoxSizer9 = new wxBoxSizer(wxHORIZONTAL);
	PanelPalette = new SettingsPanelLegendPaletteGL(this, ID_PANEL1, wxDefaultPosition, wxDefaultSize, wxSUNKEN_BORDER|wxCLIP_CHILDREN, _T("ID_PANEL1"));
	BoxSizer9->Add(PanelPalette, 1, wxALL|wxEXPAND, 0);
	BoxSizer4->Add(BoxSizer9, 1, wxALL|wxEXPAND, 0);
	BoxSizer3->Add(BoxSizer4, 1, wxALL|wxEXPAND, 0);
	BoxSizer5 = new wxBoxSizer(wxVERTICAL);
	ButtonFringeUp = new wxButton(this, ID_BUTTON1, _("Up"), wxDefaultPosition, wxSize(32,-1), 0, wxDefaultValidator, _T("ID_BUTTON1"));
	BoxSizer5->Add(ButtonFringeUp, 0, wxALL, 5);
	ButtonFringeDown = new wxButton(this, ID_BUTTON2, _("Dn"), wxDefaultPosition, wxSize(32,-1), 0, wxDefaultValidator, _T("ID_BUTTON2"));
	BoxSizer5->Add(ButtonFringeDown, 0, wxALL, 5);
	BoxSizer5->Add(-1,16,1, wxLEFT|wxRIGHT|wxEXPAND, 0);
	ButtonFringeInterpolation = new wxButton(this, ID_BUTTON6, _("Interpol (pick 2)"), wxDefaultPosition, wxDefaultSize, 0, wxDefaultValidator, _T("ID_BUTTON6"));
	ButtonFringeInterpolation->Disable();
	BoxSizer5->Add(ButtonFringeInterpolation, 0, wxALL, 5);
	ButtonFringeReverse = new wxButton(this, ID_BUTTON3, _("Reverse Palette"), wxDefaultPosition, wxDefaultSize, 0, wxDefaultValidator, _T("ID_BUTTON3"));
	BoxSizer5->Add(ButtonFringeReverse, 0, wxLEFT, 5);
	BoxSizer3->Add(BoxSizer5, 0, wxALL|wxEXPAND, 0);
	StaticBoxSizer2->Add(BoxSizer3, 1, wxALL|wxEXPAND, 0);
	BoxSizer11->Add(StaticBoxSizer2, 0, wxALL|wxEXPAND, 5);
	BoxSizer1->Add(BoxSizer11, 1, wxALL|wxEXPAND, 0);
	StaticLine1 = new wxStaticLine(this, ID_STATICLINE1, wxDefaultPosition, wxSize(-1,-1), wxLI_HORIZONTAL, _T("ID_STATICLINE1"));
	BoxSizer1->Add(StaticLine1, 0, wxALL|wxEXPAND, 2);
	BoxSizer12 = new wxBoxSizer(wxHORIZONTAL);
	ButtonOK = new wxButton(this, wxID_OK, _("OK"), wxDefaultPosition, wxDefaultSize, 0, wxDefaultValidator, _T("wxID_OK"));
	BoxSizer12->Add(ButtonOK, 0, wxALL|wxALIGN_CENTER_HORIZONTAL|wxALIGN_CENTER_VERTICAL, 5);
	ButtonCancel = new wxButton(this, wxID_CANCEL, _("Cancel"), wxDefaultPosition, wxDefaultSize, 0, wxDefaultValidator, _T("wxID_CANCEL"));
	BoxSizer12->Add(ButtonCancel, 0, wxALL|wxALIGN_CENTER_HORIZONTAL|wxALIGN_CENTER_VERTICAL, 5);
	BoxSizer1->Add(BoxSizer12, 0, wxALL|wxALIGN_CENTER_HORIZONTAL, 0);
	SetSizer(BoxSizer1);
	BoxSizer1->Fit(this);
	BoxSizer1->SetSizeHints(this);

	Connect(ID_BUTTON4,wxEVT_COMMAND_BUTTON_CLICKED,(wxObjectEventFunction)&DialogLegengPalette::OnButtonPaletteNewClick);
	Connect(ID_BUTTON5,wxEVT_COMMAND_BUTTON_CLICKED,(wxObjectEventFunction)&DialogLegengPalette::OnButtonPaletteRenameClick);
	Connect(ID_BUTTON7,wxEVT_COMMAND_BUTTON_CLICKED,(wxObjectEventFunction)&DialogLegengPalette::OnButtonPaletteDeleteClick);
	Connect(ID_LISTCTRLPALETTES,wxEVT_COMMAND_LIST_ITEM_SELECTED,(wxObjectEventFunction)&DialogLegengPalette::OnListCtrlPalettesItemSelect);
	Connect(ID_LISTCTRLPALETTES,wxEVT_COMMAND_LIST_ITEM_DESELECTED,(wxObjectEventFunction)&DialogLegengPalette::OnListCtrlPalettesItemDeselect);
	Connect(ID_LISTCTRLPALETTES,wxEVT_COMMAND_LIST_ITEM_RIGHT_CLICK,(wxObjectEventFunction)&DialogLegengPalette::OnListCtrlPalettesItemRClick);
	Connect(ID_BUTTON8,wxEVT_COMMAND_BUTTON_CLICKED,(wxObjectEventFunction)&DialogLegengPalette::OnButtonPaletteDefaultClick);
	Connect(ID_BUTTON9,wxEVT_COMMAND_BUTTON_CLICKED,(wxObjectEventFunction)&DialogLegengPalette::OnButtonImportPalettesClick);
	Connect(ID_BUTTON10,wxEVT_COMMAND_BUTTON_CLICKED,(wxObjectEventFunction)&DialogLegengPalette::OnButtonExportPalettesClick);
	Connect(ID_SPINCTRL1,wxEVT_COMMAND_SPINCTRL_UPDATED,(wxObjectEventFunction)&DialogLegengPalette::OnSpinCtrlFringeNbChange);
	Connect(ID_BUTTON1,wxEVT_COMMAND_BUTTON_CLICKED,(wxObjectEventFunction)&DialogLegengPalette::OnButtonFringeUpClick);
	Connect(ID_BUTTON2,wxEVT_COMMAND_BUTTON_CLICKED,(wxObjectEventFunction)&DialogLegengPalette::OnButtonFringeDownClick);
	Connect(ID_BUTTON3,wxEVT_COMMAND_BUTTON_CLICKED,(wxObjectEventFunction)&DialogLegengPalette::OnButtonFringeReverseClick);
	//*)

	wxselPalette.Clear();

	Bind(EVT_CHECKLIST_ITEM_CHECKED, &DialogLegengPalette::OnListPalettesItemChecked, this, ID_LISTCTRLPALETTES);
	Bind(EVT_CHECKLIST_KEY_DELETE, &DialogLegengPalette::OnListPalettesKeyDelete, this, ID_LISTCTRLPALETTES);
	Connect(wxID_OK,wxEVT_COMMAND_BUTTON_CLICKED,(wxObjectEventFunction)&DialogLegengPalette::OnButtonOKClick);
	Connect(wxID_CANCEL,wxEVT_COMMAND_BUTTON_CLICKED,(wxObjectEventFunction)&DialogLegengPalette::OnButtonCancelClick);

	PanelPalette->SetPadLeft(5);
	PanelPalette->SetPadRight(5);
	PanelPalette->SetPadBottom(3);//the way it is set, this is represent percentage
	PanelPalette->SetPadTop(3);//the way it is set, this is represent percentage

	SpinCtrlFringeNb->SetValue(5);
	SpinCtrlFringeNb->SetRange(2,15);


	InitListPalettes();

	(void)&id;

}
void DialogLegengPalette::OnButtonOKClick(wxCommandEvent& event)
{
    Close();
    event.Skip();
}
void DialogLegengPalette::OnButtonCancelClick(wxCommandEvent& event)
{
    Close();
    event.Skip();
}
DialogLegengPalette::~DialogLegengPalette()
{
	//(*Destroy(DialogLegengPalette)
	//*)
}
void DialogLegengPalette::OnClose(wxCloseEvent& event)
{
     event.Skip();
}
void DialogLegengPalette::OnShowDialogNotification(wxShowEvent & event)
{
    event.Skip();
    if (IsShownOnScreen()==true && IsThisEnabled()==true){
        UpdateDialog();
    }
}
void DialogLegengPalette::SendMessageChange(wxString str, const int i)
{
    wxCommandEvent eventChange(ID_OPTIONPALETTES_CHANGE);
    eventChange.SetString(str);
    eventChange.SetInt(i);
    ProcessWindowEvent(eventChange);
}
void DialogLegengPalette::SetOption(COption *opt)
{
    PanelPalette->SetOption(opt);
}
void DialogLegengPalette::SetOptionLegend(COptionLegendFringe *original)
{
    //copy only what is necessary, not everything
    if (original){
        //optionLegend = *original;
        optionLegend.SetPaletteCopy(*original);
        optionLegend.SetStringPaletteSelection(original->GetStringPaletteSelection());

        wxselPalette.Clear();
        wxselPalette = wxString(optionLegend.GetStringPaletteSelection().c_str());

    }
    UpdateDialog();
}
void DialogLegengPalette::GetOptionLegend(COptionLegendFringe *original)
{
    if (original){
        //*original = optionLegend;
        original->SetPaletteCopy(optionLegend);
        original->SetStringPaletteSelection(optionLegend.GetStringPaletteSelection());

    }
}
void DialogLegengPalette::UpdateDialog()
{
    FillListPalettes();
    UpdateSectionPalettesButtons();
    UpdateSectionFringebar();
}
void DialogLegengPalette::UpdateSectionPalettesButtons()
{
    bool isTrue = true;
    OFringePalette* palette = GetListPalettesSelected();
    if (!palette) {
        isTrue = false;
    }
    ButtonPaletteRename->Enable(isTrue);
    ButtonPaletteDelete->Enable(isTrue);
}
void DialogLegengPalette::UpdateSectionFringebar()
{
    bool isTrue = true;
    OFringePalette* palette = GetListPalettesSelected();
    PanelPalette->SetPalette(palette);
    if (!palette) {
        isTrue = false;
        palette = NULL;
    }
    if (palette) {
        SpinCtrlFringeNb->SetValue( palette->GetFringeNb() );
        PanelPalette->SetNbFringeRequest(SpinCtrlFringeNb->GetValue());
    }

    SpinCtrlFringeNb->Enable(isTrue);
    PanelPalette->Enable(isTrue);
    ButtonFringeUp->Enable(isTrue);
    ButtonFringeDown->Enable(isTrue);
    ButtonFringeInterpolation->Enable(isTrue);
    ButtonFringeReverse->Enable(isTrue);



    PanelPalette->ResetHit();
    PanelPalette->Invalidate(true);


}
void DialogLegengPalette::InitListPalettes()
{
    ListCtrlPalettes->MakeImageList();
    ListCtrlPalettes->AppendColumn (_("Palette Name"), wxLIST_FORMAT_LEFT, wxLIST_AUTOSIZE_USEHEADER );//wxLIST_AUTOSIZE_USEHEADER
    //ListCtrlPalettes->SetColumnWidth(0,wxLIST_AUTOSIZE_USEHEADER);
    //ListCtrlPalettes->AppendColumn (_("Frequency"), wxLIST_FORMAT_LEFT, 80);
}
void DialogLegengPalette::FillListPalettes()
{
    long int k=0L;
    //long int key=0;
    bool isActive=false;
    OFringePalette *palette = NULL;
    std::string strName="";
    ListCtrlPalettes->DeleteAllItems();

    unsigned long int nb = optionLegend.GetPaletteNb();
    if (nb<=0) {
		wxselPalette.Clear();
		return;
	}

	//re-order in alphjabetical
	std::map<std::string, std::shared_ptr<OFringePalette> > ordered( optionLegend.PaletteMapBegin(), optionLegend.PaletteMapEnd() );

    k=0L;
    for(auto it = ordered.begin(); it != ordered.end(); ++it){
    std::weak_ptr<OFringePalette> weakObject = it->second;
    if (auto spt = weakObject.lock()){
    palette = (OFringePalette*)spt.get();
    if (palette){
        isActive    = palette->GetisActive();
        strName     = palette->GetName();

        ListCtrlPalettes->InsertItem(k,strName.c_str());
        ListCtrlPalettes->SetItemData(k,(intptr_t)palette);
        //ListCtrlPalettes->SetItem(k,0,strName.c_str());

        //ensure it's not in selected state
        ListCtrlPalettes->SetItemState(k, 0, wxLIST_STATE_SELECTED);
        ListCtrlPalettes->SetChecked(k, isActive );

        if (wxselPalette.length()>0){
            if (wxselPalette.Cmp( wxString(strName.c_str()))==0 )
                ListCtrlPalettes->SetItemState(k, wxLIST_STATE_SELECTED, wxLIST_STATE_SELECTED);
        }
        k++;
    }//palette
    }//if OFringePalette
    }//for
}
void DialogLegengPalette::OnListCtrlPalettesItemSelect(wxListEvent& event)
{
    wxselPalette.Clear();
    //GetListPalettesSelected();
    /*long int item = -1;
    for ( ;; ){
        item = ListCtrlPalettes->GetNextItem(item, wxLIST_NEXT_ALL, wxLIST_STATE_SELECTED);
        if ( item == -1 )
            break;
        wxselPalette= ListCtrlPalettes->GetItemText(item);
    }*/
    event.Skip();


    UpdateSectionPalettesButtons();
    UpdateSectionFringebar();

}
void DialogLegengPalette::OnListCtrlPalettesItemDeselect(wxListEvent& event)
{
    wxselPalette.Clear();
    event.Skip();
    UpdateSectionPalettesButtons();
    UpdateSectionFringebar();
}
void DialogLegengPalette::OnListPalettesItemChecked(wxCommandEvent& event)
{
    bool isActive = false;
    long int iSelPalette = event.GetExtraLong();
    if (iSelPalette>=0){
        isActive = ListCtrlPalettes->IsChecked(iSelPalette);
        wxselPalette.Clear();
        wxselPalette = ListCtrlPalettes->GetItemText(iSelPalette);
        OFringePalette* palette = (OFringePalette*)ListCtrlPalettes->GetItemData(iSelPalette);
        //OFringePalette* palette = optionLegend.GetPalette_key(wxselPalette.ToStdString());
        if (palette){
            palette->SetisActive(isActive);
        }
    }
    event.Skip();
}
void DialogLegengPalette::OnListPalettesKeyDelete(wxCommandEvent& event)
{
    event.Skip();
    Remove_SelectedPalette();
}
OFringePalette *DialogLegengPalette::GetListPalettesSelected()
{
    long int itemIndex = -1;
    long int iSelPalette = -1;
    wxselPalette.Clear();
    for ( ;; ){
        itemIndex = ListCtrlPalettes->GetNextItem(itemIndex, wxLIST_NEXT_ALL, wxLIST_STATE_SELECTED);
        if (( itemIndex == -1 )||(itemIndex == wxNOT_FOUND)){
            break;
        }
        iSelPalette = itemIndex;
        break;
    }
    if ((iSelPalette>=0)&&(iSelPalette<ListCtrlPalettes->GetItemCount())){
        wxselPalette.Clear();
        wxselPalette = ListCtrlPalettes->GetItemText(iSelPalette,0);
        return optionLegend.GetPalette_key(wxselPalette.ToStdString());
    }
    wxselPalette.Clear();
    return NULL;
}
void DialogLegengPalette::SetListPalettesSelected(wxString strdata)
{
    OFringePalette* palette = NULL;
    int nb = ListCtrlPalettes->GetItemCount();
    for (int i=0;i<nb;i++ ){
        palette = (OFringePalette*)ListCtrlPalettes->GetItemData(i);
        if ((palette)&&(strdata.Cmp( wxString(palette->GetName().c_str()))==0 )){
            wxselPalette.Clear();
            wxselPalette = strdata;
            return;
        }
    }


}
void DialogLegengPalette::OnListCtrlPalettesItemRClick(wxListEvent& event)
{
    event.Skip();
    OFringePalette *palette = DialogLegengPalette::GetListPalettesSelected();
    if (!palette) return;
    //pop right menu
    wxMenu menu;
    menu.Append(MSG_LEGENDPALETTE_RENAME,  _("Rename Palette"),  _("Rename this Palette"), wxITEM_NORMAL);
    menu.Append(MSG_LEGENDPALETTE_COPY,  _("Copy Palette"),  _("Create a new Palette based on this one"), wxITEM_NORMAL);
    menu.Append(MSG_LEGENDPALETTE_REBUILD, _("Rebuild Palette"), _("Rebuild this Palette"), wxITEM_NORMAL);
    menu.AppendSeparator();
    menu.Append(MSG_LEGENDPALETTE_REMOVE, _("Remove Palette"), _("Remove this Palette"), wxITEM_NORMAL);
    PopupMenu(&menu);
}
void DialogLegengPalette::OnMenu_Rename(wxCommandEvent &event)
{
    event.Skip();
    Rename_SelectedPalette();
}
void DialogLegengPalette::OnMenu_Copy(wxCommandEvent &event)
{
    event.Skip();
    Copy_SelectedPalette();
}
void DialogLegengPalette::OnMenu_Rebuild(wxCommandEvent &event)
{
    event.Skip();
    Rebuild_SelectedPalette();
}
void DialogLegengPalette::OnMenu_Remove(wxCommandEvent &event)
{
    event.Skip();
    Remove_SelectedPalette();
}
void DialogLegengPalette::Rebuild_SelectedPalette()
{
    OFringePalette *palette = DialogLegengPalette::GetListPalettesSelected();
    if (!palette) return;
    std::string namecurrent = palette->GetName();
    std::string title = std::string("Rebuild ") + namecurrent + std::string("?");
    std::string prompt = std::string("This action will reset the fringes of the palette ") + namecurrent + std::string(".");

    wxMessageDialog dia(this,prompt.c_str(), title.c_str(), wxYES_NO|wxCENTER|wxICON_EXCLAMATION|wxSTAY_ON_TOP);
    if (dia.ShowModal() ==  wxID_YES){
        palette->RebuildPaletteColor(SpinCtrlFringeNb->GetValue());
        UpdateDialog();
    }
}
void DialogLegengPalette::OnButtonPaletteNewClick(wxCommandEvent& event)
{
    event.Skip();
    std::string namedefault = "Default Palette";
    std::string prompt = std::string("Palette Name:");
    namedefault = optionLegend.PaletteIncrementNameIfExist(namedefault);

    wxTextEntryDialog dianame(this, prompt.c_str(), _("New Palette"), namedefault.c_str(), wxOK|wxCANCEL);
    if (dianame.ShowModal()==wxID_OK){
        std::string strName = optionLegend.PaletteIncrementNameIfExist(dianame.GetValue().ToStdString());
        UtilString::stringRemoveNonASCII(strName);
        if (strName.length()<=0){
            wxMessageBox(_("Error: Invalid name"), _("Invalid name or character used."),  wxOK| wxCENTER|wxICON_EXCLAMATION|wxSTAY_ON_TOP);
            return;
        }
        OFringePalette palette(strName);
        COLORMAT color_min = UtilColor::colSetRGB(0,0,255); //blue
        COLORMAT color_max = UtilColor::colSetRGB(255,0,0); //red
        palette.BuildPalette(10, color_min, color_max);
        optionLegend.AddPalette(palette);
        UpdateDialog();
    }
}
void DialogLegengPalette::OnButtonPaletteRenameClick(wxCommandEvent& event)
{
    event.Skip();
    Rename_SelectedPalette();
}
void DialogLegengPalette::Rename_SelectedPalette()
{
    OFringePalette *palette = DialogLegengPalette::GetListPalettesSelected();
    if (!palette) return;
    std::string oldName = palette->GetName();
    std::string newName = oldName;
    std::string currentSelection = optionLegend.GetStringPaletteSelection();
    std::string prompt = std::string("Rename ") + oldName + std::string(":");

    wxTextEntryDialog diaName(this, prompt.c_str(), _("Rename Palette"), oldName.c_str(), wxOK|wxCANCEL);
    if (diaName.ShowModal() == wxID_OK){
        newName = diaName.GetValue().ToStdString();
        UtilString::stringRemoveNonASCII(newName);
        if (newName.length()<=0){
            wxMessageBox(_("Error: Invalid name"), _("Invalid name or character used."),  wxOK| wxCENTER|wxICON_EXCLAMATION|wxSTAY_ON_TOP);
            return;
        }
        if (newName.compare(oldName) != 0){ //!=0 means they are not the same
            OFringePalette newpalette(*palette);
            newpalette.SetName(newName);
            OFringePalette *newpalette2 = NULL;
            if ( optionLegend.RemovePalette_key(oldName) )
                newpalette2 = optionLegend.AddPalette(newpalette);
            if ((newpalette2)&&(currentSelection.compare(oldName) == 0)){ //==0 means the renamed selection was the current selection
                //optionLegend.SetStringPaletteSelection(newName);//this should be commented, as it changes the main current selection, and not the selection in the dialog context
                wxselPalette.Clear();
                wxselPalette = wxString(newName.c_str());
            }
            UpdateDialog();
            return;
        }//valid name
    }
}
void DialogLegengPalette::Copy_SelectedPalette()
{
    OFringePalette *palette = DialogLegengPalette::GetListPalettesSelected();
    if (!palette) return;
    std::string namecurrent = palette->GetName();
    std::string title = std::string("Copy Palette from: ") + namecurrent + std::string(":");
    std::string prompt = std::string("Palette Name:");
    namecurrent = optionLegend.PaletteIncrementNameIfExist(namecurrent);

    wxTextEntryDialog dianame(this, prompt.c_str(), title.c_str(), namecurrent.c_str(), wxOK|wxCANCEL);
    if (dianame.ShowModal()==wxID_OK){
            wxString strValue = dianame.GetValue();
            std::string strName = strValue.ToStdString();
            UtilString::stringRemoveNonASCII(strName);
            strName = optionLegend.PaletteIncrementNameIfExist(strName);
            if (strName.length()<=0){
                wxMessageBox(_("Error: Invalid name"), _("Invalid name or character used."),  wxOK| wxCENTER|wxICON_EXCLAMATION|wxSTAY_ON_TOP);
                return;
            }
            OFringePalette palette2(*palette);
            palette2.SetName(strName);
            palette = optionLegend.AddPalette(palette2);
            if (palette) {
                wxselPalette.Clear();
                wxselPalette = wxString(palette->GetName().c_str());
            }
            UpdateDialog();
    }
}
void DialogLegengPalette::OnButtonPaletteDeleteClick(wxCommandEvent& event)
{
    event.Skip();
    Remove_SelectedPalette();
}
void DialogLegengPalette::Remove_SelectedPalette()
{
    OFringePalette *palette = DialogLegengPalette::GetListPalettesSelected();
    if (!palette) return;
    std::string namecurrent = palette->GetName();
    std::string title = std::string("Remove ") + namecurrent + std::string("?");
    std::string prompt = std::string("This action will remove ") + namecurrent + std::string(" from the Palette library.");

    wxMessageDialog dia(this,prompt.c_str(), title.c_str(), wxYES_NO|wxCENTER|wxICON_EXCLAMATION|wxSTAY_ON_TOP);
    if (dia.ShowModal() ==  wxID_YES){
        optionLegend.RemovePalette_key(namecurrent);
        wxselPalette.Clear();
        UpdateDialog();
    }
}
void DialogLegengPalette::OnButtonPaletteDefaultClick(wxCommandEvent& event)
{
    event.Skip();
    std::string title = std::string("Reset Palette Library");
    std::string prompt = std::string("This action will reset the Palette library.");
    wxMessageDialog dia(this,prompt.c_str(), title.c_str(),  wxOK| wxCANCEL|wxCENTER|wxICON_EXCLAMATION|wxSTAY_ON_TOP);
    if (dia.ShowModal() ==  wxID_OK){
        wxselPalette.Clear();
        optionLegend.ResetDefaultPalette();
        UpdateDialog();
    }
}
void DialogLegengPalette::OnButtonImportPalettesClick(wxCommandEvent& event)
{
    event.Skip();
    std::string fullfile, extension, strError;
    wxString strPrompt("Import Modal-Plotter Fringe Palettes");
    wxString strDefaultDir("");
    wxString strDefaultFile ( "" );
    extension = ".ModalPlotterFringePalettes";
    wxString strWildcard = "Modal-Plotter Fringe Palettes (*" + wxString(extension) + ")|*" + wxString(extension) + "|All files (*.*)|*.*";

    wxFileDialog openFileDialog(this, strPrompt, strDefaultDir, strDefaultFile,strWildcard, wxFD_OPEN|wxFD_FILE_MUST_EXIST);
    if (openFileDialog.ShowModal() == wxID_OK){
        wxString fpath = openFileDialog.GetPath();
        fullfile = fpath.ToStdString();
        optionLegend.ImportPalettes(fullfile,strError);
        wxselPalette.Clear();
        UpdateDialog();
    }
}
void DialogLegengPalette::OnButtonExportPalettesClick(wxCommandEvent& event)
{
    event.Skip();
    std::string fullfile, extension, strError;
    wxString strPrompt("Export Modal-Plotter Fringe Palettes");
    wxString strDefaultDir("");
    wxString strDefaultFile ( "" );
    extension = ".ModalPlotterFringePalettes";
    wxString strWildcard = "Modal-Plotter Fringe Palettes (*" + wxString(extension) + ")|*" + wxString(extension) + "|All files (*.*)|*.*";

    wxFileDialog saveFileDialog(this, strPrompt, strDefaultDir, strDefaultFile,strWildcard, wxFD_SAVE|wxFD_OVERWRITE_PROMPT);
    if (saveFileDialog.ShowModal() == wxID_OK){
        wxString fpath = saveFileDialog.GetPath();
        fullfile = fpath.ToStdString();
        optionLegend.ExportPalettes(fullfile,strError);
    }
}
void DialogLegengPalette::OnSpinCtrlFringeNbChange(wxSpinEvent& event)
{
    event.Skip();
    OFringePalette *palette = DialogLegengPalette::GetListPalettesSelected();
    if (!palette) return;
    if (palette->GetFringeNb() != SpinCtrlFringeNb->GetValue()){
        palette->ChangeNbPalette(SpinCtrlFringeNb->GetValue());
        UpdateSectionFringebar();
        SendMessageChange();
    }
}
void DialogLegengPalette::OnUpdateFromPaletteGL(wxCommandEvent &event)
{
    event.Skip();
    UpdateSectionFringebar();
    SendMessageChange();
}
void DialogLegengPalette::OnButtonFringeUpClick(wxCommandEvent& event)
{
    event.Skip();
    OFringePalette *palette = DialogLegengPalette::GetListPalettesSelected();
    if (palette){
        //OnSelectedFringe_MoveAbove(i);
    }
}
void DialogLegengPalette::OnButtonFringeDownClick(wxCommandEvent& event)
{
    event.Skip();
    OFringePalette *palette = DialogLegengPalette::GetListPalettesSelected();
    if (palette){
        //OnSelectedFringe_MoveBelow(i);
    }
}
void DialogLegengPalette::OnButtonFringeReverseClick(wxCommandEvent& event)
{
    event.Skip();
    Reverse_SelectedPalette();
}
void DialogLegengPalette::Reverse_SelectedPalette()
{
    OFringePalette *palette = DialogLegengPalette::GetListPalettesSelected();
    if (!palette) return;
    std::string namecurrent = palette->GetName();
    std::string title = std::string("Reverse ") + namecurrent + std::string("?");
    std::string prompt = std::string("This action will reverse the fringes of the palette ") + namecurrent + std::string(".");

    //wxMessageDialog dia(this,prompt.c_str(), title.c_str(), wxYES_NO|wxCENTER|wxICON_EXCLAMATION|wxSTAY_ON_TOP);
    //if (dia.ShowModal() ==  wxID_YES){
        palette->ReversePalette();
        UpdateDialog();
    //}
}


