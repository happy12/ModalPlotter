#include "wx_pch.h"
#include "SettingsPanelLegend.h"

#ifndef WX_PRECOMP
	//(*InternalHeadersPCH(SettingsPanelLegend)
	#include <wx/intl.h>
	#include <wx/string.h>
	//*)
#endif
//(*InternalHeaders(SettingsPanelLegend)
//*)

#include "DialogLegengPalette.h"

//(*IdInit(SettingsPanelLegend)
const long SettingsPanelLegend::ID_CHECKBOX1 = wxNewId();
const long SettingsPanelLegend::ID_STATICTEXT1 = wxNewId();
const long SettingsPanelLegend::ID_CHOICE1 = wxNewId();
const long SettingsPanelLegend::ID_STATICTEXT3 = wxNewId();
const long SettingsPanelLegend::ID_SPINCTRL2 = wxNewId();
const long SettingsPanelLegend::ID_CHECKBOX2 = wxNewId();
const long SettingsPanelLegend::ID_COLOURPICKERCTRL1 = wxNewId();
const long SettingsPanelLegend::ID_STATICTEXT2 = wxNewId();
const long SettingsPanelLegend::ID_SPINCTRL1 = wxNewId();
const long SettingsPanelLegend::ID_CHECKBOX3 = wxNewId();
const long SettingsPanelLegend::ID_COLOURPICKERCTRL2 = wxNewId();
const long SettingsPanelLegend::ID_STATICTEXT11 = wxNewId();
const long SettingsPanelLegend::ID_SPINCTRL8 = wxNewId();
const long SettingsPanelLegend::ID_STATICTEXT4 = wxNewId();
const long SettingsPanelLegend::ID_SPINCTRL3 = wxNewId();
const long SettingsPanelLegend::ID_STATICTEXT5 = wxNewId();
const long SettingsPanelLegend::ID_SPINCTRL4 = wxNewId();
const long SettingsPanelLegend::ID_CHECKBOX4 = wxNewId();
const long SettingsPanelLegend::ID_COLOURPICKERCTRL3 = wxNewId();
const long SettingsPanelLegend::ID_STATICTEXT6 = wxNewId();
const long SettingsPanelLegend::ID_CHOICE2 = wxNewId();
const long SettingsPanelLegend::ID_BUTTON1 = wxNewId();
const long SettingsPanelLegend::ID_CHECKBOX7 = wxNewId();
const long SettingsPanelLegend::ID_RADIOBUTTON1 = wxNewId();
const long SettingsPanelLegend::ID_RADIOBUTTON2 = wxNewId();
const long SettingsPanelLegend::ID_CHECKBOX5 = wxNewId();
const long SettingsPanelLegend::ID_STATICTEXT8 = wxNewId();
const long SettingsPanelLegend::ID_SPINCTRL6 = wxNewId();
const long SettingsPanelLegend::ID_CHECKBOX6 = wxNewId();
const long SettingsPanelLegend::ID_STATICTEXT7 = wxNewId();
const long SettingsPanelLegend::ID_SPINCTRL5 = wxNewId();
const long SettingsPanelLegend::ID_STATICTEXT9 = wxNewId();
const long SettingsPanelLegend::ID_COLOURPICKERCTRL4 = wxNewId();
const long SettingsPanelLegend::ID_STATICTEXT10 = wxNewId();
const long SettingsPanelLegend::ID_SPINCTRL7 = wxNewId();
const long SettingsPanelLegend::ID_STATICBOX1 = wxNewId();
//*)

BEGIN_EVENT_TABLE(SettingsPanelLegend,BasicSettingPanel)
	//(*EventTable(SettingsPanelLegend)
	//*)
END_EVENT_TABLE()

