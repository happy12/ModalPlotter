#include "wx_pch.h"
#include "BasicDialogPreferences.h"
#include "SettingsPanelMass.h"

#ifndef WX_PRECOMP
	//(*InternalHeadersPCH(SettingsPanelMass)
	#include <wx/intl.h>
	#include <wx/string.h>
	//*)
#endif
//(*InternalHeaders(SettingsPanelMass)
//*)

//(*IdInit(SettingsPanelMass)
const long SettingsPanelMass::ID_STATICTEXT1 = wxNewId();
const long SettingsPanelMass::ID_COLOURPICKERCTRL1 = wxNewId();
const long SettingsPanelMass::ID_STATICTEXT2 = wxNewId();
const long SettingsPanelMass::ID_COLOURPICKERCTRL2 = wxNewId();
const long SettingsPanelMass::ID_STATICTEXT3 = wxNewId();
const long SettingsPanelMass::ID_COLOURPICKERCTRL3 = wxNewId();
const long SettingsPanelMass::ID_CHECKBOX6 = wxNewId();
const long SettingsPanelMass::ID_COLOURPICKERCTRL9 = wxNewId();
const long SettingsPanelMass::ID_STATICTEXT10 = wxNewId();
const long SettingsPanelMass::ID_SPINCTRL1 = wxNewId();
const long SettingsPanelMass::ID_CHECKBOX4 = wxNewId();
const long SettingsPanelMass::ID_CHOICE4 = wxNewId();
const long SettingsPanelMass::ID_COLOURPICKERCTRL4 = wxNewId();
const long SettingsPanelMass::ID_CHECKBOX5 = wxNewId();
const long SettingsPanelMass::ID_CHOICE5 = wxNewId();
const long SettingsPanelMass::ID_COLOURPICKERCTRL5 = wxNewId();
const long SettingsPanelMass::ID_CHECKBOX1 = wxNewId();
const long SettingsPanelMass::ID_CHECKBOX7 = wxNewId();
const long SettingsPanelMass::ID_CHOICE3 = wxNewId();
const long SettingsPanelMass::ID_COLOURPICKERCTRL10 = wxNewId();
const long SettingsPanelMass::ID_COLOURPICKERCTRL13 = wxNewId();
const long SettingsPanelMass::ID_CHECKBOX8 = wxNewId();
const long SettingsPanelMass::ID_SPINCTRL2 = wxNewId();
const long SettingsPanelMass::ID_COLOURPICKERCTRL6 = wxNewId();
const long SettingsPanelMass::ID_CHECKBOX2 = wxNewId();
const long SettingsPanelMass::ID_CHECKBOX9 = wxNewId();
const long SettingsPanelMass::ID_CHOICE1 = wxNewId();
const long SettingsPanelMass::ID_COLOURPICKERCTRL11 = wxNewId();
const long SettingsPanelMass::ID_COLOURPICKERCTRL14 = wxNewId();
const long SettingsPanelMass::ID_CHECKBOX10 = wxNewId();
const long SettingsPanelMass::ID_SPINCTRL4 = wxNewId();
const long SettingsPanelMass::ID_COLOURPICKERCTRL7 = wxNewId();
const long SettingsPanelMass::ID_CHECKBOX3 = wxNewId();
const long SettingsPanelMass::ID_CHECKBOX11 = wxNewId();
const long SettingsPanelMass::ID_CHOICE2 = wxNewId();
const long SettingsPanelMass::ID_COLOURPICKERCTRL12 = wxNewId();
const long SettingsPanelMass::ID_COLOURPICKERCTRL15 = wxNewId();
const long SettingsPanelMass::ID_CHECKBOX12 = wxNewId();
const long SettingsPanelMass::ID_SPINCTRL3 = wxNewId();
const long SettingsPanelMass::ID_COLOURPICKERCTRL8 = wxNewId();
const long SettingsPanelMass::ID_PANEL2 = wxNewId();
const long SettingsPanelMass::ID_PANEL1 = wxNewId();
//*)

BEGIN_EVENT_TABLE(SettingsPanelMass,BasicSettingPanel)
	//(*EventTable(SettingsPanelMass)
	//*)
END_EVENT_TABLE()

