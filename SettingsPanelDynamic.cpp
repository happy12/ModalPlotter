#include "wx_pch.h"
#include "BasicDialogPreferences.h"
#include "SettingsPanelDynamic.h"

#ifndef WX_PRECOMP
	//(*InternalHeadersPCH(SettingsPanelDynamic)
	#include <wx/intl.h>
	#include <wx/string.h>
	//*)
#endif
//(*InternalHeaders(SettingsPanelDynamic)
//*)

//(*IdInit(SettingsPanelDynamic)
const long SettingsPanelDynamic::ID_STATICTEXT1 = wxNewId();
const long SettingsPanelDynamic::ID_COLOURPICKERCTRL1 = wxNewId();
const long SettingsPanelDynamic::ID_STATICTEXT2 = wxNewId();
const long SettingsPanelDynamic::ID_COLOURPICKERCTRL2 = wxNewId();
const long SettingsPanelDynamic::ID_STATICTEXT3 = wxNewId();
const long SettingsPanelDynamic::ID_COLOURPICKERCTRL3 = wxNewId();
const long SettingsPanelDynamic::ID_CHECKBOX1 = wxNewId();
const long SettingsPanelDynamic::ID_COLOURPICKERCTRL4 = wxNewId();
const long SettingsPanelDynamic::ID_STATICTEXT4 = wxNewId();
const long SettingsPanelDynamic::ID_SPINCTRL1 = wxNewId();
const long SettingsPanelDynamic::ID_CHECKBOX2 = wxNewId();
const long SettingsPanelDynamic::ID_CHOICE1 = wxNewId();
const long SettingsPanelDynamic::ID_COLOURPICKERCTRL5 = wxNewId();
const long SettingsPanelDynamic::ID_CHECKBOX3 = wxNewId();
const long SettingsPanelDynamic::ID_CHOICE2 = wxNewId();
const long SettingsPanelDynamic::ID_COLOURPICKERCTRL6 = wxNewId();
const long SettingsPanelDynamic::ID_CHECKBOX4 = wxNewId();
const long SettingsPanelDynamic::ID_CHECKBOX6 = wxNewId();
const long SettingsPanelDynamic::ID_CHECKBOX7 = wxNewId();
const long SettingsPanelDynamic::ID_CHECKBOX8 = wxNewId();
const long SettingsPanelDynamic::ID_CHECKBOX12 = wxNewId();
const long SettingsPanelDynamic::ID_CHECKBOX13 = wxNewId();
const long SettingsPanelDynamic::ID_CHECKBOX14 = wxNewId();
const long SettingsPanelDynamic::ID_CHECKBOX15 = wxNewId();
const long SettingsPanelDynamic::ID_CHECKBOX5 = wxNewId();
const long SettingsPanelDynamic::ID_CHECKBOX9 = wxNewId();
const long SettingsPanelDynamic::ID_CHECKBOX10 = wxNewId();
const long SettingsPanelDynamic::ID_CHECKBOX11 = wxNewId();
const long SettingsPanelDynamic::ID_PANEL2 = wxNewId();
const long SettingsPanelDynamic::ID_PANEL1 = wxNewId();
//*)

BEGIN_EVENT_TABLE(SettingsPanelDynamic,BasicSettingPanel)
	//(*EventTable(SettingsPanelDynamic)
	//*)
END_EVENT_TABLE()

