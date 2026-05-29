#include "wx_pch.h"
#include "SettingsPanelLegendMass.h"

#ifndef WX_PRECOMP
	//(*InternalHeadersPCH(SettingsPanelLegendMass)
	#include <wx/intl.h>
	#include <wx/string.h>
	//*)
#endif
//(*InternalHeaders(SettingsPanelLegendMass)
//*)

//(*IdInit(SettingsPanelLegendMass)
const long SettingsPanelLegendMass::ID_CHECKBOX1 = wxNewId();
const long SettingsPanelLegendMass::ID_STATICTEXT1 = wxNewId();
const long SettingsPanelLegendMass::ID_CHOICE1 = wxNewId();
const long SettingsPanelLegendMass::ID_CHECKBOX2 = wxNewId();
const long SettingsPanelLegendMass::ID_COLOURPICKERCTRL1 = wxNewId();
const long SettingsPanelLegendMass::ID_STATICTEXT2 = wxNewId();
const long SettingsPanelLegendMass::ID_SPINCTRL1 = wxNewId();
const long SettingsPanelLegendMass::ID_CHECKBOX3 = wxNewId();
const long SettingsPanelLegendMass::ID_COLOURPICKERCTRL2 = wxNewId();
const long SettingsPanelLegendMass::ID_STATICTEXT6 = wxNewId();
const long SettingsPanelLegendMass::ID_SPINCTRL5 = wxNewId();
const long SettingsPanelLegendMass::ID_STATICTEXT7 = wxNewId();
const long SettingsPanelLegendMass::ID_SPINCTRL8 = wxNewId();
const long SettingsPanelLegendMass::ID_STATICTEXT3 = wxNewId();
const long SettingsPanelLegendMass::ID_SPINCTRL2 = wxNewId();
const long SettingsPanelLegendMass::ID_STATICTEXT4 = wxNewId();
const long SettingsPanelLegendMass::ID_SPINCTRL3 = wxNewId();
const long SettingsPanelLegendMass::ID_STATICTEXT5 = wxNewId();
const long SettingsPanelLegendMass::ID_SPINCTRL4 = wxNewId();
const long SettingsPanelLegendMass::ID_CHECKBOX4 = wxNewId();
const long SettingsPanelLegendMass::ID_STATICTEXT8 = wxNewId();
const long SettingsPanelLegendMass::ID_SPINCTRL6 = wxNewId();
const long SettingsPanelLegendMass::ID_STATICTEXT10 = wxNewId();
const long SettingsPanelLegendMass::ID_COLOURPICKERCTRL3 = wxNewId();
const long SettingsPanelLegendMass::ID_STATICTEXT9 = wxNewId();
const long SettingsPanelLegendMass::ID_SPINCTRL7 = wxNewId();
//*)

BEGIN_EVENT_TABLE(SettingsPanelLegendMass,BasicSettingPanel)
	//(*EventTable(SettingsPanelLegendMass)
	//*)
END_EVENT_TABLE()