SettingsPanelMass::SettingsPanelMass(wxWindow* parent,wxWindowID id,const wxPoint& pos,const wxSize& size)
{
	//(*Initialize(SettingsPanelMass)
	wxBoxSizer* BoxSizer10;
	wxBoxSizer* BoxSizer11;
	wxBoxSizer* BoxSizer12;
	wxBoxSizer* BoxSizer13;
	wxBoxSizer* BoxSizer14;
	wxBoxSizer* BoxSizer15;
	wxBoxSizer* BoxSizer16;
	wxBoxSizer* BoxSizer17;
	wxBoxSizer* BoxSizer18;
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

	Create(parent, id, wxDefaultPosition, wxDefaultSize, wxTAB_TRAVERSAL, _T("id"));
	BoxSizer1 = new wxBoxSizer(wxHORIZONTAL);
	BoxSizer18 = new wxBoxSizer(wxVERTICAL);
	StaticBoxSizer1 = new wxStaticBoxSizer(wxVERTICAL, this, _("Main Colors"));
	BoxSizer2 = new wxBoxSizer(wxHORIZONTAL);
	StaticText1 = new wxStaticText(this, ID_STATICTEXT1, _("Main Background color:"), wxDefaultPosition, wxDefaultSize, 0, _T("ID_STATICTEXT1"));
	BoxSizer2->Add(StaticText1, 1, wxALL|wxALIGN_CENTER_VERTICAL, 3);
	ColourPickerCtrlFrameBackground = new wxColourPickerCtrl(this, ID_COLOURPICKERCTRL1, wxColour(0,0,0), wxDefaultPosition, wxDefaultSize, 0, wxDefaultValidator, _T("ID_COLOURPICKERCTRL1"));
	BoxSizer2->Add(ColourPickerCtrlFrameBackground, 0, wxALL|wxALIGN_CENTER_VERTICAL, 2);
	StaticBoxSizer1->Add(BoxSizer2, 0, wxALL|wxEXPAND, 0);
	BoxSizer3 = new wxBoxSizer(wxHORIZONTAL);
	StaticText2 = new wxStaticText(this, ID_STATICTEXT2, _("Chart Background:"), wxDefaultPosition, wxDefaultSize, 0, _T("ID_STATICTEXT2"));
	BoxSizer3->Add(StaticText2, 1, wxALL|wxALIGN_CENTER_VERTICAL, 3);
	ColourPickerCtrlChartBackground = new wxColourPickerCtrl(this, ID_COLOURPICKERCTRL2, wxColour(0,0,0), wxDefaultPosition, wxDefaultSize, 0, wxDefaultValidator, _T("ID_COLOURPICKERCTRL2"));
	BoxSizer3->Add(ColourPickerCtrlChartBackground, 0, wxALL|wxALIGN_CENTER_VERTICAL, 2);
	StaticBoxSizer1->Add(BoxSizer3, 0, wxALL|wxEXPAND, 0);
	BoxSizer4 = new wxBoxSizer(wxHORIZONTAL);
	StaticText3 = new wxStaticText(this, ID_STATICTEXT3, _("Text:"), wxDefaultPosition, wxDefaultSize, 0, _T("ID_STATICTEXT3"));
	BoxSizer4->Add(StaticText3, 1, wxALL|wxALIGN_CENTER_VERTICAL, 3);
	ColourPickerCtrlText = new wxColourPickerCtrl(this, ID_COLOURPICKERCTRL3, wxColour(0,0,0), wxDefaultPosition, wxDefaultSize, 0, wxDefaultValidator, _T("ID_COLOURPICKERCTRL3"));
	BoxSizer4->Add(ColourPickerCtrlText, 0, wxALL|wxALIGN_CENTER_VERTICAL, 2);
	StaticBoxSizer1->Add(BoxSizer4, 0, wxALL|wxEXPAND, 0);
	BoxSizer16 = new wxBoxSizer(wxHORIZONTAL);
	CheckBoxChartFrame = new wxCheckBox(this, ID_CHECKBOX6, _("Chart Frame:"), wxDefaultPosition, wxDefaultSize, 0, wxDefaultValidator, _T("ID_CHECKBOX6"));
	CheckBoxChartFrame->SetValue(false);
	BoxSizer16->Add(CheckBoxChartFrame, 1, wxALL|wxALIGN_CENTER_VERTICAL, 3);
	ColourPickerCtrlChartFrame = new wxColourPickerCtrl(this, ID_COLOURPICKERCTRL9, wxColour(0,0,0), wxDefaultPosition, wxDefaultSize, 0, wxDefaultValidator, _T("ID_COLOURPICKERCTRL9"));
	BoxSizer16->Add(ColourPickerCtrlChartFrame, 0, wxALL|wxALIGN_CENTER_VERTICAL, 2);
	StaticBoxSizer1->Add(BoxSizer16, 0, wxALL|wxEXPAND, 0);
	BoxSizer17 = new wxBoxSizer(wxHORIZONTAL);
	StaticText10 = new wxStaticText(this, ID_STATICTEXT10, _("Frame Thickness:"), wxDefaultPosition, wxDefaultSize, 0, _T("ID_STATICTEXT10"));
	BoxSizer17->Add(StaticText10, 1, wxALL|wxALIGN_CENTER_VERTICAL, 3);
	SpinCtrlFrameThickness = new wxSpinCtrl(this, ID_SPINCTRL1, _T("0"), wxDefaultPosition, wxSize(88,-1), 0, 0, 100, 0, _T("ID_SPINCTRL1"));
	SpinCtrlFrameThickness->SetValue(_T("0"));
	BoxSizer17->Add(SpinCtrlFrameThickness, 0, wxALL|wxALIGN_CENTER_VERTICAL, 3);
	StaticBoxSizer1->Add(BoxSizer17, 0, wxALL|wxEXPAND, 0);
	BoxSizer6 = new wxBoxSizer(wxHORIZONTAL);
	CheckBoxGridH = new wxCheckBox(this, ID_CHECKBOX4, _("Horizontal Grids"), wxDefaultPosition, wxDefaultSize, 0, wxDefaultValidator, _T("ID_CHECKBOX4"));
	CheckBoxGridH->SetValue(false);
	BoxSizer6->Add(CheckBoxGridH, 1, wxALL|wxALIGN_CENTER_VERTICAL, 3);
	ChoiceLineStyleGridH = new wxChoice(this, ID_CHOICE4, wxDefaultPosition, wxSize(80,-1), 0, 0, 0, wxDefaultValidator, _T("ID_CHOICE4"));
	BoxSizer6->Add(ChoiceLineStyleGridH, 0, wxALL|wxALIGN_CENTER_VERTICAL, 0);
	ColourPickerCtrlGridH = new wxColourPickerCtrl(this, ID_COLOURPICKERCTRL4, wxColour(0,0,0), wxDefaultPosition, wxDefaultSize, 0, wxDefaultValidator, _T("ID_COLOURPICKERCTRL4"));
	BoxSizer6->Add(ColourPickerCtrlGridH, 0, wxALL|wxALIGN_CENTER_VERTICAL, 2);
	StaticBoxSizer1->Add(BoxSizer6, 0, wxALL|wxEXPAND, 0);
	BoxSizer15 = new wxBoxSizer(wxHORIZONTAL);
	CheckBoxGridV = new wxCheckBox(this, ID_CHECKBOX5, _("Vertical Grids"), wxDefaultPosition, wxDefaultSize, 0, wxDefaultValidator, _T("ID_CHECKBOX5"));
	CheckBoxGridV->SetValue(false);
	BoxSizer15->Add(CheckBoxGridV, 1, wxALL|wxALIGN_CENTER_VERTICAL, 3);
	ChoiceLineStyleGridV = new wxChoice(this, ID_CHOICE5, wxDefaultPosition, wxSize(80,-1), 0, 0, 0, wxDefaultValidator, _T("ID_CHOICE5"));
	BoxSizer15->Add(ChoiceLineStyleGridV, 0, wxALL|wxALIGN_CENTER_VERTICAL, 0);
	ColourPickerCtrlGridV = new wxColourPickerCtrl(this, ID_COLOURPICKERCTRL5, wxColour(0,0,0), wxDefaultPosition, wxDefaultSize, 0, wxDefaultValidator, _T("ID_COLOURPICKERCTRL5"));
	BoxSizer15->Add(ColourPickerCtrlGridV, 0, wxALL|wxALIGN_CENTER_VERTICAL, 2);
	StaticBoxSizer1->Add(BoxSizer15, 0, wxALL|wxEXPAND, 0);
	BoxSizer18->Add(StaticBoxSizer1, 0, wxALL|wxEXPAND, 2);
	StaticBoxSizer2 = new wxStaticBoxSizer(wxVERTICAL, this, _("Data Colors"));
	BoxSizer5 = new wxBoxSizer(wxVERTICAL);
	CheckBoxDataX = new wxCheckBox(this, ID_CHECKBOX1, _("Plot X Mass data"), wxDefaultPosition, wxDefaultSize, 0, wxDefaultValidator, _T("ID_CHECKBOX1"));
	CheckBoxDataX->SetValue(false);
	BoxSizer5->Add(CheckBoxDataX, 0, wxALL, 3);
	BoxSizer9 = new wxBoxSizer(wxHORIZONTAL);
	BoxSizer9->Add(16,-1,0, wxALL|wxEXPAND, 0);
	CheckBoxDataMarkerX = new wxCheckBox(this, ID_CHECKBOX7, _("X Marker:"), wxDefaultPosition, wxDefaultSize, 0, wxDefaultValidator, _T("ID_CHECKBOX7"));
	CheckBoxDataMarkerX->SetValue(false);
	BoxSizer9->Add(CheckBoxDataMarkerX, 1, wxALL|wxALIGN_CENTER_VERTICAL, 3);
	ChoiceShapeDataX = new wxChoice(this, ID_CHOICE3, wxDefaultPosition, wxSize(88,-1), 0, 0, 0, wxDefaultValidator, _T("ID_CHOICE3"));
	ChoiceShapeDataX->SetToolTip(_("Marker Style"));
	BoxSizer9->Add(ChoiceShapeDataX, 0, wxALL|wxALIGN_CENTER_VERTICAL, 2);
	ColourPickerCtrlDataMarkerX = new wxColourPickerCtrlMini(this, ID_COLOURPICKERCTRL10, wxColour(0,0,0), wxDefaultPosition, wxDefaultSize, 0, wxDefaultValidator, _T("ID_COLOURPICKERCTRL10"));
	ColourPickerCtrlDataMarkerX->SetToolTip(_("Marker Outline"));
	BoxSizer9->Add(ColourPickerCtrlDataMarkerX, 0, wxALL|wxALIGN_CENTER_VERTICAL, 1);
	ColourPickerCtrlDataMarkerFillerX = new wxColourPickerCtrlMini(this, ID_COLOURPICKERCTRL13, wxColour(0,0,0), wxDefaultPosition, wxDefaultSize, 0, wxDefaultValidator, _T("ID_COLOURPICKERCTRL13"));
	ColourPickerCtrlDataMarkerFillerX->SetToolTip(_("Marker Filler"));
	BoxSizer9->Add(ColourPickerCtrlDataMarkerFillerX, 0, wxALL|wxALIGN_CENTER_VERTICAL, 1);
	BoxSizer5->Add(BoxSizer9, 0, wxALL|wxEXPAND, 0);
	BoxSizer12 = new wxBoxSizer(wxHORIZONTAL);
	BoxSizer12->Add(16,-1,0, wxALL|wxEXPAND, 0);
	CheckBoxDataLineX = new wxCheckBox(this, ID_CHECKBOX8, _("X Line:"), wxDefaultPosition, wxDefaultSize, 0, wxDefaultValidator, _T("ID_CHECKBOX8"));
	CheckBoxDataLineX->SetValue(false);
	BoxSizer12->Add(CheckBoxDataLineX, 1, wxALL|wxALIGN_CENTER_VERTICAL, 3);
	SpinCtrlDataLineThicknessX = new wxSpinCtrl(this, ID_SPINCTRL2, _T("0"), wxDefaultPosition, wxSize(88,-1), 0, 0, 100, 0, _T("ID_SPINCTRL2"));
	SpinCtrlDataLineThicknessX->SetValue(_T("0"));
	SpinCtrlDataLineThicknessX->SetToolTip(_("Line Thickness"));
	BoxSizer12->Add(SpinCtrlDataLineThicknessX, 0, wxALL|wxALIGN_CENTER_VERTICAL, 2);
	ColourPickerCtrlDataX = new wxColourPickerCtrlMini(this, ID_COLOURPICKERCTRL6, wxColour(0,0,0), wxDefaultPosition, wxDefaultSize, 0, wxDefaultValidator, _T("ID_COLOURPICKERCTRL6"));
	ColourPickerCtrlDataX->SetToolTip(_("Line"));
	BoxSizer12->Add(ColourPickerCtrlDataX, 0, wxALL|wxALIGN_CENTER_VERTICAL, 2);
	BoxSizer5->Add(BoxSizer12, 0, wxALL|wxEXPAND, 0);
	StaticBoxSizer2->Add(BoxSizer5, 0, wxALL|wxEXPAND, 0);
	BoxSizer7 = new wxBoxSizer(wxVERTICAL);
	CheckBoxDataY = new wxCheckBox(this, ID_CHECKBOX2, _("Plot Y Mass data"), wxDefaultPosition, wxDefaultSize, 0, wxDefaultValidator, _T("ID_CHECKBOX2"));
	CheckBoxDataY->SetValue(false);
	BoxSizer7->Add(CheckBoxDataY, 0, wxALL, 3);
	BoxSizer10 = new wxBoxSizer(wxHORIZONTAL);
	BoxSizer10->Add(16,-1,0, wxALL|wxEXPAND, 0);
	CheckBoxDataMarkerY = new wxCheckBox(this, ID_CHECKBOX9, _("Y Marker:"), wxDefaultPosition, wxDefaultSize, 0, wxDefaultValidator, _T("ID_CHECKBOX9"));
	CheckBoxDataMarkerY->SetValue(false);
	BoxSizer10->Add(CheckBoxDataMarkerY, 1, wxALL|wxALIGN_CENTER_VERTICAL, 3);
	ChoiceShapeDataY = new wxChoice(this, ID_CHOICE1, wxDefaultPosition, wxSize(88,-1), 0, 0, 0, wxDefaultValidator, _T("ID_CHOICE1"));
	ChoiceShapeDataY->SetToolTip(_("Marker Style"));
	BoxSizer10->Add(ChoiceShapeDataY, 0, wxALL|wxALIGN_CENTER_VERTICAL, 2);
	ColourPickerCtrlDataMarkerY = new wxColourPickerCtrlMini(this, ID_COLOURPICKERCTRL11, wxColour(0,0,0), wxDefaultPosition, wxDefaultSize, 0, wxDefaultValidator, _T("ID_COLOURPICKERCTRL11"));
	ColourPickerCtrlDataMarkerY->SetToolTip(_("Marker Outline"));
	BoxSizer10->Add(ColourPickerCtrlDataMarkerY, 0, wxALL|wxALIGN_CENTER_VERTICAL, 1);
	ColourPickerCtrlDataMarkerFillerY = new wxColourPickerCtrlMini(this, ID_COLOURPICKERCTRL14, wxColour(0,0,0), wxDefaultPosition, wxDefaultSize, 0, wxDefaultValidator, _T("ID_COLOURPICKERCTRL14"));
	ColourPickerCtrlDataMarkerFillerY->SetToolTip(_("Marker Filler"));
	BoxSizer10->Add(ColourPickerCtrlDataMarkerFillerY, 0, wxALL|wxALIGN_CENTER_VERTICAL, 1);
	BoxSizer7->Add(BoxSizer10, 0, wxALL|wxEXPAND, 0);
	BoxSizer13 = new wxBoxSizer(wxHORIZONTAL);
	BoxSizer13->Add(16,-1,0, wxALL|wxEXPAND, 0);
	CheckBoxDataLineY = new wxCheckBox(this, ID_CHECKBOX10, _("Y Line:"), wxDefaultPosition, wxDefaultSize, 0, wxDefaultValidator, _T("ID_CHECKBOX10"));
	CheckBoxDataLineY->SetValue(false);
	BoxSizer13->Add(CheckBoxDataLineY, 1, wxALL|wxALIGN_CENTER_VERTICAL, 3);
	SpinCtrlDataLineThicknessY = new wxSpinCtrl(this, ID_SPINCTRL4, _T("0"), wxDefaultPosition, wxSize(88,-1), 0, 0, 100, 0, _T("ID_SPINCTRL4"));
	SpinCtrlDataLineThicknessY->SetValue(_T("0"));
	SpinCtrlDataLineThicknessY->SetToolTip(_("Line Thickness"));
	BoxSizer13->Add(SpinCtrlDataLineThicknessY, 0, wxALL|wxALIGN_CENTER_VERTICAL, 2);
	ColourPickerCtrlDataY = new wxColourPickerCtrlMini(this, ID_COLOURPICKERCTRL7, wxColour(0,0,0), wxDefaultPosition, wxDefaultSize, 0, wxDefaultValidator, _T("ID_COLOURPICKERCTRL7"));
	ColourPickerCtrlDataY->SetToolTip(_("Line"));
	BoxSizer13->Add(ColourPickerCtrlDataY, 0, wxALL|wxALIGN_CENTER_VERTICAL, 2);
	BoxSizer7->Add(BoxSizer13, 0, wxALL|wxEXPAND, 0);
	StaticBoxSizer2->Add(BoxSizer7, 0, wxALL|wxEXPAND, 0);
	BoxSizer8 = new wxBoxSizer(wxVERTICAL);
	CheckBoxDataZ = new wxCheckBox(this, ID_CHECKBOX3, _("Plot Z Mass data"), wxDefaultPosition, wxDefaultSize, 0, wxDefaultValidator, _T("ID_CHECKBOX3"));
	CheckBoxDataZ->SetValue(false);
	BoxSizer8->Add(CheckBoxDataZ, 0, wxALL, 3);
	BoxSizer11 = new wxBoxSizer(wxHORIZONTAL);
	BoxSizer11->Add(16,-1,0, wxALL|wxEXPAND, 0);
	CheckBoxDataMarkerZ = new wxCheckBox(this, ID_CHECKBOX11, _("Z Marker:"), wxDefaultPosition, wxDefaultSize, 0, wxDefaultValidator, _T("ID_CHECKBOX11"));
	CheckBoxDataMarkerZ->SetValue(false);
	BoxSizer11->Add(CheckBoxDataMarkerZ, 1, wxALL|wxALIGN_CENTER_VERTICAL, 3);
	ChoiceShapeDataZ = new wxChoice(this, ID_CHOICE2, wxDefaultPosition, wxSize(88,-1), 0, 0, 0, wxDefaultValidator, _T("ID_CHOICE2"));
	ChoiceShapeDataZ->SetToolTip(_("Marker Style"));
	BoxSizer11->Add(ChoiceShapeDataZ, 0, wxALL|wxALIGN_CENTER_VERTICAL, 2);
	ColourPickerCtrlDataMarkerZ = new wxColourPickerCtrlMini(this, ID_COLOURPICKERCTRL12, wxColour(0,0,0), wxDefaultPosition, wxDefaultSize, 0, wxDefaultValidator, _T("ID_COLOURPICKERCTRL12"));
	ColourPickerCtrlDataMarkerZ->SetToolTip(_("Marker Outline"));
	BoxSizer11->Add(ColourPickerCtrlDataMarkerZ, 0, wxALL|wxALIGN_CENTER_VERTICAL, 1);
	ColourPickerCtrlDataMarkerFillerZ = new wxColourPickerCtrlMini(this, ID_COLOURPICKERCTRL15, wxColour(0,0,0), wxDefaultPosition, wxDefaultSize, 0, wxDefaultValidator, _T("ID_COLOURPICKERCTRL15"));
	ColourPickerCtrlDataMarkerFillerZ->SetToolTip(_("Marker Filler"));
	BoxSizer11->Add(ColourPickerCtrlDataMarkerFillerZ, 0, wxALL|wxALIGN_CENTER_VERTICAL, 1);
	BoxSizer8->Add(BoxSizer11, 0, wxALL|wxEXPAND, 0);
	BoxSizer14 = new wxBoxSizer(wxHORIZONTAL);
	BoxSizer14->Add(16,-1,0, wxALL|wxEXPAND, 0);
	CheckBoxDataLineZ = new wxCheckBox(this, ID_CHECKBOX12, _("Z Line:"), wxDefaultPosition, wxDefaultSize, 0, wxDefaultValidator, _T("ID_CHECKBOX12"));
	CheckBoxDataLineZ->SetValue(false);
	BoxSizer14->Add(CheckBoxDataLineZ, 1, wxALL|wxALIGN_CENTER_VERTICAL, 3);
	SpinCtrlDataLineThicknessZ = new wxSpinCtrl(this, ID_SPINCTRL3, _T("0"), wxDefaultPosition, wxSize(88,-1), 0, 0, 100, 0, _T("ID_SPINCTRL3"));
	SpinCtrlDataLineThicknessZ->SetValue(_T("0"));
	SpinCtrlDataLineThicknessZ->SetToolTip(_("Line Thickness"));
	BoxSizer14->Add(SpinCtrlDataLineThicknessZ, 0, wxALL|wxALIGN_CENTER_VERTICAL, 2);
	ColourPickerCtrlDataZ = new wxColourPickerCtrlMini(this, ID_COLOURPICKERCTRL8, wxColour(0,0,0), wxDefaultPosition, wxDefaultSize, 0, wxDefaultValidator, _T("ID_COLOURPICKERCTRL8"));
	ColourPickerCtrlDataZ->SetToolTip(_("Line"));
	BoxSizer14->Add(ColourPickerCtrlDataZ, 0, wxALL|wxALIGN_CENTER_VERTICAL, 2);
	BoxSizer8->Add(BoxSizer14, 0, wxALL|wxEXPAND, 0);
	StaticBoxSizer2->Add(BoxSizer8, 0, wxALL|wxEXPAND, 0);
	BoxSizer18->Add(StaticBoxSizer2, 0, wxALL|wxEXPAND, 2);
	panelTicker = new SettingsPanelTicker(this, ID_PANEL2, wxDefaultPosition, wxDefaultSize, wxTAB_TRAVERSAL, _T("ID_PANEL2"));
	BoxSizer18->Add(panelTicker, 0, wxALL|wxEXPAND, 0);
	BoxSizer1->Add(BoxSizer18, 0, wxALL|wxEXPAND, 0);
	panelLegendMass = new SettingsPanelLegendMass(this, ID_PANEL1, wxDefaultPosition, wxDefaultSize, wxTAB_TRAVERSAL, _T("ID_PANEL1"));
	BoxSizer1->Add(panelLegendMass, 0, wxALL|wxEXPAND, 0);
	BoxSizer1->Add(-1,-1,1, wxALL|wxEXPAND, 0);
	SetSizer(BoxSizer1);
	BoxSizer1->Fit(this);
	BoxSizer1->SetSizeHints(this);

	Connect(ID_COLOURPICKERCTRL1,wxEVT_COMMAND_COLOURPICKER_CHANGED,(wxObjectEventFunction)&SettingsPanelMass::OnColourPickerCtrlFrameBackgroundColourChanged);
	Connect(ID_COLOURPICKERCTRL2,wxEVT_COMMAND_COLOURPICKER_CHANGED,(wxObjectEventFunction)&SettingsPanelMass::OnColourPickerCtrlChartBackgroundColourChanged);
	Connect(ID_COLOURPICKERCTRL3,wxEVT_COMMAND_COLOURPICKER_CHANGED,(wxObjectEventFunction)&SettingsPanelMass::OnColourPickerCtrlTextColourChanged);
	Connect(ID_CHECKBOX6,wxEVT_COMMAND_CHECKBOX_CLICKED,(wxObjectEventFunction)&SettingsPanelMass::OnCheckBoxChartFrameClick);
	Connect(ID_COLOURPICKERCTRL9,wxEVT_COMMAND_COLOURPICKER_CHANGED,(wxObjectEventFunction)&SettingsPanelMass::OnColourPickerCtrlChartFrameColourChanged);
	Connect(ID_SPINCTRL1,wxEVT_COMMAND_SPINCTRL_UPDATED,(wxObjectEventFunction)&SettingsPanelMass::OnSpinCtrlFrameThicknessChange);
	Connect(ID_CHECKBOX4,wxEVT_COMMAND_CHECKBOX_CLICKED,(wxObjectEventFunction)&SettingsPanelMass::OnCheckBoxGridHClick);
	Connect(ID_CHOICE4,wxEVT_COMMAND_CHOICE_SELECTED,(wxObjectEventFunction)&SettingsPanelMass::OnChoiceLineStyleGridHSelect);
	Connect(ID_COLOURPICKERCTRL4,wxEVT_COMMAND_COLOURPICKER_CHANGED,(wxObjectEventFunction)&SettingsPanelMass::OnColourPickerCtrlGridHColourChanged);
	Connect(ID_CHECKBOX5,wxEVT_COMMAND_CHECKBOX_CLICKED,(wxObjectEventFunction)&SettingsPanelMass::OnCheckBoxGridVClick);
	Connect(ID_CHOICE5,wxEVT_COMMAND_CHOICE_SELECTED,(wxObjectEventFunction)&SettingsPanelMass::OnChoiceLineStyleGridVSelect);
	Connect(ID_COLOURPICKERCTRL5,wxEVT_COMMAND_COLOURPICKER_CHANGED,(wxObjectEventFunction)&SettingsPanelMass::OnColourPickerCtrlGridVColourChanged);
	Connect(ID_CHECKBOX1,wxEVT_COMMAND_CHECKBOX_CLICKED,(wxObjectEventFunction)&SettingsPanelMass::OnCheckBoxDataXClick);
	Connect(ID_CHECKBOX7,wxEVT_COMMAND_CHECKBOX_CLICKED,(wxObjectEventFunction)&SettingsPanelMass::OnCheckBoxDataMarkerXClick);
	Connect(ID_CHOICE3,wxEVT_COMMAND_CHOICE_SELECTED,(wxObjectEventFunction)&SettingsPanelMass::OnChoiceShapeDataXSelect);
	Connect(ID_COLOURPICKERCTRL10,wxEVT_COMMAND_COLOURPICKER_CHANGED,(wxObjectEventFunction)&SettingsPanelMass::OnColourPickerCtrlDataMarkerXColourChanged);
	Connect(ID_COLOURPICKERCTRL13,wxEVT_COMMAND_COLOURPICKER_CHANGED,(wxObjectEventFunction)&SettingsPanelMass::OnColourPickerCtrlDataMarkerFillerXColourChanged);
	Connect(ID_CHECKBOX8,wxEVT_COMMAND_CHECKBOX_CLICKED,(wxObjectEventFunction)&SettingsPanelMass::OnCheckBoxDataLineXClick);
	Connect(ID_SPINCTRL2,wxEVT_COMMAND_SPINCTRL_UPDATED,(wxObjectEventFunction)&SettingsPanelMass::OnSpinCtrlDataLineThicknessXChange);
	Connect(ID_COLOURPICKERCTRL6,wxEVT_COMMAND_COLOURPICKER_CHANGED,(wxObjectEventFunction)&SettingsPanelMass::OnColourPickerCtrlDataXColourChanged);
	Connect(ID_CHECKBOX2,wxEVT_COMMAND_CHECKBOX_CLICKED,(wxObjectEventFunction)&SettingsPanelMass::OnCheckBoxDataYClick);
	Connect(ID_CHECKBOX9,wxEVT_COMMAND_CHECKBOX_CLICKED,(wxObjectEventFunction)&SettingsPanelMass::OnCheckBoxDataMarkerYClick);
	Connect(ID_CHOICE1,wxEVT_COMMAND_CHOICE_SELECTED,(wxObjectEventFunction)&SettingsPanelMass::OnChoiceShapeDataYSelect);
	Connect(ID_COLOURPICKERCTRL11,wxEVT_COMMAND_COLOURPICKER_CHANGED,(wxObjectEventFunction)&SettingsPanelMass::OnColourPickerCtrlDataMarkerYColourChanged);
	Connect(ID_COLOURPICKERCTRL14,wxEVT_COMMAND_COLOURPICKER_CHANGED,(wxObjectEventFunction)&SettingsPanelMass::OnColourPickerCtrlDataMarkerFillerYColourChanged);
	Connect(ID_CHECKBOX10,wxEVT_COMMAND_CHECKBOX_CLICKED,(wxObjectEventFunction)&SettingsPanelMass::OnCheckBoxDataLineYClick);
	Connect(ID_SPINCTRL4,wxEVT_COMMAND_SPINCTRL_UPDATED,(wxObjectEventFunction)&SettingsPanelMass::OnSpinCtrlDataLineThicknessYChange);
	Connect(ID_COLOURPICKERCTRL7,wxEVT_COMMAND_COLOURPICKER_CHANGED,(wxObjectEventFunction)&SettingsPanelMass::OnColourPickerCtrlDataYColourChanged);
	Connect(ID_CHECKBOX3,wxEVT_COMMAND_CHECKBOX_CLICKED,(wxObjectEventFunction)&SettingsPanelMass::OnCheckBoxDataZClick);
	Connect(ID_CHECKBOX11,wxEVT_COMMAND_CHECKBOX_CLICKED,(wxObjectEventFunction)&SettingsPanelMass::OnCheckBoxDataMarkerZClick);
	Connect(ID_CHOICE2,wxEVT_COMMAND_CHOICE_SELECTED,(wxObjectEventFunction)&SettingsPanelMass::OnChoiceShapeDataZSelect);
	Connect(ID_COLOURPICKERCTRL12,wxEVT_COMMAND_COLOURPICKER_CHANGED,(wxObjectEventFunction)&SettingsPanelMass::OnColourPickerCtrlDataMarkerZColourChanged);
	Connect(ID_COLOURPICKERCTRL15,wxEVT_COMMAND_COLOURPICKER_CHANGED,(wxObjectEventFunction)&SettingsPanelMass::OnColourPickerCtrlDataMarkerFillerZColourChanged);
	Connect(ID_CHECKBOX12,wxEVT_COMMAND_CHECKBOX_CLICKED,(wxObjectEventFunction)&SettingsPanelMass::OnCheckBoxDataLineZClick);
	Connect(ID_SPINCTRL3,wxEVT_COMMAND_SPINCTRL_UPDATED,(wxObjectEventFunction)&SettingsPanelMass::OnSpinCtrlDataLineThicknessZChange);
	Connect(ID_COLOURPICKERCTRL8,wxEVT_COMMAND_COLOURPICKER_CHANGED,(wxObjectEventFunction)&SettingsPanelMass::OnColourPickerCtrlDataZColourChanged);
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

	SpinCtrlFrameThickness->SetValue(1);
	SpinCtrlFrameThickness->SetRange(1,5);

	SpinCtrlDataLineThicknessX->SetValue(1);
	SpinCtrlDataLineThicknessX->SetRange(1,5);

	SpinCtrlDataLineThicknessY->SetValue(1);
	SpinCtrlDataLineThicknessY->SetRange(1,5);

	SpinCtrlDataLineThicknessZ->SetValue(1);
	SpinCtrlDataLineThicknessZ->SetRange(1,5);

	InitChoiceLineStyle(ChoiceLineStyleGridH);
    InitChoiceLineStyle(ChoiceLineStyleGridV);

    InitChoiceMarkerStyle(ChoiceShapeDataX);
    InitChoiceMarkerStyle(ChoiceShapeDataY);
    InitChoiceMarkerStyle(ChoiceShapeDataZ);

    panelTicker->SetHideScale(true);


	(void)&size;
	(void)&pos;
	(void)&id;
}