SettingsPanelDynamic::SettingsPanelDynamic(wxWindow* parent,wxWindowID id,const wxPoint& pos,const wxSize& size)
{
	//(*Initialize(SettingsPanelDynamic)
	wxBoxSizer* BoxSizer10;
	wxBoxSizer* BoxSizer11;
	wxBoxSizer* BoxSizer13;
	wxBoxSizer* BoxSizer15;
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
	BoxSizer1 = new wxBoxSizer(wxHORIZONTAL);
	BoxSizer21 = new wxBoxSizer(wxVERTICAL);
	StaticBoxSizer1 = new wxStaticBoxSizer(wxVERTICAL, this, _("Main Colors"));
	BoxSizer2 = new wxBoxSizer(wxHORIZONTAL);
	StaticText1 = new wxStaticText(this, ID_STATICTEXT1, _("Main Background color:"), wxDefaultPosition, wxDefaultSize, 0, _T("ID_STATICTEXT1"));
	BoxSizer2->Add(StaticText1, 1, wxALL|wxALIGN_CENTER_VERTICAL, 2);
	ColourPickerCtrlFrameBackground = new wxColourPickerCtrl(this, ID_COLOURPICKERCTRL1, wxColour(0,0,0), wxDefaultPosition, wxDefaultSize, 0, wxDefaultValidator, _T("ID_COLOURPICKERCTRL1"));
	BoxSizer2->Add(ColourPickerCtrlFrameBackground, 0, wxALL|wxALIGN_CENTER_VERTICAL, 1);
	StaticBoxSizer1->Add(BoxSizer2, 0, wxALL|wxEXPAND, 0);
	BoxSizer3 = new wxBoxSizer(wxHORIZONTAL);
	StaticText2 = new wxStaticText(this, ID_STATICTEXT2, _("Chart Background:"), wxDefaultPosition, wxDefaultSize, 0, _T("ID_STATICTEXT2"));
	BoxSizer3->Add(StaticText2, 1, wxALL|wxALIGN_CENTER_VERTICAL, 2);
	ColourPickerCtrlChartBackground = new wxColourPickerCtrl(this, ID_COLOURPICKERCTRL2, wxColour(0,0,0), wxDefaultPosition, wxDefaultSize, 0, wxDefaultValidator, _T("ID_COLOURPICKERCTRL2"));
	BoxSizer3->Add(ColourPickerCtrlChartBackground, 0, wxALL|wxALIGN_CENTER_VERTICAL, 1);
	StaticBoxSizer1->Add(BoxSizer3, 0, wxALL|wxEXPAND, 0);
	BoxSizer4 = new wxBoxSizer(wxHORIZONTAL);
	StaticText3 = new wxStaticText(this, ID_STATICTEXT3, _("Text:"), wxDefaultPosition, wxDefaultSize, 0, _T("ID_STATICTEXT3"));
	BoxSizer4->Add(StaticText3, 1, wxALL|wxALIGN_CENTER_VERTICAL, 2);
	ColourPickerCtrlText = new wxColourPickerCtrl(this, ID_COLOURPICKERCTRL3, wxColour(0,0,0), wxDefaultPosition, wxDefaultSize, 0, wxDefaultValidator, _T("ID_COLOURPICKERCTRL3"));
	BoxSizer4->Add(ColourPickerCtrlText, 0, wxALL|wxALIGN_CENTER_VERTICAL, 1);
	StaticBoxSizer1->Add(BoxSizer4, 0, wxALL|wxEXPAND, 0);
	BoxSizer5 = new wxBoxSizer(wxHORIZONTAL);
	CheckBoxChartFrame = new wxCheckBox(this, ID_CHECKBOX1, _("Chart Frame:"), wxDefaultPosition, wxDefaultSize, 0, wxDefaultValidator, _T("ID_CHECKBOX1"));
	CheckBoxChartFrame->SetValue(false);
	BoxSizer5->Add(CheckBoxChartFrame, 1, wxALL|wxALIGN_CENTER_VERTICAL, 2);
	ColourPickerCtrlChartFrame = new wxColourPickerCtrl(this, ID_COLOURPICKERCTRL4, wxColour(0,0,0), wxDefaultPosition, wxDefaultSize, 0, wxDefaultValidator, _T("ID_COLOURPICKERCTRL4"));
	BoxSizer5->Add(ColourPickerCtrlChartFrame, 0, wxALL|wxALIGN_CENTER_VERTICAL, 1);
	StaticBoxSizer1->Add(BoxSizer5, 0, wxALL|wxEXPAND, 0);
	BoxSizer6 = new wxBoxSizer(wxHORIZONTAL);
	StaticText4 = new wxStaticText(this, ID_STATICTEXT4, _("Frame Thickness:"), wxDefaultPosition, wxDefaultSize, 0, _T("ID_STATICTEXT4"));
	BoxSizer6->Add(StaticText4, 1, wxALL|wxALIGN_CENTER_VERTICAL, 2);
	SpinCtrlFrameThickness = new wxSpinCtrl(this, ID_SPINCTRL1, _T("0"), wxDefaultPosition, wxSize(88,-1), 0, 0, 100, 0, _T("ID_SPINCTRL1"));
	SpinCtrlFrameThickness->SetValue(_T("0"));
	BoxSizer6->Add(SpinCtrlFrameThickness, 0, wxALL|wxALIGN_CENTER_VERTICAL, 2);
	StaticBoxSizer1->Add(BoxSizer6, 0, wxALL|wxEXPAND, 0);
	BoxSizer7 = new wxBoxSizer(wxHORIZONTAL);
	CheckBoxGridH = new wxCheckBox(this, ID_CHECKBOX2, _("Horizontal Grids"), wxDefaultPosition, wxDefaultSize, 0, wxDefaultValidator, _T("ID_CHECKBOX2"));
	CheckBoxGridH->SetValue(false);
	BoxSizer7->Add(CheckBoxGridH, 1, wxALL|wxALIGN_CENTER_VERTICAL, 2);
	ChoiceLineStyleGridH = new wxChoice(this, ID_CHOICE1, wxDefaultPosition, wxSize(80,-1), 0, 0, 0, wxDefaultValidator, _T("ID_CHOICE1"));
	BoxSizer7->Add(ChoiceLineStyleGridH, 0, wxALL|wxALIGN_CENTER_VERTICAL, 0);
	ColourPickerCtrlGridH = new wxColourPickerCtrl(this, ID_COLOURPICKERCTRL5, wxColour(0,0,0), wxDefaultPosition, wxDefaultSize, 0, wxDefaultValidator, _T("ID_COLOURPICKERCTRL5"));
	BoxSizer7->Add(ColourPickerCtrlGridH, 0, wxALL|wxALIGN_CENTER_VERTICAL, 1);
	StaticBoxSizer1->Add(BoxSizer7, 0, wxALL|wxEXPAND, 0);
	BoxSizer8 = new wxBoxSizer(wxHORIZONTAL);
	CheckBoxGridV = new wxCheckBox(this, ID_CHECKBOX3, _("Vertical Grids"), wxDefaultPosition, wxDefaultSize, 0, wxDefaultValidator, _T("ID_CHECKBOX3"));
	CheckBoxGridV->SetValue(false);
	BoxSizer8->Add(CheckBoxGridV, 1, wxALL|wxALIGN_CENTER_VERTICAL, 2);
	ChoiceLineStyleGridV = new wxChoice(this, ID_CHOICE2, wxDefaultPosition, wxSize(80,-1), 0, 0, 0, wxDefaultValidator, _T("ID_CHOICE2"));
	BoxSizer8->Add(ChoiceLineStyleGridV, 0, wxALL|wxALIGN_CENTER_VERTICAL, 0);
	ColourPickerCtrlGridV = new wxColourPickerCtrl(this, ID_COLOURPICKERCTRL6, wxColour(0,0,0), wxDefaultPosition, wxDefaultSize, 0, wxDefaultValidator, _T("ID_COLOURPICKERCTRL6"));
	BoxSizer8->Add(ColourPickerCtrlGridV, 0, wxALL|wxALIGN_CENTER_VERTICAL, 1);
	StaticBoxSizer1->Add(BoxSizer8, 0, wxALL|wxEXPAND, 0);
	BoxSizer21->Add(StaticBoxSizer1, 0, wxALL|wxEXPAND, 2);
	StaticBoxSizer2 = new wxStaticBoxSizer(wxVERTICAL, this, _("Displacement Data Colors"));
	BoxSizer9 = new wxBoxSizer(wxHORIZONTAL);
	CheckBoxDataDisp = new wxCheckBox(this, ID_CHECKBOX4, _("Plot Displacement Data:"), wxDefaultPosition, wxDefaultSize, 0, wxDefaultValidator, _T("ID_CHECKBOX4"));
	CheckBoxDataDisp->SetValue(false);
	BoxSizer9->Add(CheckBoxDataDisp, 1, wxALL|wxALIGN_CENTER_VERTICAL, 2);
	BoxSizer13 = new wxBoxSizer(wxHORIZONTAL);
	CheckBoxDispX = new wxCheckBox(this, ID_CHECKBOX6, _("X"), wxDefaultPosition, wxDefaultSize, 0, wxDefaultValidator, _T("ID_CHECKBOX6"));
	CheckBoxDispX->SetValue(false);
	BoxSizer13->Add(CheckBoxDispX, 1, wxALL|wxALIGN_CENTER_VERTICAL, 2);
	CheckBoxDispY = new wxCheckBox(this, ID_CHECKBOX7, _("Y"), wxDefaultPosition, wxDefaultSize, 0, wxDefaultValidator, _T("ID_CHECKBOX7"));
	CheckBoxDispY->SetValue(false);
	BoxSizer13->Add(CheckBoxDispY, 1, wxALL|wxALIGN_CENTER_VERTICAL, 2);
	CheckBoxDispZ = new wxCheckBox(this, ID_CHECKBOX8, _("Z"), wxDefaultPosition, wxDefaultSize, 0, wxDefaultValidator, _T("ID_CHECKBOX8"));
	CheckBoxDispZ->SetValue(false);
	BoxSizer13->Add(CheckBoxDispZ, 1, wxALL|wxALIGN_CENTER_VERTICAL, 2);
	BoxSizer9->Add(BoxSizer13, 0, wxALL|wxEXPAND, 0);
	StaticBoxSizer2->Add(BoxSizer9, 0, wxALL|wxEXPAND, 0);
	BoxSizer10 = new wxBoxSizer(wxHORIZONTAL);
	CheckBoxDataVelo = new wxCheckBox(this, ID_CHECKBOX12, _("Plot Velocity Data:"), wxDefaultPosition, wxDefaultSize, 0, wxDefaultValidator, _T("ID_CHECKBOX12"));
	CheckBoxDataVelo->SetValue(false);
	BoxSizer10->Add(CheckBoxDataVelo, 1, wxALL|wxALIGN_CENTER_VERTICAL, 2);
	BoxSizer11 = new wxBoxSizer(wxHORIZONTAL);
	CheckBoxVeloX = new wxCheckBox(this, ID_CHECKBOX13, _("X"), wxDefaultPosition, wxDefaultSize, 0, wxDefaultValidator, _T("ID_CHECKBOX13"));
	CheckBoxVeloX->SetValue(false);
	BoxSizer11->Add(CheckBoxVeloX, 1, wxALL|wxALIGN_CENTER_VERTICAL, 2);
	CheckBoxVeloY = new wxCheckBox(this, ID_CHECKBOX14, _("Y"), wxDefaultPosition, wxDefaultSize, 0, wxDefaultValidator, _T("ID_CHECKBOX14"));
	CheckBoxVeloY->SetValue(false);
	BoxSizer11->Add(CheckBoxVeloY, 1, wxALL|wxALIGN_CENTER_VERTICAL, 2);
	CheckBoxVeloZ = new wxCheckBox(this, ID_CHECKBOX15, _("Z"), wxDefaultPosition, wxDefaultSize, 0, wxDefaultValidator, _T("ID_CHECKBOX15"));
	CheckBoxVeloZ->SetValue(false);
	BoxSizer11->Add(CheckBoxVeloZ, 1, wxALL|wxALIGN_CENTER_VERTICAL, 2);
	BoxSizer10->Add(BoxSizer11, 0, wxALL|wxEXPAND, 0);
	StaticBoxSizer2->Add(BoxSizer10, 0, wxALL|wxEXPAND, 0);
	BoxSizer20 = new wxBoxSizer(wxHORIZONTAL);
	CheckBoxDataAccel = new wxCheckBox(this, ID_CHECKBOX5, _("Plot Acceleration Data:"), wxDefaultPosition, wxDefaultSize, 0, wxDefaultValidator, _T("ID_CHECKBOX5"));
	CheckBoxDataAccel->SetValue(false);
	BoxSizer20->Add(CheckBoxDataAccel, 1, wxALL|wxALIGN_CENTER_VERTICAL, 2);
	BoxSizer15 = new wxBoxSizer(wxHORIZONTAL);
	CheckBoxAccelX = new wxCheckBox(this, ID_CHECKBOX9, _("X"), wxDefaultPosition, wxDefaultSize, 0, wxDefaultValidator, _T("ID_CHECKBOX9"));
	CheckBoxAccelX->SetValue(false);
	BoxSizer15->Add(CheckBoxAccelX, 1, wxALL|wxALIGN_CENTER_VERTICAL, 2);
	CheckBoxAccelY = new wxCheckBox(this, ID_CHECKBOX10, _("Y"), wxDefaultPosition, wxDefaultSize, 0, wxDefaultValidator, _T("ID_CHECKBOX10"));
	CheckBoxAccelY->SetValue(false);
	BoxSizer15->Add(CheckBoxAccelY, 1, wxALL|wxALIGN_CENTER_VERTICAL, 2);
	CheckBoxAccelZ = new wxCheckBox(this, ID_CHECKBOX11, _("Z"), wxDefaultPosition, wxDefaultSize, 0, wxDefaultValidator, _T("ID_CHECKBOX11"));
	CheckBoxAccelZ->SetValue(false);
	BoxSizer15->Add(CheckBoxAccelZ, 1, wxALL|wxALIGN_CENTER_VERTICAL, 2);
	BoxSizer20->Add(BoxSizer15, 0, wxALL|wxEXPAND, 0);
	StaticBoxSizer2->Add(BoxSizer20, 0, wxALL|wxEXPAND, 0);
	BoxSizer21->Add(StaticBoxSizer2, 0, wxALL|wxEXPAND, 2);
	StaticBoxSizer3 = new wxStaticBoxSizer(wxVERTICAL, this, _("Acceleration Data Colors"));
	BoxSizer21->Add(StaticBoxSizer3, 0, wxALL|wxEXPAND, 2);
	panelTicker = new SettingsPanelTicker(this, ID_PANEL2, wxDefaultPosition, wxDefaultSize, wxTAB_TRAVERSAL, _T("ID_PANEL2"));
	BoxSizer21->Add(panelTicker, 0, wxALL|wxEXPAND, 0);
	BoxSizer1->Add(BoxSizer21, 0, wxALL|wxEXPAND, 0);
	panelLegendDynamic = new SettingsPanelLegendDynamic(this, ID_PANEL1, wxDefaultPosition, wxDefaultSize, wxTAB_TRAVERSAL, _T("ID_PANEL1"));
	BoxSizer1->Add(panelLegendDynamic, 0, wxALL|wxEXPAND, 0);
	BoxSizer1->Add(-1,-1,1, wxALL|wxEXPAND, 0);
	SetSizer(BoxSizer1);
	BoxSizer1->Fit(this);
	BoxSizer1->SetSizeHints(this);

	Connect(ID_COLOURPICKERCTRL1,wxEVT_COMMAND_COLOURPICKER_CHANGED,(wxObjectEventFunction)&SettingsPanelDynamic::OnColourPickerCtrlFrameBackgroundColourChanged);
	Connect(ID_COLOURPICKERCTRL2,wxEVT_COMMAND_COLOURPICKER_CHANGED,(wxObjectEventFunction)&SettingsPanelDynamic::OnColourPickerCtrlChartBackgroundColourChanged);
	Connect(ID_COLOURPICKERCTRL3,wxEVT_COMMAND_COLOURPICKER_CHANGED,(wxObjectEventFunction)&SettingsPanelDynamic::OnColourPickerCtrlTextColourChanged);
	Connect(ID_CHECKBOX1,wxEVT_COMMAND_CHECKBOX_CLICKED,(wxObjectEventFunction)&SettingsPanelDynamic::OnCheckBoxChartFrameClick);
	Connect(ID_COLOURPICKERCTRL4,wxEVT_COMMAND_COLOURPICKER_CHANGED,(wxObjectEventFunction)&SettingsPanelDynamic::OnColourPickerCtrlChartFrameColourChanged);
	Connect(ID_SPINCTRL1,wxEVT_COMMAND_SPINCTRL_UPDATED,(wxObjectEventFunction)&SettingsPanelDynamic::OnSpinCtrlFrameThicknessChange);
	Connect(ID_CHECKBOX2,wxEVT_COMMAND_CHECKBOX_CLICKED,(wxObjectEventFunction)&SettingsPanelDynamic::OnCheckBoxGridHClick);
	Connect(ID_CHOICE1,wxEVT_COMMAND_CHOICE_SELECTED,(wxObjectEventFunction)&SettingsPanelDynamic::OnChoiceLineStyleGridHSelect);
	Connect(ID_COLOURPICKERCTRL5,wxEVT_COMMAND_COLOURPICKER_CHANGED,(wxObjectEventFunction)&SettingsPanelDynamic::OnColourPickerCtrlGridHColourChanged);
	Connect(ID_CHECKBOX3,wxEVT_COMMAND_CHECKBOX_CLICKED,(wxObjectEventFunction)&SettingsPanelDynamic::OnCheckBoxGridVClick);
	Connect(ID_CHOICE2,wxEVT_COMMAND_CHOICE_SELECTED,(wxObjectEventFunction)&SettingsPanelDynamic::OnChoiceLineStyleGridVSelect);
	Connect(ID_COLOURPICKERCTRL6,wxEVT_COMMAND_COLOURPICKER_CHANGED,(wxObjectEventFunction)&SettingsPanelDynamic::OnColourPickerCtrlGridVColourChanged);
	Connect(ID_CHECKBOX4,wxEVT_COMMAND_CHECKBOX_CLICKED,(wxObjectEventFunction)&SettingsPanelDynamic::OnCheckBoxDataDispClick);
	Connect(ID_CHECKBOX6,wxEVT_COMMAND_CHECKBOX_CLICKED,(wxObjectEventFunction)&SettingsPanelDynamic::OnCheckBoxDispXClick);
	Connect(ID_CHECKBOX7,wxEVT_COMMAND_CHECKBOX_CLICKED,(wxObjectEventFunction)&SettingsPanelDynamic::OnCheckBoxDispYClick);
	Connect(ID_CHECKBOX8,wxEVT_COMMAND_CHECKBOX_CLICKED,(wxObjectEventFunction)&SettingsPanelDynamic::OnCheckBoxDispZClick);
	Connect(ID_CHECKBOX12,wxEVT_COMMAND_CHECKBOX_CLICKED,(wxObjectEventFunction)&SettingsPanelDynamic::OnCheckBoxDataVeloClick);
	Connect(ID_CHECKBOX13,wxEVT_COMMAND_CHECKBOX_CLICKED,(wxObjectEventFunction)&SettingsPanelDynamic::OnCheckBoxVeloXClick);
	Connect(ID_CHECKBOX14,wxEVT_COMMAND_CHECKBOX_CLICKED,(wxObjectEventFunction)&SettingsPanelDynamic::OnCheckBoxVeloYClick);
	Connect(ID_CHECKBOX15,wxEVT_COMMAND_CHECKBOX_CLICKED,(wxObjectEventFunction)&SettingsPanelDynamic::OnCheckBoxVeloZClick);
	Connect(ID_CHECKBOX5,wxEVT_COMMAND_CHECKBOX_CLICKED,(wxObjectEventFunction)&SettingsPanelDynamic::OnCheckBoxDataAccelClick);
	Connect(ID_CHECKBOX9,wxEVT_COMMAND_CHECKBOX_CLICKED,(wxObjectEventFunction)&SettingsPanelDynamic::OnCheckBoxAccelXClick);
	Connect(ID_CHECKBOX10,wxEVT_COMMAND_CHECKBOX_CLICKED,(wxObjectEventFunction)&SettingsPanelDynamic::OnCheckBoxAccelYClick);
	Connect(ID_CHECKBOX11,wxEVT_COMMAND_CHECKBOX_CLICKED,(wxObjectEventFunction)&SettingsPanelDynamic::OnCheckBoxAccelZClick);
	//*)

	linestyle1=1;
    linestyle2=2;
    linestyle3=3;

    SpinCtrlFrameThickness->SetValue(1);
	SpinCtrlFrameThickness->SetRange(1,5);

	InitChoiceLineStyle(ChoiceLineStyleGridH);
    InitChoiceLineStyle(ChoiceLineStyleGridV);

	(void)&size;
	(void)&pos;
	(void)&id;
}

