#include "wx_pch.h"
#include "ModalPlotterApp.h"
#include "DialogLegendStrokePalette.h"

#ifndef WX_PRECOMP
	//(*InternalHeadersPCH(DialogLegendStrokePalette)
	#include <wx/intl.h>
	#include <wx/string.h>
	//*)
#endif
//(*InternalHeaders(DialogLegendStrokePalette)
//*)

//(*IdInit(DialogLegendStrokePalette)
const long DialogLegendStrokePalette::ID_BUTTON1 = wxNewId();
const long DialogLegendStrokePalette::ID_BUTTON2 = wxNewId();
const long DialogLegendStrokePalette::ID_BUTTON3 = wxNewId();
const long DialogLegendStrokePalette::ID_LISTCTRLPALETTES = wxNewId();
const long DialogLegendStrokePalette::ID_BUTTON4 = wxNewId();
const long DialogLegendStrokePalette::ID_BUTTON5 = wxNewId();
const long DialogLegendStrokePalette::ID_BUTTON6 = wxNewId();
const long DialogLegendStrokePalette::ID_STATICTEXT1 = wxNewId();
const long DialogLegendStrokePalette::ID_SPINCTRL1 = wxNewId();
const long DialogLegendStrokePalette::ID_BUTTON7 = wxNewId();
const long DialogLegendStrokePalette::ID_BUTTON8 = wxNewId();
const long DialogLegendStrokePalette::ID_STATICLINE1 = wxNewId();
//*)

BEGIN_EVENT_TABLE(DialogLegendStrokePalette,wxDialog)
	//(*EventTable(DialogLegendStrokePalette)
	//*)
	EVT_CLOSE(DialogLegendStrokePalette::OnClose)
	EVT_SHOW(DialogLegendStrokePalette::OnShowDialogNotification)
END_EVENT_TABLE()