SettingsPanelMass::~SettingsPanelMass()
{
	//(*Destroy(SettingsPanelMass)
	//*)
}
void SettingsPanelMass::SetOption(COption *original)
{
    //copy only what is necessary, not everything
    if (original){
        option.SetColorMassChartBackgroundWindow(original->GetColorMassChartBackgroundWindow());
        option.SetColorMassChartBackgroundChart (original->GetColorMassChartBackgroundChart());
        option.SetColorMassChartText            (original->GetColorMassChartText());
        option.SetColorMassChartBorder          (original->GetColorMassChartBorder());
        option.SetColorMassChartGrigH           (original->GetColorMassChartGrigH());
        option.SetColorMassChartGrigV           (original->GetColorMassChartGrigV());
        option.SetColorMassDataLineX            (original->GetColorMassDataLineX());
        option.SetColorMassDataLineY            (original->GetColorMassDataLineY());
        option.SetColorMassDataLineZ            (original->GetColorMassDataLineZ());
        option.SetColorMassDataMarkerX          (original->GetColorMassDataMarkerX());
        option.SetColorMassDataMarkerY          (original->GetColorMassDataMarkerY());
        option.SetColorMassDataMarkerZ          (original->GetColorMassDataMarkerZ());
        option.SetColorMassDataMarkerFillerX    (original->GetColorMassDataMarkerFillerX());
        option.SetColorMassDataMarkerFillerY    (original->GetColorMassDataMarkerFillerY());
        option.SetColorMassDataMarkerFillerZ    (original->GetColorMassDataMarkerFillerZ());

        option.SetMassFrameThickness            (original->GetMassFrameThickness());
        option.SetisDataDrawMassFrame           (original->GetisDataDrawMassFrame());
        option.SetisDataDrawMassGridH           (original->GetisDataDrawMassGridH());
        option.SetisDataDrawMassGridV           (original->GetisDataDrawMassGridV());
        option.SetLinestyleMassGridH            (original->GetLinestyleMassGridH());
        option.SetLinestyleMassGridV            (original->GetLinestyleMassGridV());
        option.SetisPlotMassDataX               (original->GetisPlotMassDataX());
        option.SetisPlotMassDataY               (original->GetisPlotMassDataY());
        option.SetisPlotMassDataZ               (original->GetisPlotMassDataZ());
        option.SetLinewidthMassLineX            (original->GetLinewidthMassLineX());
        option.SetLinewidthMassLineY            (original->GetLinewidthMassLineY());
        option.SetLinewidthMassLineZ            (original->GetLinewidthMassLineZ());
        option.SetisPlotMassMarkerX             (original->GetisPlotMassMarkerX());
        option.SetisPlotMassMarkerY             (original->GetisPlotMassMarkerY());
        option.SetisPlotMassMarkerZ             (original->GetisPlotMassMarkerZ());
        option.SetisPlotMassLineX               (original->GetisPlotMassLineX());
        option.SetisPlotMassLineY               (original->GetisPlotMassLineY());
        option.SetisPlotMassLineZ               (original->GetisPlotMassLineZ());
        option.SetStyleMassMarkerX              (original->GetStyleMassMarkerX());
        option.SetStyleMassMarkerY              (original->GetStyleMassMarkerY());
        option.SetStyleMassMarkerZ              (original->GetStyleMassMarkerZ());

        panelTicker->SetOption( &(original->m_optionTickerMass) );
        panelLegendMass->SetOption(original);

    }
    UpdateForm();

}
void SettingsPanelMass::GetOption(COption *original)
{
    if (original){
        original->SetColorMassChartBackgroundWindow(option.GetColorMassChartBackgroundWindow());
        original->SetColorMassChartBackgroundChart (option.GetColorMassChartBackgroundChart());
        original->SetColorMassChartText            (option.GetColorMassChartText());
        original->SetColorMassChartBorder          (option.GetColorMassChartBorder());
        original->SetColorMassChartGrigH           (option.GetColorMassChartGrigH());
        original->SetColorMassChartGrigV           (option.GetColorMassChartGrigV());
        original->SetColorMassDataLineX            (option.GetColorMassDataLineX());
        original->SetColorMassDataLineY            (option.GetColorMassDataLineY());
        original->SetColorMassDataLineZ            (option.GetColorMassDataLineZ());
        original->SetColorMassDataMarkerX          (option.GetColorMassDataMarkerX());
        original->SetColorMassDataMarkerY          (option.GetColorMassDataMarkerY());
        original->SetColorMassDataMarkerZ          (option.GetColorMassDataMarkerZ());
        original->SetColorMassDataMarkerFillerX    (option.GetColorMassDataMarkerFillerX());
        original->SetColorMassDataMarkerFillerY    (option.GetColorMassDataMarkerFillerY());
        original->SetColorMassDataMarkerFillerZ    (option.GetColorMassDataMarkerFillerZ());

        original->SetMassFrameThickness            (option.GetMassFrameThickness());
        original->SetisDataDrawMassFrame           (option.GetisDataDrawMassFrame());
        original->SetisDataDrawMassGridH           (option.GetisDataDrawMassGridH());
        original->SetisDataDrawMassGridV           (option.GetisDataDrawMassGridV());
        original->SetLinestyleMassGridH            (option.GetLinestyleMassGridH());
        original->SetLinestyleMassGridV            (option.GetLinestyleMassGridV());
        original->SetisPlotMassDataX               (option.GetisPlotMassDataX());
        original->SetisPlotMassDataY               (option.GetisPlotMassDataY());
        original->SetisPlotMassDataZ               (option.GetisPlotMassDataZ());
        original->SetLinewidthMassLineX            (option.GetLinewidthMassLineX());
        original->SetLinewidthMassLineY            (option.GetLinewidthMassLineY());
        original->SetLinewidthMassLineZ            (option.GetLinewidthMassLineZ());
        original->SetisPlotMassMarkerX             (option.GetisPlotMassMarkerX());
        original->SetisPlotMassMarkerY             (option.GetisPlotMassMarkerY());
        original->SetisPlotMassMarkerZ             (option.GetisPlotMassMarkerZ());
        original->SetisPlotMassLineX               (option.GetisPlotMassLineX());
        original->SetisPlotMassLineY               (option.GetisPlotMassLineY());
        original->SetisPlotMassLineZ               (option.GetisPlotMassLineZ());
        original->SetStyleMassMarkerX              (option.GetStyleMassMarkerX());
        original->SetStyleMassMarkerY              (option.GetStyleMassMarkerY());
        original->SetStyleMassMarkerZ              (option.GetStyleMassMarkerZ());


        panelTicker->GetOption( &(original->m_optionTickerMass) );
        panelLegendMass->GetOption(original);
    }
}
void SettingsPanelMass::UpdateForm()
{
    COLORMAT col;

    col = option.GetColorMassChartBackgroundWindow();
    ColourPickerCtrlFrameBackground->SetColour( convertCOLORMATtoWxColor(col) );
    col = option.GetColorMassChartBackgroundChart();
    ColourPickerCtrlChartBackground->SetColour( convertCOLORMATtoWxColor(col) );
    col = option.GetColorMassChartText();
    ColourPickerCtrlText->SetColour( convertCOLORMATtoWxColor(col) );
    col = option.GetColorMassChartBorder();
    ColourPickerCtrlChartFrame->SetColour( convertCOLORMATtoWxColor(col) );
    col = option.GetColorMassChartGrigH();
    ColourPickerCtrlGridH->SetColour( convertCOLORMATtoWxColor(col) );
    col = option.GetColorMassChartGrigV();
    ColourPickerCtrlGridV->SetColour( convertCOLORMATtoWxColor(col) );
    col = option.GetColorMassDataLineX();
    ColourPickerCtrlDataX->SetColour( convertCOLORMATtoWxColor(col) );
    col = option.GetColorMassDataLineY();
    ColourPickerCtrlDataY->SetColour( convertCOLORMATtoWxColor(col) );
    col = option.GetColorMassDataLineZ();
    ColourPickerCtrlDataZ->SetColour( convertCOLORMATtoWxColor(col) );
    col = option.GetColorMassDataMarkerX();
    ColourPickerCtrlDataMarkerX->SetColour( convertCOLORMATtoWxColor(col) );
    col = option.GetColorMassDataMarkerY();
    ColourPickerCtrlDataMarkerY->SetColour( convertCOLORMATtoWxColor(col) );
    col = option.GetColorMassDataMarkerZ();
    ColourPickerCtrlDataMarkerZ->SetColour( convertCOLORMATtoWxColor(col) );
    col = option.GetColorMassDataMarkerFillerX();
    ColourPickerCtrlDataMarkerFillerX->SetColour( convertCOLORMATtoWxColor(col) );
    col = option.GetColorMassDataMarkerFillerY();
    ColourPickerCtrlDataMarkerFillerY->SetColour( convertCOLORMATtoWxColor(col) );
    col = option.GetColorMassDataMarkerFillerZ();
    ColourPickerCtrlDataMarkerFillerZ->SetColour( convertCOLORMATtoWxColor(col) );

    SpinCtrlFrameThickness->SetValue( option.GetMassFrameThickness() );
    CheckBoxChartFrame->SetValue(option.GetisDataDrawMassFrame());
    UpdateIsChartFrame();

    SpinCtrlDataLineThicknessX->SetValue( option.GetLinewidthMassLineX() );
    SpinCtrlDataLineThicknessY->SetValue( option.GetLinewidthMassLineY() );
    SpinCtrlDataLineThicknessZ->SetValue( option.GetLinewidthMassLineZ() );

    CheckBoxGridH->SetValue(option.GetisDataDrawMassGridH());
    UpdateIsChartGridH();
    CheckBoxGridV->SetValue(option.GetisDataDrawMassGridV());
    UpdateIsChartGridV();

    SetChoiceLineStyleH( option.GetLinestyleMassGridH() );
    SetChoiceLineStyleV( option.GetLinestyleMassGridV() );

    CheckBoxDataX->SetValue(option.GetisPlotMassDataX());
    CheckBoxDataY->SetValue(option.GetisPlotMassDataY());
    CheckBoxDataZ->SetValue(option.GetisPlotMassDataZ());

    SetChoiceMarkerStyleX( option.GetStyleMassMarkerX() );
    SetChoiceMarkerStyleY( option.GetStyleMassMarkerY() );
    SetChoiceMarkerStyleZ( option.GetStyleMassMarkerZ() );

    CheckBoxDataMarkerX->SetValue(option.GetisPlotMassMarkerX());
    CheckBoxDataMarkerY->SetValue(option.GetisPlotMassMarkerY());
    CheckBoxDataMarkerZ->SetValue(option.GetisPlotMassMarkerZ());

    CheckBoxDataLineX->SetValue(option.GetisPlotMassLineX());
    CheckBoxDataLineY->SetValue(option.GetisPlotMassLineY());
    CheckBoxDataLineZ->SetValue(option.GetisPlotMassLineZ());

    UpdateIsDataX();
    UpdateIsDataY();
    UpdateIsDataZ();

    panelTicker->UpdateForm();
    panelLegendMass->UpdateForm();

}
void SettingsPanelMass::InitChoiceLineStyle(wxChoice *choiceLineStyle)
{
    if (choiceLineStyle){
        choiceLineStyle->Clear();
        choiceLineStyle->Append("————————————————",&linestyle1);
        choiceLineStyle->Append("—  —  —  —  —  —",&linestyle2);
        choiceLineStyle->Append("—  ·  —  ·  —  ·  —  ·  —",&linestyle3);
    }
}
void SettingsPanelMass::SetChoiceLineStyleH(int data)
{
    int *idata2=0;
    unsigned int nb = ChoiceLineStyleGridH->GetCount();
    for (unsigned int i=0;i<nb;i++ ){
        idata2 = (int*)ChoiceLineStyleGridH->GetClientData(i);
        if (idata2)
        if ( (*idata2) == data){
            ChoiceLineStyleGridH->SetSelection(i);
            return;
        }
    }
}
int SettingsPanelMass::GetChoiceLineStyleH()
{
    int sel = ChoiceLineStyleGridH->GetSelection();
    int *pi = 0;
    if (sel != wxNOT_FOUND)
        pi = (int*)ChoiceLineStyleGridH->GetClientData(sel);
    if (pi) return *pi;
    return -1;
}
void SettingsPanelMass::SetChoiceLineStyleV(int data)
{
    int *idata2=0;
    unsigned int nb = ChoiceLineStyleGridV->GetCount();
    for (unsigned int i=0;i<nb;i++ ){
        idata2 = (int*)ChoiceLineStyleGridV->GetClientData(i);
        if (idata2)
        if ( (*idata2) == data){
            ChoiceLineStyleGridV->SetSelection(i);
            return;
        }
    }
}
int SettingsPanelMass::GetChoiceLineStyleV()
{
    int sel = ChoiceLineStyleGridV->GetSelection();
    int *pi = 0;
    if (sel != wxNOT_FOUND)
        pi = (int*)ChoiceLineStyleGridV->GetClientData(sel);
    if (pi) return *pi;
    return -1;
}
void SettingsPanelMass::InitChoiceMarkerStyle(wxChoice *choiceMarker)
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
void SettingsPanelMass::SetChoiceMarkerStyleX(int data)
{
    int *idata2=0;
    unsigned int nb = ChoiceShapeDataX->GetCount();
    for (unsigned int i=0;i<nb;i++ ){
        idata2 = (int*)ChoiceShapeDataX->GetClientData(i);
        if (idata2)
        if ( (*idata2) == data){
            ChoiceShapeDataX->SetSelection(i);
            return;
        }
    }
}
int SettingsPanelMass::GetChoiceMarkerStyleX()
{
    int sel = ChoiceShapeDataX->GetSelection();
    int *pi = 0;
    if (sel != wxNOT_FOUND)
        pi = (int*)ChoiceShapeDataX->GetClientData(sel);
    if (pi) return *pi;
    return -1;
}
void SettingsPanelMass::SetChoiceMarkerStyleY(int data)
{
    int *idata2=0;
    unsigned int nb = ChoiceShapeDataY->GetCount();
    for (unsigned int i=0;i<nb;i++ ){
        idata2 = (int*)ChoiceShapeDataY->GetClientData(i);
        if (idata2)
        if ( (*idata2) == data){
            ChoiceShapeDataY->SetSelection(i);
            return;
        }
    }
}
int SettingsPanelMass::GetChoiceMarkerStyleY()
{
    int sel = ChoiceShapeDataY->GetSelection();
    int *pi = 0;
    if (sel != wxNOT_FOUND)
        pi = (int*)ChoiceShapeDataY->GetClientData(sel);
    if (pi) return *pi;
    return -1;
}
void SettingsPanelMass::SetChoiceMarkerStyleZ(int data)
{
    int *idata2=0;
    unsigned int nb = ChoiceShapeDataZ->GetCount();
    for (unsigned int i=0;i<nb;i++ ){
        idata2 = (int*)ChoiceShapeDataZ->GetClientData(i);
        if (idata2)
        if ( (*idata2) == data){
            ChoiceShapeDataZ->SetSelection(i);
            return;
        }
    }
}
int SettingsPanelMass::GetChoiceMarkerStyleZ()
{
    int sel = ChoiceShapeDataZ->GetSelection();
    int *pi = 0;
    if (sel != wxNOT_FOUND)
        pi = (int*)ChoiceShapeDataZ->GetClientData(sel);
    if (pi) return *pi;
    return -1;
}


