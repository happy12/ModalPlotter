#include "wx_pch.h"
#include "BasicDialogPreferences.h"
#include "SettingsPanelChart.h"

#ifndef WX_PRECOMP
	//(*InternalHeadersPCH(SettingsPanelChart)
	#include <wx/intl.h>
	#include <wx/string.h>
	//*)
#endif
//(*InternalHeaders(SettingsPanelChart)
//*)

//(*IdInit(SettingsPanelChart)
const long SettingsPanelChart::ID_STATICTEXT1 = wxNewId();
const long SettingsPanelChart::ID_COLOURPICKERCTRL1 = wxNewId();
const long SettingsPanelChart::ID_STATICTEXT2 = wxNewId();
const long SettingsPanelChart::ID_COLOURPICKERCTRL2 = wxNewId();
const long SettingsPanelChart::ID_STATICTEXT3 = wxNewId();
const long SettingsPanelChart::ID_COLOURPICKERCTRL3 = wxNewId();
const long SettingsPanelChart::ID_CHECKBOX1 = wxNewId();
const long SettingsPanelChart::ID_COLOURPICKERCTRL4 = wxNewId();
const long SettingsPanelChart::ID_STATICTEXT4 = wxNewId();
const long SettingsPanelChart::ID_SPINCTRL1 = wxNewId();
const long SettingsPanelChart::ID_CHECKBOX2 = wxNewId();
const long SettingsPanelChart::ID_COLOURPICKERCTRL5 = wxNewId();
const long SettingsPanelChart::ID_CHECKBOX3 = wxNewId();
const long SettingsPanelChart::ID_SPINCTRL2 = wxNewId();
const long SettingsPanelChart::ID_CHECKBOX4 = wxNewId();
const long SettingsPanelChart::ID_SPINCTRL3 = wxNewId();
const long SettingsPanelChart::ID_PANEL1 = wxNewId();
const long SettingsPanelChart::ID_PANEL2 = wxNewId();
const long SettingsPanelChart::ID_PANEL3 = wxNewId();
//*)

BEGIN_EVENT_TABLE(SettingsPanelChart,BasicSettingPanel)
	//(*EventTable(SettingsPanelChart)
	//*)
END_EVENT_TABLE()