SettingsPanelLegend::SettingsPanelLegend(wxWindow* parent,wxWindowID id,const wxPoint& pos,const wxSize& size, long style, const wxString &name)
{
	//(*Initialize(SettingsPanelLegend)
	wxBoxSizer* BoxSizer10;
	wxBoxSizer* BoxSizer11;
	wxBoxSizer* BoxSizer12;
	wxBoxSizer* BoxSizer13;
	wxBoxSizer* BoxSizer14;
	wxBoxSizer* BoxSizer15;
	wxBoxSizer* BoxSizer16;
	wxBoxSizer* BoxSizer17;
	wxBoxSizer* BoxSizer18;
	wxBoxSizer* BoxSizer19;
	wxBoxSizer* BoxSizer1;
	wxBoxSizer* BoxSizer20;
	wxBoxSizer* BoxSizer21;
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
	BoxSizer3 = new wxBoxSizer(wxVERTICAL);
	BoxSizer5 = new wxBoxSizer(wxHORIZONTAL);
	StaticTextLocation = new wxStaticText(this, ID_STATICTEXT1, _("Legend Overall Location:"), wxDefaultPosition, wxDefaultSize, 0, _T("ID_STATICTEXT1"));
	BoxSizer5->Add(StaticTextLocation, 1, wxALL|wxALIGN_CENTER_VERTICAL, 3);
	ChoiceLegendLocation = new wxChoice(this, ID_CHOICE1, wxDefaultPosition, wxSize(88,-1), 0, 0, 0, wxDefaultValidator, _T("ID_CHOICE1"));
	BoxSizer5->Add(ChoiceLegendLocation, 0, wxALL|wxEXPAND, 3);
	BoxSizer3->Add(BoxSizer5, 0, wxALL|wxEXPAND, 0);
	BoxSizer8 = new wxBoxSizer(wxHORIZONTAL);
	StaticText2 = new wxStaticText(this, ID_STATICTEXT3, _("Legend Overall Width:"), wxDefaultPosition, wxDefaultSize, 0, _T("ID_STATICTEXT3"));
	BoxSizer8->Add(StaticText2, 1, wxALL|wxALIGN_CENTER_VERTICAL, 3);
	SpinCtrlOverallWidth = new wxSpinCtrl(this, ID_SPINCTRL2, _T("0"), wxDefaultPosition, wxSize(88,-1), 0, 0, 100, 0, _T("ID_SPINCTRL2"));
	SpinCtrlOverallWidth->SetValue(_T("0"));
	BoxSizer8->Add(SpinCtrlOverallWidth, 0, wxALL|wxALIGN_CENTER_VERTICAL, 3);
	BoxSizer3->Add(BoxSizer8, 0, wxALL|wxEXPAND, 0);
	BoxSizer2 = new wxBoxSizer(wxHORIZONTAL);
	CheckBoxLegendFrame = new wxCheckBox(this, ID_CHECKBOX2, _("Overall Frame:"), wxDefaultPosition, wxDefaultSize, 0, wxDefaultValidator, _T("ID_CHECKBOX2"));
	CheckBoxLegendFrame->SetValue(false);
	BoxSizer2->Add(CheckBoxLegendFrame, 1, wxALL|wxALIGN_CENTER_VERTICAL, 3);
	ColourPickerCtrlLegendFrame = new wxColourPickerCtrl(this, ID_COLOURPICKERCTRL1, wxColour(0,0,0), wxDefaultPosition, wxDefaultSize, 0, wxDefaultValidator, _T("ID_COLOURPICKERCTRL1"));
	BoxSizer2->Add(ColourPickerCtrlLegendFrame, 0, wxALL|wxALIGN_CENTER_VERTICAL, 2);
	BoxSizer3->Add(BoxSizer2, 0, wxALL|wxEXPAND, 0);
	BoxSizer4 = new wxBoxSizer(wxHORIZONTAL);
	BoxSizer4->Add(16,-1,0, wxALL|wxEXPAND, 0);
	StaticText1 = new wxStaticText(this, ID_STATICTEXT2, _("Frame Thickness:"), wxDefaultPosition, wxDefaultSize, 0, _T("ID_STATICTEXT2"));
	BoxSizer4->Add(StaticText1, 1, wxALL|wxALIGN_CENTER_VERTICAL, 3);
	SpinCtrlFrameThickness = new wxSpinCtrl(this, ID_SPINCTRL1, _T("0"), wxDefaultPosition, wxSize(88,-1), 0, 0, 100, 0, _T("ID_SPINCTRL1"));
	SpinCtrlFrameThickness->SetValue(_T("0"));
	BoxSizer4->Add(SpinCtrlFrameThickness, 0, wxALL|wxALIGN_CENTER_VERTICAL, 3);
	BoxSizer3->Add(BoxSizer4, 0, wxALL|wxEXPAND, 0);
	BoxSizer6 = new wxBoxSizer(wxHORIZONTAL);
	CheckBoxBackground = new wxCheckBox(this, ID_CHECKBOX3, _("Fill Background:"), wxDefaultPosition, wxDefaultSize, 0, wxDefaultValidator, _T("ID_CHECKBOX3"));
	CheckBoxBackground->SetValue(false);
	BoxSizer6->Add(CheckBoxBackground, 1, wxALL|wxALIGN_CENTER_VERTICAL, 3);
	ColourPickerCtrlBackground = new wxColourPickerCtrl(this, ID_COLOURPICKERCTRL2, wxColour(0,0,0), wxDefaultPosition, wxDefaultSize, 0, wxDefaultValidator, _T("ID_COLOURPICKERCTRL2"));
	BoxSizer6->Add(ColourPickerCtrlBackground, 0, wxALL|wxALIGN_CENTER_VERTICAL, 2);
	BoxSizer3->Add(BoxSizer6, 0, wxALL|wxEXPAND, 0);
	StaticBoxSizer1->Add(BoxSizer3, 0, wxALL|wxEXPAND, 0);
	BoxSizer1->Add(StaticBoxSizer1, 0, wxALL|wxEXPAND, 2);
	StaticBoxSizer2 = new wxStaticBoxSizer(wxVERTICAL, this, _("Fringebar"));
	BoxSizer21 = new wxBoxSizer(wxHORIZONTAL);
	StaticText10 = new wxStaticText(this, ID_STATICTEXT11, _("Fringebar Offset from Frame (px)"), wxDefaultPosition, wxDefaultSize, 0, _T("ID_STATICTEXT11"));
	BoxSizer21->Add(StaticText10, 1, wxALL|wxALIGN_CENTER_VERTICAL, 3);
	SpinCtrlFringebarOffset = new wxSpinCtrl(this, ID_SPINCTRL8, _T("0"), wxDefaultPosition, wxSize(88,-1), 0, 0, 100, 0, _T("ID_SPINCTRL8"));
	SpinCtrlFringebarOffset->SetValue(_T("0"));
	BoxSizer21->Add(SpinCtrlFringebarOffset, 0, wxALL|wxALIGN_CENTER_VERTICAL, 3);
	StaticBoxSizer2->Add(BoxSizer21, 0, wxALL|wxEXPAND, 0);
	BoxSizer7 = new wxBoxSizer(wxHORIZONTAL);
	StaticText3 = new wxStaticText(this, ID_STATICTEXT4, _("Fringebar Width:"), wxDefaultPosition, wxDefaultSize, 0, _T("ID_STATICTEXT4"));
	StaticText3->SetToolTip(_("Fringebar Width (% of overall legend width):"));
	BoxSizer7->Add(StaticText3, 1, wxALL|wxALIGN_CENTER_VERTICAL, 3);
	SpinCtrlFringebarWidth = new wxSpinCtrl(this, ID_SPINCTRL3, _T("0"), wxDefaultPosition, wxSize(88,-1), 0, 0, 100, 0, _T("ID_SPINCTRL3"));
	SpinCtrlFringebarWidth->SetValue(_T("0"));
	SpinCtrlFringebarWidth->SetToolTip(_("Fringebar Width (% of overall legend width):"));
	BoxSizer7->Add(SpinCtrlFringebarWidth, 0, wxALL|wxALIGN_CENTER_VERTICAL, 3);
	StaticBoxSizer2->Add(BoxSizer7, 0, wxALL|wxEXPAND, 0);
	BoxSizer9 = new wxBoxSizer(wxHORIZONTAL);
	StaticText4 = new wxStaticText(this, ID_STATICTEXT5, _("Fringebar Deflate (%):"), wxDefaultPosition, wxDefaultSize, 0, _T("ID_STATICTEXT5"));
	BoxSizer9->Add(StaticText4, 1, wxALL|wxALIGN_CENTER_VERTICAL, 3);
	SpinCtrlFringebarDeflate = new wxSpinCtrl(this, ID_SPINCTRL4, _T("0"), wxDefaultPosition, wxSize(88,-1), 0, 0, 100, 0, _T("ID_SPINCTRL4"));
	SpinCtrlFringebarDeflate->SetValue(_T("0"));
	BoxSizer9->Add(SpinCtrlFringebarDeflate, 0, wxALL|wxALIGN_CENTER_VERTICAL, 3);
	StaticBoxSizer2->Add(BoxSizer9, 0, wxALL|wxEXPAND, 0);
	BoxSizer10 = new wxBoxSizer(wxHORIZONTAL);
	CheckBoxFringebarFrame = new wxCheckBox(this, ID_CHECKBOX4, _("Fringebar Frame"), wxDefaultPosition, wxDefaultSize, 0, wxDefaultValidator, _T("ID_CHECKBOX4"));
	CheckBoxFringebarFrame->SetValue(false);
	BoxSizer10->Add(CheckBoxFringebarFrame, 1, wxALL|wxALIGN_CENTER_VERTICAL, 3);
	ColourPickerCtrlFringebarColor = new wxColourPickerCtrl(this, ID_COLOURPICKERCTRL3, wxColour(0,0,0), wxDefaultPosition, wxDefaultSize, 0, wxDefaultValidator, _T("ID_COLOURPICKERCTRL3"));
	BoxSizer10->Add(ColourPickerCtrlFringebarColor, 0, wxALL|wxALIGN_CENTER_VERTICAL, 2);
	StaticBoxSizer2->Add(BoxSizer10, 0, wxALL|wxEXPAND, 0);
	BoxSizer11 = new wxBoxSizer(wxHORIZONTAL);
	StaticText5 = new wxStaticText(this, ID_STATICTEXT6, _("Palette:"), wxDefaultPosition, wxDefaultSize, 0, _T("ID_STATICTEXT6"));
	BoxSizer11->Add(StaticText5, 1, wxALL|wxALIGN_CENTER_VERTICAL, 3);
	ChoicePalette = new wxChoice(this, ID_CHOICE2, wxDefaultPosition, wxSize(136,-1), 0, 0, 0, wxDefaultValidator, _T("ID_CHOICE2"));
	BoxSizer11->Add(ChoicePalette, 0, wxTOP|wxBOTTOM|wxLEFT|wxALIGN_CENTER_VERTICAL, 3);
	ButtonPaletteManage = new wxButton(this, ID_BUTTON1, _("..."), wxDefaultPosition, wxSize(32,30), 0, wxDefaultValidator, _T("ID_BUTTON1"));
	BoxSizer11->Add(ButtonPaletteManage, 0, wxTOP|wxBOTTOM|wxRIGHT|wxALIGN_CENTER_VERTICAL, 3);
	StaticBoxSizer2->Add(BoxSizer11, 0, wxALL|wxEXPAND, 0);
	BoxSizer1->Add(StaticBoxSizer2, 0, wxALL|wxEXPAND, 2);
	StaticBoxSizer3 = new wxStaticBoxSizer(wxVERTICAL, this, _("Fringe Labels"));
	BoxSizer20 = new wxBoxSizer(wxHORIZONTAL);
	CheckBoxLabelLeftBottom = new wxCheckBox(this, ID_CHECKBOX7, _("Left/Right Top/Bottom"), wxDefaultPosition, wxDefaultSize, 0, wxDefaultValidator, _T("ID_CHECKBOX7"));
	CheckBoxLabelLeftBottom->SetValue(false);
	BoxSizer20->Add(CheckBoxLabelLeftBottom, 1, wxALL|wxALIGN_CENTER_VERTICAL, 3);
	StaticBoxSizer3->Add(BoxSizer20, 0, wxALL|wxEXPAND, 0);
	BoxSizer12 = new wxBoxSizer(wxVERTICAL);
	RadioButtonLabelType01 = new wxRadioButton(this, ID_RADIOBUTTON1, _("Format 0-1"), wxDefaultPosition, wxDefaultSize, wxRB_GROUP, wxDefaultValidator, _T("ID_RADIOBUTTON1"));
	BoxSizer12->Add(RadioButtonLabelType01, 0, wxALL, 3);
	BoxSizer14 = new wxBoxSizer(wxHORIZONTAL);
	RadioButtonLabelType0100 = new wxRadioButton(this, ID_RADIOBUTTON2, _("Format 0-100"), wxDefaultPosition, wxDefaultSize, 0, wxDefaultValidator, _T("ID_RADIOBUTTON2"));
	BoxSizer14->Add(RadioButtonLabelType0100, 0, wxALL|wxALIGN_CENTER_VERTICAL, 3);
	BoxSizer15 = new wxBoxSizer(wxHORIZONTAL);
	BoxSizer15->Add(16,-1,0, wxALL|wxEXPAND, 0);
	CheckBoxLabelTypePercentage = new wxCheckBox(this, ID_CHECKBOX5, _("Include % character"), wxDefaultPosition, wxDefaultSize, 0, wxDefaultValidator, _T("ID_CHECKBOX5"));
	CheckBoxLabelTypePercentage->SetValue(false);
	BoxSizer15->Add(CheckBoxLabelTypePercentage, 0, wxALL|wxALIGN_CENTER_VERTICAL, 3);
	BoxSizer14->Add(BoxSizer15, 0, wxALL|wxEXPAND, 0);
	BoxSizer12->Add(BoxSizer14, 0, wxALL|wxEXPAND, 0);
	StaticBoxSizer3->Add(BoxSizer12, 0, wxALL|wxEXPAND, 0);
	BoxSizer16 = new wxBoxSizer(wxHORIZONTAL);
	StaticText7 = new wxStaticText(this, ID_STATICTEXT8, _("Significant Digits:"), wxDefaultPosition, wxDefaultSize, 0, _T("ID_STATICTEXT8"));
	BoxSizer16->Add(StaticText7, 1, wxALL|wxALIGN_CENTER_VERTICAL, 3);
	SpinCtrlLabelDigits = new wxSpinCtrl(this, ID_SPINCTRL6, _T("0"), wxDefaultPosition, wxSize(88,-1), 0, 0, 100, 0, _T("ID_SPINCTRL6"));
	SpinCtrlLabelDigits->SetValue(_T("0"));
	BoxSizer16->Add(SpinCtrlLabelDigits, 0, wxALL|wxALIGN_CENTER_VERTICAL, 3);
	StaticBoxSizer3->Add(BoxSizer16, 0, wxALL|wxEXPAND, 0);
	BoxSizer18 = new wxBoxSizer(wxHORIZONTAL);
	CheckBoxLabelLeadingZeros = new wxCheckBox(this, ID_CHECKBOX6, _("Keep Leading Zeros"), wxDefaultPosition, wxDefaultSize, 0, wxDefaultValidator, _T("ID_CHECKBOX6"));
	CheckBoxLabelLeadingZeros->SetValue(false);
	BoxSizer18->Add(CheckBoxLabelLeadingZeros, 0, wxALL|wxALIGN_CENTER_VERTICAL, 3);
	StaticBoxSizer3->Add(BoxSizer18, 0, wxALL|wxEXPAND, 0);
	BoxSizer13 = new wxBoxSizer(wxHORIZONTAL);
	StaticText6 = new wxStaticText(this, ID_STATICTEXT7, _("Font Size:"), wxDefaultPosition, wxDefaultSize, 0, _T("ID_STATICTEXT7"));
	BoxSizer13->Add(StaticText6, 1, wxALL|wxALIGN_CENTER_VERTICAL, 3);
	SpinCtrlLabelFontSize = new wxSpinCtrl(this, ID_SPINCTRL5, _T("0"), wxDefaultPosition, wxSize(88,-1), 0, 0, 100, 0, _T("ID_SPINCTRL5"));
	SpinCtrlLabelFontSize->SetValue(_T("0"));
	BoxSizer13->Add(SpinCtrlLabelFontSize, 0, wxALL|wxALIGN_CENTER_VERTICAL, 3);
	StaticBoxSizer3->Add(BoxSizer13, 0, wxALL|wxEXPAND, 0);
	BoxSizer17 = new wxBoxSizer(wxHORIZONTAL);
	StaticText8 = new wxStaticText(this, ID_STATICTEXT9, _("Font Color:"), wxDefaultPosition, wxDefaultSize, 0, _T("ID_STATICTEXT9"));
	BoxSizer17->Add(StaticText8, 1, wxALL|wxALIGN_CENTER_VERTICAL, 3);
	ColourPickerCtrlLabelFont = new wxColourPickerCtrl(this, ID_COLOURPICKERCTRL4, wxColour(0,0,0), wxDefaultPosition, wxDefaultSize, 0, wxDefaultValidator, _T("ID_COLOURPICKERCTRL4"));
	BoxSizer17->Add(ColourPickerCtrlLabelFont, 0, wxALL|wxALIGN_CENTER_VERTICAL, 2);
	StaticBoxSizer3->Add(BoxSizer17, 0, wxALL|wxEXPAND, 0);
	BoxSizer19 = new wxBoxSizer(wxHORIZONTAL);
	StaticText9 = new wxStaticText(this, ID_STATICTEXT10, _("Label offset from fringebar (% of)"), wxDefaultPosition, wxDefaultSize, 0, _T("ID_STATICTEXT10"));
	StaticText9->SetToolTip(_("Offset distance from fringebar, in percentage of the overall Legend width"));
	BoxSizer19->Add(StaticText9, 1, wxALL|wxALIGN_CENTER_VERTICAL, 3);
	SpinCtrlLabelOffset = new wxSpinCtrl(this, ID_SPINCTRL7, _T("0"), wxDefaultPosition, wxSize(88,-1), 0, 0, 100, 0, _T("ID_SPINCTRL7"));
	SpinCtrlLabelOffset->SetValue(_T("0"));
	SpinCtrlLabelOffset->SetToolTip(_("Offset distance from fringebar, in percentage of the overall Legend width"));
	BoxSizer19->Add(SpinCtrlLabelOffset, 0, wxALL|wxALIGN_CENTER_VERTICAL, 3);
	StaticBoxSizer3->Add(BoxSizer19, 0, wxALL|wxEXPAND, 0);
	BoxSizer1->Add(StaticBoxSizer3, 0, wxALL|wxEXPAND, 2);
	StaticBox1 = new wxStaticBox(this, ID_STATICBOX1, _("Draw Percentage"), wxDefaultPosition, wxDefaultSize, 0, _T("ID_STATICBOX1"));
	BoxSizer1->Add(StaticBox1, 0, wxALL|wxEXPAND, 2);
	SetSizer(BoxSizer1);
	BoxSizer1->Fit(this);
	BoxSizer1->SetSizeHints(this);

	Connect(ID_CHECKBOX1,wxEVT_COMMAND_CHECKBOX_CLICKED,(wxObjectEventFunction)&SettingsPanelLegend::OnCheckBoxLegendClick);
	Connect(ID_CHOICE1,wxEVT_COMMAND_CHOICE_SELECTED,(wxObjectEventFunction)&SettingsPanelLegend::OnChoiceLegendLocationSelect);
	Connect(ID_SPINCTRL2,wxEVT_COMMAND_SPINCTRL_UPDATED,(wxObjectEventFunction)&SettingsPanelLegend::OnSpinCtrlOverallWidthChange);
	Connect(ID_CHECKBOX2,wxEVT_COMMAND_CHECKBOX_CLICKED,(wxObjectEventFunction)&SettingsPanelLegend::OnCheckBoxLegendFrameClick);
	Connect(ID_COLOURPICKERCTRL1,wxEVT_COMMAND_COLOURPICKER_CHANGED,(wxObjectEventFunction)&SettingsPanelLegend::OnColourPickerCtrlLegendFrameColourChanged);
	Connect(ID_SPINCTRL1,wxEVT_COMMAND_SPINCTRL_UPDATED,(wxObjectEventFunction)&SettingsPanelLegend::OnSpinCtrlFrameThicknessChange);
	Connect(ID_CHECKBOX3,wxEVT_COMMAND_CHECKBOX_CLICKED,(wxObjectEventFunction)&SettingsPanelLegend::OnCheckBoxBackgroundClick);
	Connect(ID_COLOURPICKERCTRL2,wxEVT_COMMAND_COLOURPICKER_CHANGED,(wxObjectEventFunction)&SettingsPanelLegend::OnColourPickerCtrlBackgroundColourChanged);
	Connect(ID_SPINCTRL8,wxEVT_COMMAND_SPINCTRL_UPDATED,(wxObjectEventFunction)&SettingsPanelLegend::OnSpinCtrlFringebarOffsetChange);
	Connect(ID_SPINCTRL3,wxEVT_COMMAND_SPINCTRL_UPDATED,(wxObjectEventFunction)&SettingsPanelLegend::OnSpinCtrlFringebarWidthChange);
	Connect(ID_SPINCTRL4,wxEVT_COMMAND_SPINCTRL_UPDATED,(wxObjectEventFunction)&SettingsPanelLegend::OnSpinCtrlFringebarDeflateChange);
	Connect(ID_CHECKBOX4,wxEVT_COMMAND_CHECKBOX_CLICKED,(wxObjectEventFunction)&SettingsPanelLegend::OnCheckBoxFringebarFrameClick);
	Connect(ID_COLOURPICKERCTRL3,wxEVT_COMMAND_COLOURPICKER_CHANGED,(wxObjectEventFunction)&SettingsPanelLegend::OnColourPickerCtrlFringebarColorColourChanged);
	Connect(ID_CHOICE2,wxEVT_COMMAND_CHOICE_SELECTED,(wxObjectEventFunction)&SettingsPanelLegend::OnChoicePaletteSelect);
	Connect(ID_BUTTON1,wxEVT_COMMAND_BUTTON_CLICKED,(wxObjectEventFunction)&SettingsPanelLegend::OnButtonPaletteManageClick);
	Connect(ID_CHECKBOX7,wxEVT_COMMAND_CHECKBOX_CLICKED,(wxObjectEventFunction)&SettingsPanelLegend::OnCheckBoxLabelLeftBottomClick);
	Connect(ID_RADIOBUTTON1,wxEVT_COMMAND_RADIOBUTTON_SELECTED,(wxObjectEventFunction)&SettingsPanelLegend::OnRadioButtonLabelType01Select);
	Connect(ID_RADIOBUTTON2,wxEVT_COMMAND_RADIOBUTTON_SELECTED,(wxObjectEventFunction)&SettingsPanelLegend::OnRadioButtonLabelType0100Select);
	Connect(ID_CHECKBOX5,wxEVT_COMMAND_CHECKBOX_CLICKED,(wxObjectEventFunction)&SettingsPanelLegend::OnCheckBoxLabelTypePercentageClick);
	Connect(ID_SPINCTRL6,wxEVT_COMMAND_SPINCTRL_UPDATED,(wxObjectEventFunction)&SettingsPanelLegend::OnSpinCtrlLabelDigitsChange);
	Connect(ID_CHECKBOX6,wxEVT_COMMAND_CHECKBOX_CLICKED,(wxObjectEventFunction)&SettingsPanelLegend::OnCheckBoxLabelLeadingZerosClick);
	Connect(ID_SPINCTRL5,wxEVT_COMMAND_SPINCTRL_UPDATED,(wxObjectEventFunction)&SettingsPanelLegend::OnSpinCtrlLabelFontSizeChange);
	Connect(ID_COLOURPICKERCTRL4,wxEVT_COMMAND_COLOURPICKER_CHANGED,(wxObjectEventFunction)&SettingsPanelLegend::OnColourPickerCtrlLabelFontColourChanged);
	Connect(ID_SPINCTRL7,wxEVT_COMMAND_SPINCTRL_UPDATED,(wxObjectEventFunction)&SettingsPanelLegend::OnSpinCtrlLabelOffsetChange);
	//*)

    col0 = LOCATION_TOP;
    col1 = LOCATION_BOTTOM;
    col2 = LOCATION_LEFT;
    col3 = LOCATION_RIGHT;

    SpinCtrlFrameThickness->SetValue(1);
	SpinCtrlFrameThickness->SetRange(1,3);

	SpinCtrlFringebarOffset->SetValue(1);
	SpinCtrlFringebarOffset->SetRange(1,100);

	SpinCtrlOverallWidth->SetValue(1);
	SpinCtrlOverallWidth->SetRange(1,120);

	SpinCtrlFringebarWidth->SetValue(1);
	SpinCtrlFringebarWidth->SetRange(1,100);

	SpinCtrlFringebarDeflate->SetValue(1);
	SpinCtrlFringebarDeflate->SetRange(1,90);

	SpinCtrlLabelDigits->SetValue(1);
	SpinCtrlLabelDigits->SetRange(0,4);

    SpinCtrlLabelFontSize->SetValue(6);
    SpinCtrlLabelFontSize->SetRange(1,24);

    SpinCtrlLabelOffset->SetValue(5);
    SpinCtrlLabelOffset->SetRange(1,50);


    InitChoiceLegendLocation();

    (void)&name;
    (void)&style;
	(void)&size;
	(void)&pos;
	(void)&id;
}

