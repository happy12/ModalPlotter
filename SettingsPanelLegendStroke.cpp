#include "wx_pch.h"
#include "SettingsPanelLegendStroke.h"

#ifndef WX_PRECOMP
	//(*InternalHeadersPCH(SettingsPanelLegendStroke)
	#include <wx/intl.h>
	#include <wx/string.h>
	//*)
#endif
//(*InternalHeaders(SettingsPanelLegendStroke)
//*)

//(*IdInit(SettingsPanelLegendStroke)
const long SettingsPanelLegendStroke::ID_CHECKBOX1 = wxNewId();
const long SettingsPanelLegendStroke::ID_CHOICE1 = wxNewId();
const long SettingsPanelLegendStroke::ID_COLOURPICKERCTRL1 = wxNewId();
const long SettingsPanelLegendStroke::ID_COLOURPICKERCTRL2 = wxNewId();
const long SettingsPanelLegendStroke::ID_SPINCTRL2 = wxNewId();
const long SettingsPanelLegendStroke::ID_CHECKBOX2 = wxNewId();
const long SettingsPanelLegendStroke::ID_CHOICE2 = wxNewId();
const long SettingsPanelLegendStroke::ID_COLOURPICKERCTRL3 = wxNewId();
//*)

BEGIN_EVENT_TABLE(SettingsPanelLegendStroke,BasicSettingPanel)
	//(*EventTable(SettingsPanelLegendStroke)
	//*)
END_EVENT_TABLE()