SettingsPanelChart::SettingsPanelChart(wxWindow* parent,wxWindowID id,const wxPoint& pos,const wxSize& size)
{
	//(*Initialize(SettingsPanelChart)
	wxBoxSizer* BoxSizer14;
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

	Create(parent, id, wxDefaultPosition, wxDefaultSize, wxCLIP_CHILDREN|wxFULL_REPAINT_ON_RESIZE, _T("id"));
	BoxSizer1 = new wxBoxSizer(wxHORIZONTAL);
	BoxSizer6 = new wxBoxSizer(wxVERTICAL);
	StaticBoxSizer1 = new wxStaticBoxSizer(wxVERTICAL, this, _("Main Colors"));
	BoxSizer2 = new wxBoxSizer(wxHORIZONTAL);
	StaticText1 = new wxStaticText(this, ID_STATICTEXT1, _("Main Background color:"), wxDefaultPosition, wxDefaultSize, 0, _T("ID_STATICTEXT1"));
	BoxSizer2->Add(StaticText1, 1, wxALL|wxALIGN_CENTER_VERTICAL, 3);
	ColourPickerCtrlFrameBackground = new wxColourPickerCtrl(this, ID_COLOURPICKERCTRL1, wxColour(0,0,0), wxDefaultPosition, wxDefaultSize, 0, wxDefaultValidator, _T("ID_COLOURPICKERCTRL1"));
	BoxSizer2->Add(ColourPickerCtrlFrameBackground, 0, wxALL|wxALIGN_CENTER_VERTICAL, 2);
	StaticBoxSizer1->Add(BoxSizer2, 0, wxALL|wxEXPAND, 0);
	BoxSizer4 = new wxBoxSizer(wxHORIZONTAL);
	StaticText2 = new wxStaticText(this, ID_STATICTEXT2, _("Chart Background:"), wxDefaultPosition, wxDefaultSize, 0, _T("ID_STATICTEXT2"));
	BoxSizer4->Add(StaticText2, 1, wxALL|wxALIGN_CENTER_VERTICAL, 3);
	ColourPickerCtrlChartBackground = new wxColourPickerCtrl(this, ID_COLOURPICKERCTRL2, wxColour(0,0,0), wxDefaultPosition, wxDefaultSize, 0, wxDefaultValidator, _T("ID_COLOURPICKERCTRL2"));
	BoxSizer4->Add(ColourPickerCtrlChartBackground, 0, wxALL|wxALIGN_CENTER_VERTICAL, 2);
	StaticBoxSizer1->Add(BoxSizer4, 0, wxALL|wxEXPAND, 0);
	BoxSizer7 = new wxBoxSizer(wxHORIZONTAL);
	StaticText3 = new wxStaticText(this, ID_STATICTEXT3, _("Text:"), wxDefaultPosition, wxDefaultSize, 0, _T("ID_STATICTEXT3"));
	BoxSizer7->Add(StaticText3, 1, wxALL|wxALIGN_CENTER_VERTICAL, 3);
	ColourPickerCtrlText = new wxColourPickerCtrl(this, ID_COLOURPICKERCTRL3, wxColour(0,0,0), wxDefaultPosition, wxDefaultSize, 0, wxDefaultValidator, _T("ID_COLOURPICKERCTRL3"));
	BoxSizer7->Add(ColourPickerCtrlText, 0, wxALL|wxALIGN_CENTER_VERTICAL, 2);
	StaticBoxSizer1->Add(BoxSizer7, 0, wxALL|wxEXPAND, 0);
	BoxSizer8 = new wxBoxSizer(wxHORIZONTAL);
	CheckBoxChartFrame = new wxCheckBox(this, ID_CHECKBOX1, _("Chart Frame:"), wxDefaultPosition, wxDefaultSize, 0, wxDefaultValidator, _T("ID_CHECKBOX1"));
	CheckBoxChartFrame->SetValue(false);
	BoxSizer8->Add(CheckBoxChartFrame, 1, wxALL|wxALIGN_CENTER_VERTICAL, 3);
	ColourPickerCtrlChartFrame = new wxColourPickerCtrl(this, ID_COLOURPICKERCTRL4, wxColour(0,0,0), wxDefaultPosition, wxDefaultSize, 0, wxDefaultValidator, _T("ID_COLOURPICKERCTRL4"));
	BoxSizer8->Add(ColourPickerCtrlChartFrame, 0, wxALL|wxALIGN_CENTER_VERTICAL, 2);
	StaticBoxSizer1->Add(BoxSizer8, 0, wxALL|wxEXPAND, 0);
	BoxSizer9 = new wxBoxSizer(wxHORIZONTAL);
	BoxSizer9->Add(16,-1,0, wxALL|wxEXPAND, 0);
	StaticText4 = new wxStaticText(this, ID_STATICTEXT4, _("Frame Thickness:"), wxDefaultPosition, wxDefaultSize, 0, _T("ID_STATICTEXT4"));
	BoxSizer9->Add(StaticText4, 1, wxALL|wxALIGN_CENTER_VERTICAL, 3);
	SpinCtrlFrameThickness = new wxSpinCtrl(this, ID_SPINCTRL1, _T("0"), wxDefaultPosition, wxSize(88,-1), 0, 0, 100, 0, _T("ID_SPINCTRL1"));
	SpinCtrlFrameThickness->SetValue(_T("0"));
	BoxSizer9->Add(SpinCtrlFrameThickness, 0, wxALL|wxALIGN_CENTER_VERTICAL, 3);
	StaticBoxSizer1->Add(BoxSizer9, 0, wxALL|wxEXPAND, 0);
	BoxSizer6->Add(StaticBoxSizer1, 0, wxALL|wxEXPAND, 2);
	StaticBoxSizer2 = new wxStaticBoxSizer(wxVERTICAL, this, _("Data Colors"));
	BoxSizer3 = new wxBoxSizer(wxHORIZONTAL);
	CheckBoxDrawBoxFrame = new wxCheckBox(this, ID_CHECKBOX2, _("Draw Box Frame:"), wxDefaultPosition, wxDefaultSize, 0, wxDefaultValidator, _T("ID_CHECKBOX2"));
	CheckBoxDrawBoxFrame->SetValue(false);
	BoxSizer3->Add(CheckBoxDrawBoxFrame, 1, wxALL|wxALIGN_CENTER_VERTICAL, 3);
	ColourPickerCtrlBoxFrame = new wxColourPickerCtrl(this, ID_COLOURPICKERCTRL5, wxColour(0,0,0), wxDefaultPosition, wxDefaultSize, 0, wxDefaultValidator, _T("ID_COLOURPICKERCTRL5"));
	BoxSizer3->Add(ColourPickerCtrlBoxFrame, 0, wxALL|wxALIGN_CENTER_VERTICAL, 2);
	StaticBoxSizer2->Add(BoxSizer3, 0, wxALL|wxEXPAND, 0);
	BoxSizer5 = new wxBoxSizer(wxHORIZONTAL);
	CheckBoxDeflateH = new wxCheckBox(this, ID_CHECKBOX3, _("Deflate Boxes Horizontally:"), wxDefaultPosition, wxDefaultSize, 0, wxDefaultValidator, _T("ID_CHECKBOX3"));
	CheckBoxDeflateH->SetValue(false);
	BoxSizer5->Add(CheckBoxDeflateH, 1, wxALL|wxALIGN_CENTER_VERTICAL, 3);
	SpinCtrlDeflateH = new wxSpinCtrl(this, ID_SPINCTRL2, _T("0"), wxDefaultPosition, wxSize(88,-1), 0, 0, 100, 0, _T("ID_SPINCTRL2"));
	SpinCtrlDeflateH->SetValue(_T("0"));
	BoxSizer5->Add(SpinCtrlDeflateH, 0, wxALL|wxALIGN_CENTER_VERTICAL, 3);
	StaticBoxSizer2->Add(BoxSizer5, 0, wxALL|wxEXPAND, 0);
	BoxSizer14 = new wxBoxSizer(wxHORIZONTAL);
	CheckBoxDeflateV = new wxCheckBox(this, ID_CHECKBOX4, _("Deflate Boxes Vertically:"), wxDefaultPosition, wxDefaultSize, 0, wxDefaultValidator, _T("ID_CHECKBOX4"));
	CheckBoxDeflateV->SetValue(false);
	BoxSizer14->Add(CheckBoxDeflateV, 1, wxALL|wxALIGN_CENTER_VERTICAL, 3);
	SpinCtrlDeflateV = new wxSpinCtrl(this, ID_SPINCTRL3, _T("0"), wxDefaultPosition, wxSize(88,-1), 0, 0, 100, 0, _T("ID_SPINCTRL3"));
	SpinCtrlDeflateV->SetValue(_T("0"));
	BoxSizer14->Add(SpinCtrlDeflateV, 0, wxALL|wxALIGN_CENTER_VERTICAL, 3);
	StaticBoxSizer2->Add(BoxSizer14, 1, wxALL|wxEXPAND, 0);
	BoxSizer6->Add(StaticBoxSizer2, 0, wxALL|wxEXPAND, 2);
	panelTicker = new SettingsPanelTicker(this, ID_PANEL1, wxDefaultPosition, wxDefaultSize, wxTAB_TRAVERSAL, _T("ID_PANEL1"));
	BoxSizer6->Add(panelTicker, 0, wxALL|wxEXPAND, 0);
	BoxSizer1->Add(BoxSizer6, 0, wxALL|wxEXPAND, 0);
	panelTracking = new SettingsPanelTracking(this, ID_PANEL2, wxDefaultPosition, wxDefaultSize, wxTAB_TRAVERSAL, _T("ID_PANEL2"));
	BoxSizer1->Add(panelTracking, 0, wxALL|wxEXPAND, 0);
	panelLegend = new SettingsPanelLegend(this, ID_PANEL3, wxDefaultPosition, wxDefaultSize, wxTAB_TRAVERSAL, _T("ID_PANEL3"));
	BoxSizer1->Add(panelLegend, 0, wxALL|wxEXPAND, 0);
	SetSizer(BoxSizer1);
	BoxSizer1->Fit(this);
	BoxSizer1->SetSizeHints(this);

	Connect(ID_COLOURPICKERCTRL1,wxEVT_COMMAND_COLOURPICKER_CHANGED,(wxObjectEventFunction)&SettingsPanelChart::OnColourPickerCtrlFrameBackgroundColourChanged);
	Connect(ID_COLOURPICKERCTRL2,wxEVT_COMMAND_COLOURPICKER_CHANGED,(wxObjectEventFunction)&SettingsPanelChart::OnColourPickerCtrlChartBackgroundColourChanged);
	Connect(ID_COLOURPICKERCTRL3,wxEVT_COMMAND_COLOURPICKER_CHANGED,(wxObjectEventFunction)&SettingsPanelChart::OnColourPickerCtrlTextColourChanged);
	Connect(ID_CHECKBOX1,wxEVT_COMMAND_CHECKBOX_CLICKED,(wxObjectEventFunction)&SettingsPanelChart::OnCheckBoxChartFrameClick);
	Connect(ID_COLOURPICKERCTRL4,wxEVT_COMMAND_COLOURPICKER_CHANGED,(wxObjectEventFunction)&SettingsPanelChart::OnColourPickerCtrlChartFrameColourChanged);
	Connect(ID_SPINCTRL1,wxEVT_COMMAND_SPINCTRL_UPDATED,(wxObjectEventFunction)&SettingsPanelChart::OnSpinCtrlFrameThicknessChange);
	Connect(ID_CHECKBOX2,wxEVT_COMMAND_CHECKBOX_CLICKED,(wxObjectEventFunction)&SettingsPanelChart::OnCheckBoxDrawBoxFrameClick);
	Connect(ID_COLOURPICKERCTRL5,wxEVT_COMMAND_COLOURPICKER_CHANGED,(wxObjectEventFunction)&SettingsPanelChart::OnColourPickerCtrlBoxFrameColourChanged);
	Connect(ID_CHECKBOX3,wxEVT_COMMAND_CHECKBOX_CLICKED,(wxObjectEventFunction)&SettingsPanelChart::OnCheckBoxDeflateHClick);
	Connect(ID_SPINCTRL2,wxEVT_COMMAND_SPINCTRL_UPDATED,(wxObjectEventFunction)&SettingsPanelChart::OnSpinCtrlDeflateHChange);
	Connect(ID_CHECKBOX4,wxEVT_COMMAND_CHECKBOX_CLICKED,(wxObjectEventFunction)&SettingsPanelChart::OnCheckBoxDeflateVClick);
	Connect(ID_SPINCTRL3,wxEVT_COMMAND_SPINCTRL_UPDATED,(wxObjectEventFunction)&SettingsPanelChart::OnSpinCtrlDeflateVChange);
	//*)

	SpinCtrlDeflateH->SetValue(1);
	SpinCtrlDeflateH->SetRange(1,40);

	SpinCtrlDeflateV->SetValue(1);
	SpinCtrlDeflateV->SetRange(1,40);

	SpinCtrlFrameThickness->SetValue(1);
	SpinCtrlFrameThickness->SetRange(1,5);

	panelTicker->SetHideScale(true);

	(void)&size;
	(void)&pos;
	(void)&id;
}