SettingsPanelDynamic::~SettingsPanelDynamic()
{
	//(*Destroy(SettingsPanelDynamic)
	//*)
}
void SettingsPanelDynamic::SetOption(COption *original)
{
    //copy only what is necessary, not everything
    if (original){
        option.SetColorDynamicChartBackgroundWindow(original->GetColorDynamicChartBackgroundWindow());
        option.SetColorDynamicChartBackgroundChart (original->GetColorDynamicChartBackgroundChart());
        option.SetColorDynamicChartText            (original->GetColorDynamicChartText());
        option.SetColorDynamicChartBorder          (original->GetColorDynamicChartBorder());
        option.SetColorDynamicChartGrigH           (original->GetColorDynamicChartGrigH());
        option.SetColorDynamicChartGrigV           (original->GetColorDynamicChartGrigV());

        option.SetLinestyleDynamicGridH            (original->GetLinestyleDynamicGridH());
        option.SetLinestyleDynamicGridV            (original->GetLinestyleDynamicGridV());
        option.SetisDataDrawDynamicFrame           (original->GetisDataDrawDynamicFrame());
        option.SetisDataDrawDynamicGridH           (original->GetisDataDrawDynamicGridH());
        option.SetisDataDrawDynamicGridV           (original->GetisDataDrawDynamicGridV());
        option.SetDynamicFrameThickness            (original->GetDynamicFrameThickness());
        option.SetisPlotDynamicDataDisp            (original->GetisPlotDynamicDataDisp());
        option.SetisPlotDynamicDataDispX           (original->GetisPlotDynamicDataDispX());
        option.SetisPlotDynamicDataDispY           (original->GetisPlotDynamicDataDispY());
        option.SetisPlotDynamicDataDispZ           (original->GetisPlotDynamicDataDispZ());
        option.SetisPlotDynamicDataVelo            (original->GetisPlotDynamicDataVelo());
        option.SetisPlotDynamicDataVeloX           (original->GetisPlotDynamicDataVeloX());
        option.SetisPlotDynamicDataVeloY           (original->GetisPlotDynamicDataVeloY());
        option.SetisPlotDynamicDataVeloZ           (original->GetisPlotDynamicDataVeloZ());
        option.SetisPlotDynamicDataAccel           (original->GetisPlotDynamicDataAccel());
        option.SetisPlotDynamicDataAccelX          (original->GetisPlotDynamicDataAccelX());
        option.SetisPlotDynamicDataAccelY          (original->GetisPlotDynamicDataAccelY());
        option.SetisPlotDynamicDataAccelZ          (original->GetisPlotDynamicDataAccelZ());


        panelTicker->SetOption( &(original->m_optionTickerDynamic) );
        panelLegendDynamic->SetOption(original);

    }
    UpdateForm();
}
void SettingsPanelDynamic::GetOption(COption *original)
{
    if (original){
        original->SetColorDynamicChartBackgroundWindow(option.GetColorDynamicChartBackgroundWindow());
        original->SetColorDynamicChartBackgroundChart (option.GetColorDynamicChartBackgroundChart());
        original->SetColorDynamicChartText            (option.GetColorDynamicChartText());
        original->SetColorDynamicChartBorder          (option.GetColorDynamicChartBorder());
        original->SetColorDynamicChartGrigH           (option.GetColorDynamicChartGrigH());
        original->SetColorDynamicChartGrigV           (option.GetColorDynamicChartGrigV());

        original->SetLinestyleDynamicGridH            (option.GetLinestyleDynamicGridH());
        original->SetLinestyleDynamicGridV            (option.GetLinestyleDynamicGridV());
        original->SetisDataDrawDynamicFrame           (option.GetisDataDrawDynamicFrame());
        original->SetisDataDrawDynamicGridH           (option.GetisDataDrawDynamicGridH());
        original->SetisDataDrawDynamicGridV           (option.GetisDataDrawDynamicGridV());
        original->SetDynamicFrameThickness            (option.GetDynamicFrameThickness());

        original->SetisPlotDynamicDataDisp            (option.GetisPlotDynamicDataDisp());
        original->SetisPlotDynamicDataDispX           (option.GetisPlotDynamicDataDispX());
        original->SetisPlotDynamicDataDispY           (option.GetisPlotDynamicDataDispY());
        original->SetisPlotDynamicDataDispZ           (option.GetisPlotDynamicDataDispZ());
        original->SetisPlotDynamicDataVelo            (option.GetisPlotDynamicDataVelo());
        original->SetisPlotDynamicDataVeloX           (option.GetisPlotDynamicDataVeloX());
        original->SetisPlotDynamicDataVeloY           (option.GetisPlotDynamicDataVeloY());
        original->SetisPlotDynamicDataVeloZ           (option.GetisPlotDynamicDataVeloZ());
        original->SetisPlotDynamicDataAccel           (option.GetisPlotDynamicDataAccel());
        original->SetisPlotDynamicDataAccelX          (option.GetisPlotDynamicDataAccelX());
        original->SetisPlotDynamicDataAccelY          (option.GetisPlotDynamicDataAccelY());
        original->SetisPlotDynamicDataAccelZ          (option.GetisPlotDynamicDataAccelZ());


        panelTicker->GetOption( &(original->m_optionTickerDynamic) );
        panelLegendDynamic->GetOption(original);

    }
}
void SettingsPanelDynamic::UpdateForm()
{
    COLORMAT col;

    col = option.GetColorDynamicChartBackgroundWindow();
    ColourPickerCtrlFrameBackground->SetColour( convertCOLORMATtoWxColor(col) );
    col = option.GetColorDynamicChartBackgroundChart();
    ColourPickerCtrlChartBackground->SetColour( convertCOLORMATtoWxColor(col) );
    col = option.GetColorDynamicChartText();
    ColourPickerCtrlText->SetColour( convertCOLORMATtoWxColor(col) );
    col = option.GetColorDynamicChartBorder();
    ColourPickerCtrlChartFrame->SetColour( convertCOLORMATtoWxColor(col) );
    col = option.GetColorDynamicChartGrigH();
    ColourPickerCtrlGridH->SetColour( convertCOLORMATtoWxColor(col) );
    col = option.GetColorDynamicChartGrigV();
    ColourPickerCtrlGridV->SetColour( convertCOLORMATtoWxColor(col) );


    SetChoiceLineStyleH( option.GetLinestyleDynamicGridH() );
    SetChoiceLineStyleV( option.GetLinestyleDynamicGridV() );

    SpinCtrlFrameThickness->SetValue( option.GetDynamicFrameThickness() );
    CheckBoxChartFrame->SetValue(option.GetisDataDrawDynamicFrame());
    UpdateIsChartFrame();

    CheckBoxGridH->SetValue(option.GetisDataDrawDynamicGridH());
    UpdateIsChartGridH();
    CheckBoxGridV->SetValue(option.GetisDataDrawDynamicGridV());
    UpdateIsChartGridV();

    SetChoiceLineStyleH( option.GetLinestyleDynamicGridH() );
    SetChoiceLineStyleV( option.GetLinestyleDynamicGridV() );

    CheckBoxDataDisp->SetValue(option.GetisPlotDynamicDataDisp());
    CheckBoxDispX->SetValue(option.GetisPlotDynamicDataDispX());
    CheckBoxDispY->SetValue(option.GetisPlotDynamicDataDispY());
    CheckBoxDispZ->SetValue(option.GetisPlotDynamicDataDispZ());
    UpdateIsDataDisp();

    CheckBoxDataVelo->SetValue(option.GetisPlotDynamicDataVelo());
    CheckBoxVeloX->SetValue(option.GetisPlotDynamicDataVeloX());
    CheckBoxVeloY->SetValue(option.GetisPlotDynamicDataVeloY());
    CheckBoxVeloZ->SetValue(option.GetisPlotDynamicDataVeloZ());
    UpdateIsDataVelo();

    CheckBoxDataAccel->SetValue(option.GetisPlotDynamicDataAccel());
    CheckBoxAccelX->SetValue(option.GetisPlotDynamicDataAccelX());
    CheckBoxAccelY->SetValue(option.GetisPlotDynamicDataAccelY());
    CheckBoxAccelZ->SetValue(option.GetisPlotDynamicDataAccelZ());
    UpdateIsDataAccel();

    panelTicker->UpdateForm();
    panelLegendDynamic->UpdateForm();


}
void SettingsPanelDynamic::InitChoiceLineStyle(wxChoice *choiceLineStyle)
{
    if (choiceLineStyle){
        choiceLineStyle->Clear();
        choiceLineStyle->Append("————————————————",&linestyle1);
        choiceLineStyle->Append("—  —  —  —  —  —",&linestyle2);
        choiceLineStyle->Append("—  ·  —  ·  —  ·  —  ·  —",&linestyle3);
    }
}
void SettingsPanelDynamic::SetChoiceLineStyleH(int data)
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
int SettingsPanelDynamic::GetChoiceLineStyleH()
{
    int sel = ChoiceLineStyleGridH->GetSelection();
    int *pi = 0;
    if (sel != wxNOT_FOUND)
        pi = (int*)ChoiceLineStyleGridH->GetClientData(sel);
    if (pi) return *pi;
    return -1;
}
void SettingsPanelDynamic::SetChoiceLineStyleV(int data)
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
int SettingsPanelDynamic::GetChoiceLineStyleV()
{
    int sel = ChoiceLineStyleGridV->GetSelection();
    int *pi = 0;
    if (sel != wxNOT_FOUND)
        pi = (int*)ChoiceLineStyleGridV->GetClientData(sel);
    if (pi) return *pi;
    return -1;
}
void SettingsPanelDynamic::UpdateIsChartFrame()
{
    bool isTrue = CheckBoxChartFrame->GetValue();
    ColourPickerCtrlChartFrame->Enable(isTrue);
    SpinCtrlFrameThickness->Enable(isTrue);
}
void SettingsPanelDynamic::UpdateIsChartGridH()
{
    bool isTrue = CheckBoxGridH->GetValue();
    ColourPickerCtrlGridH->Enable(isTrue);
    ChoiceLineStyleGridH->Enable(isTrue);
}
void SettingsPanelDynamic::UpdateIsChartGridV()
{
    bool isTrue = CheckBoxGridV->GetValue();
    ColourPickerCtrlGridV->Enable(isTrue);
    ChoiceLineStyleGridV->Enable(isTrue);
}
void SettingsPanelDynamic::UpdateIsDataDisp()
{
    bool isTrue = CheckBoxDataDisp->GetValue();
    CheckBoxDispX->Enable(isTrue);
    CheckBoxDispY->Enable(isTrue);
    CheckBoxDispZ->Enable(isTrue);
}
void SettingsPanelDynamic::UpdateIsDataVelo()
{
    bool isTrue = CheckBoxDataVelo->GetValue();
    CheckBoxVeloX->Enable(isTrue);
    CheckBoxVeloY->Enable(isTrue);
    CheckBoxVeloZ->Enable(isTrue);
}
void SettingsPanelDynamic::UpdateIsDataAccel()
{
    bool isTrue = CheckBoxDataAccel->GetValue();
    CheckBoxAccelX->Enable(isTrue);
    CheckBoxAccelY->Enable(isTrue);
    CheckBoxAccelZ->Enable(isTrue);
}
void SettingsPanelDynamic::OnColourPickerCtrlFrameBackgroundColourChanged(wxColourPickerEvent& event)
{
    event.Skip();
    wxColour xcolor;
    xcolor = ColourPickerCtrlFrameBackground->GetColour();
    option.SetColorDynamicChartBackgroundWindow( convertWxColorToCOLORMAT(xcolor) );
    SendMessageChange();
}
void SettingsPanelDynamic::OnColourPickerCtrlChartBackgroundColourChanged(wxColourPickerEvent& event)
{
    event.Skip();
    wxColour xcolor;
    xcolor = ColourPickerCtrlChartBackground->GetColour();
    option.SetColorDynamicChartBackgroundChart( convertWxColorToCOLORMAT(xcolor) );
    SendMessageChange();
}
void SettingsPanelDynamic::OnColourPickerCtrlTextColourChanged(wxColourPickerEvent& event)
{
    event.Skip();
    wxColour xcolor;
    xcolor = ColourPickerCtrlText->GetColour();
    option.SetColorDynamicChartText( convertWxColorToCOLORMAT(xcolor) );
    SendMessageChange();
}
void SettingsPanelDynamic::OnColourPickerCtrlChartFrameColourChanged(wxColourPickerEvent& event)
{
    event.Skip();
    wxColour xcolor;
    xcolor = ColourPickerCtrlChartFrame->GetColour();
    option.SetColorDynamicChartBorder( convertWxColorToCOLORMAT(xcolor) );
    SendMessageChange();
}
void SettingsPanelDynamic::OnColourPickerCtrlGridHColourChanged(wxColourPickerEvent& event)
{
    event.Skip();
    wxColour xcolor;
    xcolor = ColourPickerCtrlGridH->GetColour();
    option.SetColorDynamicChartGrigH( convertWxColorToCOLORMAT(xcolor) );
    SendMessageChange();
}
void SettingsPanelDynamic::OnColourPickerCtrlGridVColourChanged(wxColourPickerEvent& event)
{
    event.Skip();
    wxColour xcolor;
    xcolor = ColourPickerCtrlGridV->GetColour();
    option.SetColorDynamicChartGrigV( convertWxColorToCOLORMAT(xcolor) );
    SendMessageChange();
}
void SettingsPanelDynamic::OnChoiceLineStyleGridHSelect(wxCommandEvent& event)
{
    event.Skip();
    unsigned int style = GetChoiceLineStyleH();
    option.SetLinestyleDynamicGridH(style);
    SendMessageChange();
}
void SettingsPanelDynamic::OnChoiceLineStyleGridVSelect(wxCommandEvent& event)
{
    event.Skip();
    unsigned int style = GetChoiceLineStyleV();
    option.SetLinestyleDynamicGridV(style);
    SendMessageChange();
}
void SettingsPanelDynamic::OnCheckBoxChartFrameClick(wxCommandEvent& event)
{
    event.Skip();
    option.SetisDataDrawDynamicFrame(CheckBoxChartFrame->GetValue());
    UpdateIsChartFrame();
    SendMessageChange();
}
void SettingsPanelDynamic::OnCheckBoxGridHClick(wxCommandEvent& event)
{
    event.Skip();
    option.SetisDataDrawDynamicGridH(CheckBoxGridH->GetValue());
    UpdateIsChartGridH();
    SendMessageChange();
}
void SettingsPanelDynamic::OnCheckBoxGridVClick(wxCommandEvent& event)
{
    event.Skip();
    option.SetisDataDrawDynamicGridV(CheckBoxGridV->GetValue());
    UpdateIsChartGridV();
    SendMessageChange();
}
void SettingsPanelDynamic::OnSpinCtrlFrameThicknessChange(wxSpinEvent& event)
{
    event.Skip();
    option.SetDynamicFrameThickness( SpinCtrlFrameThickness->GetValue() );
    SendMessageChange();
}
void SettingsPanelDynamic::OnCheckBoxDataDispClick(wxCommandEvent& event)
{
    event.Skip();
    option.SetisPlotDynamicDataDisp(CheckBoxDataDisp->GetValue());
    UpdateIsDataDisp();
    SendMessageChange();
}
void SettingsPanelDynamic::OnCheckBoxDataVeloClick(wxCommandEvent& event)
{
    event.Skip();
    option.SetisPlotDynamicDataVelo(CheckBoxDataVelo->GetValue());
    UpdateIsDataVelo();
    SendMessageChange();
}
void SettingsPanelDynamic::OnCheckBoxDataAccelClick(wxCommandEvent& event)
{
    event.Skip();
    option.SetisPlotDynamicDataAccel(CheckBoxDataAccel->GetValue());
    UpdateIsDataAccel();
    SendMessageChange();
}
void SettingsPanelDynamic::OnCheckBoxDispXClick(wxCommandEvent& event)
{
    event.Skip();
    option.SetisPlotDynamicDataDispX(CheckBoxDispX->GetValue());
    SendMessageChange();
}
void SettingsPanelDynamic::OnCheckBoxDispYClick(wxCommandEvent& event)
{
    event.Skip();
    option.SetisPlotDynamicDataDispY(CheckBoxDispY->GetValue());
    SendMessageChange();
}
void SettingsPanelDynamic::OnCheckBoxDispZClick(wxCommandEvent& event)
{
    event.Skip();
    option.SetisPlotDynamicDataDispZ(CheckBoxDispZ->GetValue());
    SendMessageChange();
}
void SettingsPanelDynamic::OnCheckBoxAccelXClick(wxCommandEvent& event)
{
    event.Skip();
    option.SetisPlotDynamicDataAccelX(CheckBoxAccelX->GetValue());
    SendMessageChange();
}
void SettingsPanelDynamic::OnCheckBoxAccelYClick(wxCommandEvent& event)
{
    event.Skip();
    option.SetisPlotDynamicDataAccelY(CheckBoxAccelY->GetValue());
    SendMessageChange();
}
void SettingsPanelDynamic::OnCheckBoxAccelZClick(wxCommandEvent& event)
{
    event.Skip();
    option.SetisPlotDynamicDataAccelZ(CheckBoxAccelZ->GetValue());
    SendMessageChange();
}
void SettingsPanelDynamic::OnCheckBoxVeloXClick(wxCommandEvent& event)
{
    event.Skip();
    option.SetisPlotDynamicDataVeloX(CheckBoxVeloX->GetValue());
    SendMessageChange();
}
void SettingsPanelDynamic::OnCheckBoxVeloYClick(wxCommandEvent& event)
{
    event.Skip();
    option.SetisPlotDynamicDataVeloY(CheckBoxVeloY->GetValue());
    SendMessageChange();
}
void SettingsPanelDynamic::OnCheckBoxVeloZClick(wxCommandEvent& event)
{
    event.Skip();
    option.SetisPlotDynamicDataVeloZ(CheckBoxVeloZ->GetValue());
    SendMessageChange();
}