SettingsPanelLegend::~SettingsPanelLegend()
{
	//(*Destroy(SettingsPanelLegend)
	//*)
}
void SettingsPanelLegend::SetOption(COption *original)
{
    //copy only what is necessary, not everything
    if (original){
        option.m_optionLegendFringe.SetColorFrame         (original->m_optionLegendFringe.GetColorFrame());
        option.m_optionLegendFringe.SetColorBackground    (original->m_optionLegendFringe.GetColorBackground());
        option.m_optionLegendFringe.SetLegendLocation     (original->m_optionLegendFringe.GetLegendLocation());
        option.m_optionLegendFringe.SetOverallWidth       (original->m_optionLegendFringe.GetOverallWidth());
        option.m_optionLegendFringe.SetFringebarOffsetFromFrame(original->m_optionLegendFringe.GetFringebarOffsetFromFrame());
        option.m_optionLegendFringe.SetisDraw             (original->m_optionLegendFringe.GetisDraw());
        option.m_optionLegendFringe.SetisFrame            (original->m_optionLegendFringe.GetisFrame());
        option.m_optionLegendFringe.SetisBackgroundFilled (original->m_optionLegendFringe.GetisBackgroundFilled());
        option.m_optionLegendFringe.SetFrameThickness     (original->m_optionLegendFringe.GetFrameThickness());

        option.m_optionLegendFringe.SetFringeBarWidth     (original->m_optionLegendFringe.GetFringeBarWidth());
        option.m_optionLegendFringe.SetisFringeFrame      (original->m_optionLegendFringe.GetisFringeFrame());
        option.m_optionLegendFringe.SetColorFringeBarFrame(original->m_optionLegendFringe.GetColorFringeBarFrame());
        option.m_optionLegendFringe.SetFringeBarFrameThickness(original->m_optionLegendFringe.GetFringeBarFrameThickness());
        option.m_optionLegendFringe.SetFringeBarDeflate   (original->m_optionLegendFringe.GetFringeBarDeflate());


        option.m_optionLegendFringe.SetisLabel             (original->m_optionLegendFringe.GetisLabel());
        option.m_optionLegendFringe.SetLabelFormat         (original->m_optionLegendFringe.GetLabelFormat());
        option.m_optionLegendFringe.SetisLabel_hasPercent  (original->m_optionLegendFringe.GetisLabel_hasPercent());
        option.m_optionLegendFringe.SetColorLabelFont      (original->m_optionLegendFringe.GetColorLabelFont());
        option.m_optionLegendFringe.SetLabelFontSize       (original->m_optionLegendFringe.GetLabelFontSize());
        option.m_optionLegendFringe.SetLabelFontSignificantDigits(original->m_optionLegendFringe.GetLabelFontSignificantDigits());
        option.m_optionLegendFringe.SetisLabelFontLeadingZero(original->m_optionLegendFringe.GetisLabelFontLeadingZero());
        option.m_optionLegendFringe.SetisLabelLeftBottom   (original->m_optionLegendFringe.GetisLabelLeftBottom());
        option.m_optionLegendFringe.SetLabelOffsetFromFringeBox(original->m_optionLegendFringe.GetLabelOffsetFromFringeBox());

        option.m_optionLegendFringe.SetPaletteCopy(original->m_optionLegendFringe);

        option.m_optionLegendFringe.SetStringPaletteSelection(original->m_optionLegendFringe.GetStringPaletteSelection());




    }
    InitChoicePalette();
    UpdateForm();
}
void SettingsPanelLegend::GetOption(COption *original)
{
    if (original){
        original->m_optionLegendFringe.SetColorFrame          (option.m_optionLegendFringe.GetColorFrame());
        original->m_optionLegendFringe.SetColorBackground     (option.m_optionLegendFringe.GetColorBackground());
        original->m_optionLegendFringe.SetLegendLocation      (option.m_optionLegendFringe.GetLegendLocation());
        original->m_optionLegendFringe.SetOverallWidth        (option.m_optionLegendFringe.GetOverallWidth());
        original->m_optionLegendFringe.SetFringebarOffsetFromFrame(option.m_optionLegendFringe.GetFringebarOffsetFromFrame());
        original->m_optionLegendFringe.SetisDraw              (option.m_optionLegendFringe.GetisDraw());
        original->m_optionLegendFringe.SetisFrame             (option.m_optionLegendFringe.GetisFrame());
        original->m_optionLegendFringe.SetisBackgroundFilled  (option.m_optionLegendFringe.GetisBackgroundFilled());
        original->m_optionLegendFringe.SetFrameThickness      (option.m_optionLegendFringe.GetFrameThickness());

        original->m_optionLegendFringe.SetFringeBarWidth      (option.m_optionLegendFringe.GetFringeBarWidth());
        original->m_optionLegendFringe.SetisFringeFrame       (option.m_optionLegendFringe.GetisFringeFrame());
        original->m_optionLegendFringe.SetColorFringeBarFrame (option.m_optionLegendFringe.GetColorFringeBarFrame());
        original->m_optionLegendFringe.SetFringeBarFrameThickness (option.m_optionLegendFringe.GetFringeBarFrameThickness());
        original->m_optionLegendFringe.SetFringeBarDeflate    (option.m_optionLegendFringe.GetFringeBarDeflate());

        original->m_optionLegendFringe.SetisLabel             (option.m_optionLegendFringe.GetisLabel());
        original->m_optionLegendFringe.SetLabelFormat         (option.m_optionLegendFringe.GetLabelFormat());
        original->m_optionLegendFringe.SetisLabel_hasPercent  (option.m_optionLegendFringe.GetisLabel_hasPercent());
        original->m_optionLegendFringe.SetColorLabelFont      (option.m_optionLegendFringe.GetColorLabelFont());
        original->m_optionLegendFringe.SetLabelFontSize       (option.m_optionLegendFringe.GetLabelFontSize());
        original->m_optionLegendFringe.SetLabelFontSignificantDigits(option.m_optionLegendFringe.GetLabelFontSignificantDigits());
        original->m_optionLegendFringe.SetisLabelFontLeadingZero(option.m_optionLegendFringe.GetisLabelFontLeadingZero());
        original->m_optionLegendFringe.SetisLabelLeftBottom   (option.m_optionLegendFringe.GetisLabelLeftBottom());
        original->m_optionLegendFringe.SetLabelOffsetFromFringeBox(option.m_optionLegendFringe.GetLabelOffsetFromFringeBox());

        original->m_optionLegendFringe.SetPaletteCopy(option.m_optionLegendFringe);
        original->m_optionLegendFringe.SetStringPaletteSelection(option.m_optionLegendFringe.GetStringPaletteSelection());




    }
}
void SettingsPanelLegend::UpdateForm()
{
    COLORMAT col;


    col = option.m_optionLegendFringe.GetColorFrame();
    ColourPickerCtrlLegendFrame->SetColour( convertCOLORMATtoWxColor(col) );
    col = option.m_optionLegendFringe.GetColorBackground();
    ColourPickerCtrlBackground->SetColour( convertCOLORMATtoWxColor(col) );
    col = option.m_optionLegendFringe.GetColorFringeBarFrame();
    ColourPickerCtrlFringebarColor->SetColour( convertCOLORMATtoWxColor(col) );
    col = option.m_optionLegendFringe.GetColorLabelFont();
    ColourPickerCtrlLabelFont->SetColour( convertCOLORMATtoWxColor(col) );

    CheckBoxLegend->SetValue( option.m_optionLegendFringe.GetisDraw() );
    CheckBoxLegendFrame->SetValue( option.m_optionLegendFringe.GetisFrame() );
    CheckBoxBackground->SetValue( option.m_optionLegendFringe.GetisBackgroundFilled() );
    SpinCtrlFrameThickness->SetValue( option.m_optionLegendFringe.GetFrameThickness() );
    SpinCtrlFringebarOffset->SetValue( option.m_optionLegendFringe.GetFringebarOffsetFromFrame() );
    SpinCtrlOverallWidth->SetValue( option.m_optionLegendFringe.GetOverallWidth() );
    SetChoiceLegendLocation( option.m_optionLegendFringe.GetLegendLocation() );
    UpdateDrawLegend();
    UpdateDrawBackground();
    UpdateLabelLeftBottom();

    SpinCtrlFringebarWidth->SetValue( option.m_optionLegendFringe.GetFringeBarWidth() );
    CheckBoxFringebarFrame->SetValue( option.m_optionLegendFringe.GetisFringeFrame() );
    SpinCtrlFringebarDeflate->SetValue( option.m_optionLegendFringe.GetFringeBarDeflate() );
    UpdateFringebarFrame();

    UpdateDrawLegend();

    std::string selPalette = option.m_optionLegendFringe.GetStringPaletteSelection();
    SetChoicePalette(selPalette);

    CheckBoxLabelLeftBottom->SetValue( option.m_optionLegendFringe.GetisLabelLeftBottom() );
    SetRadioLabelFormat( option.m_optionLegendFringe.GetLabelFormat() );
    CheckBoxLabelTypePercentage->SetValue( option.m_optionLegendFringe.GetisLabel_hasPercent() );
    SpinCtrlLabelDigits->SetValue( option.m_optionLegendFringe.GetLabelFontSignificantDigits() );
    CheckBoxLabelLeadingZeros->SetValue( option.m_optionLegendFringe.GetisLabelFontLeadingZero() );
    SpinCtrlLabelFontSize->SetValue( option.m_optionLegendFringe.GetLabelFontSize() );

    SpinCtrlLabelOffset->SetValue( option.m_optionLegendFringe.GetLabelOffsetFromFringeBox() );

    UpdateDrawLegend();




}
void SettingsPanelLegend::InitChoiceLegendLocation()
{
    ChoiceLegendLocation->Clear();
    ChoiceLegendLocation->Append("Top",     &col0);
    ChoiceLegendLocation->Append("Bottom",  &col1);
    ChoiceLegendLocation->Append("Left",    &col2);
    ChoiceLegendLocation->Append("Right",   &col3);
}
void SettingsPanelLegend::SetChoiceLegendLocation(int idata)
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
int SettingsPanelLegend::GetChoiceLegendLocation()
{
    int sel = ChoiceLegendLocation->GetSelection();
    int *pi = 0;
    if (sel != wxNOT_FOUND)
        pi = (int*)ChoiceLegendLocation->GetClientData(sel);
    if (pi) return *pi;
    return -1;
}