void SettingsPanelMass::UpdateIsChartFrame()
{
    bool isTrue = CheckBoxChartFrame->GetValue();
    ColourPickerCtrlChartFrame->Enable(isTrue);
    SpinCtrlFrameThickness->Enable(isTrue);
}
void SettingsPanelMass::UpdateIsChartGridH()
{
    bool isTrue = CheckBoxGridH->GetValue();
    ColourPickerCtrlGridH->Enable(isTrue);
    ChoiceLineStyleGridH->Enable(isTrue);
}
void SettingsPanelMass::UpdateIsChartGridV()
{
    bool isTrue = CheckBoxGridV->GetValue();
    ColourPickerCtrlGridV->Enable(isTrue);
    ChoiceLineStyleGridV->Enable(isTrue);
}
void SettingsPanelMass::UpdateIsDataX()
{
    bool isTrue = CheckBoxDataX->GetValue();
    CheckBoxDataMarkerX->Enable(isTrue);
    CheckBoxDataLineX->Enable(isTrue);

    if (isTrue){
        UpdateIsDataMarkerX();
        UpdateIsDataLineX();
    }
    else{
        ChoiceShapeDataX->Enable(isTrue);
        SpinCtrlDataLineThicknessX->Enable(isTrue);
        ColourPickerCtrlDataMarkerX->Enable(isTrue);
        ColourPickerCtrlDataX->Enable(isTrue);
    }
}
void SettingsPanelMass::UpdateIsDataY()
{
    bool isTrue = CheckBoxDataY->GetValue();
    CheckBoxDataMarkerY->Enable(isTrue);
    CheckBoxDataLineY->Enable(isTrue);

    if (isTrue){
        UpdateIsDataMarkerY();
        UpdateIsDataLineY();
    }
    else{
        ChoiceShapeDataY->Enable(isTrue);
        SpinCtrlDataLineThicknessY->Enable(isTrue);
        ColourPickerCtrlDataMarkerY->Enable(isTrue);
        ColourPickerCtrlDataY->Enable(isTrue);
    }
}
void SettingsPanelMass::UpdateIsDataZ()
{
    bool isTrue = CheckBoxDataZ->GetValue();
    CheckBoxDataMarkerZ->Enable(isTrue);
    CheckBoxDataLineZ->Enable(isTrue);

    if (isTrue){
        UpdateIsDataMarkerZ();
        UpdateIsDataLineZ();
    }
    else{
        ChoiceShapeDataZ->Enable(isTrue);
        SpinCtrlDataLineThicknessZ->Enable(isTrue);
        ColourPickerCtrlDataMarkerZ->Enable(isTrue);
        ColourPickerCtrlDataZ->Enable(isTrue);
    }
}
void SettingsPanelMass::UpdateIsDataMarkerX()
{
    bool isTrueUp=CheckBoxDataX->GetValue();
    bool isTrue = CheckBoxDataMarkerX->GetValue();
    if (isTrueUp){
        ChoiceShapeDataX->Enable(isTrue);
        ColourPickerCtrlDataMarkerX->Enable(isTrue);
    }
    else{
        ChoiceShapeDataX->Enable(isTrueUp);
        ColourPickerCtrlDataMarkerX->Enable(isTrueUp);
    }
}
void SettingsPanelMass::UpdateIsDataMarkerY()
{
    bool isTrueUp=CheckBoxDataY->GetValue();
    bool isTrue = CheckBoxDataMarkerY->GetValue();
    if (isTrueUp){
        ChoiceShapeDataY->Enable(isTrue);
        ColourPickerCtrlDataMarkerY->Enable(isTrue);
    }
    else{
        ChoiceShapeDataY->Enable(isTrueUp);
        ColourPickerCtrlDataMarkerY->Enable(isTrueUp);
    }
}
void SettingsPanelMass::UpdateIsDataMarkerZ()
{
    bool isTrueUp=CheckBoxDataZ->GetValue();
    bool isTrue = CheckBoxDataMarkerZ->GetValue();
    if (isTrueUp){
        ChoiceShapeDataZ->Enable(isTrue);
        ColourPickerCtrlDataMarkerZ->Enable(isTrue);
    }
    else{
        ChoiceShapeDataZ->Enable(isTrueUp);
        ColourPickerCtrlDataMarkerZ->Enable(isTrueUp);
    }

}
void SettingsPanelMass::UpdateIsDataLineX()
{
    bool isTrueUp=CheckBoxDataX->GetValue();
    bool isTrue = CheckBoxDataLineX->GetValue();
    if (isTrueUp){
        SpinCtrlDataLineThicknessX->Enable(isTrue);
        ColourPickerCtrlDataX->Enable(isTrue);
    }
    else{
        SpinCtrlDataLineThicknessX->Enable(isTrueUp);
        ColourPickerCtrlDataX->Enable(isTrueUp);
    }
}
void SettingsPanelMass::UpdateIsDataLineY()
{
    bool isTrueUp=CheckBoxDataY->GetValue();
    bool isTrue = CheckBoxDataLineY->GetValue();
    if (isTrueUp){
        SpinCtrlDataLineThicknessY->Enable(isTrue);
        ColourPickerCtrlDataY->Enable(isTrue);
    }
    else{
        SpinCtrlDataLineThicknessY->Enable(isTrueUp);
        ColourPickerCtrlDataY->Enable(isTrueUp);
    }
}
void SettingsPanelMass::UpdateIsDataLineZ()
{
    bool isTrueUp=CheckBoxDataZ->GetValue();
    bool isTrue = CheckBoxDataLineZ->GetValue();
    if (isTrueUp){
        SpinCtrlDataLineThicknessZ->Enable(isTrue);
        ColourPickerCtrlDataZ->Enable(isTrue);
    }
    else{
        SpinCtrlDataLineThicknessZ->Enable(isTrueUp);
        ColourPickerCtrlDataZ->Enable(isTrueUp);
    }

}
void SettingsPanelMass::OnColourPickerCtrlFrameBackgroundColourChanged(wxColourPickerEvent& event)
{
    event.Skip();
    wxColour xcolor;
    xcolor = ColourPickerCtrlFrameBackground->GetColour();
    option.SetColorMassChartBackgroundWindow( convertWxColorToCOLORMAT(xcolor) );
    SendMessageChange();
}
void SettingsPanelMass::OnColourPickerCtrlChartBackgroundColourChanged(wxColourPickerEvent& event)
{
    event.Skip();
    wxColour xcolor;
    xcolor = ColourPickerCtrlChartBackground->GetColour();
    option.SetColorMassChartBackgroundChart( convertWxColorToCOLORMAT(xcolor) );
    SendMessageChange();
}
void SettingsPanelMass::OnColourPickerCtrlTextColourChanged(wxColourPickerEvent& event)
{
    event.Skip();
    wxColour xcolor;
    xcolor = ColourPickerCtrlText->GetColour();
    option.SetColorMassChartText( convertWxColorToCOLORMAT(xcolor) );
    SendMessageChange();
}
void SettingsPanelMass::OnColourPickerCtrlChartFrameColourChanged(wxColourPickerEvent& event)
{
    event.Skip();
    wxColour xcolor;
    xcolor = ColourPickerCtrlChartFrame->GetColour();
    option.SetColorMassChartBorder( convertWxColorToCOLORMAT(xcolor) );
    SendMessageChange();
}
void SettingsPanelMass::OnColourPickerCtrlGridHColourChanged(wxColourPickerEvent& event)
{
    event.Skip();
    wxColour xcolor;
    xcolor = ColourPickerCtrlGridH->GetColour();
    option.SetColorMassChartGrigH( convertWxColorToCOLORMAT(xcolor) );
    SendMessageChange();
}
void SettingsPanelMass::OnColourPickerCtrlGridVColourChanged(wxColourPickerEvent& event)
{
    event.Skip();
    wxColour xcolor;
    xcolor = ColourPickerCtrlGridV->GetColour();
    option.SetColorMassChartGrigV( convertWxColorToCOLORMAT(xcolor) );
    SendMessageChange();
}
void SettingsPanelMass::OnColourPickerCtrlDataXColourChanged(wxColourPickerEvent& event)
{
    event.Skip();
    wxColour xcolor;
    xcolor = ColourPickerCtrlDataX->GetColour();
    option.SetColorMassDataLineX( convertWxColorToCOLORMAT(xcolor) );
    SendMessageChange();
}
void SettingsPanelMass::OnColourPickerCtrlDataYColourChanged(wxColourPickerEvent& event)
{
    event.Skip();
    wxColour xcolor;
    xcolor = ColourPickerCtrlDataY->GetColour();
    option.SetColorMassDataLineY( convertWxColorToCOLORMAT(xcolor) );
    SendMessageChange();
}
void SettingsPanelMass::OnColourPickerCtrlDataZColourChanged(wxColourPickerEvent& event)
{
    event.Skip();
    wxColour xcolor;
    xcolor = ColourPickerCtrlDataZ->GetColour();
    option.SetColorMassDataLineZ( convertWxColorToCOLORMAT(xcolor) );
    SendMessageChange();
}
void SettingsPanelMass::OnColourPickerCtrlDataMarkerXColourChanged(wxColourPickerEvent& event)
{
    event.Skip();
    wxColour xcolor;
    xcolor = ColourPickerCtrlDataMarkerX->GetColour();
    option.SetColorMassDataMarkerX( convertWxColorToCOLORMAT(xcolor) );
    SendMessageChange();
}
void SettingsPanelMass::OnColourPickerCtrlDataMarkerYColourChanged(wxColourPickerEvent& event)
{
    event.Skip();
    wxColour xcolor;
    xcolor = ColourPickerCtrlDataMarkerY->GetColour();
    option.SetColorMassDataMarkerY( convertWxColorToCOLORMAT(xcolor) );
    SendMessageChange();
}
void SettingsPanelMass::OnColourPickerCtrlDataMarkerZColourChanged(wxColourPickerEvent& event)
{
    event.Skip();
    wxColour xcolor;
    xcolor = ColourPickerCtrlDataMarkerZ->GetColour();
    option.SetColorMassDataMarkerZ( convertWxColorToCOLORMAT(xcolor) );
    SendMessageChange();
}
void SettingsPanelMass::OnColourPickerCtrlDataMarkerFillerXColourChanged(wxColourPickerEvent& event)
{
    event.Skip();
    wxColour xcolor;
    xcolor = ColourPickerCtrlDataMarkerFillerX->GetColour();
    option.SetColorMassDataMarkerFillerX( convertWxColorToCOLORMAT(xcolor) );
    SendMessageChange();
}
void SettingsPanelMass::OnColourPickerCtrlDataMarkerFillerYColourChanged(wxColourPickerEvent& event)
{
    event.Skip();
    wxColour xcolor;
    xcolor = ColourPickerCtrlDataMarkerFillerY->GetColour();
    option.SetColorMassDataMarkerFillerY( convertWxColorToCOLORMAT(xcolor) );
    SendMessageChange();
}
void SettingsPanelMass::OnColourPickerCtrlDataMarkerFillerZColourChanged(wxColourPickerEvent& event)
{
    event.Skip();
    wxColour xcolor;
    xcolor = ColourPickerCtrlDataMarkerFillerZ->GetColour();
    option.SetColorMassDataMarkerFillerZ( convertWxColorToCOLORMAT(xcolor) );
    SendMessageChange();
}

