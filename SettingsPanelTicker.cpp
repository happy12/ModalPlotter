#include "wx_pch.h"
#include "SettingsPanelTicker.h"

#ifndef WX_PRECOMP
	//(*InternalHeadersPCH(SettingsPanelTicker)
	#include <wx/intl.h>
	#include <wx/string.h>
	//*)
#endif
//(*InternalHeaders(SettingsPanelTicker)
//*)

//(*IdInit(SettingsPanelTicker)
const long SettingsPanelTicker::ID_CHECKBOX5 = wxNewId();
const long SettingsPanelTicker::ID_TEXTCTRL1 = wxNewId();
const long SettingsPanelTicker::ID_SPINCTRL9 = wxNewId();
const long SettingsPanelTicker::ID_STATICTEXT1 = wxNewId();
const long SettingsPanelTicker::ID_SPINCTRL1 = wxNewId();
const long SettingsPanelTicker::ID_STATICTEXT2 = wxNewId();
const long SettingsPanelTicker::ID_SPINCTRL2 = wxNewId();
const long SettingsPanelTicker::ID_CHECKBOX3 = wxNewId();
const long SettingsPanelTicker::ID_STATICTEXT7 = wxNewId();
const long SettingsPanelTicker::ID_RADIOBUTTON1 = wxNewId();
const long SettingsPanelTicker::ID_RADIOBUTTON2 = wxNewId();
const long SettingsPanelTicker::ID_RADIOBUTTON3 = wxNewId();
const long SettingsPanelTicker::ID_CHECKBOX4 = wxNewId();
const long SettingsPanelTicker::ID_TEXTCTRL2 = wxNewId();
const long SettingsPanelTicker::ID_SPINCTRL8 = wxNewId();
const long SettingsPanelTicker::ID_STATICTEXT4 = wxNewId();
const long SettingsPanelTicker::ID_SPINCTRL3 = wxNewId();
const long SettingsPanelTicker::ID_STATICTEXT5 = wxNewId();
const long SettingsPanelTicker::ID_SPINCTRL4 = wxNewId();
const long SettingsPanelTicker::ID_STATICTEXT6 = wxNewId();
const long SettingsPanelTicker::ID_SPINCTRL5 = wxNewId();
const long SettingsPanelTicker::ID_CHECKBOX1 = wxNewId();
const long SettingsPanelTicker::ID_SPINCTRL6 = wxNewId();
const long SettingsPanelTicker::ID_CHECKBOX2 = wxNewId();
const long SettingsPanelTicker::ID_SPINCTRL7 = wxNewId();
//*)

BEGIN_EVENT_TABLE(SettingsPanelTicker,BasicSettingPanel)
	//(*EventTable(SettingsPanelTicker)
	//*)
END_EVENT_TABLE()