void SettingsPanelLegend::InitChoicePalette()
{
    ChoicePalette->Clear();
    OFringePalette *palette = NULL;
    std::string strName="";
    bool isActive=false;
    unsigned long int nb = option.m_optionLegendFringe.GetPaletteNb();
    if (nb <= 0){
        //option.m_optionLegendFringe.ResetDefaultPalette();
    }

    //re-order in alphjabetical
	std::map<std::string, std::shared_ptr<OFringePalette> > ordered( option.m_optionLegendFringe.PaletteMapBegin(), option.m_optionLegendFringe.PaletteMapEnd() );

	for(auto it = ordered.begin(); it != ordered.end(); ++it){
    std::weak_ptr<OFringePalette> weakObject = it->second;
    if (auto spt = weakObject.lock()){
    palette = (OFringePalette*)spt.get();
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
void SettingsPanelLegend::SetChoicePalette(std::string strdata)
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
std::string SettingsPanelLegend::GetChoicePalette()
{
    int sel = ChoicePalette->GetSelection();
    wxString pi = "";
    if (sel != wxNOT_FOUND)
        pi = ChoicePalette->GetString(sel);
    return pi.ToStdString();
}
int SettingsPanelLegend::GetRadioLabelFormat()
{
    int rad=0;
    if      (RadioButtonLabelType01->GetValue())
        rad=0;
    else if (RadioButtonLabelType0100->GetValue())
        rad=1;
    return rad;
}
void SettingsPanelLegend::SetRadioLabelFormat(const int rad)
{
    switch(rad){
    case 0:
        RadioButtonLabelType01->SetValue(true);
        break;
    case 1:
        RadioButtonLabelType0100->SetValue(true);
        break;
    default:
        RadioButtonLabelType01->SetValue(true);
        break;
    }//switch
    Update();
}
void SettingsPanelLegend::UpdateDrawLegend()
{
    bool isTrue = CheckBoxLegend->GetValue();
    ColourPickerCtrlBackground->Enable(isTrue);
    CheckBoxLegendFrame->Enable(isTrue);
    SpinCtrlFringebarOffset->Enable(isTrue);
    CheckBoxBackground->Enable(isTrue);
    StaticTextLocation->Enable(isTrue);
    ChoiceLegendLocation->Enable(isTrue);
    SpinCtrlOverallWidth->Enable(isTrue);
    CheckBoxFringebarFrame->Enable(isTrue);
    SpinCtrlFringebarWidth->Enable(isTrue);
    SpinCtrlFringebarDeflate->Enable(isTrue);
    ChoicePalette->Enable(isTrue);
    ButtonPaletteManage->Enable(isTrue);



    RadioButtonLabelType01->Enable(isTrue);
    RadioButtonLabelType0100->Enable(isTrue);
    CheckBoxLabelTypePercentage->Enable(isTrue);
    SpinCtrlLabelDigits->Enable(isTrue);
    SpinCtrlLabelFontSize->Enable(isTrue);
    CheckBoxLabelLeadingZeros->Enable(isTrue);
    ColourPickerCtrlLabelFont->Enable(isTrue);
    SpinCtrlLabelOffset->Enable(isTrue);
    CheckBoxLabelLeftBottom->Enable(isTrue);


    if (isTrue){
        UpdateDrawLegendFrame();
        UpdateDrawBackground();
        UpdateFringebarFrame();
        UpdateLabelFormat();
    }
    else{
        ColourPickerCtrlLegendFrame->Enable(isTrue);
        SpinCtrlFrameThickness->Enable(isTrue);
        ColourPickerCtrlBackground->Enable(isTrue);
        CheckBoxLegendFrame->Enable(isTrue);
        CheckBoxBackground->Enable(isTrue);
        StaticTextLocation->Enable(isTrue);
        ChoiceLegendLocation->Enable(isTrue);
        SpinCtrlOverallWidth->Enable(isTrue);
        SpinCtrlFringebarOffset->Enable(isTrue);

        SpinCtrlFringebarWidth->Enable(isTrue);
        CheckBoxFringebarFrame->Enable(isTrue);
        ColourPickerCtrlFringebarColor->Enable(isTrue);
        SpinCtrlFringebarDeflate->Enable(isTrue);
        ChoicePalette->Enable(isTrue);
        ButtonPaletteManage->Enable(isTrue);

        RadioButtonLabelType01->Enable(isTrue);
        RadioButtonLabelType0100->Enable(isTrue);
        CheckBoxLabelTypePercentage->Enable(isTrue);
        SpinCtrlLabelDigits->Enable(isTrue);
        SpinCtrlLabelFontSize->Enable(isTrue);
        ColourPickerCtrlLabelFont->Enable(isTrue);
        CheckBoxLabelLeadingZeros->Enable(isTrue);
        SpinCtrlLabelOffset->Enable(isTrue);
        CheckBoxLabelLeftBottom->Enable(isTrue);
    }
}
void SettingsPanelLegend::UpdateDrawLegendFrame()
{
    bool isTrue = CheckBoxLegendFrame->GetValue();
    ColourPickerCtrlLegendFrame->Enable(isTrue);
    SpinCtrlFrameThickness->Enable(isTrue);
}
void SettingsPanelLegend::UpdateDrawBackground()
{
    bool isTrue = CheckBoxBackground->GetValue();
    ColourPickerCtrlBackground->Enable(isTrue);
}
void SettingsPanelLegend::UpdateFringebarFrame()
{
    bool isTrue = CheckBoxFringebarFrame->GetValue();
    ColourPickerCtrlFringebarColor->Enable(isTrue);
}
void SettingsPanelLegend::UpdateLabelFormat()
{
    bool isTrue = RadioButtonLabelType0100->GetValue();
    CheckBoxLabelTypePercentage->Enable(isTrue);
}
void SettingsPanelLegend::UpdateLabelLeftBottom()
{
    const int legendLocation = option.m_optionLegendFringe.GetLegendLocation();
    switch(legendLocation){
    case LOCATION_TOP:
        CheckBoxLabelLeftBottom->SetLabel("Labels on the Bottom");
        break;
    case LOCATION_BOTTOM:
        CheckBoxLabelLeftBottom->SetLabel("Labels on the Bottom");
        break;
    case LOCATION_LEFT:
        CheckBoxLabelLeftBottom->SetLabel("Labels on the Left");
        break;
    case LOCATION_RIGHT:
        CheckBoxLabelLeftBottom->SetLabel("Labels on the Left");
        break;
    default:
        break;
    }//switch

}
void SettingsPanelLegend::OnCheckBoxLegendClick(wxCommandEvent& event)
{
    event.Skip();
    option.m_optionLegendFringe.SetisDraw(CheckBoxLegend->GetValue());
    UpdateDrawLegend();
    SendMessageChange();
}
void SettingsPanelLegend::OnChoiceLegendLocationSelect(wxCommandEvent& event)
{
    event.Skip();
    int sel = GetChoiceLegendLocation();
    if (sel>0){
        option.m_optionLegendFringe.SetLegendLocation( sel );
        UpdateLabelLeftBottom();
        SendMessageChange();
    }
}
void SettingsPanelLegend::OnSpinCtrlOverallWidthChange(wxSpinEvent& event)
{
    event.Skip();
    option.m_optionLegendFringe.SetOverallWidth( SpinCtrlOverallWidth->GetValue() );
    SendMessageChange();
}
void SettingsPanelLegend::OnCheckBoxLegendFrameClick(wxCommandEvent& event)
{
    event.Skip();
    option.m_optionLegendFringe.SetisFrame(CheckBoxLegendFrame->GetValue());
    UpdateDrawLegendFrame();
    SendMessageChange();
}
void SettingsPanelLegend::OnColourPickerCtrlLegendFrameColourChanged(wxColourPickerEvent& event)
{
    event.Skip();
    wxColour xcolor;
    xcolor = ColourPickerCtrlLegendFrame->GetColour();
    option.m_optionLegendFringe.SetColorFrame( convertWxColorToCOLORMAT(xcolor) );
    SendMessageChange();
}
void SettingsPanelLegend::OnSpinCtrlFrameThicknessChange(wxSpinEvent& event)
{
    event.Skip();
    option.m_optionLegendFringe.SetFrameThickness( SpinCtrlFrameThickness->GetValue() );
    SendMessageChange();
}
void SettingsPanelLegend::OnSpinCtrlFringebarOffsetChange(wxSpinEvent& event)
{
    event.Skip();
    option.m_optionLegendFringe.SetFringebarOffsetFromFrame( SpinCtrlFringebarOffset->GetValue() );
    SendMessageChange();
}
void SettingsPanelLegend::OnCheckBoxBackgroundClick(wxCommandEvent& event)
{
    event.Skip();
    option.m_optionLegendFringe.SetisBackgroundFilled(CheckBoxBackground->GetValue());
    UpdateDrawBackground();
    SendMessageChange();
}
void SettingsPanelLegend::OnColourPickerCtrlBackgroundColourChanged(wxColourPickerEvent& event)
{
    event.Skip();
    wxColour xcolor;
    xcolor = ColourPickerCtrlBackground->GetColour();
    option.m_optionLegendFringe.SetColorBackground( convertWxColorToCOLORMAT(xcolor) );
    SendMessageChange();
}
void SettingsPanelLegend::OnSpinCtrlFringebarWidthChange(wxSpinEvent& event)
{
    event.Skip();
    option.m_optionLegendFringe.SetFringeBarWidth( SpinCtrlFringebarWidth->GetValue() );
    SendMessageChange();
}
void SettingsPanelLegend::OnCheckBoxFringebarFrameClick(wxCommandEvent& event)
{
    event.Skip();
    option.m_optionLegendFringe.SetisFringeFrame(CheckBoxFringebarFrame->GetValue());
    UpdateFringebarFrame();
    SendMessageChange();
}
void SettingsPanelLegend::OnColourPickerCtrlFringebarColorColourChanged(wxColourPickerEvent& event)
{
    event.Skip();
    wxColour xcolor;
    xcolor = ColourPickerCtrlFringebarColor->GetColour();
    option.m_optionLegendFringe.SetColorFringeBarFrame( convertWxColorToCOLORMAT(xcolor) );
    SendMessageChange();
}
void SettingsPanelLegend::OnSpinCtrlFringebarDeflateChange(wxSpinEvent& event)
{
    event.Skip();
    option.m_optionLegendFringe.SetFringeBarDeflate( SpinCtrlFringebarDeflate->GetValue() );
    SendMessageChange();
}

void SettingsPanelLegend::OnChoicePaletteSelect(wxCommandEvent& event)
{
    event.Skip();
    std::string sel = GetChoicePalette();
    //if (sel>0){
        option.m_optionLegendFringe.SetStringPaletteSelection( sel );
        SendMessageChange();
    //}
}
void SettingsPanelLegend::OnButtonPaletteManageClick(wxCommandEvent& event)
{
    event.Skip();
    DialogLegengPalette dia(this);
    dia.SetOptionLegend(&(option.m_optionLegendFringe));
    dia.SetOption(&option);
    dia.SetListPalettesSelected( option.m_optionLegendFringe.GetStringPaletteSelection().c_str() );
    if (dia.ShowModal() ==  wxID_OK){
        dia.GetOptionLegend(&(option.m_optionLegendFringe));
        InitChoicePalette();
        UpdateForm();
        SendMessageChange();
    }
}
void SettingsPanelLegend::OnCheckBoxLabelLeftBottomClick(wxCommandEvent& event)
{
    event.Skip();
    option.m_optionLegendFringe.SetisLabelLeftBottom( CheckBoxLabelLeftBottom->GetValue() );
    SendMessageChange();
}
void SettingsPanelLegend::OnSpinCtrlLabelDigitsChange(wxSpinEvent& event)
{
    event.Skip();
    option.m_optionLegendFringe.SetLabelFontSignificantDigits( SpinCtrlLabelDigits->GetValue() );
    SendMessageChange();
}
void SettingsPanelLegend::OnCheckBoxLabelLeadingZerosClick(wxCommandEvent& event)
{
    event.Skip();
    option.m_optionLegendFringe.SetisLabelFontLeadingZero(CheckBoxLabelLeadingZeros->GetValue());
    SendMessageChange();
}
void SettingsPanelLegend::OnSpinCtrlLabelFontSizeChange(wxSpinEvent& event)
{
    event.Skip();
    option.m_optionLegendFringe.SetLabelFontSize( SpinCtrlLabelFontSize->GetValue() );
    SendMessageChange();
}
void SettingsPanelLegend::OnColourPickerCtrlLabelFontColourChanged(wxColourPickerEvent& event)
{
    event.Skip();
    wxColour xcolor;
    xcolor = ColourPickerCtrlLabelFont->GetColour();
    option.m_optionLegendFringe.SetColorLabelFont( convertWxColorToCOLORMAT(xcolor) );
    SendMessageChange();
}
void SettingsPanelLegend::OnCheckBoxLabelTypePercentageClick(wxCommandEvent& event)
{
    event.Skip();
    option.m_optionLegendFringe.SetisLabel_hasPercent(CheckBoxLabelTypePercentage->GetValue());
    SendMessageChange();
}
void SettingsPanelLegend::OnRadioButtonLabelType01Select(wxCommandEvent& event)
{
    event.Skip();
    int rad = GetRadioLabelFormat();
    option.m_optionLegendFringe.SetLabelFormat( rad );
    UpdateLabelFormat();
    SendMessageChange();
}
void SettingsPanelLegend::OnRadioButtonLabelType0100Select(wxCommandEvent& event)
{
    event.Skip();
    int rad = GetRadioLabelFormat();
    option.m_optionLegendFringe.SetLabelFormat( rad );
    UpdateLabelFormat();
    SendMessageChange();
}






void SettingsPanelLegend::OnSpinCtrlLabelOffsetChange(wxSpinEvent& event)
{
    event.Skip();
    option.m_optionLegendFringe.SetLabelOffsetFromFringeBox( SpinCtrlLabelOffset->GetValue() );
    SendMessageChange();
}