SettingsPanelLegendStroke::SettingsPanelLegendStroke(wxWindow* parent,wxWindowID id,const wxPoint& pos,const wxSize& size)
{
	//(*Initialize(SettingsPanelLegendStroke)
	wxBoxSizer* BoxSizer1;
	wxBoxSizer* BoxSizer2;
	wxBoxSizer* BoxSizer3;
	wxStaticBoxSizer* StaticBoxSizer1;

	Create(parent, id, wxDefaultPosition, wxDefaultSize, wxSTATIC_BORDER|wxTAB_TRAVERSAL, _T("id"));
	BoxSizer1 = new wxBoxSizer(wxVERTICAL);
	StaticBoxSizer1 = new wxStaticBoxSizer(wxVERTICAL, this, _("Label"));
	BoxSizer2 = new wxBoxSizer(wxHORIZONTAL);
	CheckBoxMarker = new wxCheckBox(this, ID_CHECKBOX1, _("Plot Marker"), wxDefaultPosition, wxDefaultSize, 0, wxDefaultValidator, _T("ID_CHECKBOX1"));
	CheckBoxMarker->SetValue(false);
	BoxSizer2->Add(CheckBoxMarker, 0, wxALL|wxALIGN_CENTER_VERTICAL, 1);
	ChoiceMarkerStyle = new wxChoice(this, ID_CHOICE1, wxDefaultPosition, wxSize(88,-1), 0, 0, 0, wxDefaultValidator, _T("ID_CHOICE1"));
	ChoiceMarkerStyle->SetToolTip(_("Marker Style"));
	BoxSizer2->Add(ChoiceMarkerStyle, 0, wxALL|wxALIGN_CENTER_VERTICAL, 1);
	ColourPickerCtrlMarker = new wxColourPickerCtrlMini(this, ID_COLOURPICKERCTRL1, wxColour(0,0,0), wxDefaultPosition, wxDefaultSize, 0, wxDefaultValidator, _T("ID_COLOURPICKERCTRL1"));
	ColourPickerCtrlMarker->SetToolTip(_("Marker Outline Color"));
	BoxSizer2->Add(ColourPickerCtrlMarker, 0, wxALL|wxALIGN_CENTER_VERTICAL, 0);
	ColourPickerCtrlMarkerFiller = new wxColourPickerCtrlMini(this, ID_COLOURPICKERCTRL2, wxColour(0,0,0), wxDefaultPosition, wxDefaultSize, 0, wxDefaultValidator, _T("ID_COLOURPICKERCTRL2"));
	ColourPickerCtrlMarkerFiller->SetToolTip(_("Marker Filler Color"));
	BoxSizer2->Add(ColourPickerCtrlMarkerFiller, 0, wxALL|wxALIGN_CENTER_VERTICAL, 0);
	SpinCtrlMarkerRadius = new wxSpinCtrl(this, ID_SPINCTRL2, _T("0"), wxDefaultPosition, wxSize(40,-1), 0, 0, 100, 0, _T("ID_SPINCTRL2"));
	SpinCtrlMarkerRadius->SetValue(_T("0"));
	SpinCtrlMarkerRadius->SetToolTip(_("Marker Radius"));
	BoxSizer2->Add(SpinCtrlMarkerRadius, 0, wxALL|wxALIGN_CENTER_VERTICAL, 1);
	StaticBoxSizer1->Add(BoxSizer2, 0, wxALL|wxEXPAND, 0);
	BoxSizer3 = new wxBoxSizer(wxHORIZONTAL);
	CheckBoxLine = new wxCheckBox(this, ID_CHECKBOX2, _("Plot Line"), wxDefaultPosition, wxDefaultSize, 0, wxDefaultValidator, _T("ID_CHECKBOX2"));
	CheckBoxLine->SetValue(false);
	BoxSizer3->Add(CheckBoxLine, 1, wxALL|wxALIGN_CENTER_VERTICAL, 1);
	ChoiceLineStyle = new wxChoice(this, ID_CHOICE2, wxDefaultPosition, wxSize(88,-1), 0, 0, 0, wxDefaultValidator, _T("ID_CHOICE2"));
	ChoiceLineStyle->SetToolTip(_("Line Style"));
	BoxSizer3->Add(ChoiceLineStyle, 0, wxALL|wxALIGN_CENTER_VERTICAL, 1);
	ColourPickerCtrlLine = new wxColourPickerCtrlMini(this, ID_COLOURPICKERCTRL3, wxColour(0,0,0), wxDefaultPosition, wxDefaultSize, 0, wxDefaultValidator, _T("ID_COLOURPICKERCTRL3"));
	ColourPickerCtrlLine->SetToolTip(_("Line Color"));
	BoxSizer3->Add(ColourPickerCtrlLine, 0, wxALL|wxALIGN_CENTER_VERTICAL, 0);
	BoxSizer3->Add(24,-1,0, wxALL|wxEXPAND, 0);
	BoxSizer3->Add(40,-1,0, wxALL|wxEXPAND, 0);
	StaticBoxSizer1->Add(BoxSizer3, 0, wxALL|wxEXPAND, 0);
	BoxSizer1->Add(StaticBoxSizer1, 1, wxALL|wxEXPAND, 0);
	SetSizer(BoxSizer1);
	BoxSizer1->Fit(this);
	BoxSizer1->SetSizeHints(this);

	Connect(ID_CHECKBOX1,wxEVT_COMMAND_CHECKBOX_CLICKED,(wxObjectEventFunction)&SettingsPanelLegendStroke::OnCheckBoxMarkerClick);
	Connect(ID_CHOICE1,wxEVT_COMMAND_CHOICE_SELECTED,(wxObjectEventFunction)&SettingsPanelLegendStroke::OnChoiceMarkerStyleSelect);
	Connect(ID_COLOURPICKERCTRL1,wxEVT_COMMAND_COLOURPICKER_CHANGED,(wxObjectEventFunction)&SettingsPanelLegendStroke::OnColourPickerCtrlMarkerColourChanged);
	Connect(ID_COLOURPICKERCTRL2,wxEVT_COMMAND_COLOURPICKER_CHANGED,(wxObjectEventFunction)&SettingsPanelLegendStroke::OnColourPickerCtrlMarkerFillerColourChanged);
	Connect(ID_SPINCTRL2,wxEVT_COMMAND_SPINCTRL_UPDATED,(wxObjectEventFunction)&SettingsPanelLegendStroke::OnSpinCtrlMarkerRadiusChange);
	Connect(ID_CHECKBOX2,wxEVT_COMMAND_CHECKBOX_CLICKED,(wxObjectEventFunction)&SettingsPanelLegendStroke::OnCheckBoxLineClick);
	Connect(ID_CHOICE2,wxEVT_COMMAND_CHOICE_SELECTED,(wxObjectEventFunction)&SettingsPanelLegendStroke::OnChoiceLineStyleSelect);
	Connect(ID_COLOURPICKERCTRL3,wxEVT_COMMAND_COLOURPICKER_CHANGED,(wxObjectEventFunction)&SettingsPanelLegendStroke::OnColourPickerCtrlLineColourChanged);
	//*)

	linestyle1=1;
    linestyle2=2;
    linestyle3=3;

    markerstyle1 = LEGENDSYMBOL_CIRCLE;
    markerstyle2 = LEGENDSYMBOL_SQUARE;
    markerstyle3 = LEGENDSYMBOL_DIAMOND;
    markerstyle4 = LEGENDSYMBOL_TRIANGLE1;
    markerstyle5 = LEGENDSYMBOL_TRIANGLE2;
    markerstyle6 = LEGENDSYMBOL_TRIANGLE3;
    markerstyle7 = LEGENDSYMBOL_TRIANGLE4;

	SpinCtrlMarkerRadius->SetValue(1);
	SpinCtrlMarkerRadius->SetRange(1,10);

	InitChoiceLineStyle(ChoiceLineStyle);

    InitChoiceMarkerStyle(ChoiceMarkerStyle);

//	(void)&name;
//    (void)&style;
	(void)&size;
	(void)&pos;
	(void)&id;
}
bool SettingsPanelLegendStroke::Destroy()
{
    Hide();
    return BasicSettingPanel::Destroy();
}
void SettingsPanelLegendStroke::SetOptionStroke(OLegendStroke *original)
{
    if (original){
        option = *original;
    }
    UpdateForm();
}
void SettingsPanelLegendStroke::GetOptionStroke(OLegendStroke *original)
{
    if (original){
        *original = option;
    }
}
void SettingsPanelLegendStroke::UpdateForm()
{
    if ((!IsShownOnScreen())||(!IsEnabled()))
        return;

    COLORMAT col;

    try{
        col = option.GetColorMarkerFrame();
        ColourPickerCtrlMarker->SetColour( convertCOLORMATtoWxColor(col) );
        col = option.GetColorMarkerFill();
        ColourPickerCtrlMarkerFiller->SetColour( convertCOLORMATtoWxColor(col) );
        col = option.GetColorLine();
        ColourPickerCtrlLine->SetColour( convertCOLORMATtoWxColor(col) );

        CheckBoxMarker->SetValue(option.GetisPlotMarker());
        CheckBoxLine->SetValue(option.GetisPlotLine());

        SetChoiceMarkerStyle( option.GetStyleMarker() );
        SetChoiceLineStyle( option.GetStyleLine() );

        SpinCtrlMarkerRadius->SetValue( option.GetRadiusMarker() );

        UpdateIsMarker();
        UpdateIsLine();
    }
    catch(std::exception& e){
    }
    catch(...){
    }


}
void SettingsPanelLegendStroke::UpdateIsMarker()
{
    bool isTrue = CheckBoxMarker->GetValue();
    SpinCtrlMarkerRadius->Enable(isTrue);
    ChoiceMarkerStyle->Enable(isTrue);
    ColourPickerCtrlMarker->Enable(isTrue);
    ColourPickerCtrlMarkerFiller->Enable(isTrue);
}
void SettingsPanelLegendStroke::UpdateIsLine()
{
    bool isTrue = CheckBoxLine->GetValue();
    ChoiceLineStyle->Enable(isTrue);
    ColourPickerCtrlLine->Enable(isTrue);
}
void SettingsPanelLegendStroke::InitChoiceMarkerStyle(wxChoice *choiceMarker)
{
    if (choiceMarker){
        choiceMarker->Clear();
        choiceMarker->Append("Circle",&markerstyle1);
        choiceMarker->Append("Square",&markerstyle2);
        choiceMarker->Append("Diamond",&markerstyle3);
        choiceMarker->Append("Tria ^",&markerstyle4);
        choiceMarker->Append("Tria >",&markerstyle5);
        choiceMarker->Append("Tria v",&markerstyle6);
        choiceMarker->Append("Tria <",&markerstyle7);
    }
}
void SettingsPanelLegendStroke::InitChoiceLineStyle(wxChoice *choiceStyle)
{
    if (choiceStyle){
        choiceStyle->Clear();
        choiceStyle->Append("————————————————",&linestyle1);
        choiceStyle->Append("—  —  —  —  —  —",&linestyle2);
        choiceStyle->Append("—  ·  —  ·  —  ·  —  ·  —",&linestyle3);
    }
}
void SettingsPanelLegendStroke::SetChoiceLineStyle(int data)
{
    int *idata2=0;
    unsigned int nb = ChoiceLineStyle->GetCount();
    for (unsigned int i=0;i<nb;i++ ){
        idata2 = (int*)ChoiceLineStyle->GetClientData(i);
        if (idata2)
        if ( (*idata2) == data){
            ChoiceLineStyle->SetSelection(i);
            return;
        }
    }
}
int SettingsPanelLegendStroke::GetChoiceLineStyle()
{
    int sel = ChoiceLineStyle->GetSelection();
    int *pi = 0;
    if (sel != wxNOT_FOUND)
        pi = (int*)ChoiceLineStyle->GetClientData(sel);
    if (pi) return *pi;
    return -1;
}
void SettingsPanelLegendStroke::SetChoiceMarkerStyle(int data)
{
    int *idata2=0;
    unsigned int nb = ChoiceMarkerStyle->GetCount();
    for (unsigned int i=0;i<nb;i++ ){
        idata2 = (int*)ChoiceMarkerStyle->GetClientData(i);
        if (idata2)
        if ( (*idata2) == data){
            ChoiceMarkerStyle->SetSelection(i);
            return;
        }
    }
}
int SettingsPanelLegendStroke::GetChoiceMarkerStyle()
{
    int sel = ChoiceMarkerStyle->GetSelection();
    int *pi = 0;
    if (sel != wxNOT_FOUND)
        pi = (int*)ChoiceMarkerStyle->GetClientData(sel);
    if (pi) return *pi;
    return -1;
}
void SettingsPanelLegendStroke::OnCheckBoxMarkerClick(wxCommandEvent& event)
{
    event.Skip();
    option.SetisPlotMarker(CheckBoxMarker->GetValue());
    UpdateIsMarker();
    SendMessageChange();
}
void SettingsPanelLegendStroke::OnCheckBoxLineClick(wxCommandEvent& event)
{
    event.Skip();
    option.SetisPlotLine(CheckBoxLine->GetValue());
    UpdateIsLine();
    SendMessageChange();
}
void SettingsPanelLegendStroke::OnColourPickerCtrlMarkerColourChanged(wxColourPickerEvent& event)
{
    event.Skip();
    wxColour xcolor;
    xcolor = ColourPickerCtrlMarker->GetColour();
    option.SetColorMarkerFrame( convertWxColorToCOLORMAT(xcolor) );
    SendMessageChange();
}
void SettingsPanelLegendStroke::OnColourPickerCtrlMarkerFillerColourChanged(wxColourPickerEvent& event)
{
    event.Skip();
    wxColour xcolor;
    xcolor = ColourPickerCtrlMarkerFiller->GetColour();
    option.SetColorMarkerFill( convertWxColorToCOLORMAT(xcolor) );
    SendMessageChange();
}
void SettingsPanelLegendStroke::OnColourPickerCtrlLineColourChanged(wxColourPickerEvent& event)
{
    event.Skip();
    wxColour xcolor;
    xcolor = ColourPickerCtrlLine->GetColour();
    option.SetColorLine( convertWxColorToCOLORMAT(xcolor) );
    SendMessageChange();
}
void SettingsPanelLegendStroke::OnSpinCtrlMarkerRadiusChange(wxSpinEvent& event)
{
    event.Skip();
    option.SetRadiusMarker( SpinCtrlMarkerRadius->GetValue() );
    SendMessageChange();
}
void SettingsPanelLegendStroke::OnChoiceMarkerStyleSelect(wxCommandEvent& event)
{
    event.Skip();
    unsigned int style = GetChoiceMarkerStyle();
    option.SetStyleMarker(style);
    SendMessageChange();
}
void SettingsPanelLegendStroke::OnChoiceLineStyleSelect(wxCommandEvent& event)
{
    event.Skip();
    unsigned int style = GetChoiceLineStyle();
    option.SetStyleLine(style);
    SendMessageChange();
}