DialogLegendStrokePalette::DialogLegendStrokePalette(wxWindow* parent,wxWindowID id,const wxPoint& pos,const wxSize& size)
{
	//(*Initialize(DialogLegendStrokePalette)
	wxBoxSizer* BoxSizer1;
	wxBoxSizer* BoxSizer2;
	wxBoxSizer* BoxSizer3;
	wxBoxSizer* BoxSizer4;
	wxBoxSizer* BoxSizer5;
	wxBoxSizer* BoxSizer6;
	wxBoxSizer* BoxSizer8;
	wxBoxSizer* BoxSizer9;
	wxStaticBoxSizer* StaticBoxSizer1;
	wxStaticBoxSizer* StaticBoxSizer2;

	Create(parent, wxID_ANY, wxEmptyString, wxDefaultPosition, wxDefaultSize, wxDEFAULT_DIALOG_STYLE|wxRESIZE_BORDER|wxCLOSE_BOX, _T("wxID_ANY"));
	BoxSizer1 = new wxBoxSizer(wxVERTICAL);
	BoxSizer2 = new wxBoxSizer(wxHORIZONTAL);
	StaticBoxSizer1 = new wxStaticBoxSizer(wxVERTICAL, this, _("Palettes"));
	BoxSizer4 = new wxBoxSizer(wxHORIZONTAL);
	ButtonPaletteNew = new wxButton(this, ID_BUTTON1, _("New"), wxDefaultPosition, wxSize(48,-1), 0, wxDefaultValidator, _T("ID_BUTTON1"));
	BoxSizer4->Add(ButtonPaletteNew, 0, wxTOP|wxBOTTOM, 5);
	ButtonPaletteRename = new wxButton(this, ID_BUTTON2, _("Rename"), wxDefaultPosition, wxSize(64,-1), 0, wxDefaultValidator, _T("ID_BUTTON2"));
	BoxSizer4->Add(ButtonPaletteRename, 0, wxTOP|wxBOTTOM|wxEXPAND, 5);
	BoxSizer4->Add(16,-1,0, wxALL|wxEXPAND, 0);
	ButtonPaletteDelete = new wxButton(this, ID_BUTTON3, _("Remove"), wxDefaultPosition, wxSize(64,-1), 0, wxDefaultValidator, _T("ID_BUTTON3"));
	BoxSizer4->Add(ButtonPaletteDelete, 0, wxTOP|wxBOTTOM|wxEXPAND, 5);
	StaticBoxSizer1->Add(BoxSizer4, 0, wxALL|wxEXPAND, 0);
	ListCtrlPalettes = new wxListCtrlCheckBox(this, ID_LISTCTRLPALETTES, wxDefaultPosition, wxSize(120,400), wxLC_REPORT|wxLC_SINGLE_SEL|wxLC_SORT_ASCENDING|wxNO_FULL_REPAINT_ON_RESIZE|wxALWAYS_SHOW_SB|wxCLIP_CHILDREN|wxFULL_REPAINT_ON_RESIZE, wxDefaultValidator, _T("ID_LISTCTRLPALETTES"));
	ListCtrlPalettes->SetMinSize(wxSize(80,120));
	StaticBoxSizer1->Add(ListCtrlPalettes, 1, wxALL|wxEXPAND, 0);
	BoxSizer5 = new wxBoxSizer(wxHORIZONTAL);
	ButtonPaletteDefault = new wxButton(this, ID_BUTTON4, _("Reset to Default Stroke Palettes"), wxDefaultPosition, wxDefaultSize, 0, wxDefaultValidator, _T("ID_BUTTON4"));
	BoxSizer5->Add(ButtonPaletteDefault, 0, wxALL|wxALIGN_CENTER_VERTICAL, 5);
	StaticBoxSizer1->Add(BoxSizer5, 0, wxALL|wxEXPAND, 0);
	BoxSizer6 = new wxBoxSizer(wxHORIZONTAL);
	ButtonImportPalettes = new wxButton(this, ID_BUTTON5, _("Import Stroke Palettes"), wxDefaultPosition, wxDefaultSize, 0, wxDefaultValidator, _T("ID_BUTTON5"));
	BoxSizer6->Add(ButtonImportPalettes, 0, wxALL|wxALIGN_CENTER_VERTICAL, 5);
	ButtonExportPalettes = new wxButton(this, ID_BUTTON6, _("Export Stroke Palettes"), wxDefaultPosition, wxDefaultSize, 0, wxDefaultValidator, _T("ID_BUTTON6"));
	BoxSizer6->Add(ButtonExportPalettes, 0, wxALL|wxALIGN_CENTER_VERTICAL, 5);
	StaticBoxSizer1->Add(BoxSizer6, 0, wxALL|wxEXPAND, 0);
	BoxSizer2->Add(StaticBoxSizer1, 1, wxALL|wxEXPAND, 5);
	StaticBoxSizer2 = new wxStaticBoxSizer(wxHORIZONTAL, this, _("Stroke Colors"));
	BoxSizerStrokeColors = new wxBoxSizer(wxVERTICAL);
	BoxSizer9 = new wxBoxSizer(wxHORIZONTAL);
	StaticText1 = new wxStaticText(this, ID_STATICTEXT1, _("nb of colors:"), wxDefaultPosition, wxDefaultSize, 0, _T("ID_STATICTEXT1"));
	BoxSizer9->Add(StaticText1, 1, wxALL|wxALIGN_CENTER_VERTICAL, 3);
	SpinCtrlStrokeNb = new wxSpinCtrl(this, ID_SPINCTRL1, _T("0"), wxDefaultPosition, wxSize(88,-1), 0, 0, 100, 0, _T("ID_SPINCTRL1"));
	SpinCtrlStrokeNb->SetValue(_T("0"));
	BoxSizer9->Add(SpinCtrlStrokeNb, 0, wxALL|wxALIGN_CENTER_VERTICAL, 3);
	BoxSizerStrokeColors->Add(BoxSizer9, 0, wxALL|wxEXPAND, 0);
	BoxSizerStrokes = new wxBoxSizer(wxVERTICAL);
	BoxSizerStrokeColors->Add(BoxSizerStrokes, 1, wxALL|wxEXPAND, 0);
	StaticBoxSizer2->Add(BoxSizerStrokeColors, 1, wxALL|wxEXPAND, 0);
	BoxSizer8 = new wxBoxSizer(wxVERTICAL);
	BoxSizer8->Add(-1,-1,1, wxALL|wxEXPAND, 0);
	ButtonMoveUp = new wxButton(this, ID_BUTTON7, _("^"), wxDefaultPosition, wxSize(24,-1), 0, wxDefaultValidator, _T("ID_BUTTON7"));
	BoxSizer8->Add(ButtonMoveUp, 0, wxALL, 3);
	ButtonMoveDn = new wxButton(this, ID_BUTTON8, _("v"), wxDefaultPosition, wxSize(24,-1), 0, wxDefaultValidator, _T("ID_BUTTON8"));
	BoxSizer8->Add(ButtonMoveDn, 0, wxALL, 3);
	StaticBoxSizer2->Add(BoxSizer8, 0, wxALL|wxEXPAND, 0);
	BoxSizer2->Add(StaticBoxSizer2, 0, wxALL|wxEXPAND, 5);
	BoxSizer1->Add(BoxSizer2, 1, wxALL|wxEXPAND, 0);
	StaticLine1 = new wxStaticLine(this, ID_STATICLINE1, wxDefaultPosition, wxSize(-1,-1), wxLI_HORIZONTAL, _T("ID_STATICLINE1"));
	BoxSizer1->Add(StaticLine1, 0, wxALL|wxEXPAND, 2);
	BoxSizer3 = new wxBoxSizer(wxHORIZONTAL);
	ButtonOK = new wxButton(this, wxID_OK, _("OK"), wxDefaultPosition, wxDefaultSize, 0, wxDefaultValidator, _T("wxID_OK"));
	BoxSizer3->Add(ButtonOK, 0, wxALL|wxALIGN_CENTER_HORIZONTAL|wxALIGN_CENTER_VERTICAL, 5);
	ButtonCancel = new wxButton(this, wxID_CANCEL, _("Cancel"), wxDefaultPosition, wxDefaultSize, 0, wxDefaultValidator, _T("wxID_CANCEL"));
	BoxSizer3->Add(ButtonCancel, 0, wxALL|wxALIGN_CENTER_HORIZONTAL|wxALIGN_CENTER_VERTICAL, 5);
	BoxSizer1->Add(BoxSizer3, 0, wxALL|wxALIGN_CENTER_HORIZONTAL, 0);
	SetSizer(BoxSizer1);
	BoxSizer1->Fit(this);
	BoxSizer1->SetSizeHints(this);

	Connect(ID_BUTTON1,wxEVT_COMMAND_BUTTON_CLICKED,(wxObjectEventFunction)&DialogLegendStrokePalette::OnButtonPaletteNewClick);
	Connect(ID_BUTTON2,wxEVT_COMMAND_BUTTON_CLICKED,(wxObjectEventFunction)&DialogLegendStrokePalette::OnButtonPaletteRenameClick);
	Connect(ID_BUTTON3,wxEVT_COMMAND_BUTTON_CLICKED,(wxObjectEventFunction)&DialogLegendStrokePalette::OnButtonPaletteDeleteClick);
	Connect(ID_LISTCTRLPALETTES,wxEVT_COMMAND_LIST_ITEM_SELECTED,(wxObjectEventFunction)&DialogLegendStrokePalette::OnListCtrlPalettesItemSelect);
	Connect(ID_LISTCTRLPALETTES,wxEVT_COMMAND_LIST_ITEM_DESELECTED,(wxObjectEventFunction)&DialogLegendStrokePalette::OnListCtrlPalettesItemDeselect);
	Connect(ID_LISTCTRLPALETTES,wxEVT_COMMAND_LIST_ITEM_RIGHT_CLICK,(wxObjectEventFunction)&DialogLegendStrokePalette::OnListCtrlPalettesItemRClick);
	Connect(ID_BUTTON4,wxEVT_COMMAND_BUTTON_CLICKED,(wxObjectEventFunction)&DialogLegendStrokePalette::OnButtonPaletteDefaultClick);
	Connect(ID_BUTTON5,wxEVT_COMMAND_BUTTON_CLICKED,(wxObjectEventFunction)&DialogLegendStrokePalette::OnButtonImportPalettesClick);
	Connect(ID_BUTTON6,wxEVT_COMMAND_BUTTON_CLICKED,(wxObjectEventFunction)&DialogLegendStrokePalette::OnButtonExportPalettesClick);
	//*)

	Bind(EVT_CHECKLIST_ITEM_CHECKED, &DialogLegendStrokePalette::OnListPalettesItemChecked, this, ID_LISTCTRLPALETTES);
	Bind(EVT_CHECKLIST_KEY_DELETE, &DialogLegendStrokePalette::OnListPalettesKeyDelete, this, ID_LISTCTRLPALETTES);
	Connect(wxID_OK,wxEVT_COMMAND_BUTTON_CLICKED,(wxObjectEventFunction)&DialogLegendStrokePalette::OnButtonOKClick);
	Connect(wxID_CANCEL,wxEVT_COMMAND_BUTTON_CLICKED,(wxObjectEventFunction)&DialogLegendStrokePalette::OnButtonCancelClick);

	wxselPalette= "";

	InitListPalettes();
}