SettingsPanelChart::~SettingsPanelChart()
{
	//(*Destroy(SettingsPanelChart)
	//*)
}
void SettingsPanelChart::SetOption(COption *original)
{
    //copy only what is necessary, not everything
    if (original){
        option.SetColorDefaultChartBackgroundWindow(original->GetColorDefaultChartBackgroundWindow());
        option.SetColorDefaultChartBackgroundChart (original->GetColorDefaultChartBackgroundChart());
        option.SetColorDefaultChartText     (original->GetColorDefaultChartText());
        option.SetColorDefaultChartBorder   (original->GetColorDefaultChartBorder());
        option.SetColorDefaultDataBoxFrame  (original->GetColorDefaultDataBoxFrame());

        option.SetisDrawChartBorder         (original->GetisDrawChartBorder());
        option.SetisDataDrawFrame           (original->GetisDataDrawFrame());
        option.SetisDataDeflateBoxesH       (original->GetisDataDeflateBoxesH());
        option.SetisDataDeflateBoxesV       (original->GetisDataDeflateBoxesV());
        option.SetBoxDeflateH               (original->GetBoxDeflateH());
        option.SetBoxDeflateV               (original->GetBoxDeflateV());
        option.SetFrameThickness            (original->GetFrameThickness());

        panelTicker->SetOption( &(original->m_optionTickerMap) );
        panelTracking->SetOption(original);
        panelLegend->SetOption(original);
    }
    UpdateForm();

}
void SettingsPanelChart::GetOption(COption *original)
{
    if (original){
        original->SetColorDefaultChartBackgroundWindow (option.GetColorDefaultChartBackgroundWindow());
        original->SetColorDefaultChartBackgroundChart  (option.GetColorDefaultChartBackgroundChart());
        original->SetColorDefaultChartText      (option.GetColorDefaultChartText());
        original->SetColorDefaultChartBorder    (option.GetColorDefaultChartBorder());
        original->SetColorDefaultDataBoxFrame   (option.GetColorDefaultDataBoxFrame());

        original->SetisDrawChartBorder          (option.GetisDrawChartBorder());
        original->SetisDataDrawFrame            (option.GetisDataDrawFrame());
        original->SetisDataDeflateBoxesH        (option.GetisDataDeflateBoxesH());
        original->SetisDataDeflateBoxesV        (option.GetisDataDeflateBoxesV());
        original->SetBoxDeflateH                (option.GetBoxDeflateH());
        original->SetBoxDeflateV                (option.GetBoxDeflateV());
        original->SetFrameThickness             (option.GetFrameThickness());


        panelTicker->GetOption( &(original->m_optionTickerMap) );
        panelTracking->GetOption(original);
        panelLegend->GetOption(original);
    }

}
void SettingsPanelChart::UpdateForm()
{
    COLORMAT col;

    col = option.GetColorDefaultChartBackgroundWindow();
    ColourPickerCtrlFrameBackground->SetColour( convertCOLORMATtoWxColor(col) );
    col = option.GetColorDefaultChartBackgroundChart();
    ColourPickerCtrlChartBackground->SetColour( convertCOLORMATtoWxColor(col) );
    col = option.GetColorDefaultChartText();
    ColourPickerCtrlText->SetColour( convertCOLORMATtoWxColor(col) );
    col = option.GetColorDefaultChartBorder();
    ColourPickerCtrlChartFrame->SetColour( convertCOLORMATtoWxColor(col) );
    col = option.GetColorDefaultDataBoxFrame();
    ColourPickerCtrlBoxFrame->SetColour( convertCOLORMATtoWxColor(col) );

    SpinCtrlDeflateH->SetValue( option.GetBoxDeflateH() );
    SpinCtrlDeflateV->SetValue( option.GetBoxDeflateV() );
    SpinCtrlFrameThickness->SetValue( option.GetFrameThickness() );

    CheckBoxChartFrame->SetValue(option.GetisDrawChartBorder());
    UpdateIsChartFrame();

    CheckBoxDrawBoxFrame->SetValue(option.GetisDataDrawFrame());
    UpdateIsDrawBoxFrame();

    CheckBoxDeflateH->SetValue(option.GetisDataDeflateBoxesH());
    UpdateIsDeflateH();
    CheckBoxDeflateV->SetValue(option.GetisDataDeflateBoxesV());
    UpdateIsDeflateV();

    panelTicker->UpdateForm();
    panelTracking->UpdateForm();
    panelLegend->UpdateForm();

}
void SettingsPanelChart::UpdateIsChartFrame()
{
    bool isTrue = CheckBoxChartFrame->GetValue();
    ColourPickerCtrlChartFrame->Enable(isTrue);
    SpinCtrlFrameThickness->Enable(isTrue);
}
void SettingsPanelChart::UpdateIsDeflateH()
{
    bool isTrue = CheckBoxDeflateH->GetValue();
    SpinCtrlDeflateH->Enable(isTrue);
}
void SettingsPanelChart::UpdateIsDeflateV()
{
    bool isTrue = CheckBoxDeflateV->GetValue();
    SpinCtrlDeflateV->Enable(isTrue);
}
void SettingsPanelChart::UpdateIsDrawBoxFrame()
{
    bool isTrue = CheckBoxDrawBoxFrame->GetValue();
    ColourPickerCtrlBoxFrame->Enable(isTrue);
}
void SettingsPanelChart::OnCheckBoxChartFrameClick(wxCommandEvent& event)
{
    event.Skip();
    option.SetisDrawChartBorder(CheckBoxChartFrame->GetValue());
    UpdateIsChartFrame();
    SendMessageChange();
}
void SettingsPanelChart::OnCheckBoxDeflateHClick(wxCommandEvent& event)
{
    event.Skip();
    option.SetisDataDeflateBoxesH(CheckBoxDeflateH->GetValue());
    UpdateIsDeflateH();
    SendMessageChange();
}
void SettingsPanelChart::OnCheckBoxDeflateVClick(wxCommandEvent& event)
{
    event.Skip();
    option.SetisDataDeflateBoxesV(CheckBoxDeflateV->GetValue());
    UpdateIsDeflateV();
    SendMessageChange();
}
void SettingsPanelChart::OnCheckBoxDrawBoxFrameClick(wxCommandEvent& event)
{
    event.Skip();
    option.SetisDataDrawFrame(CheckBoxDrawBoxFrame->GetValue());
    UpdateIsDrawBoxFrame();
    SendMessageChange();
}
void SettingsPanelChart::OnColourPickerCtrlFrameBackgroundColourChanged(wxColourPickerEvent& event)
{
    event.Skip();
    wxColour xcolor;
    xcolor = ColourPickerCtrlFrameBackground->GetColour();
    option.SetColorDefaultChartBackgroundWindow( convertWxColorToCOLORMAT(xcolor) );
    SendMessageChange();
}
void SettingsPanelChart::OnColourPickerCtrlChartBackgroundColourChanged(wxColourPickerEvent& event)
{
    event.Skip();
    wxColour xcolor;
    xcolor = ColourPickerCtrlChartBackground->GetColour();
    option.SetColorDefaultChartBackgroundChart( convertWxColorToCOLORMAT(xcolor) );
    SendMessageChange();
}
void SettingsPanelChart::OnColourPickerCtrlChartFrameColourChanged(wxColourPickerEvent& event)
{
    event.Skip();
    wxColour xcolor;
    xcolor = ColourPickerCtrlChartFrame->GetColour();
    option.SetColorDefaultChartBorder( convertWxColorToCOLORMAT(xcolor) );
    SendMessageChange();
}
void SettingsPanelChart::OnColourPickerCtrlTextColourChanged(wxColourPickerEvent& event)
{
    event.Skip();
    wxColour xcolor;
    xcolor = ColourPickerCtrlText->GetColour();
    option.SetColorDefaultChartText( convertWxColorToCOLORMAT(xcolor) );
    SendMessageChange();
}
void SettingsPanelChart::OnColourPickerCtrlBoxFrameColourChanged(wxColourPickerEvent& event)
{
    event.Skip();
    wxColour xcolor;
    xcolor = ColourPickerCtrlBoxFrame->GetColour();
    option.SetColorDefaultDataBoxFrame( convertWxColorToCOLORMAT(xcolor) );
    SendMessageChange();
}
void SettingsPanelChart::OnSpinCtrlFrameThicknessChange(wxSpinEvent& event)
{
    event.Skip();
    option.SetFrameThickness( SpinCtrlFrameThickness->GetValue() );
    SendMessageChange();
}
void SettingsPanelChart::OnSpinCtrlDeflateHChange(wxSpinEvent& event)
{
    event.Skip();
    option.SetBoxDeflateH( SpinCtrlDeflateH->GetValue() );
    SendMessageChange();
}
void SettingsPanelChart::OnSpinCtrlDeflateVChange(wxSpinEvent& event)
{
    event.Skip();
    option.SetBoxDeflateV( SpinCtrlDeflateV->GetValue() );
    SendMessageChange();
}