SettingsPanelLegendMass::SettingsPanelLegendMass(wxWindow* parent,wxWindowID id,const wxPoint& pos,const wxSize& size, long style, const wxString &name)
{
	//(*Initialize(SettingsPanelLegendMass)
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
	wxStaticBoxSizer* StaticBoxSizer3;

	Create(parent, id, wxDefaultPosition, wxDefaultSize, wxTAB_TRAVERSAL, _T("id"));
	BoxSizer1 = new wxBoxSizer(wxVERTICAL);
	CheckBoxLegend = new wxCheckBox(this, ID_CHECKBOX1, _("Draw Legend"), wxDefaultPosition, wxDefaultSize, 0, wxDefaultValidator, _T("ID_CHECKBOX1"));
	CheckBoxLegend->SetValue(false);
	BoxSizer1->Add(CheckBoxLegend, 0, wxALL, 5);
	StaticBoxSizer1 = new wxStaticBoxSizer(wxVERTICAL, this, _("Legend Frame"));
	BoxSizer2 = new wxBoxSizer(wxHORIZONTAL);
	StaticTextLocation = new wxStaticText(this, ID_STATICTEXT1, _("Legend Overall Location:"), wxDefaultPosition, wxDefaultSize, 0, _T("ID_STATICTEXT1"));
	BoxSizer2->Add(StaticTextLocation, 1, wxALL|wxALIGN_CENTER_VERTICAL, 3);
	ChoiceLegendLocation = new wxChoice(this, ID_CHOICE1, wxDefaultPosition, wxSize(96,-1), 0, 0, 0, wxDefaultValidator, _T("ID_CHOICE1"));
	BoxSizer2->Add(ChoiceLegendLocation, 0, wxALL|wxALIGN_CENTER_VERTICAL, 3);
	StaticBoxSizer1->Add(BoxSizer2, 0, wxALL|wxEXPAND, 0);
	BoxSizer5 = new wxBoxSizer(wxHORIZONTAL);
	CheckBoxLegendFrame = new wxCheckBox(this, ID_CHECKBOX2, _("Overall Frame:"), wxDefaultPosition, wxDefaultSize, 0, wxDefaultValidator, _T("ID_CHECKBOX2"));
	CheckBoxLegendFrame->SetValue(false);
	BoxSizer5->Add(CheckBoxLegendFrame, 1, wxALL|wxALIGN_CENTER_VERTICAL, 3);
	ColourPickerCtrlLegendFrame = new wxColourPickerCtrl(this, ID_COLOURPICKERCTRL1, wxColour(0,0,0), wxDefaultPosition, wxDefaultSize, 0, wxDefaultValidator, _T("ID_COLOURPICKERCTRL1"));
	BoxSizer5->Add(ColourPickerCtrlLegendFrame, 0, wxALL|wxALIGN_CENTER_VERTICAL, 2);
	StaticBoxSizer1->Add(BoxSizer5, 0, wxALL|wxEXPAND, 0);
	BoxSizer8 = new wxBoxSizer(wxHORIZONTAL);
	BoxSizer8->Add(16,-1,0, wxALL|wxEXPAND, 0);
	StaticText2 = new wxStaticText(this, ID_STATICTEXT2, _("Frame Thickness:"), wxDefaultPosition, wxDefaultSize, 0, _T("ID_STATICTEXT2"));
	BoxSizer8->Add(StaticText2, 1, wxALL|wxALIGN_CENTER_VERTICAL, 3);
	SpinCtrlFrameThickness = new wxSpinCtrl(this, ID_SPINCTRL1, _T("0"), wxDefaultPosition, wxSize(88,-1), 0, 0, 100, 0, _T("ID_SPINCTRL1"));
	SpinCtrlFrameThickness->SetValue(_T("0"));
	BoxSizer8->Add(SpinCtrlFrameThickness, 0, wxALL|wxALIGN_CENTER_VERTICAL, 3);
	StaticBoxSizer1->Add(BoxSizer8, 0, wxALL|wxEXPAND, 0);
	BoxSizer9 = new wxBoxSizer(wxHORIZONTAL);
	CheckBoxBackground = new wxCheckBox(this, ID_CHECKBOX3, _("Fill Background:"), wxDefaultPosition, wxDefaultSize, 0, wxDefaultValidator, _T("ID_CHECKBOX3"));
	CheckBoxBackground->SetValue(false);
	BoxSizer9->Add(CheckBoxBackground, 1, wxALL|wxALIGN_CENTER_VERTICAL, 3);
	ColourPickerCtrlBackground = new wxColourPickerCtrl(this, ID_COLOURPICKERCTRL2, wxColour(0,0,0), wxDefaultPosition, wxDefaultSize, 0, wxDefaultValidator, _T("ID_COLOURPICKERCTRL2"));
	BoxSizer9->Add(ColourPickerCtrlBackground, 0, wxALL|wxALIGN_CENTER_VERTICAL, 2);
	StaticBoxSizer1->Add(BoxSizer9, 0, wxALL|wxEXPAND, 0);
	BoxSizer13 = new wxBoxSizer(wxHORIZONTAL);
	StaticText1 = new wxStaticText(this, ID_STATICTEXT6, _("Pad X:"), wxDefaultPosition, wxDefaultSize, 0, _T("ID_STATICTEXT6"));
	BoxSizer13->Add(StaticText1, 1, wxALL|wxALIGN_CENTER_VERTICAL, 2);
	SpinCtrlFramePadX = new wxSpinCtrl(this, ID_SPINCTRL5, _T("0"), wxDefaultPosition, wxSize(88,-1), 0, 0, 100, 0, _T("ID_SPINCTRL5"));
	SpinCtrlFramePadX->SetValue(_T("0"));
	BoxSizer13->Add(SpinCtrlFramePadX, 0, wxALL|wxALIGN_CENTER_VERTICAL, 2);
	StaticText6 = new wxStaticText(this, ID_STATICTEXT7, _("Pad Y:"), wxDefaultPosition, wxDefaultSize, 0, _T("ID_STATICTEXT7"));
	BoxSizer13->Add(StaticText6, 1, wxALL|wxALIGN_CENTER_VERTICAL, 2);
	SpinCtrlFramePadY = new wxSpinCtrl(this, ID_SPINCTRL8, _T("0"), wxDefaultPosition, wxSize(88,-1), 0, 0, 100, 0, _T("ID_SPINCTRL8"));
	SpinCtrlFramePadY->SetValue(_T("0"));
	BoxSizer13->Add(SpinCtrlFramePadY, 0, wxALL|wxALIGN_CENTER_VERTICAL, 2);
	StaticBoxSizer1->Add(BoxSizer13, 0, wxALL|wxEXPAND, 0);
	BoxSizer1->Add(StaticBoxSizer1, 0, wxALL|wxEXPAND, 2);
	StaticBoxSizer2 = new wxStaticBoxSizer(wxVERTICAL, this, _("Strokes"));
	BoxSizer3 = new wxBoxSizer(wxHORIZONTAL);
	StaticText3 = new wxStaticText(this, ID_STATICTEXT3, _("Offset from Frame (Width):"), wxDefaultPosition, wxDefaultSize, 0, _T("ID_STATICTEXT3"));
	BoxSizer3->Add(StaticText3, 1, wxALL|wxALIGN_CENTER_VERTICAL, 3);
	SpinCtrlInsidePaddingWidth = new wxSpinCtrl(this, ID_SPINCTRL2, _T("0"), wxDefaultPosition, wxSize(88,-1), 0, 0, 100, 0, _T("ID_SPINCTRL2"));
	SpinCtrlInsidePaddingWidth->SetValue(_T("0"));
	BoxSizer3->Add(SpinCtrlInsidePaddingWidth, 0, wxALL|wxALIGN_CENTER_VERTICAL, 3);
	StaticBoxSizer2->Add(BoxSizer3, 0, wxALL|wxEXPAND, 0);
	BoxSizer6 = new wxBoxSizer(wxHORIZONTAL);
	StaticText4 = new wxStaticText(this, ID_STATICTEXT4, _("Offset from Frame (Length):"), wxDefaultPosition, wxDefaultSize, 0, _T("ID_STATICTEXT4"));
	BoxSizer6->Add(StaticText4, 1, wxALL|wxALIGN_CENTER_VERTICAL, 3);
	SpinCtrlInsidePaddingLength = new wxSpinCtrl(this, ID_SPINCTRL3, _T("0"), wxDefaultPosition, wxSize(88,-1), 0, 0, 100, 0, _T("ID_SPINCTRL3"));
	SpinCtrlInsidePaddingLength->SetValue(_T("0"));
	BoxSizer6->Add(SpinCtrlInsidePaddingLength, 0, wxALL|wxALIGN_CENTER_VERTICAL, 3);
	StaticBoxSizer2->Add(BoxSizer6, 0, wxALL|wxEXPAND, 0);
	BoxSizer12 = new wxBoxSizer(wxHORIZONTAL);
	StaticText5 = new wxStaticText(this, ID_STATICTEXT5, _("Stroke Length:"), wxDefaultPosition, wxDefaultSize, 0, _T("ID_STATICTEXT5"));
	BoxSizer12->Add(StaticText5, 1, wxALL|wxALIGN_CENTER_VERTICAL, 3);
	SpinCtrlStrokeLength = new wxSpinCtrl(this, ID_SPINCTRL4, _T("0"), wxDefaultPosition, wxSize(88,-1), 0, 0, 100, 0, _T("ID_SPINCTRL4"));
	SpinCtrlStrokeLength->SetValue(_T("0"));
	BoxSizer12->Add(SpinCtrlStrokeLength, 0, wxALL|wxALIGN_CENTER_VERTICAL, 3);
	StaticBoxSizer2->Add(BoxSizer12, 0, wxALL|wxEXPAND, 0);
	BoxSizer1->Add(StaticBoxSizer2, 0, wxALL|wxEXPAND, 2);
	StaticBoxSizer3 = new wxStaticBoxSizer(wxVERTICAL, this, _("Stroke Labels"));
	BoxSizer4 = new wxBoxSizer(wxHORIZONTAL);
	CheckBoxLabel = new wxCheckBox(this, ID_CHECKBOX4, _("Draw Labels"), wxDefaultPosition, wxDefaultSize, 0, wxDefaultValidator, _T("ID_CHECKBOX4"));
	CheckBoxLabel->SetValue(false);
	BoxSizer4->Add(CheckBoxLabel, 1, wxALL|wxALIGN_CENTER_VERTICAL, 3);
	StaticBoxSizer3->Add(BoxSizer4, 0, wxALL|wxEXPAND, 0);
	BoxSizer7 = new wxBoxSizer(wxHORIZONTAL);
	StaticText8 = new wxStaticText(this, ID_STATICTEXT8, _("Font Size:"), wxDefaultPosition, wxDefaultSize, 0, _T("ID_STATICTEXT8"));
	BoxSizer7->Add(StaticText8, 1, wxALL|wxALIGN_CENTER_VERTICAL, 3);
	SpinCtrlLabelFontSize = new wxSpinCtrl(this, ID_SPINCTRL6, _T("0"), wxDefaultPosition, wxSize(88,-1), 0, 0, 100, 0, _T("ID_SPINCTRL6"));
	SpinCtrlLabelFontSize->SetValue(_T("0"));
	BoxSizer7->Add(SpinCtrlLabelFontSize, 0, wxALL|wxALIGN_CENTER_VERTICAL, 3);
	StaticBoxSizer3->Add(BoxSizer7, 0, wxALL|wxEXPAND, 0);
	BoxSizer10 = new wxBoxSizer(wxHORIZONTAL);
	StaticText10 = new wxStaticText(this, ID_STATICTEXT10, _("Font Color:"), wxDefaultPosition, wxDefaultSize, 0, _T("ID_STATICTEXT10"));
	BoxSizer10->Add(StaticText10, 1, wxALL|wxALIGN_CENTER_VERTICAL, 3);
	ColourPickerCtrlLabelFont = new wxColourPickerCtrl(this, ID_COLOURPICKERCTRL3, wxColour(0,0,0), wxDefaultPosition, wxDefaultSize, 0, wxDefaultValidator, _T("ID_COLOURPICKERCTRL3"));
	BoxSizer10->Add(ColourPickerCtrlLabelFont, 0, wxALL|wxALIGN_CENTER_VERTICAL, 2);
	StaticBoxSizer3->Add(BoxSizer10, 0, wxALL|wxEXPAND, 0);
	BoxSizer11 = new wxBoxSizer(wxHORIZONTAL);
	StaticText9 = new wxStaticText(this, ID_STATICTEXT9, _("Label offset from stroke (% of)"), wxDefaultPosition, wxDefaultSize, 0, _T("ID_STATICTEXT9"));
	StaticText9->SetToolTip(_("Offset distance from stroke, in percentage of the overall Legend width"));
	BoxSizer11->Add(StaticText9, 1, wxALL|wxALIGN_CENTER_VERTICAL, 3);
	SpinCtrlLabelOffset = new wxSpinCtrl(this, ID_SPINCTRL7, _T("0"), wxDefaultPosition, wxSize(88,-1), 0, 0, 100, 0, _T("ID_SPINCTRL7"));
	SpinCtrlLabelOffset->SetValue(_T("0"));
	SpinCtrlLabelOffset->SetToolTip(_("Offset distance from stroke, in percentage of the overall Legend width"));
	BoxSizer11->Add(SpinCtrlLabelOffset, 0, wxALL|wxALIGN_CENTER_VERTICAL, 3);
	StaticBoxSizer3->Add(BoxSizer11, 0, wxALL|wxEXPAND, 0);
	BoxSizer1->Add(StaticBoxSizer3, 0, wxALL|wxEXPAND, 2);
	SetSizer(BoxSizer1);
	BoxSizer1->Fit(this);
	BoxSizer1->SetSizeHints(this);

	Connect(ID_CHECKBOX1,wxEVT_COMMAND_CHECKBOX_CLICKED,(wxObjectEventFunction)&SettingsPanelLegendMass::OnCheckBoxLegendClick);
	Connect(ID_CHOICE1,wxEVT_COMMAND_CHOICE_SELECTED,(wxObjectEventFunction)&SettingsPanelLegendMass::OnChoiceLegendLocationSelect);
	Connect(ID_CHECKBOX2,wxEVT_COMMAND_CHECKBOX_CLICKED,(wxObjectEventFunction)&SettingsPanelLegendMass::OnCheckBoxLegendFrameClick);
	Connect(ID_COLOURPICKERCTRL1,wxEVT_COMMAND_COLOURPICKER_CHANGED,(wxObjectEventFunction)&SettingsPanelLegendMass::OnColourPickerCtrlLegendFrameColourChanged);
	Connect(ID_SPINCTRL1,wxEVT_COMMAND_SPINCTRL_UPDATED,(wxObjectEventFunction)&SettingsPanelLegendMass::OnSpinCtrlFrameThicknessChange);
	Connect(ID_CHECKBOX3,wxEVT_COMMAND_CHECKBOX_CLICKED,(wxObjectEventFunction)&SettingsPanelLegendMass::OnCheckBoxBackgroundClick);
	Connect(ID_COLOURPICKERCTRL2,wxEVT_COMMAND_COLOURPICKER_CHANGED,(wxObjectEventFunction)&SettingsPanelLegendMass::OnColourPickerCtrlBackgroundColourChanged);
	Connect(ID_SPINCTRL5,wxEVT_COMMAND_SPINCTRL_UPDATED,(wxObjectEventFunction)&SettingsPanelLegendMass::OnSpinCtrlFramePadXChange);
	Connect(ID_SPINCTRL8,wxEVT_COMMAND_SPINCTRL_UPDATED,(wxObjectEventFunction)&SettingsPanelLegendMass::OnSpinCtrlFramePadYChange);
	Connect(ID_SPINCTRL2,wxEVT_COMMAND_SPINCTRL_UPDATED,(wxObjectEventFunction)&SettingsPanelLegendMass::OnSpinCtrlInsidePaddingWidthChange);
	Connect(ID_SPINCTRL3,wxEVT_COMMAND_SPINCTRL_UPDATED,(wxObjectEventFunction)&SettingsPanelLegendMass::OnSpinCtrlInsidePaddingLengthChange);
	Connect(ID_SPINCTRL4,wxEVT_COMMAND_SPINCTRL_UPDATED,(wxObjectEventFunction)&SettingsPanelLegendMass::OnSpinCtrlStrokeLengthChange);
	Connect(ID_CHECKBOX4,wxEVT_COMMAND_CHECKBOX_CLICKED,(wxObjectEventFunction)&SettingsPanelLegendMass::OnCheckBoxLabelClick);
	Connect(ID_SPINCTRL6,wxEVT_COMMAND_SPINCTRL_UPDATED,(wxObjectEventFunction)&SettingsPanelLegendMass::OnSpinCtrlLabelFontSizeChange);
	Connect(ID_COLOURPICKERCTRL3,wxEVT_COMMAND_COLOURPICKER_CHANGED,(wxObjectEventFunction)&SettingsPanelLegendMass::OnColourPickerCtrlLabelFontColourChanged);
	Connect(ID_SPINCTRL7,wxEVT_COMMAND_SPINCTRL_UPDATED,(wxObjectEventFunction)&SettingsPanelLegendMass::OnSpinCtrlLabelOffsetChange);
	//*)

	col0 = CORNER_TOPLEFT;
    col1 = CORNER_BOTTOMLEFT;
    col2 = CORNER_BOTTOMRIGHT;
    col3 = CORNER_TOPRIGHT;

    SpinCtrlFramePadX->SetValue(1);
	SpinCtrlFramePadX->SetRange(1,100);

	SpinCtrlFramePadY->SetValue(1);
	SpinCtrlFramePadY->SetRange(1,100);

	SpinCtrlFrameThickness->SetValue(1);
	SpinCtrlFrameThickness->SetRange(1,3);

    SpinCtrlLabelFontSize->SetValue(6);
    SpinCtrlLabelFontSize->SetRange(1,24);

    SpinCtrlLabelOffset->SetValue(5);
    SpinCtrlLabelOffset->SetRange(1,50);

    SpinCtrlInsidePaddingWidth->SetValue(1);
	SpinCtrlInsidePaddingWidth->SetRange(1,20);

	SpinCtrlInsidePaddingLength->SetValue(1);
	SpinCtrlInsidePaddingLength->SetRange(1,20);

	SpinCtrlStrokeLength->SetValue(1);
	SpinCtrlStrokeLength->SetRange(1,100);


	InitChoiceLegendLocation();

	(void)&name;
    (void)&style;
	(void)&size;
	(void)&pos;
	(void)&id;
}
SettingsPanelLegendMass::~SettingsPanelLegendMass()
{
	//(*Destroy(SettingsPanelLegendMass)
	//*)
}
void SettingsPanelLegendMass::SetOption(COption *original)
{
    //copy only what is necessary, not everything
    if (original){
        option.m_optionLegendMass.SetColorFrame          (original->m_optionLegendMass.GetColorFrame());
        option.m_optionLegendMass.SetColorBackground     (original->m_optionLegendMass.GetColorBackground());
        option.m_optionLegendMass.SetisDraw              (original->m_optionLegendMass.GetisDraw());
        option.m_optionLegendMass.SetisFrame             (original->m_optionLegendMass.GetisFrame());
        option.m_optionLegendMass.SetisBackgroundFilled  (original->m_optionLegendMass.GetisBackgroundFilled());
        option.m_optionLegendMass.SetLegendLocation      (original->m_optionLegendMass.GetLegendLocation());
        option.m_optionLegendMass.SetFrameThickness      (original->m_optionLegendMass.GetFrameThickness());
        option.m_optionLegendMass.SetInsidePaddingWidth  (original->m_optionLegendMass.GetInsidePaddingWidth());
        option.m_optionLegendMass.SetInsidePaddingLength (original->m_optionLegendMass.GetInsidePaddingLength());
        option.m_optionLegendMass.SetisLabel             (original->m_optionLegendMass.GetisLabel());
        option.m_optionLegendMass.SetLabelFontSize       (original->m_optionLegendMass.GetLabelFontSize());
        option.m_optionLegendMass.SetLabelOffsetFromStroke(original->m_optionLegendMass.GetLabelOffsetFromStroke());
        option.m_optionLegendMass.SetColorLabelFont      (original->m_optionLegendMass.GetColorLabelFont());
        option.m_optionLegendMass.SetStrokeLength        (original->m_optionLegendMass.GetStrokeLength());
        option.m_optionLegendMass.SetPadFrameX           (original->m_optionLegendMass.GetPadFrameX());
        option.m_optionLegendMass.SetPadFrameY           (original->m_optionLegendMass.GetPadFrameY());


        //option.m_optionLegendMass.SetStringPaletteSelection(original->m_optionLegendMass.GetStringPaletteSelection());
        //option.m_optionLegendMass.SetPaletteCopy(original->m_optionLegendFringe);


    }
    //InitChoicePalette();
    UpdateForm();
}
void SettingsPanelLegendMass::GetOption(COption *original)
{
    if (original){
        original->m_optionLegendMass.SetColorFrame          (option.m_optionLegendMass.GetColorFrame());
        original->m_optionLegendMass.SetColorBackground     (option.m_optionLegendMass.GetColorBackground());
        original->m_optionLegendMass.SetisDraw              (option.m_optionLegendMass.GetisDraw());
        original->m_optionLegendMass.SetisFrame             (option.m_optionLegendMass.GetisFrame());
        original->m_optionLegendMass.SetisBackgroundFilled  (option.m_optionLegendMass.GetisBackgroundFilled());
        original->m_optionLegendMass.SetLegendLocation      (option.m_optionLegendMass.GetLegendLocation());
        original->m_optionLegendMass.SetFrameThickness      (option.m_optionLegendMass.GetFrameThickness());
        original->m_optionLegendMass.SetInsidePaddingWidth  (option.m_optionLegendMass.GetInsidePaddingWidth());
        original->m_optionLegendMass.SetInsidePaddingLength (option.m_optionLegendMass.GetInsidePaddingLength());
        original->m_optionLegendMass.SetisLabel             (option.m_optionLegendMass.GetisLabel());
        original->m_optionLegendMass.SetLabelFontSize       (option.m_optionLegendMass.GetLabelFontSize());
        original->m_optionLegendMass.SetLabelOffsetFromStroke(option.m_optionLegendMass.GetLabelOffsetFromStroke());
        original->m_optionLegendMass.SetColorLabelFont      (option.m_optionLegendMass.GetColorLabelFont());
        original->m_optionLegendMass.SetStrokeLength        (option.m_optionLegendMass.GetStrokeLength());
        original->m_optionLegendMass.SetPadFrameX           (option.m_optionLegendMass.GetPadFrameX());
        original->m_optionLegendMass.SetPadFrameY           (option.m_optionLegendMass.GetPadFrameY());

        //original->m_optionLegendMass.SetStringPaletteSelection(option.m_optionLegendMass.GetStringPaletteSelection());
        //original->m_optionLegendMass.SetPaletteCopy(option.m_optionLegendFringe);



    }
}
void SettingsPanelLegendMass::InitChoiceLegendLocation()
{
    ChoiceLegendLocation->Clear();
    ChoiceLegendLocation->Append("Top Left",     &col0);
    ChoiceLegendLocation->Append("Bottom Left",  &col1);
    ChoiceLegendLocation->Append("Bottom Right",    &col2);
    ChoiceLegendLocation->Append("Top Right",   &col3);
}
void SettingsPanelLegendMass::SetChoiceLegendLocation(int idata)
{
    int *idata2=NULL;
    unsigned int nb = ChoiceLegendLocation->GetCount();
    for (unsigned int i=0;i<nb;i++ ){
        idata2 = (int*)ChoiceLegendLocation->GetClientData(i);
        if (idata2)
        if ( (*idata2) == idata){
            ChoiceLegendLocation->SetSelection(i);
            return;
        }
    }
}
int SettingsPanelLegendMass::GetChoiceLegendLocation()
{
    int sel = ChoiceLegendLocation->GetSelection();
    int *pi = 0;
    if (sel != wxNOT_FOUND)
        pi = (int*)ChoiceLegendLocation->GetClientData(sel);
    if (pi) return *pi;
    return -1;
}
void SettingsPanelLegendMass::UpdateForm()
{
    COLORMAT col;
    col = option.m_optionLegendMass.GetColorFrame();
    ColourPickerCtrlLegendFrame->SetColour( convertCOLORMATtoWxColor(col) );
    col = option.m_optionLegendMass.GetColorBackground();
    ColourPickerCtrlBackground->SetColour( convertCOLORMATtoWxColor(col) );
    col = option.m_optionLegendMass.GetColorLabelFont();
    ColourPickerCtrlLabelFont->SetColour( convertCOLORMATtoWxColor(col) );

    SetChoiceLegendLocation( option.m_optionLegendMass.GetLegendLocation() );

    CheckBoxLegend->SetValue( option.m_optionLegendMass.GetisDraw() );
    CheckBoxLegendFrame->SetValue( option.m_optionLegendMass.GetisFrame() );
    CheckBoxBackground->SetValue( option.m_optionLegendMass.GetisBackgroundFilled() );
    CheckBoxLabel->SetValue( option.m_optionLegendMass.GetisLabel() );
    SpinCtrlFrameThickness->SetValue( option.m_optionLegendMass.GetFrameThickness() );
    SpinCtrlInsidePaddingWidth->SetValue( option.m_optionLegendMass.GetInsidePaddingWidth() );
    SpinCtrlInsidePaddingLength->SetValue( option.m_optionLegendMass.GetInsidePaddingLength() );
    SpinCtrlStrokeLength->SetValue( option.m_optionLegendMass.GetStrokeLength() );
    SpinCtrlLabelFontSize->SetValue( option.m_optionLegendMass.GetLabelFontSize() );
    SpinCtrlLabelOffset->SetValue( option.m_optionLegendMass.GetLabelOffsetFromStroke() );
    SpinCtrlFramePadX->SetValue( option.m_optionLegendMass.GetPadFrameX() );
    SpinCtrlFramePadY->SetValue( option.m_optionLegendMass.GetPadFrameY() );

    UpdateDrawLegendFrame();
    UpdateDrawBackground();
    UpdateDrawLabels();

    //std::string selPalette = option.m_optionLegendMass.GetStringPaletteSelection();
    //SetChoicePalette(selPalette);

    UpdateDrawLegend();


}
void SettingsPanelLegendMass::UpdateDrawLegend()
{
    bool isTrue = CheckBoxLegend->GetValue();
    StaticTextLocation->Enable(isTrue);
    ChoiceLegendLocation->Enable(isTrue);
    CheckBoxLegendFrame->Enable(isTrue);
    CheckBoxBackground->Enable(isTrue);
    ColourPickerCtrlBackground->Enable(isTrue);
    SpinCtrlInsidePaddingWidth->Enable(isTrue);
    SpinCtrlInsidePaddingLength->Enable(isTrue);
    SpinCtrlStrokeLength->Enable(isTrue);
    CheckBoxLabel->Enable(isTrue);

    SpinCtrlLabelFontSize->Enable(isTrue);
    ColourPickerCtrlLabelFont->Enable(isTrue);
    SpinCtrlLabelOffset->Enable(isTrue);
    SpinCtrlFramePadX->Enable(isTrue);
    SpinCtrlFramePadY->Enable(isTrue);


    if (isTrue){
        UpdateDrawLegendFrame();
        UpdateDrawBackground();
        UpdateDrawLabels();
    }
    else{
        StaticTextLocation->Enable(isTrue);
        ChoiceLegendLocation->Enable(isTrue);
        CheckBoxLegendFrame->Enable(isTrue);
        CheckBoxBackground->Enable(isTrue);
        ColourPickerCtrlBackground->Enable(isTrue);
        SpinCtrlInsidePaddingWidth->Enable(isTrue);
        SpinCtrlInsidePaddingLength->Enable(isTrue);
        SpinCtrlStrokeLength->Enable(isTrue);
        CheckBoxLabel->Enable(isTrue);
        ColourPickerCtrlLegendFrame->Enable(isTrue);
        SpinCtrlFrameThickness->Enable(isTrue);
        SpinCtrlLabelFontSize->Enable(isTrue);
        ColourPickerCtrlLabelFont->Enable(isTrue);
        SpinCtrlLabelOffset->Enable(isTrue);

    }
}
void SettingsPanelLegendMass::UpdateDrawLegendFrame()
{
    bool isTrue = CheckBoxLegendFrame->GetValue();
    ColourPickerCtrlLegendFrame->Enable(isTrue);
    SpinCtrlFrameThickness->Enable(isTrue);
}
void SettingsPanelLegendMass::UpdateDrawBackground()
{
    bool isTrue = CheckBoxBackground->GetValue();
    ColourPickerCtrlBackground->Enable(isTrue);
}
void SettingsPanelLegendMass::UpdateDrawLabels()
{
    bool isTrue = CheckBoxLabel->GetValue();
    SpinCtrlLabelFontSize->Enable(isTrue);
    ColourPickerCtrlLabelFont->Enable(isTrue);
    SpinCtrlLabelOffset->Enable(isTrue);
}
void SettingsPanelLegendMass::OnColourPickerCtrlLegendFrameColourChanged(wxColourPickerEvent& event)
{
    event.Skip();
    wxColour xcolor;
    xcolor = ColourPickerCtrlLegendFrame->GetColour();
    option.m_optionLegendMass.SetColorFrame( convertWxColorToCOLORMAT(xcolor) );
    SendMessageChange();
}
void SettingsPanelLegendMass::OnColourPickerCtrlBackgroundColourChanged(wxColourPickerEvent& event)
{
    event.Skip();
    wxColour xcolor;
    xcolor = ColourPickerCtrlBackground->GetColour();
    option.m_optionLegendMass.SetColorBackground( convertWxColorToCOLORMAT(xcolor) );
    SendMessageChange();
}
void SettingsPanelLegendMass::OnColourPickerCtrlLabelFontColourChanged(wxColourPickerEvent& event)
{
    event.Skip();
    wxColour xcolor;
    xcolor = ColourPickerCtrlLabelFont->GetColour();
    option.m_optionLegendMass.SetColorLabelFont( convertWxColorToCOLORMAT(xcolor) );
    SendMessageChange();
}
void SettingsPanelLegendMass::OnCheckBoxLegendClick(wxCommandEvent& event)
{
    event.Skip();
    option.m_optionLegendMass.SetisDraw(CheckBoxLegend->GetValue());
    UpdateDrawLegend();
    SendMessageChange();
}
void SettingsPanelLegendMass::OnCheckBoxLegendFrameClick(wxCommandEvent& event)
{
    event.Skip();
    option.m_optionLegendMass.SetisFrame(CheckBoxLegendFrame->GetValue());
    UpdateDrawLegendFrame();
    SendMessageChange();
}
void SettingsPanelLegendMass::OnCheckBoxBackgroundClick(wxCommandEvent& event)
{
    event.Skip();
    option.m_optionLegendMass.SetisBackgroundFilled(CheckBoxBackground->GetValue());
    UpdateDrawBackground();
    SendMessageChange();
}
void SettingsPanelLegendMass::OnCheckBoxLabelClick(wxCommandEvent& event)
{
    event.Skip();
    option.m_optionLegendMass.SetisLabel(CheckBoxLabel->GetValue());
    UpdateDrawLabels();
    SendMessageChange();
}
void SettingsPanelLegendMass::OnSpinCtrlFrameThicknessChange(wxSpinEvent& event)
{
    event.Skip();
    option.m_optionLegendMass.SetFrameThickness( SpinCtrlFrameThickness->GetValue() );
    SendMessageChange();
}
void SettingsPanelLegendMass::OnSpinCtrlInsidePaddingWidthChange(wxSpinEvent& event)
{
    event.Skip();
    option.m_optionLegendMass.SetInsidePaddingWidth( SpinCtrlInsidePaddingWidth->GetValue() );
    SendMessageChange();
}
void SettingsPanelLegendMass::OnSpinCtrlInsidePaddingLengthChange(wxSpinEvent& event)
{
    event.Skip();
    option.m_optionLegendMass.SetInsidePaddingLength( SpinCtrlInsidePaddingLength->GetValue() );
    SendMessageChange();
}
void SettingsPanelLegendMass::OnSpinCtrlStrokeLengthChange(wxSpinEvent& event)
{
    event.Skip();
    option.m_optionLegendMass.SetStrokeLength( SpinCtrlStrokeLength->GetValue() );
    SendMessageChange();
}
void SettingsPanelLegendMass::OnSpinCtrlLabelFontSizeChange(wxSpinEvent& event)
{
    event.Skip();
    option.m_optionLegendMass.SetLabelFontSize( SpinCtrlLabelFontSize->GetValue() );
    SendMessageChange();
}
void SettingsPanelLegendMass::OnSpinCtrlLabelOffsetChange(wxSpinEvent& event)
{
    event.Skip();
    option.m_optionLegendMass.SetLabelOffsetFromStroke( SpinCtrlLabelOffset->GetValue() );
    SendMessageChange();
}
void SettingsPanelLegendMass::OnChoiceLegendLocationSelect(wxCommandEvent& event)
{
    event.Skip();
    int sel = GetChoiceLegendLocation();
    if (sel>0){
        option.m_optionLegendMass.SetLegendLocation( sel );
        SendMessageChange();
    }
}
void SettingsPanelLegendMass::OnSpinCtrlFramePadXChange(wxSpinEvent& event)
{
    event.Skip();
    option.m_optionLegendMass.SetPadFrameX( SpinCtrlFramePadX->GetValue() );
    SendMessageChange();
}
void SettingsPanelLegendMass::OnSpinCtrlFramePadYChange(wxSpinEvent& event)
{
    event.Skip();
    option.m_optionLegendMass.SetPadFrameY( SpinCtrlFramePadY->GetValue() );
    SendMessageChange();
}