void SettingsPanelMass::OnSpinCtrlFrameThicknessChange(wxSpinEvent& event)
{
    event.Skip();
    option.SetMassFrameThickness( SpinCtrlFrameThickness->GetValue() );
    SendMessageChange();
}
void SettingsPanelMass::OnCheckBoxChartFrameClick(wxCommandEvent& event)
{
    event.Skip();
    option.SetisDataDrawMassFrame(CheckBoxChartFrame->GetValue());
    UpdateIsChartFrame();
    SendMessageChange();
}
void SettingsPanelMass::OnCheckBoxGridHClick(wxCommandEvent& event)
{
    event.Skip();
    option.SetisDataDrawMassGridH(CheckBoxGridH->GetValue());
    UpdateIsChartGridH();
    SendMessageChange();
}
void SettingsPanelMass::OnCheckBoxGridVClick(wxCommandEvent& event)
{
    event.Skip();
    option.SetisDataDrawMassGridV(CheckBoxGridV->GetValue());
    UpdateIsChartGridV();
    SendMessageChange();
}
void SettingsPanelMass::OnChoiceLineStyleGridHSelect(wxCommandEvent& event)
{
    event.Skip();
    unsigned int style = GetChoiceLineStyleH();
    option.SetLinestyleMassGridH(style);
    SendMessageChange();
}
void SettingsPanelMass::OnChoiceLineStyleGridVSelect(wxCommandEvent& event)
{
    event.Skip();
    unsigned int style = GetChoiceLineStyleV();
    option.SetLinestyleMassGridV(style);
    SendMessageChange();
}
void SettingsPanelMass::OnCheckBoxDataXClick(wxCommandEvent& event)
{
    event.Skip();
    option.SetisPlotMassDataX(CheckBoxDataX->GetValue());
    UpdateIsDataX();
    SendMessageChange();
}
void SettingsPanelMass::OnCheckBoxDataYClick(wxCommandEvent& event)
{
    event.Skip();
    option.SetisPlotMassDataY(CheckBoxDataY->GetValue());
    UpdateIsDataY();
    SendMessageChange();
}
void SettingsPanelMass::OnCheckBoxDataZClick(wxCommandEvent& event)
{
    event.Skip();
    option.SetisPlotMassDataZ(CheckBoxDataZ->GetValue());
    UpdateIsDataZ();
    SendMessageChange();
}
void SettingsPanelMass::OnCheckBoxDataMarkerXClick(wxCommandEvent& event)
{
    event.Skip();
    option.SetisPlotMassMarkerX(CheckBoxDataMarkerX->GetValue());
    UpdateIsDataMarkerX();
    SendMessageChange();
}
void SettingsPanelMass::OnCheckBoxDataMarkerYClick(wxCommandEvent& event)
{
    event.Skip();
    option.SetisPlotMassMarkerY(CheckBoxDataMarkerY->GetValue());
    UpdateIsDataMarkerY();
    SendMessageChange();
}
void SettingsPanelMass::OnCheckBoxDataMarkerZClick(wxCommandEvent& event)
{
    event.Skip();
    option.SetisPlotMassMarkerZ(CheckBoxDataMarkerZ->GetValue());
    UpdateIsDataMarkerZ();
    SendMessageChange();
}
void SettingsPanelMass::OnCheckBoxDataLineXClick(wxCommandEvent& event)
{
    event.Skip();
    option.SetisPlotMassLineX(CheckBoxDataLineX->GetValue());
    UpdateIsDataLineX();
    SendMessageChange();
}
void SettingsPanelMass::OnCheckBoxDataLineYClick(wxCommandEvent& event)
{
    event.Skip();
    option.SetisPlotMassLineY(CheckBoxDataLineY->GetValue());
    UpdateIsDataLineY();
    SendMessageChange();
}
void SettingsPanelMass::OnCheckBoxDataLineZClick(wxCommandEvent& event)
{
    event.Skip();
    option.SetisPlotMassLineZ(CheckBoxDataLineZ->GetValue());
    UpdateIsDataLineZ();
    SendMessageChange();
}
void SettingsPanelMass::OnSpinCtrlDataLineThicknessXChange(wxSpinEvent& event)
{
    event.Skip();
    option.SetLinewidthMassLineX( SpinCtrlDataLineThicknessX->GetValue() );
    SendMessageChange();
}
void SettingsPanelMass::OnSpinCtrlDataLineThicknessYChange(wxSpinEvent& event)
{
    event.Skip();
    option.SetLinewidthMassLineY( SpinCtrlDataLineThicknessY->GetValue() );
    SendMessageChange();
}
void SettingsPanelMass::OnSpinCtrlDataLineThicknessZChange(wxSpinEvent& event)
{
    event.Skip();
    option.SetLinewidthMassLineZ( SpinCtrlDataLineThicknessZ->GetValue() );
    SendMessageChange();
}

void SettingsPanelMass::OnChoiceShapeDataXSelect(wxCommandEvent& event)
{
    event.Skip();
    unsigned int style = GetChoiceMarkerStyleX();
    option.SetStyleMassMarkerX(style);
    SendMessageChange();
}
void SettingsPanelMass::OnChoiceShapeDataYSelect(wxCommandEvent& event)
{
    event.Skip();
    unsigned int style = GetChoiceMarkerStyleY();
    option.SetStyleMassMarkerY(style);
    SendMessageChange();
}
void SettingsPanelMass::OnChoiceShapeDataZSelect(wxCommandEvent& event)
{
    event.Skip();
    unsigned int style = GetChoiceMarkerStyleZ();
    option.SetStyleMassMarkerZ(style);
    SendMessageChange();
}