DialogLegendStrokePalette::~DialogLegendStrokePalette()
{
	//(*Destroy(DialogLegendStrokePalette)
	//*)
}
void DialogLegendStrokePalette::OnClose(wxCloseEvent& event)
{
     event.Skip();
}
void DialogLegendStrokePalette::OnShowDialogNotification(wxShowEvent & event)
{
    event.Skip();
    if (IsShownOnScreen()==true && IsThisEnabled()==true){
        UpdateDialog();
    }
}
void DialogLegendStrokePalette::OnButtonOKClick(wxCommandEvent& event)
{
    Close();
    event.Skip();
}
void DialogLegendStrokePalette::OnButtonCancelClick(wxCommandEvent& event)
{
    Close();
    event.Skip();
}
void DialogLegendStrokePalette::SendMessageChange(wxString str, const int i)
{
    wxCommandEvent eventChange(ID_OPTIONSTROKEPALETTES_CHANGE);
    eventChange.SetString(str);
    eventChange.SetInt(i);
    ProcessWindowEvent(eventChange);
}
void DialogLegendStrokePalette::InitListPalettes()
{
    ListCtrlPalettes->MakeImageList();
    ListCtrlPalettes->AppendColumn (_("Stroke Palette Name"), wxLIST_FORMAT_LEFT, wxLIST_AUTOSIZE_USEHEADER );//wxLIST_AUTOSIZE_USEHEADER
    //ListCtrlPalettes->SetColumnWidth(0,wxLIST_AUTOSIZE_USEHEADER);
    //ListCtrlPalettes->AppendColumn (_("Frequency"), wxLIST_FORMAT_LEFT, 80);
}
void DialogLegendStrokePalette::FillListPalettes()
{
    long int k=0;
    //long int key=0;
    bool isActive=false;
    OLegendStrokePalette *palette = NULL;
    std::string strName="";
    ListCtrlPalettes->DeleteAllItems();

    unsigned long int nb = optionLegendData.GetStrokePaletteNb();
    if (nb<=0) {
		wxselPalette= "";
		return;
	}
	//insert dummies, will then setitem in alphabetical order after that
	for (unsigned long int m=0; m<nb; m++){
        ListCtrlPalettes->InsertItem(m,"joe");
	}

	//re-order in alphjabetical
	std::map<std::string, std::shared_ptr<OLegendStrokePalette> > ordered( optionLegendData.StrokePaletteBegin(), optionLegendData.StrokePaletteEnd() );

    k=0;
    for(auto it = ordered.begin(); it != ordered.end(); ++it){
    std::weak_ptr<OLegendStrokePalette> weakObject = it->second;
    if (auto spt = weakObject.lock()){
    palette = (OLegendStrokePalette*)spt.get();
    if (palette){
        isActive    = palette->GetisActive();
        strName     = palette->GetName();

        ListCtrlPalettes->SetItemData(k,(intptr_t)palette);
        ListCtrlPalettes->SetItem(k,0,strName.c_str());

        //ensure it's not in selected state
        ListCtrlPalettes->SetItemState(k, 0, wxLIST_STATE_SELECTED);
        ListCtrlPalettes->SetChecked(k, isActive );

        if (wxselPalette.length()>0){
            if (wxselPalette.IsSameAs(strName.c_str()))
                ListCtrlPalettes->SetItemState(k, wxLIST_STATE_SELECTED, wxLIST_STATE_SELECTED);
        }
        k++;
    }//palette
    }//if OFringePalette
    }//for
}
void DialogLegendStrokePalette::OnListCtrlPalettesItemSelect(wxListEvent& event)
{
    /*long int item = -1;
    wxselPalette= "";
    for ( ;; ){
        item = ListCtrlPalettes->GetNextItem(item, wxLIST_NEXT_ALL, wxLIST_STATE_SELECTED);
        if ( item == -1 )
            break;
        wxselPalette= ListCtrlPalettes->GetItemText(item);
    }*/
    event.Skip();

    UpdateSectionPalettesButtons();
    UpdateSectionStrokes();

}
void DialogLegendStrokePalette::OnListCtrlPalettesItemDeselect(wxListEvent& event)
{
    wxselPalette= "";
    event.Skip();
    UpdateSectionPalettesButtons();
    UpdateSectionStrokes();
}
void DialogLegendStrokePalette::OnListPalettesItemChecked(wxCommandEvent& event)
{
    bool isActive = false;
    long int iSelPalette = event.GetExtraLong();
    if (iSelPalette>=0){
        isActive = ListCtrlPalettes->IsChecked(iSelPalette);
        wxselPalette = ListCtrlPalettes->GetItemText(iSelPalette);
        OLegendStrokePalette* palette = (OLegendStrokePalette*)ListCtrlPalettes->GetItemData(iSelPalette);
        //OLegendStrokePalette* palette = optionLegend.GetPalette_key(wxselPalette.ToStdString());
        if (palette){
            palette->SetisActive(isActive);
        }
    }
    event.Skip();
}
void DialogLegendStrokePalette::OnListPalettesKeyDelete(wxCommandEvent& event)
{
    event.Skip();
    Remove_SelectedPalette();
}
OLegendStrokePalette *DialogLegendStrokePalette::GetListPalettesSelected()
{
    long int itemIndex = -1;
    long int iSelPalette = -1;
    wxselPalette= "";
    while ((itemIndex = ListCtrlPalettes->GetNextItem(itemIndex,
          wxLIST_NEXT_ALL, wxLIST_STATE_SELECTED)) != wxNOT_FOUND) {
    // Got the selected item index
        wxselPalette = ListCtrlPalettes->GetItemText(itemIndex);
        iSelPalette = itemIndex;
    }

    if ((iSelPalette>=0)&&(iSelPalette<ListCtrlPalettes->GetItemCount())){
        return optionLegendData.GetStrokePalette_key(wxselPalette.ToStdString());
        //return (OFringePalette*)ListCtrlPalettes->GetItemData(iSelPalette);
    }
    wxselPalette= "";
    return NULL;
}
void DialogLegendStrokePalette::SetListStrokePalettesSelected(wxString strdata)
{
    OLegendStrokePalette* palette = NULL;
    int nb = ListCtrlPalettes->GetItemCount();
    for (int i=0;i<nb;i++ ){
        palette = (OLegendStrokePalette*)ListCtrlPalettes->GetItemData(i);
        if (palette)
        if ( strdata.IsSameAs(palette->GetName().c_str())){
            wxselPalette = strdata;
            return;
        }
    }


}
void DialogLegendStrokePalette::SetOptionLegendData(COptionLegendData *original)
{
    //copy only what is necessary, not everything
    if (original){
        //optionLegendData = *original;
        optionLegendData.SetStrokePaletteCopy(*original);
        optionLegendData.SetStringStrokePaletteSelection(original->GetStringStrokePaletteSelection());

        wxselPalette = wxString(optionLegendData.GetStringStrokePaletteSelection().c_str());

    }
    UpdateDialog();

}
void DialogLegendStrokePalette::GetOptionLegendData(COptionLegendData *original)
{
    if (original){
        //*original = optionLegendData;
        original->SetStrokePaletteCopy(optionLegendData);
        original->SetStringStrokePaletteSelection(optionLegendData.GetStringStrokePaletteSelection());

    }

}
void DialogLegendStrokePalette::UpdateDialog()
{
    FillListPalettes();
    UpdateSectionPalettesButtons();
    UpdateSectionStrokes();

}
void DialogLegendStrokePalette::UpdateSectionPalettesButtons()
{
    bool isTrue = true;
    OLegendStrokePalette* palette = GetListPalettesSelected();
    if (!palette) isTrue = false;
    ButtonPaletteRename->Enable(isTrue);
    ButtonPaletteDelete->Enable(isTrue);
}
void DialogLegendStrokePalette::UpdateSectionStrokes()
{
    //bool isTrue = true;
    OLegendStrokePalette* palette = GetListPalettesSelected();
    if (!palette) {
        //isTrue = false;
        palette = NULL;
    }
    if (palette) {
        //SpinCtrlFringeNb->SetValue( palette->GetFringeNb() );
        //PanelPalette->SetNbFringeRequest(SpinCtrlFringeNb->GetValue());
    }

    //SpinCtrlFringeNb->Enable(isTrue);
    /*PanelPalette->Enable(isTrue);
    ButtonFringeUp->Enable(isTrue);
    ButtonFringeDown->Enable(isTrue);
    ButtonFringeInterpolation->Enable(isTrue);
    ButtonFringeReverse->Enable(isTrue);


    PanelPalette->SetPalette(palette);
    PanelPalette->ResetHit();
    PanelPalette->Invalidate(true);*/

    PopulateSizerStrokes();


}
void DialogLegendStrokePalette::PopulateSizerStrokes()
{
    DePopulateSizerStrokes();
    OLegendStrokePalette* palette = GetListPalettesSelected();
    if (!palette) return;
    const long int nbStroke = palette->GetStrokeNb();
    if (nbStroke<2) return;
    OLegendStroke* stroke=NULL;

    for (long int i=0; i<nbStroke; i++){
        stroke = palette->GetStroke_i(i);
        if (stroke){
            SettingsPanelLegendStroke* panel = new SettingsPanelLegendStroke(this);
            //wxPanel *panel = new wxPanel(this);
            if (panel){
                panel->SetOptionStroke(stroke);
                BoxSizerStrokes->Add(panel, 1,wxEXPAND,0);
                //BoxSizerStrokes->Layout();
            }
        }
    }//for
    Layout();

}
void DialogLegendStrokePalette::DePopulateSizerStrokes()
{
    if (BoxSizerStrokes){
        //BoxSizerStrokeColors->Detach(BoxSizerStrokes);
        //BoxSizerStrokes->DestroyChildren();
        //BoxSizerStrokes->DeleteWindows();
        //BoxSizerStrokes->Clear(true);
        //delete BoxSizerStrokes;
        //BoxSizerStrokes = new wxBoxSizer(wxVERTICAL);
        //BoxSizerStrokeColors->Add(BoxSizerStrokes, 1, wxALL|wxEXPAND, 0);
    }
    wxSizerItem* item=NULL;
redo:
    for (unsigned int i=0; i<BoxSizerStrokes->GetItemCount(); i++){
        item = BoxSizerStrokes->GetItem(i);
        if (item){
            SettingsPanelLegendStroke* window = (SettingsPanelLegendStroke*)item->GetWindow();
            window->Destroy();
            //BoxSizerStrokes->Detach(i);

            //item->DeleteWindows();
            goto redo;
        }
    }
    BoxSizerStrokes->Clear();

}
void DialogLegendStrokePalette::OnListCtrlPalettesItemRClick(wxListEvent& event)
{
    event.Skip();
    OLegendStrokePalette *palette = DialogLegendStrokePalette::GetListPalettesSelected();
    if (!palette) return;
    //pop right menu
    /*wxMenu menu;
    menu.Append(MSG_LEGENDPALETTE_RENAME,  _("Rename Palette"),  _("Rename this Palette"), wxITEM_NORMAL);
    menu.Append(MSG_LEGENDPALETTE_COPY,  _("Copy Palette"),  _("Create a new Palette based on this one"), wxITEM_NORMAL);
    menu.Append(MSG_LEGENDPALETTE_REBUILD, _("Rebuild Palette"), _("Rebuild this Palette"), wxITEM_NORMAL);
    menu.AppendSeparator();
    menu.Append(MSG_LEGENDPALETTE_REMOVE, _("Remove Palette"), _("Remove this Palette"), wxITEM_NORMAL);
    PopupMenu(&menu);*/
}
void DialogLegendStrokePalette::OnButtonPaletteNewClick(wxCommandEvent& event)
{
    event.Skip();
    std::string namedefault = "Default Palette";
    std::string prompt = std::string("Palette Name:");
    namedefault = optionLegendData.StrokePaletteIncrementNameIfExist(namedefault);

    wxTextEntryDialog dianame(this, prompt.c_str(), _("New Palette"), namedefault.c_str(), wxOK|wxCANCEL);
    if (dianame.ShowModal()==wxID_OK){
        std::string strName = optionLegendData.StrokePaletteIncrementNameIfExist(dianame.GetValue().ToStdString());
        UtilString::stringRemoveNonASCII(strName);
        if (strName.length()<=0){
            wxMessageBox(_("Error: Invalid name"), _("Invalid name or character used."),  wxOK| wxCENTER|wxICON_EXCLAMATION|wxSTAY_ON_TOP);
            return;
        }
        OLegendStrokePalette palette(strName);
        palette.ResetDefaultPalette();
        optionLegendData.AddStrokePalette(palette);
        UpdateDialog();
    }
}
void DialogLegendStrokePalette::OnButtonPaletteRenameClick(wxCommandEvent& event)
{
    event.Skip();
    Rename_SelectedPalette();
}
void DialogLegendStrokePalette::Rename_SelectedPalette()
{
    OLegendStrokePalette *palette = DialogLegendStrokePalette::GetListPalettesSelected();
    if (!palette) return;
    std::string oldName = palette->GetName();
    std::string newName = oldName;
    std::string currentSelection = optionLegendData.GetStringStrokePaletteSelection();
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
            OLegendStrokePalette newpalette(*palette);
            newpalette.SetName(newName);
            OLegendStrokePalette *newpalette2 = NULL;
            if ( optionLegendData.RemoveStrokePalette_key(oldName) )
                newpalette2 = optionLegendData.AddStrokePalette(newpalette);
            if ((newpalette2)&&(currentSelection.compare(oldName) == 0)){ //==0 means the renamed selection was the current selection
                optionLegendData.SetStringStrokePaletteSelection(newName);
                wxselPalette = wxString(newName.c_str());
            }
            UpdateDialog();
            return;
        }//valid name
    }
}
void DialogLegendStrokePalette::Copy_SelectedPalette()
{
    OLegendStrokePalette *palette = DialogLegendStrokePalette::GetListPalettesSelected();
    if (!palette) return;
    std::string namecurrent = palette->GetName();
    std::string title = std::string("Copy Palette from: ") + namecurrent + std::string(":");
    std::string prompt = std::string("Palette Name:");
    namecurrent = optionLegendData.StrokePaletteIncrementNameIfExist(namecurrent);

    wxTextEntryDialog dianame(this, prompt.c_str(), title.c_str(), namecurrent.c_str(), wxOK|wxCANCEL);
    if (dianame.ShowModal()==wxID_OK){
            wxString strValue = dianame.GetValue();
            std::string strName = optionLegendData.StrokePaletteIncrementNameIfExist(strValue.ToStdString());
            UtilString::stringRemoveNonASCII(strName);
            if (strName.length()<=0){
                wxMessageBox(_("Error: Invalid name"), _("Invalid name or character used."),  wxOK| wxCENTER|wxICON_EXCLAMATION|wxSTAY_ON_TOP);
                return;
            }
            OLegendStrokePalette palette2(*palette);
            palette2.SetName(strName);
            palette = optionLegendData.AddStrokePalette(palette2);
            if (palette) {
                wxselPalette = wxString(palette->GetName().c_str());
            }
            UpdateDialog();
    }
}
void DialogLegendStrokePalette::OnButtonPaletteDeleteClick(wxCommandEvent& event)
{
    event.Skip();
    Remove_SelectedPalette();
}
void DialogLegendStrokePalette::Remove_SelectedPalette()
{
    OLegendStrokePalette *palette = DialogLegendStrokePalette::GetListPalettesSelected();
    if (!palette) return;
    std::string namecurrent = palette->GetName();
    std::string title = std::string("Remove ") + namecurrent + std::string("?");
    std::string prompt = std::string("This action will remove ") + namecurrent + std::string(" from the Palette library.");

    wxMessageDialog dia(this,prompt.c_str(), title.c_str(), wxYES_NO|wxCENTER|wxICON_EXCLAMATION|wxSTAY_ON_TOP);
    if (dia.ShowModal() ==  wxID_YES){
        optionLegendData.RemoveStrokePalette_key(namecurrent);
        wxselPalette= "";
        UpdateDialog();
    }
}
void DialogLegendStrokePalette::OnButtonPaletteDefaultClick(wxCommandEvent& event)
{
    event.Skip();
    std::string title = std::string("Reset Palette Library");
    std::string prompt = std::string("This action will reset the Palette library.");
    wxMessageDialog dia(this,prompt.c_str(), title.c_str(),  wxOK| wxCANCEL|wxCENTER|wxICON_EXCLAMATION|wxSTAY_ON_TOP);
    if (dia.ShowModal() ==  wxID_OK){
        wxselPalette= "";
        optionLegendData.ResetDefaultPalette();
        UpdateDialog();
    }
}
void DialogLegendStrokePalette::OnButtonImportPalettesClick(wxCommandEvent& event)
{
    event.Skip();
    std::string fullfile, extension, strError;
    wxString strPrompt("Import Modal-Plotter Stroke Palettes");
    wxString strDefaultDir("");
    wxString strDefaultFile ( "" );
    extension = ".ModalPlotterStrokePalettes";
    wxString strWildcard = "Modal-Plotter Stroke Palettes (*" + wxString(extension) + ")|*" + wxString(extension) + "|All files (*.*)|*.*";

    wxFileDialog openFileDialog(this, strPrompt, strDefaultDir, strDefaultFile,strWildcard, wxFD_OPEN|wxFD_FILE_MUST_EXIST);
    if (openFileDialog.ShowModal() == wxID_OK){
        wxString fpath = openFileDialog.GetPath();
        fullfile = fpath.ToStdString();
        optionLegendData.ImportPalettes(fullfile,strError);
        wxselPalette= "";
        UpdateDialog();
    }
}
void DialogLegendStrokePalette::OnButtonExportPalettesClick(wxCommandEvent& event)
{
    event.Skip();
    std::string fullfile, extension, strError;
    wxString strPrompt("Export Modal-Plotter Stroke Palettes");
    wxString strDefaultDir("");
    wxString strDefaultFile ( "" );
    extension = ".ModalPlotterStrokePalettes";
    wxString strWildcard = "Modal-Plotter Stroke Palettes (*" + wxString(extension) + ")|*" + wxString(extension) + "|All files (*.*)|*.*";

    wxFileDialog saveFileDialog(this, strPrompt, strDefaultDir, strDefaultFile,strWildcard, wxFD_SAVE|wxFD_OVERWRITE_PROMPT);
    if (saveFileDialog.ShowModal() == wxID_OK){
        wxString fpath = saveFileDialog.GetPath();
        fullfile = fpath.ToStdString();
        optionLegendData.ExportPalettes(fullfile,strError);
    }
}