SettingsPanelTicker::SettingsPanelTicker(wxWindow* parent,wxWindowID id,const wxPoint& pos,const wxSize& size, long style, const wxString &name)
{
	//(*Initialize(SettingsPanelTicker)
	wxBoxSizer* BoxSizer10;
	wxBoxSizer* BoxSizer11;
	wxBoxSizer* BoxSizer12;
	wxBoxSizer* BoxSizer13;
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
	wxBoxSizer* BoxSizerLogScaleUnits;
	wxStaticBoxSizer* StaticBoxSizer1;
	wxStaticBoxSizer* StaticBoxSizer2;

	Create(parent, wxID_ANY, wxDefaultPosition, wxDefaultSize, wxTAB_TRAVERSAL, _T("wxID_ANY"));
	BoxSizer1 = new wxBoxSizer(wxVERTICAL);
	StaticBoxSizer1 = new wxStaticBoxSizer(wxVERTICAL, this, _("Vertical Labels"));
	BoxSizer2 = new wxBoxSizer(wxVERTICAL);
	BoxSizer14 = new wxBoxSizer(wxHORIZONTAL);
	CheckBoxAxisLabelSide = new wxCheckBox(this, ID_CHECKBOX5, _("Axis Label"), wxDefaultPosition, wxDefaultSize, 0, wxDefaultValidator, _T("ID_CHECKBOX5"));
	CheckBoxAxisLabelSide->SetValue(false);
	BoxSizer14->Add(CheckBoxAxisLabelSide, 0, wxALL|wxALIGN_CENTER_VERTICAL, 2);
	TextCtrlAxisLabelSide = new wxTextCtrl(this, ID_TEXTCTRL1, _("Text"), wxDefaultPosition, wxDefaultSize, 0, wxDefaultValidator, _T("ID_TEXTCTRL1"));
	TextCtrlAxisLabelSide->SetToolTip(_("Label of Side Axis"));
	BoxSizer14->Add(TextCtrlAxisLabelSide, 1, wxALL|wxALIGN_CENTER_VERTICAL, 1);
	SpinCtrlLabelSideFontSize = new wxSpinCtrl(this, ID_SPINCTRL9, _T("0"), wxDefaultPosition, wxSize(88,-1), 0, 0, 100, 0, _T("ID_SPINCTRL9"));
	SpinCtrlLabelSideFontSize->SetValue(_T("0"));
	SpinCtrlLabelSideFontSize->SetToolTip(_("Font size of Axis Label"));
	BoxSizer14->Add(SpinCtrlLabelSideFontSize, 0, wxALL|wxALIGN_CENTER_VERTICAL, 2);
	BoxSizer2->Add(BoxSizer14, 0, wxALL|wxEXPAND, 0);
	BoxSizer4 = new wxBoxSizer(wxHORIZONTAL);
	BoxSizer2->Add(BoxSizer4, 0, wxALL|wxEXPAND, 0);
	BoxSizer5 = new wxBoxSizer(wxHORIZONTAL);
	StaticText1 = new wxStaticText(this, ID_STATICTEXT1, _("Ticker Font height:"), wxDefaultPosition, wxDefaultSize, 0, _T("ID_STATICTEXT1"));
	BoxSizer5->Add(StaticText1, 1, wxALL|wxALIGN_CENTER_VERTICAL, 2);
	SpinCtrlSideFontSize = new wxSpinCtrl(this, ID_SPINCTRL1, _T("0"), wxDefaultPosition, wxSize(88,-1), 0, 0, 100, 0, _T("ID_SPINCTRL1"));
	SpinCtrlSideFontSize->SetValue(_T("0"));
	SpinCtrlSideFontSize->SetToolTip(_("Font size of Axis Tickers"));
	BoxSizer5->Add(SpinCtrlSideFontSize, 0, wxALL|wxALIGN_CENTER_VERTICAL, 2);
	BoxSizer2->Add(BoxSizer5, 0, wxALL|wxEXPAND, 0);
	BoxSizer6 = new wxBoxSizer(wxHORIZONTAL);
	StaticText2 = new wxStaticText(this, ID_STATICTEXT2, _("Extra padding left/right:"), wxDefaultPosition, wxDefaultSize, 0, _T("ID_STATICTEXT2"));
	BoxSizer6->Add(StaticText2, 1, wxALL|wxALIGN_CENTER_VERTICAL, 2);
	SpinCtrlSideExtraPadding = new wxSpinCtrl(this, ID_SPINCTRL2, _T("0"), wxDefaultPosition, wxSize(88,-1), 0, 0, 100, 0, _T("ID_SPINCTRL2"));
	SpinCtrlSideExtraPadding->SetValue(_T("0"));
	BoxSizer6->Add(SpinCtrlSideExtraPadding, 0, wxALL|wxALIGN_CENTER_VERTICAL, 2);
	BoxSizer2->Add(BoxSizer6, 0, wxALL|wxEXPAND, 0);
	BoxSizerLogScale = new wxBoxSizer(wxHORIZONTAL);
	BoxSizer12 = new wxBoxSizer(wxHORIZONTAL);
	CheckBoxLogScale = new wxCheckBox(this, ID_CHECKBOX3, _("Logarithmic Scale"), wxDefaultPosition, wxDefaultSize, 0, wxDefaultValidator, _T("ID_CHECKBOX3"));
	CheckBoxLogScale->SetValue(false);
	BoxSizer12->Add(CheckBoxLogScale, 0, wxALL|wxALIGN_CENTER_VERTICAL, 2);
	BoxSizerLogScale->Add(BoxSizer12, 1, wxALL|wxEXPAND, 0);
	BoxSizerLogScaleUnits = new wxBoxSizer(wxHORIZONTAL);
	StaticTextUnits = new wxStaticText(this, ID_STATICTEXT7, _("Units:"), wxDefaultPosition, wxDefaultSize, 0, _T("ID_STATICTEXT7"));
	BoxSizerLogScaleUnits->Add(StaticTextUnits, 0, wxALL|wxALIGN_CENTER_VERTICAL, 2);
	RadioButtonUnitNormal = new wxRadioButton(this, ID_RADIOBUTTON1, _("Intrinsic"), wxDefaultPosition, wxDefaultSize, wxRB_GROUP, wxDefaultValidator, _T("ID_RADIOBUTTON1"));
	BoxSizerLogScaleUnits->Add(RadioButtonUnitNormal, 0, wxALL|wxALIGN_CENTER_VERTICAL, 2);
	RadioButtonUnitScientific = new wxRadioButton(this, ID_RADIOBUTTON2, _("Sci"), wxDefaultPosition, wxDefaultSize, 0, wxDefaultValidator, _T("ID_RADIOBUTTON2"));
	BoxSizerLogScaleUnits->Add(RadioButtonUnitScientific, 0, wxALL|wxALIGN_CENTER_VERTICAL, 2);
	RadioButtonUnitDB = new wxRadioButton(this, ID_RADIOBUTTON3, _("dB"), wxDefaultPosition, wxDefaultSize, 0, wxDefaultValidator, _T("ID_RADIOBUTTON3"));
	BoxSizerLogScaleUnits->Add(RadioButtonUnitDB, 0, wxALL|wxALIGN_CENTER_VERTICAL, 2);
	BoxSizerLogScale->Add(BoxSizerLogScaleUnits, 0, wxALL|wxEXPAND, 0);
	BoxSizer2->Add(BoxSizerLogScale, 0, wxALL|wxEXPAND, 0);
	StaticBoxSizer1->Add(BoxSizer2, 0, wxALL|wxEXPAND, 0);
	BoxSizer1->Add(StaticBoxSizer1, 0, wxALL|wxEXPAND, 2);
	StaticBoxSizer2 = new wxStaticBoxSizer(wxVERTICAL, this, _("Bottom Labels"));
	BoxSizer3 = new wxBoxSizer(wxVERTICAL);
	BoxSizer13 = new wxBoxSizer(wxHORIZONTAL);
	CheckBoxAxisLabelBottom = new wxCheckBox(this, ID_CHECKBOX4, _("Axis Label"), wxDefaultPosition, wxDefaultSize, 0, wxDefaultValidator, _T("ID_CHECKBOX4"));
	CheckBoxAxisLabelBottom->SetValue(false);
	BoxSizer13->Add(CheckBoxAxisLabelBottom, 0, wxALL|wxALIGN_CENTER_VERTICAL, 2);
	TextCtrlAxisLabelBottom = new wxTextCtrl(this, ID_TEXTCTRL2, _("Text"), wxDefaultPosition, wxDefaultSize, 0, wxDefaultValidator, _T("ID_TEXTCTRL2"));
	TextCtrlAxisLabelBottom->SetToolTip(_("Label of Bottom Axis"));
	BoxSizer13->Add(TextCtrlAxisLabelBottom, 1, wxALL|wxALIGN_CENTER_VERTICAL, 1);
	SpinCtrlLabelBottomFontSize = new wxSpinCtrl(this, ID_SPINCTRL8, _T("0"), wxDefaultPosition, wxSize(88,-1), 0, 0, 100, 0, _T("ID_SPINCTRL8"));
	SpinCtrlLabelBottomFontSize->SetValue(_T("0"));
	SpinCtrlLabelBottomFontSize->SetToolTip(_("Font size of Axis Label"));
	BoxSizer13->Add(SpinCtrlLabelBottomFontSize, 0, wxALL|wxALIGN_CENTER_VERTICAL, 2);
	BoxSizer3->Add(BoxSizer13, 0, wxALL|wxEXPAND, 0);
	BoxSizer7 = new wxBoxSizer(wxHORIZONTAL);
	StaticText4 = new wxStaticText(this, ID_STATICTEXT4, _("Ticker Font height:"), wxDefaultPosition, wxDefaultSize, 0, _T("ID_STATICTEXT4"));
	BoxSizer7->Add(StaticText4, 1, wxALL|wxALIGN_CENTER_VERTICAL, 2);
	SpinCtrlBottomFontSize = new wxSpinCtrl(this, ID_SPINCTRL3, _T("0"), wxDefaultPosition, wxSize(88,-1), 0, 0, 100, 0, _T("ID_SPINCTRL3"));
	SpinCtrlBottomFontSize->SetValue(_T("0"));
	SpinCtrlBottomFontSize->SetToolTip(_("Font size of Axis Tickers"));
	BoxSizer7->Add(SpinCtrlBottomFontSize, 0, wxALL|wxALIGN_CENTER_VERTICAL, 2);
	BoxSizer3->Add(BoxSizer7, 0, wxALL|wxEXPAND, 0);
	BoxSizer8 = new wxBoxSizer(wxHORIZONTAL);
	StaticText5 = new wxStaticText(this, ID_STATICTEXT5, _("Extra padding top/bottom:"), wxDefaultPosition, wxDefaultSize, 0, _T("ID_STATICTEXT5"));
	BoxSizer8->Add(StaticText5, 1, wxALL|wxALIGN_CENTER_VERTICAL, 2);
	SpinCtrlBottomExtraPadding = new wxSpinCtrl(this, ID_SPINCTRL4, _T("0"), wxDefaultPosition, wxSize(88,-1), 0, 0, 100, 0, _T("ID_SPINCTRL4"));
	SpinCtrlBottomExtraPadding->SetValue(_T("0"));
	BoxSizer8->Add(SpinCtrlBottomExtraPadding, 0, wxALL|wxALIGN_CENTER_VERTICAL, 2);
	BoxSizer3->Add(BoxSizer8, 0, wxALL|wxEXPAND, 0);
	BoxSizer9 = new wxBoxSizer(wxHORIZONTAL);
	StaticText6 = new wxStaticText(this, ID_STATICTEXT6, _("Significant digits:"), wxDefaultPosition, wxDefaultSize, 0, _T("ID_STATICTEXT6"));
	BoxSizer9->Add(StaticText6, 1, wxALL|wxALIGN_CENTER_VERTICAL, 2);
	SpinCtrlBottomDigits = new wxSpinCtrl(this, ID_SPINCTRL5, _T("0"), wxDefaultPosition, wxSize(88,-1), 0, 0, 100, 0, _T("ID_SPINCTRL5"));
	SpinCtrlBottomDigits->SetValue(_T("0"));
	BoxSizer9->Add(SpinCtrlBottomDigits, 0, wxALL|wxALIGN_CENTER_VERTICAL, 2);
	BoxSizer3->Add(BoxSizer9, 0, wxALL|wxEXPAND, 0);
	BoxSizer10 = new wxBoxSizer(wxHORIZONTAL);
	CheckBoxBottomSkipEvery = new wxCheckBox(this, ID_CHECKBOX1, _("Skip labels every:"), wxDefaultPosition, wxDefaultSize, 0, wxDefaultValidator, _T("ID_CHECKBOX1"));
	CheckBoxBottomSkipEvery->SetValue(false);
	BoxSizer10->Add(CheckBoxBottomSkipEvery, 1, wxALL|wxALIGN_CENTER_VERTICAL, 2);
	SpinCtrlBottomSkipEvery = new wxSpinCtrl(this, ID_SPINCTRL6, _T("0"), wxDefaultPosition, wxSize(88,-1), 0, 0, 100, 0, _T("ID_SPINCTRL6"));
	SpinCtrlBottomSkipEvery->SetValue(_T("0"));
	BoxSizer10->Add(SpinCtrlBottomSkipEvery, 0, wxALL|wxALIGN_CENTER_VERTICAL, 2);
	BoxSizer3->Add(BoxSizer10, 0, wxALL|wxEXPAND, 0);
	BoxSizer11 = new wxBoxSizer(wxHORIZONTAL);
	BoxSizer11->Add(16,-1,0, wxALL|wxEXPAND, 0);
	CheckBoxBottomSkipNbLabels = new wxCheckBox(this, ID_CHECKBOX2, _("Skip only if total nb of labels exceed:"), wxDefaultPosition, wxDefaultSize, 0, wxDefaultValidator, _T("ID_CHECKBOX2"));
	CheckBoxBottomSkipNbLabels->SetValue(false);
	BoxSizer11->Add(CheckBoxBottomSkipNbLabels, 1, wxALL|wxALIGN_CENTER_VERTICAL, 2);
	SpinCtrlBottomSkipNbLabels = new wxSpinCtrl(this, ID_SPINCTRL7, _T("0"), wxDefaultPosition, wxSize(88,-1), 0, 0, 100, 0, _T("ID_SPINCTRL7"));
	SpinCtrlBottomSkipNbLabels->SetValue(_T("0"));
	BoxSizer11->Add(SpinCtrlBottomSkipNbLabels, 0, wxALL|wxALIGN_CENTER_VERTICAL, 2);
	BoxSizer3->Add(BoxSizer11, 0, wxALL|wxEXPAND, 0);
	StaticBoxSizer2->Add(BoxSizer3, 0, wxALL|wxEXPAND, 0);
	BoxSizer1->Add(StaticBoxSizer2, 0, wxALL, 2);
	SetSizer(BoxSizer1);
	BoxSizer1->Fit(this);
	BoxSizer1->SetSizeHints(this);

	Connect(ID_CHECKBOX5,wxEVT_COMMAND_CHECKBOX_CLICKED,(wxObjectEventFunction)&SettingsPanelTicker::OnCheckBoxAxisLabelSideClick);
	Connect(ID_SPINCTRL9,wxEVT_COMMAND_SPINCTRL_UPDATED,(wxObjectEventFunction)&SettingsPanelTicker::OnSpinCtrlLabelSideFontSizeChange);
	Connect(ID_SPINCTRL1,wxEVT_COMMAND_SPINCTRL_UPDATED,(wxObjectEventFunction)&SettingsPanelTicker::OnSpinCtrlSideFontSizeChange);
	Connect(ID_SPINCTRL2,wxEVT_COMMAND_SPINCTRL_UPDATED,(wxObjectEventFunction)&SettingsPanelTicker::OnSpinCtrlSideExtraPaddingChange);
	Connect(ID_CHECKBOX3,wxEVT_COMMAND_CHECKBOX_CLICKED,(wxObjectEventFunction)&SettingsPanelTicker::OnCheckBoxLogScaleClick);
	Connect(ID_RADIOBUTTON1,wxEVT_COMMAND_RADIOBUTTON_SELECTED,(wxObjectEventFunction)&SettingsPanelTicker::OnRadioButtonUnitNormalSelect);
	Connect(ID_RADIOBUTTON2,wxEVT_COMMAND_RADIOBUTTON_SELECTED,(wxObjectEventFunction)&SettingsPanelTicker::OnRadioButtonUnitScientificSelect);
	Connect(ID_RADIOBUTTON3,wxEVT_COMMAND_RADIOBUTTON_SELECTED,(wxObjectEventFunction)&SettingsPanelTicker::OnRadioButtonUnitDBSelect);
	Connect(ID_CHECKBOX4,wxEVT_COMMAND_CHECKBOX_CLICKED,(wxObjectEventFunction)&SettingsPanelTicker::OnCheckBoxAxisLabelBottomClick);
	Connect(ID_SPINCTRL8,wxEVT_COMMAND_SPINCTRL_UPDATED,(wxObjectEventFunction)&SettingsPanelTicker::OnSpinCtrlLabelBottomFontSizeChange);
	Connect(ID_SPINCTRL3,wxEVT_COMMAND_SPINCTRL_UPDATED,(wxObjectEventFunction)&SettingsPanelTicker::OnSpinCtrlBottomFontSizeChange);
	Connect(ID_SPINCTRL4,wxEVT_COMMAND_SPINCTRL_UPDATED,(wxObjectEventFunction)&SettingsPanelTicker::OnSpinCtrlBottomExtraPaddingChange);
	Connect(ID_SPINCTRL5,wxEVT_COMMAND_SPINCTRL_UPDATED,(wxObjectEventFunction)&SettingsPanelTicker::OnSpinCtrlBottomDigitsChange);
	Connect(ID_CHECKBOX1,wxEVT_COMMAND_CHECKBOX_CLICKED,(wxObjectEventFunction)&SettingsPanelTicker::OnCheckBoxBottomSkipEveryClick);
	Connect(ID_SPINCTRL6,wxEVT_COMMAND_SPINCTRL_UPDATED,(wxObjectEventFunction)&SettingsPanelTicker::OnSpinCtrlBottomSkipEveryChange);
	Connect(ID_CHECKBOX2,wxEVT_COMMAND_CHECKBOX_CLICKED,(wxObjectEventFunction)&SettingsPanelTicker::OnCheckBoxBottomSkipNbLabelsClick);
	Connect(ID_SPINCTRL7,wxEVT_COMMAND_SPINCTRL_UPDATED,(wxObjectEventFunction)&SettingsPanelTicker::OnSpinCtrlBottomSkipNbLabelsChange);
	//*)

	TextCtrlAxisLabelSide->Connect          (wxEVT_KILL_FOCUS, wxFocusEventHandler( SettingsPanelTicker::OnTextCtrlLostFocusAxisLabelSide ), NULL, this);
	TextCtrlAxisLabelBottom->Connect          (wxEVT_KILL_FOCUS, wxFocusEventHandler( SettingsPanelTicker::OnTextCtrlLostFocusAxisLabelBottom ), NULL, this);

	SpinCtrlLabelSideFontSize->SetValue(1);
	SpinCtrlLabelSideFontSize->SetRange(1,24);

	SpinCtrlLabelBottomFontSize->SetValue(1);
	SpinCtrlLabelBottomFontSize->SetRange(1,24);

	SpinCtrlBottomSkipEvery->SetValue(1);
	SpinCtrlBottomSkipEvery->SetRange(1,50);

	SpinCtrlBottomSkipNbLabels->SetValue(1);
	SpinCtrlBottomSkipNbLabels->SetRange(1,1000);

	SpinCtrlSideExtraPadding->SetValue(1);
	SpinCtrlSideExtraPadding->SetRange(1,50);

	SpinCtrlBottomExtraPadding->SetValue(1);
	SpinCtrlBottomExtraPadding->SetRange(1,50);

	SpinCtrlSideFontSize->SetValue(1);
	SpinCtrlSideFontSize->SetRange(1,24);

	SpinCtrlBottomFontSize->SetValue(1);
	SpinCtrlBottomFontSize->SetRange(1,24);

	SpinCtrlBottomDigits->SetValue(1);
	SpinCtrlBottomDigits->SetRange(0,4);

    (void)&name;
    (void)&style;
	(void)&size;
	(void)&pos;
	(void)&id;
}

