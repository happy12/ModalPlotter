#include "wx_pch.h"
#include "SettingsPanelLegendDynamic.h"

#ifndef WX_PRECOMP
	//(*InternalHeadersPCH(SettingsPanelLegendDynamic)
	#include <wx/intl.h>
	#include <wx/string.h>
	//*)
#endif
//(*InternalHeaders(SettingsPanelLegendDynamic)
//*)

//(*IdInit(SettingsPanelLegendDynamic)
const long SettingsPanelLegendDynamic::ID_CHECKBOX1 = wxNewId();
const long SettingsPanelLegendDynamic::ID_STATICTEXT1 = wxNewId();
const long SettingsPanelLegendDynamic::ID_CHOICE1 = wxNewId();
const long SettingsPanelLegendDynamic::ID_CHECKBOX2 = wxNewId();
const long SettingsPanelLegendDynamic::ID_COLOURPICKERCTRL1 = wxNewId();
const long SettingsPanelLegendDynamic::ID_STATICTEXT3 = wxNewId();
const long SettingsPanelLegendDynamic::ID_SPINCTRL2 = wxNewId();
const long SettingsPanelLegendDynamic::ID_CHECKBOX3 = wxNewId();
const long SettingsPanelLegendDynamic::ID_COLOURPICKERCTRL2 = wxNewId();
const long SettingsPanelLegendDynamic::ID_STATICTEXT2 = wxNewId();
const long SettingsPanelLegendDynamic::ID_SPINCTRL1 = wxNewId();
const long SettingsPanelLegendDynamic::ID_STATICTEXT10 = wxNewId();
const long SettingsPanelLegendDynamic::ID_SPINCTRL7 = wxNewId();
const long SettingsPanelLegendDynamic::ID_STATICTEXT7 = wxNewId();
const long SettingsPanelLegendDynamic::ID_SPINCTRL5 = wxNewId();
const long SettingsPanelLegendDynamic::ID_STATICTEXT8 = wxNewId();
const long SettingsPanelLegendDynamic::ID_SPINCTRL6 = wxNewId();
const long SettingsPanelLegendDynamic::ID_STATICTEXT9 = wxNewId();
const long SettingsPanelLegendDynamic::ID_SPINCTRL8 = wxNewId();
const long SettingsPanelLegendDynamic::ID_STATICTEXT11 = wxNewId();
const long SettingsPanelLegendDynamic::ID_CHOICE2 = wxNewId();
const long SettingsPanelLegendDynamic::ID_BUTTON1 = wxNewId();
const long SettingsPanelLegendDynamic::ID_CHECKBOX4 = wxNewId();
const long SettingsPanelLegendDynamic::ID_STATICTEXT4 = wxNewId();
const long SettingsPanelLegendDynamic::ID_SPINCTRL3 = wxNewId();
const long SettingsPanelLegendDynamic::ID_STATICTEXT5 = wxNewId();
const long SettingsPanelLegendDynamic::ID_COLOURPICKERCTRL3 = wxNewId();
const long SettingsPanelLegendDynamic::ID_STATICTEXT6 = wxNewId();
const long SettingsPanelLegendDynamic::ID_SPINCTRL4 = wxNewId();
//*)

BEGIN_EVENT_TABLE(SettingsPanelLegendDynamic,BasicSettingPanel)
	//(*EventTable(SettingsPanelLegendDynamic)
	//*)
END_EVENT_TABLE()