SettingsPanelTicker::~SettingsPanelTicker()
{
	//(*Destroy(SettingsPanelTicker)
	//*)
}
void SettingsPanelTicker::SetOption(COptionTicker *original)
{
    //copy only what is necessary, not everything
    if (original){
        optionTicker = *original;

    }
    UpdateForm();
}
void SettingsPanelTicker::GetOption(COptionTicker *original)
{
    if (original){
        *original = optionTicker;
    }
}
void SettingsPanelTicker::UpdateForm()
{
    CheckBoxAxisLabelSide->SetValue( optionTicker.GetisLabelSide() );
    CheckBoxAxisLabelBottom->SetValue( optionTicker.GetisLabelBottom() );
    SpinCtrlLabelSideFontSize->SetValue( optionTicker.GetFontSize_LabelSide() );
    SpinCtrlLabelBottomFontSize->SetValue( optionTicker.GetFontSize_LabelBottom() );

    SpinCtrlSideFontSize->SetValue( optionTicker.GetFontSize_TickerSide() );
    SpinCtrlBottomFontSize->SetValue( optionTicker.GetFontSize_TickerBottom() );

    SpinCtrlBottomSkipEvery->SetValue( optionTicker.GetNbTickerBottomSkipEvery() );
    SpinCtrlBottomSkipNbLabels->SetValue( optionTicker.GetNbTickerBottomSkipNbLabels() );

    SpinCtrlSideExtraPadding->SetValue( optionTicker.GetFontPadding_TickerSide() );
    SpinCtrlBottomExtraPadding->SetValue( optionTicker.GetFontPadding_TickerBottom() );
    SpinCtrlBottomDigits->SetValue( optionTicker.GetFontDigits_TickerBottom() );

    CheckBoxBottomSkipEvery->SetValue( optionTicker.GetisTickerBottomSkipEvery() );
    CheckBoxBottomSkipNbLabels->SetValue( optionTicker.GetisTickerBottomSkipNbLabels() );

    CheckBoxLogScale->SetValue( optionTicker.GetisTickerSideLog() );
    SetRadioUnits( optionTicker.GetUnitTickerSideLog() );

    wxString wxstr = "";
    wxstr << optionTicker.GetStringLabelSide();
    TextCtrlAxisLabelSide->ChangeValue( wxstr );

    wxstr = "";
    wxstr << optionTicker.GetStringLabelBottom();
    TextCtrlAxisLabelBottom->ChangeValue( wxstr );

    UpdateSkipNbLabels();
    UpdateSkipEvery();
    UpdateLogScale();
    UpdateAxisLabelSide();
    UpdateAxisLabelBottom();


}
void SettingsPanelTicker::UpdateSkipEvery()
{
    bool isTrue = CheckBoxBottomSkipEvery->GetValue();
    SpinCtrlBottomSkipEvery->Enable(isTrue);
    CheckBoxBottomSkipNbLabels->Enable(isTrue);

    if (isTrue)
        UpdateSkipNbLabels();
    else
        SpinCtrlBottomSkipNbLabels->Enable(isTrue);
}
void SettingsPanelTicker::UpdateSkipNbLabels()
{
    bool isTrue = CheckBoxBottomSkipNbLabels->GetValue();
    SpinCtrlBottomSkipNbLabels->Enable(isTrue);
}
void SettingsPanelTicker::UpdateAxisLabelSide()
{
    bool isTrue = CheckBoxAxisLabelSide->GetValue();
    SpinCtrlLabelSideFontSize->Enable(isTrue);
    TextCtrlAxisLabelSide->Enable(isTrue);
}
void SettingsPanelTicker::UpdateAxisLabelBottom()
{
    bool isTrue = CheckBoxAxisLabelBottom->GetValue();
    SpinCtrlLabelBottomFontSize->Enable(isTrue);
    TextCtrlAxisLabelBottom->Enable(isTrue);
}
void SettingsPanelTicker::SetHideScale(const bool isHide)
{
    BoxSizerLogScale->Hide(isHide);
    CheckBoxLogScale->Show(!isHide);
    /*CheckBoxLogScale->Hide(isHide);
    StaticTextUnits->Hide(isHide);
    RadioButtonUnitNormal->Hide(isHide);
    RadioButtonUnitDB->Hide(isHide);*/
}
void SettingsPanelTicker::UpdateLogScale()
{
    bool isTrue = CheckBoxLogScale->GetValue();
    StaticTextUnits->Enable(isTrue);
    RadioButtonUnitNormal->Enable(isTrue);
    RadioButtonUnitDB->Enable(isTrue);
    RadioButtonUnitScientific->Enable(isTrue);
}
void SettingsPanelTicker::SetRadioUnits(const int rad)
{
    switch(rad){
    case 0:
        RadioButtonUnitNormal->SetValue(true);
        break;
    case 1:
        RadioButtonUnitScientific->SetValue(true);
        break;
    case 2:
        RadioButtonUnitDB->SetValue(true);
        break;
    default:
        RadioButtonUnitNormal->SetValue(true);
        break;
    }//switch
    Update();
}
int SettingsPanelTicker::GetRadioUnits()
{
    if      (RadioButtonUnitNormal->GetValue())
        return 0;
    else if (RadioButtonUnitScientific->GetValue())
        return 1;
    else if (RadioButtonUnitDB->GetValue())
        return 2;
    return 0;
}
void SettingsPanelTicker::OnCheckBoxBottomSkipEveryClick(wxCommandEvent& event)
{
    event.Skip();
    optionTicker.SetisTickerBottomSkipEvery(CheckBoxBottomSkipEvery->GetValue());
    UpdateSkipEvery();
    SendMessageChange();
}
void SettingsPanelTicker::OnCheckBoxBottomSkipNbLabelsClick(wxCommandEvent& event)
{
    event.Skip();
    optionTicker.SetisTickerBottomSkipNbLabels(CheckBoxBottomSkipNbLabels->GetValue());
    UpdateSkipNbLabels();
    SendMessageChange();
}
void SettingsPanelTicker::OnSpinCtrlSideFontSizeChange(wxSpinEvent& event)
{
    event.Skip();
    optionTicker.SetFontSize_TickerSide( SpinCtrlSideFontSize->GetValue() );
    SendMessageChange();
}
void SettingsPanelTicker::OnSpinCtrlBottomFontSizeChange(wxSpinEvent& event)
{
    event.Skip();
    optionTicker.SetFontSize_TickerBottom( SpinCtrlBottomFontSize->GetValue() );
    SendMessageChange();
}
void SettingsPanelTicker::OnSpinCtrlBottomExtraPaddingChange(wxSpinEvent& event)
{
    event.Skip();
    optionTicker.SetFontPadding_TickerBottom( SpinCtrlBottomExtraPadding->GetValue() );
    SendMessageChange();
}
void SettingsPanelTicker::OnSpinCtrlSideExtraPaddingChange(wxSpinEvent& event)
{
    event.Skip();
    optionTicker.SetFontPadding_TickerSide( SpinCtrlSideExtraPadding->GetValue() );
    SendMessageChange();
}
void SettingsPanelTicker::OnSpinCtrlBottomSkipEveryChange(wxSpinEvent& event)
{
    event.Skip();
    optionTicker.SetNbTickerBottomSkipEvery( SpinCtrlBottomSkipEvery->GetValue() );
    SendMessageChange();
}
void SettingsPanelTicker::OnSpinCtrlBottomSkipNbLabelsChange(wxSpinEvent& event)
{
    event.Skip();
    optionTicker.SetNbTickerBottomSkipNbLabels( SpinCtrlBottomSkipNbLabels->GetValue() );
    SendMessageChange();
}
void SettingsPanelTicker::OnSpinCtrlBottomDigitsChange(wxSpinEvent& event)
{
    event.Skip();
    optionTicker.SetFontDigits_TickerBottom( SpinCtrlBottomDigits->GetValue() );
    SendMessageChange();
}
void SettingsPanelTicker::OnCheckBoxLogScaleClick(wxCommandEvent& event)
{
    event.Skip();
    optionTicker.SetisTickerSideLog( CheckBoxLogScale->GetValue() );
    UpdateLogScale();
    SendMessageChange();
}
void SettingsPanelTicker::OnRadioButtonUnitNormalSelect(wxCommandEvent& event)
{
    event.Skip();
    int rad = GetRadioUnits();
    optionTicker.SetUnitTickerSideLog( rad );
    SendMessageChange();
}
void SettingsPanelTicker::OnRadioButtonUnitScientificSelect(wxCommandEvent& event)
{
    event.Skip();
    int rad = GetRadioUnits();
    optionTicker.SetUnitTickerSideLog( rad );
    SendMessageChange();
}
void SettingsPanelTicker::OnRadioButtonUnitDBSelect(wxCommandEvent& event)
{
    event.Skip();
    int rad = GetRadioUnits();
    optionTicker.SetUnitTickerSideLog( rad );
    SendMessageChange();
}
void SettingsPanelTicker::OnCheckBoxAxisLabelSideClick(wxCommandEvent& event)
{
    event.Skip();
    optionTicker.SetisLabelSide(CheckBoxAxisLabelSide->GetValue());
    UpdateAxisLabelSide();
    SendMessageChange();
}
void SettingsPanelTicker::OnCheckBoxAxisLabelBottomClick(wxCommandEvent& event)
{
    event.Skip();
    optionTicker.SetisLabelBottom(CheckBoxAxisLabelBottom->GetValue());
    UpdateAxisLabelBottom();
    SendMessageChange();
}
void SettingsPanelTicker::OnSpinCtrlLabelSideFontSizeChange(wxSpinEvent& event)
{
    event.Skip();
    optionTicker.SetFontSize_LabelSide( SpinCtrlLabelSideFontSize->GetValue() );
    SendMessageChange();
}
void SettingsPanelTicker::OnSpinCtrlLabelBottomFontSizeChange(wxSpinEvent& event)
{
    event.Skip();
    optionTicker.SetFontSize_LabelBottom( SpinCtrlLabelBottomFontSize->GetValue() );
    SendMessageChange();
}
void SettingsPanelTicker::RetreiveTextCtrlAxisLabelSide()
{
    wxString str = TextCtrlAxisLabelSide->GetValue();
    optionTicker.SetStringLabelSide(str.ToStdString());
    SendMessageChange();
}
void SettingsPanelTicker::RetreiveTextCtrlAxisLabelBottom()
{
    wxString str = TextCtrlAxisLabelBottom->GetValue();
    optionTicker.SetStringLabelBottom(str.ToStdString());
    SendMessageChange();
}
void SettingsPanelTicker::OnTextCtrlLostFocusAxisLabelSide(wxFocusEvent& event)
{
    event.Skip();
    RetreiveTextCtrlAxisLabelSide();
}
void SettingsPanelTicker::OnTextCtrlLostFocusAxisLabelBottom(wxFocusEvent& event)
{
    event.Skip();
    RetreiveTextCtrlAxisLabelBottom();
}