SettingsPanelLegendDynamic::SettingsPanelLegendDynamic(wxWindow* parent,wxWindowID id,const wxPoint& pos,const wxSize& size, long style, const wxString &name)
{
	//(*Initialize(SettingsPanelLegendDynamic)
	wxBoxSizer* BoxSizer10;
	wxBoxSizer* BoxSizer11;
	wxBoxSizer* BoxSizer12;
	wxBoxSizer* BoxSizer13;
	wxBoxSizer* BoxSizer15;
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
	BoxSizer3 = new wxBoxSizer(wxHORIZONTAL);
	StaticTextLocation = new wxStaticText(this, ID_STATICTEXT1, _("Legend Overall Location:"), wxDefaultPosition, wxDefaultSize, 0, _T("ID_STATICTEXT1"));
	BoxSizer3->Add(StaticTextLocation, 1, wxALL|wxALIGN_CENTER_VERTICAL, 3);
	ChoiceLegendLocation = new wxChoice(this, ID_CHOICE1, wxDefaultPosition, wxSize(96,-1), 0, 0, 0, wxDefaultValidator, _T("ID_CHOICE1"));
	BoxSizer3->Add(ChoiceLegendLocation, 0, wxALL|wxALIGN_CENTER_VERTICAL, 3);
	StaticBoxSizer1->Add(BoxSizer3, 0, wxALL|wxEXPAND, 0);
	BoxSizer6 = new wxBoxSizer(wxHORIZONTAL);
	CheckBoxLegendFrame = new wxCheckBox(this, ID_CHECKBOX2, _("Overall Frame:"), wxDefaultPosition, wxDefaultSize, 0, wxDefaultValidator, _T("ID_CHECKBOX2"));
	CheckBoxLegendFrame->SetValue(false);
	BoxSizer6->Add(CheckBoxLegendFrame, 1, wxALL|wxALIGN_CENTER_VERTICAL, 3);
	ColourPickerCtrlLegendFrame = new wxColourPickerCtrl(this, ID_COLOURPICKERCTRL1, wxColour(0,0,0), wxDefaultPosition, wxDefaultSize, 0, wxDefaultValidator, _T("ID_COLOURPICKERCTRL1"));
	BoxSizer6->Add(ColourPickerCtrlLegendFrame, 0, wxALL|wxALIGN_CENTER_VERTICAL, 2);
	StaticBoxSizer1->Add(BoxSizer6, 0, wxALL|wxEXPAND, 0);
	BoxSizer7 = new wxBoxSizer(wxHORIZONTAL);
	BoxSizer7->Add(16,-1,0, wxALL|wxEXPAND, 0);
	StaticText3 = new wxStaticText(this, ID_STATICTEXT3, _("Frame Thickness:"), wxDefaultPosition, wxDefaultSize, 0, _T("ID_STATICTEXT3"));
	BoxSizer7->Add(StaticText3, 1, wxALL|wxALIGN_CENTER_VERTICAL, 3);
	SpinCtrlFrameThickness = new wxSpinCtrl(this, ID_SPINCTRL2, _T("0"), wxDefaultPosition, wxSize(88,-1), 0, 0, 100, 0, _T("ID_SPINCTRL2"));
	SpinCtrlFrameThickness->SetValue(_T("0"));
	BoxSizer7->Add(SpinCtrlFrameThickness, 0, wxALL|wxALIGN_CENTER_VERTICAL, 3);
	StaticBoxSizer1->Add(BoxSizer7, 0, wxALL|wxEXPAND, 0);
	BoxSizer8 = new wxBoxSizer(wxHORIZONTAL);
	CheckBoxBackground = new wxCheckBox(this, ID_CHECKBOX3, _("Fill Background:"), wxDefaultPosition, wxDefaultSize, 0, wxDefaultValidator, _T("ID_CHECKBOX3"));
	CheckBoxBackground->SetValue(false);
	BoxSizer8->Add(CheckBoxBackground, 1, wxALL|wxALIGN_CENTER_VERTICAL, 3);
	ColourPickerCtrlBackground = new wxColourPickerCtrl(this, ID_COLOURPICKERCTRL2, wxColour(0,0,0), wxDefaultPosition, wxDefaultSize, 0, wxDefaultValidator, _T("ID_COLOURPICKERCTRL2"));
	BoxSizer8->Add(ColourPickerCtrlBackground, 0, wxALL|wxALIGN_CENTER_VERTICAL, 2);
	StaticBoxSizer1->Add(BoxSizer8, 0, wxALL|wxEXPAND, 0);
	BoxSizer5 = new wxBoxSizer(wxHORIZONTAL);
	StaticText1 = new wxStaticText(this, ID_STATICTEXT2, _("Pad X:"), wxDefaultPosition, wxDefaultSize, 0, _T("ID_STATICTEXT2"));
	BoxSizer5->Add(StaticText1, 1, wxALL|wxALIGN_CENTER_VERTICAL, 2);
	SpinCtrlFramePadX = new wxSpinCtrl(this, ID_SPINCTRL1, _T("0"), wxDefaultPosition, wxSize(88,-1), 0, 0, 100, 0, _T("ID_SPINCTRL1"));
	SpinCtrlFramePadX->SetValue(_T("0"));
	BoxSizer5->Add(SpinCtrlFramePadX, 0, wxALL, 2);
	StaticText2 = new wxStaticText(this, ID_STATICTEXT10, _("Pad Y:"), wxDefaultPosition, wxDefaultSize, 0, _T("ID_STATICTEXT10"));
	BoxSizer5->Add(StaticText2, 1, wxALL|wxALIGN_CENTER_VERTICAL, 2);
	SpinCtrlFramePadY = new wxSpinCtrl(this, ID_SPINCTRL7, _T("0"), wxDefaultPosition, wxSize(88,-1), 0, 0, 100, 0, _T("ID_SPINCTRL7"));
	SpinCtrlFramePadY->SetValue(_T("0"));
	BoxSizer5->Add(SpinCtrlFramePadY, 0, wxALL|wxALIGN_CENTER_VERTICAL, 2);
	StaticBoxSizer1->Add(BoxSizer5, 0, wxALL|wxEXPAND, 0);
	BoxSizer1->Add(StaticBoxSizer1, 0, wxALL|wxEXPAND, 2);
	StaticBoxSizer2 = new wxStaticBoxSizer(wxVERTICAL, this, _("Strokes"));
	BoxSizer2 = new wxBoxSizer(wxHORIZONTAL);
	StaticText7 = new wxStaticText(this, ID_STATICTEXT7, _("Offset from Frame (Width):"), wxDefaultPosition, wxDefaultSize, 0, _T("ID_STATICTEXT7"));
	BoxSizer2->Add(StaticText7, 1, wxALL|wxALIGN_CENTER_VERTICAL, 3);
	SpinCtrlInsidePaddingWidth = new wxSpinCtrl(this, ID_SPINCTRL5, _T("0"), wxDefaultPosition, wxSize(88,-1), 0, 0, 100, 0, _T("ID_SPINCTRL5"));
	SpinCtrlInsidePaddingWidth->SetValue(_T("0"));
	BoxSizer2->Add(SpinCtrlInsidePaddingWidth, 0, wxALL|wxALIGN_CENTER_VERTICAL, 3);
	StaticBoxSizer2->Add(BoxSizer2, 0, wxALL|wxEXPAND, 0);
	BoxSizer12 = new wxBoxSizer(wxHORIZONTAL);
	StaticText8 = new wxStaticText(this, ID_STATICTEXT8, _("Offset from Frame (Length):"), wxDefaultPosition, wxDefaultSize, 0, _T("ID_STATICTEXT8"));
	BoxSizer12->Add(StaticText8, 1, wxALL|wxALIGN_CENTER_VERTICAL, 3);
	SpinCtrlInsidePaddingLength = new wxSpinCtrl(this, ID_SPINCTRL6, _T("0"), wxDefaultPosition, wxSize(88,-1), 0, 0, 100, 0, _T("ID_SPINCTRL6"));
	SpinCtrlInsidePaddingLength->SetValue(_T("0"));
	BoxSizer12->Add(SpinCtrlInsidePaddingLength, 0, wxALL|wxALIGN_CENTER_VERTICAL, 3);
	StaticBoxSizer2->Add(BoxSizer12, 0, wxALL|wxEXPAND, 0);
	BoxSizer13 = new wxBoxSizer(wxHORIZONTAL);
	StaticText9 = new wxStaticText(this, ID_STATICTEXT9, _("Stroke Length:"), wxDefaultPosition, wxDefaultSize, 0, _T("ID_STATICTEXT9"));
	BoxSizer13->Add(StaticText9, 1, wxALL|wxALIGN_CENTER_VERTICAL, 3);
	SpinCtrlStrokeLength = new wxSpinCtrl(this, ID_SPINCTRL8, _T("0"), wxDefaultPosition, wxSize(88,-1), 0, 0, 100, 0, _T("ID_SPINCTRL8"));
	SpinCtrlStrokeLength->SetValue(_T("0"));
	BoxSizer13->Add(SpinCtrlStrokeLength, 0, wxALL|wxALIGN_CENTER_VERTICAL, 3);
	StaticBoxSizer2->Add(BoxSizer13, 0, wxALL|wxEXPAND, 0);
	BoxSizer15 = new wxBoxSizer(wxHORIZONTAL);
	StaticText11 = new wxStaticText(this, ID_STATICTEXT11, _("Palette:"), wxDefaultPosition, wxDefaultSize, 0, _T("ID_STATICTEXT11"));
	BoxSizer15->Add(StaticText11, 1, wxALL|wxALIGN_CENTER_VERTICAL, 3);
	ChoicePalette = new wxChoice(this, ID_CHOICE2, wxDefaultPosition, wxSize(136,-1), 0, 0, 0, wxDefaultValidator, _T("ID_CHOICE2"));
	BoxSizer15->Add(ChoicePalette, 0, wxALL|wxALIGN_CENTER_VERTICAL, 3);
	ButtonPaletteManage = new wxButton(this, ID_BUTTON1, _("..."), wxDefaultPosition, wxSize(32,30), 0, wxDefaultValidator, _T("ID_BUTTON1"));
	BoxSizer15->Add(ButtonPaletteManage, 0, wxALL|wxALIGN_CENTER_VERTICAL, 2);
	StaticBoxSizer2->Add(BoxSizer15, 0, wxALL|wxEXPAND, 0);
	BoxSizer1->Add(StaticBoxSizer2, 0, wxALL|wxEXPAND, 2);
	StaticBoxSizer3 = new wxStaticBoxSizer(wxVERTICAL, this, _("Stroke Labels"));
	BoxSizer4 = new wxBoxSizer(wxVERTICAL);
	CheckBoxLabel = new wxCheckBox(this, ID_CHECKBOX4, _("Draw Labels"), wxDefaultPosition, wxDefaultSize, 0, wxDefaultValidator, _T("ID_CHECKBOX4"));
	CheckBoxLabel->SetValue(false);
	BoxSizer4->Add(CheckBoxLabel, 1, wxALL, 3);
	StaticBoxSizer3->Add(BoxSizer4, 0, wxALL|wxEXPAND, 0);
	BoxSizer9 = new wxBoxSizer(wxHORIZONTAL);
	StaticText4 = new wxStaticText(this, ID_STATICTEXT4, _("Font Size:"), wxDefaultPosition, wxDefaultSize, 0, _T("ID_STATICTEXT4"));
	BoxSizer9->Add(StaticText4, 1, wxALL|wxALIGN_CENTER_VERTICAL, 3);
	SpinCtrlLabelFontSize = new wxSpinCtrl(this, ID_SPINCTRL3, _T("0"), wxDefaultPosition, wxSize(88,-1), 0, 0, 100, 0, _T("ID_SPINCTRL3"));
	SpinCtrlLabelFontSize->SetValue(_T("0"));
	BoxSizer9->Add(SpinCtrlLabelFontSize, 0, wxALL|wxALIGN_CENTER_VERTICAL, 3);
	StaticBoxSizer3->Add(BoxSizer9, 0, wxALL|wxEXPAND, 0);
	BoxSizer10 = new wxBoxSizer(wxHORIZONTAL);
	StaticText5 = new wxStaticText(this, ID_STATICTEXT5, _("Font Color:"), wxDefaultPosition, wxDefaultSize, 0, _T("ID_STATICTEXT5"));
	BoxSizer10->Add(StaticText5, 1, wxALL|wxALIGN_CENTER_VERTICAL, 3);
	ColourPickerCtrlLabelFont = new wxColourPickerCtrl(this, ID_COLOURPICKERCTRL3, wxColour(0,0,0), wxDefaultPosition, wxDefaultSize, 0, wxDefaultValidator, _T("ID_COLOURPICKERCTRL3"));
	BoxSizer10->Add(ColourPickerCtrlLabelFont, 0, wxALL|wxALIGN_CENTER_VERTICAL, 2);
	StaticBoxSizer3->Add(BoxSizer10, 0, wxALL|wxEXPAND, 0);
	BoxSizer11 = new wxBoxSizer(wxHORIZONTAL);
	StaticText6 = new wxStaticText(this, ID_STATICTEXT6, _("Label offset from stroke (% of)"), wxDefaultPosition, wxDefaultSize, 0, _T("ID_STATICTEXT6"));
	StaticText6->SetToolTip(_("Offset distance from stroke, in percentage of the overall Legend width"));
	BoxSizer11->Add(StaticText6, 1, wxALL|wxALIGN_CENTER_VERTICAL, 3);
	SpinCtrlLabelOffset = new wxSpinCtrl(this, ID_SPINCTRL4, _T("0"), wxDefaultPosition, wxSize(88,-1), 0, 0, 100, 0, _T("ID_SPINCTRL4"));
	SpinCtrlLabelOffset->SetValue(_T("0"));
	SpinCtrlLabelOffset->SetToolTip(_("Offset distance from stroke, in percentage of the overall Legend width"));
	BoxSizer11->Add(SpinCtrlLabelOffset, 0, wxALL|wxALIGN_CENTER_VERTICAL, 3);
	StaticBoxSizer3->Add(BoxSizer11, 0, wxALL|wxEXPAND, 0);
	BoxSizer1->Add(StaticBoxSizer3, 0, wxALL|wxEXPAND, 2);
	SetSizer(BoxSizer1);
	BoxSizer1->Fit(this);
	BoxSizer1->SetSizeHints(this);

	Connect(ID_CHECKBOX1,wxEVT_COMMAND_CHECKBOX_CLICKED,(wxObjectEventFunction)&SettingsPanelLegendDynamic::OnCheckBoxLegendClick);
	Connect(ID_CHOICE1,wxEVT_COMMAND_CHOICE_SELECTED,(wxObjectEventFunction)&SettingsPanelLegendDynamic::OnChoiceLegendLocationSelect);
	Connect(ID_CHECKBOX2,wxEVT_COMMAND_CHECKBOX_CLICKED,(wxObjectEventFunction)&SettingsPanelLegendDynamic::OnCheckBoxLegendFrameClick);
	Connect(ID_COLOURPICKERCTRL1,wxEVT_COMMAND_COLOURPICKER_CHANGED,(wxObjectEventFunction)&SettingsPanelLegendDynamic::OnColourPickerCtrlLegendFrameColourChanged);
	Connect(ID_SPINCTRL2,wxEVT_COMMAND_SPINCTRL_UPDATED,(wxObjectEventFunction)&SettingsPanelLegendDynamic::OnSpinCtrlFrameThicknessChange);
	Connect(ID_CHECKBOX3,wxEVT_COMMAND_CHECKBOX_CLICKED,(wxObjectEventFunction)&SettingsPanelLegendDynamic::OnCheckBoxBackgroundClick);
	Connect(ID_COLOURPICKERCTRL2,wxEVT_COMMAND_COLOURPICKER_CHANGED,(wxObjectEventFunction)&SettingsPanelLegendDynamic::OnColourPickerCtrlBackgroundColourChanged);
	Connect(ID_SPINCTRL1,wxEVT_COMMAND_SPINCTRL_UPDATED,(wxObjectEventFunction)&SettingsPanelLegendDynamic::OnSpinCtrlFramePadXChange);
	Connect(ID_SPINCTRL7,wxEVT_COMMAND_SPINCTRL_UPDATED,(wxObjectEventFunction)&SettingsPanelLegendDynamic::OnSpinCtrlFramePadYChange);
	Connect(ID_SPINCTRL5,wxEVT_COMMAND_SPINCTRL_UPDATED,(wxObjectEventFunction)&SettingsPanelLegendDynamic::OnSpinCtrlInsidePaddingWidthChange);
	Connect(ID_SPINCTRL6,wxEVT_COMMAND_SPINCTRL_UPDATED,(wxObjectEventFunction)&SettingsPanelLegendDynamic::OnSpinCtrlInsidePaddingLengthChange);
	Connect(ID_SPINCTRL8,wxEVT_COMMAND_SPINCTRL_UPDATED,(wxObjectEventFunction)&SettingsPanelLegendDynamic::OnSpinCtrlStrokeLengthChange);
	Connect(ID_CHOICE2,wxEVT_COMMAND_CHOICE_SELECTED,(wxObjectEventFunction)&SettingsPanelLegendDynamic::OnChoicePaletteSelect);
	Connect(ID_BUTTON1,wxEVT_COMMAND_BUTTON_CLICKED,(wxObjectEventFunction)&SettingsPanelLegendDynamic::OnButtonPaletteManageClick);
	Connect(ID_CHECKBOX4,wxEVT_COMMAND_CHECKBOX_CLICKED,(wxObjectEventFunction)&SettingsPanelLegendDynamic::OnCheckBoxLabelClick);
	Connect(ID_SPINCTRL3,wxEVT_COMMAND_SPINCTRL_UPDATED,(wxObjectEventFunction)&SettingsPanelLegendDynamic::OnSpinCtrlLabelFontSizeChange);
	Connect(ID_COLOURPICKERCTRL3,wxEVT_COMMAND_COLOURPICKER_CHANGED,(wxObjectEventFunction)&SettingsPanelLegendDynamic::OnColourPickerCtrlLabelFontColourChanged);
	Connect(ID_SPINCTRL4,wxEVT_COMMAND_SPINCTRL_UPDATED,(wxObjectEventFunction)&SettingsPanelLegendDynamic::OnSpinCtrlLabelOffsetChange);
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
SettingsPanelLegendDynamic::~SettingsPanelLegendDynamic()
{
	//(*Destroy(SettingsPanelLegendDynamic)
	//*)
}
void SettingsPanelLegendDynamic::SetOption(COption *original)
{
    //copy only what is necessary, not everything
    if (original){
        option.m_optionLegendDynamic.SetColorFrame          (original->m_optionLegendDynamic.GetColorFrame());
        option.m_optionLegendDynamic.SetColorBackground     (original->m_optionLegendDynamic.GetColorBackground());
        option.m_optionLegendDynamic.SetisDraw              (original->m_optionLegendDynamic.GetisDraw());
        option.m_optionLegendDynamic.SetisFrame             (original->m_optionLegendDynamic.GetisFrame());
        option.m_optionLegendDynamic.SetisBackgroundFilled  (original->m_optionLegendDynamic.GetisBackgroundFilled());
        option.m_optionLegendDynamic.SetLegendLocation      (original->m_optionLegendDynamic.GetLegendLocation());
        option.m_optionLegendDynamic.SetFrameThickness      (original->m_optionLegendDynamic.GetFrameThickness());
        option.m_optionLegendDynamic.SetInsidePaddingWidth  (original->m_optionLegendDynamic.GetInsidePaddingWidth());
        option.m_optionLegendDynamic.SetInsidePaddingLength (original->m_optionLegendDynamic.GetInsidePaddingLength());
        option.m_optionLegendDynamic.SetisLabel             (original->m_optionLegendDynamic.GetisLabel());
        option.m_optionLegendDynamic.SetLabelFontSize       (original->m_optionLegendDynamic.GetLabelFontSize());
        option.m_optionLegendDynamic.SetLabelOffsetFromStroke(original->m_optionLegendDynamic.GetLabelOffsetFromStroke());
        option.m_optionLegendDynamic.SetColorLabelFont      (original->m_optionLegendDynamic.GetColorLabelFont());
        option.m_optionLegendDynamic.SetStrokeLength        (original->m_optionLegendDynamic.GetStrokeLength());
        option.m_optionLegendDynamic.SetPadFrameX           (original->m_optionLegendDynamic.GetPadFrameX());
        option.m_optionLegendDynamic.SetPadFrameY           (original->m_optionLegendDynamic.GetPadFrameY());

        option.m_optionLegendDynamic.SetStringStrokePaletteSelection(original->m_optionLegendDynamic.GetStringStrokePaletteSelection());
        option.m_optionLegendDynamic.SetStrokePaletteCopy(original->m_optionLegendDynamic);


    }
    InitChoiceStrokePalette();
    UpdateForm();
}
void SettingsPanelLegendDynamic::GetOption(COption *original)
{
    if (original){
        original->m_optionLegendDynamic.SetColorFrame          (option.m_optionLegendDynamic.GetColorFrame());
        original->m_optionLegendDynamic.SetColorBackground     (option.m_optionLegendDynamic.GetColorBackground());
        original->m_optionLegendDynamic.SetisDraw              (option.m_optionLegendDynamic.GetisDraw());
        original->m_optionLegendDynamic.SetisFrame             (option.m_optionLegendDynamic.GetisFrame());
        original->m_optionLegendDynamic.SetisBackgroundFilled  (option.m_optionLegendDynamic.GetisBackgroundFilled());
        original->m_optionLegendDynamic.SetLegendLocation      (option.m_optionLegendDynamic.GetLegendLocation());
        original->m_optionLegendDynamic.SetFrameThickness      (option.m_optionLegendDynamic.GetFrameThickness());
        original->m_optionLegendDynamic.SetInsidePaddingWidth  (option.m_optionLegendDynamic.GetInsidePaddingWidth());
        original->m_optionLegendDynamic.SetInsidePaddingLength (option.m_optionLegendDynamic.GetInsidePaddingLength());
        original->m_optionLegendDynamic.SetisLabel             (option.m_optionLegendDynamic.GetisLabel());
        original->m_optionLegendDynamic.SetLabelFontSize       (option.m_optionLegendDynamic.GetLabelFontSize());
        original->m_optionLegendDynamic.SetLabelOffsetFromStroke(option.m_optionLegendDynamic.GetLabelOffsetFromStroke());
        original->m_optionLegendDynamic.SetColorLabelFont      (option.m_optionLegendDynamic.GetColorLabelFont());
        original->m_optionLegendDynamic.SetStrokeLength        (option.m_optionLegendDynamic.GetStrokeLength());
        original->m_optionLegendDynamic.SetPadFrameX           (option.m_optionLegendDynamic.GetPadFrameX());
        original->m_optionLegendDynamic.SetPadFrameY           (option.m_optionLegendDynamic.GetPadFrameY());

        original->m_optionLegendDynamic.SetStringStrokePaletteSelection(option.m_optionLegendDynamic.GetStringStrokePaletteSelection());
        original->m_optionLegendDynamic.SetStrokePaletteCopy(option.m_optionLegendDynamic);



    }
}
void SettingsPanelLegendDynamic::InitChoiceLegendLocation()
{
    ChoiceLegendLocation->Clear();
    ChoiceLegendLocation->Append("Top Left",     &col0);
    ChoiceLegendLocation->Append("Bottom Left",  &col1);
    ChoiceLegendLocation->Append("Bottom Right",    &col2);
    ChoiceLegendLocation->Append("Top Right",   &col3);
}
void SettingsPanelLegendDynamic::SetChoiceLegendLocation(int idata)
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
int SettingsPanelLegendDynamic::GetChoiceLegendLocation()
{
    int sel = ChoiceLegendLocation->GetSelection();
    int *pi = 0;
    if (sel != wxNOT_FOUND)
        pi = (int*)ChoiceLegendLocation->GetClientData(sel);
    if (pi) return *pi;
    return -1;
}
void SettingsPanelLegendDynamic::UpdateForm()
{
    COLORMAT col;
    col = option.m_optionLegendDynamic.GetColorFrame();
    ColourPickerCtrlLegendFrame->SetColour( convertCOLORMATtoWxColor(col) );
    col = option.m_optionLegendDynamic.GetColorBackground();
    ColourPickerCtrlBackground->SetColour( convertCOLORMATtoWxColor(col) );
    col = option.m_optionLegendDynamic.GetColorLabelFont();
    ColourPickerCtrlLabelFont->SetColour( convertCOLORMATtoWxColor(col) );

    SetChoiceLegendLocation( option.m_optionLegendDynamic.GetLegendLocation() );

    CheckBoxLegend->SetValue( option.m_optionLegendDynamic.GetisDraw() );
    CheckBoxLegendFrame->SetValue( option.m_optionLegendDynamic.GetisFrame() );
    CheckBoxBackground->SetValue( option.m_optionLegendDynamic.GetisBackgroundFilled() );
    CheckBoxLabel->SetValue( option.m_optionLegendDynamic.GetisLabel() );
    SpinCtrlFrameThickness->SetValue( option.m_optionLegendDynamic.GetFrameThickness() );
    SpinCtrlInsidePaddingWidth->SetValue( option.m_optionLegendDynamic.GetInsidePaddingWidth() );
    SpinCtrlInsidePaddingLength->SetValue( option.m_optionLegendDynamic.GetInsidePaddingLength() );
    SpinCtrlStrokeLength->SetValue( option.m_optionLegendDynamic.GetStrokeLength() );
    SpinCtrlLabelFontSize->SetValue( option.m_optionLegendDynamic.GetLabelFontSize() );
    SpinCtrlLabelOffset->SetValue( option.m_optionLegendDynamic.GetLabelOffsetFromStroke() );
    SpinCtrlFramePadX->SetValue( option.m_optionLegendDynamic.GetPadFrameX() );
    SpinCtrlFramePadY->SetValue( option.m_optionLegendDynamic.GetPadFrameY() );

    UpdateDrawLegendFrame();
    UpdateDrawBackground();
    UpdateDrawLabels();

    std::string selPalette = option.m_optionLegendDynamic.GetStringStrokePaletteSelection();
    SetChoiceStrokePalette(selPalette);

    UpdateDrawLegend();


}
void SettingsPanelLegendDynamic::UpdateDrawLegend()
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
    SpinCtrlFramePadX->Enable(isTrue);
    SpinCtrlFramePadY->Enable(isTrue);

    SpinCtrlLabelFontSize->Enable(isTrue);
    ColourPickerCtrlLabelFont->Enable(isTrue);
    SpinCtrlLabelOffset->Enable(isTrue);
    ButtonPaletteManage->Enable(isTrue);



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
        ButtonPaletteManage->Enable(isTrue);

    }
}
void SettingsPanelLegendDynamic::UpdateDrawLegendFrame()
{
    bool isTrue = CheckBoxLegendFrame->GetValue();
    ColourPickerCtrlLegendFrame->Enable(isTrue);
    SpinCtrlFrameThickness->Enable(isTrue);
}
void SettingsPanelLegendDynamic::UpdateDrawBackground()
{
    bool isTrue = CheckBoxBackground->GetValue();
    ColourPickerCtrlBackground->Enable(isTrue);
}
void SettingsPanelLegendDynamic::UpdateDrawLabels()
{
    bool isTrue = CheckBoxLabel->GetValue();
    SpinCtrlLabelFontSize->Enable(isTrue);
    ColourPickerCtrlLabelFont->Enable(isTrue);
    SpinCtrlLabelOffset->Enable(isTrue);
}
void SettingsPanelLegendDynamic::OnColourPickerCtrlLegendFrameColourChanged(wxColourPickerEvent& event)
{
    event.Skip();
    wxColour xcolor;
    xcolor = ColourPickerCtrlLegendFrame->GetColour();
    option.m_optionLegendDynamic.SetColorFrame( convertWxColorToCOLORMAT(xcolor) );
    SendMessageChange();
}
void SettingsPanelLegendDynamic::OnColourPickerCtrlBackgroundColourChanged(wxColourPickerEvent& event)
{
    event.Skip();
    wxColour xcolor;
    xcolor = ColourPickerCtrlBackground->GetColour();
    option.m_optionLegendDynamic.SetColorBackground( convertWxColorToCOLORMAT(xcolor) );
    SendMessageChange();
}
void SettingsPanelLegendDynamic::OnColourPickerCtrlLabelFontColourChanged(wxColourPickerEvent& event)
{
    event.Skip();
    wxColour xcolor;
    xcolor = ColourPickerCtrlLabelFont->GetColour();
    option.m_optionLegendDynamic.SetColorLabelFont( convertWxColorToCOLORMAT(xcolor) );
    SendMessageChange();
}
void SettingsPanelLegendDynamic::OnCheckBoxLegendClick(wxCommandEvent& event)
{
    event.Skip();
    option.m_optionLegendDynamic.SetisDraw(CheckBoxLegend->GetValue());
    UpdateDrawLegend();
    SendMessageChange();
}
void SettingsPanelLegendDynamic::OnCheckBoxLegendFrameClick(wxCommandEvent& event)
{
    event.Skip();
    option.m_optionLegendDynamic.SetisFrame(CheckBoxLegendFrame->GetValue());
    UpdateDrawLegendFrame();
    SendMessageChange();
}
void SettingsPanelLegendDynamic::OnCheckBoxBackgroundClick(wxCommandEvent& event)
{
    event.Skip();
    option.m_optionLegendDynamic.SetisBackgroundFilled(CheckBoxBackground->GetValue());
    UpdateDrawBackground();
    SendMessageChange();
}
void SettingsPanelLegendDynamic::OnCheckBoxLabelClick(wxCommandEvent& event)
{
    event.Skip();
    option.m_optionLegendDynamic.SetisLabel(CheckBoxLabel->GetValue());
    UpdateDrawLabels();
    SendMessageChange();
}
void SettingsPanelLegendDynamic::OnSpinCtrlFrameThicknessChange(wxSpinEvent& event)
{
    event.Skip();
    option.m_optionLegendDynamic.SetFrameThickness( SpinCtrlFrameThickness->GetValue() );
    SendMessageChange();
}
void SettingsPanelLegendDynamic::OnSpinCtrlInsidePaddingWidthChange(wxSpinEvent& event)
{
    event.Skip();
    option.m_optionLegendDynamic.SetInsidePaddingWidth( SpinCtrlInsidePaddingWidth->GetValue() );
    SendMessageChange();
}
void SettingsPanelLegendDynamic::OnSpinCtrlInsidePaddingLengthChange(wxSpinEvent& event)
{
    event.Skip();
    option.m_optionLegendDynamic.SetInsidePaddingLength( SpinCtrlInsidePaddingLength->GetValue() );
    SendMessageChange();
}
void SettingsPanelLegendDynamic::OnSpinCtrlStrokeLengthChange(wxSpinEvent& event)
{
    event.Skip();
    option.m_optionLegendDynamic.SetStrokeLength( SpinCtrlStrokeLength->GetValue() );
    SendMessageChange();
}
void SettingsPanelLegendDynamic::OnSpinCtrlLabelFontSizeChange(wxSpinEvent& event)
{
    event.Skip();
    option.m_optionLegendDynamic.SetLabelFontSize( SpinCtrlLabelFontSize->GetValue() );
    SendMessageChange();
}
void SettingsPanelLegendDynamic::OnSpinCtrlLabelOffsetChange(wxSpinEvent& event)
{
    event.Skip();
    option.m_optionLegendDynamic.SetLabelOffsetFromStroke( SpinCtrlLabelOffset->GetValue() );
    SendMessageChange();
}
void SettingsPanelLegendDynamic::OnChoiceLegendLocationSelect(wxCommandEvent& event)
{
    event.Skip();
    int sel = GetChoiceLegendLocation();
    if (sel>0){
        option.m_optionLegendDynamic.SetLegendLocation( sel );
        SendMessageChange();
    }
}
void SettingsPanelLegendDynamic::OnButtonPaletteManageClick(wxCommandEvent& event)
{
    event.Skip();
    DialogLegendStrokePalette dia(this);
    dia.SetOptionLegendData(&(option.m_optionLegendDynamic));
    dia.SetListStrokePalettesSelected( option.m_optionLegendDynamic.GetStringStrokePaletteSelection().c_str() );
    if (dia.ShowModal() ==  wxID_OK){
        dia.GetOptionLegendData(&(option.m_optionLegendDynamic));
        InitChoiceStrokePalette();
        UpdateForm();
        SendMessageChange();
    }
}
void SettingsPanelLegendDynamic::InitChoiceStrokePalette()
{
    ChoicePalette->Clear();
    OLegendStrokePalette *palette = NULL;
    std::string strName="";
    bool isActive=false;
    unsigned long int nb = option.m_optionLegendDynamic.GetStrokePaletteNb();
    if (nb <= 0){
        option.m_optionLegendDynamic.ResetDefaultPalette();
    }

    //re-order in alphjabetical
	std::map<std::string, std::shared_ptr<OLegendStrokePalette> > ordered( option.m_optionLegendDynamic.StrokePaletteBegin(), option.m_optionLegendDynamic.StrokePaletteEnd() );

	for(auto it = ordered.begin(); it != ordered.end(); ++it){
    std::weak_ptr<OLegendStrokePalette> weakObject = it->second;
    if (auto spt = weakObject.lock()){
    palette = (OLegendStrokePalette*)spt.get();
    if (palette){
        isActive    = palette->GetisActive();
        strName     = palette->GetName();

        if (isActive){
            ChoicePalette->Append(strName);


        }//isActive
    }//mode
    }//if exchange
    }//for
}
void SettingsPanelLegendDynamic::SetChoiceStrokePalette(std::string strdata)
{
    wxString str2 = "";
    unsigned int nb = ChoicePalette->GetCount();
    for (unsigned int i=0;i<nb;i++ ){
        str2 = ChoicePalette->GetString(i);
        if ( str2.IsSameAs(strdata.c_str(),true)){
            ChoicePalette->SetSelection(i);
            return;
        }
    }
}
std::string SettingsPanelLegendDynamic::GetChoiceStrokePalette()
{
    int sel = ChoicePalette->GetSelection();
    wxString pi = "";
    if (sel != wxNOT_FOUND)
        pi = ChoicePalette->GetString(sel);
    return pi.ToStdString();
}
void SettingsPanelLegendDynamic::OnChoicePaletteSelect(wxCommandEvent& event)
{
    event.Skip();
    std::string sel = GetChoiceStrokePalette();
    //if (sel>0){
        option.m_optionLegendDynamic.SetStringStrokePaletteSelection( sel );
        SendMessageChange();
    //}
}
void SettingsPanelLegendDynamic::OnSpinCtrlFramePadXChange(wxSpinEvent& event)
{
    event.Skip();
    option.m_optionLegendDynamic.SetPadFrameX( SpinCtrlFramePadX->GetValue() );
    SendMessageChange();
}
void SettingsPanelLegendDynamic::OnSpinCtrlFramePadYChange(wxSpinEvent& event)
{
    event.Skip();
    option.m_optionLegendDynamic.SetPadFrameY( SpinCtrlFramePadY->GetValue() );
    SendMessageChange();
}
