#include "wx_pch.h"
#include "BasicDialogPreferences.h"
#include "SettingsPanelGeneral.h"

#ifndef WX_PRECOMP
	//(*InternalHeadersPCH(SettingsPanelGeneral)
	#include <wx/intl.h>
	#include <wx/string.h>
	//*)
#endif
//(*InternalHeaders(SettingsPanelGeneral)
//*)

//(*IdInit(SettingsPanelGeneral)
const long SettingsPanelGeneral::ID_CHECKBOX1 = wxNewId();
const long SettingsPanelGeneral::ID_STATICTEXT1 = wxNewId();
const long SettingsPanelGeneral::ID_SPINCTRL1 = wxNewId();
const long SettingsPanelGeneral::ID_STATICTEXT3 = wxNewId();
const long SettingsPanelGeneral::ID_TEXTCTRL1 = wxNewId();
const long SettingsPanelGeneral::ID_STATICTEXT4 = wxNewId();
const long SettingsPanelGeneral::ID_TEXTCTRL2 = wxNewId();
const long SettingsPanelGeneral::ID_STATICTEXT5 = wxNewId();
const long SettingsPanelGeneral::ID_TEXTCTRL3 = wxNewId();
const long SettingsPanelGeneral::ID_STATICTEXT6 = wxNewId();
const long SettingsPanelGeneral::ID_TEXTCTRL4 = wxNewId();
const long SettingsPanelGeneral::ID_BUTTON1 = wxNewId();
const long SettingsPanelGeneral::ID_STATICLINE1 = wxNewId();
const long SettingsPanelGeneral::ID_CHECKBOX2 = wxNewId();
const long SettingsPanelGeneral::ID_STATICTEXT2 = wxNewId();
const long SettingsPanelGeneral::ID_SPINCTRL2 = wxNewId();
//*)

BEGIN_EVENT_TABLE(SettingsPanelGeneral,BasicSettingPanel)
	//(*EventTable(SettingsPanelGeneral)
	//*)
END_EVENT_TABLE()

SettingsPanelGeneral::SettingsPanelGeneral(wxWindow* parent,wxWindowID id,const wxPoint& pos,const wxSize& size)
{
	//(*Initialize(SettingsPanelGeneral)
	wxBoxSizer* BoxSizer10;
	wxBoxSizer* BoxSizer11;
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

	Create(parent, id, wxDefaultPosition, wxSize(179,146), wxNO_FULL_REPAINT_ON_RESIZE|wxCLIP_CHILDREN, _T("id"));
	BoxSizer1 = new wxBoxSizer(wxHORIZONTAL);
	StaticBoxSizer1 = new wxStaticBoxSizer(wxVERTICAL, this, _("Chart Title"));
	BoxSizer2 = new wxBoxSizer(wxVERTICAL);
	BoxSizer3 = new wxBoxSizer(wxVERTICAL);
	CheckBoxTitleMain = new wxCheckBox(this, ID_CHECKBOX1, _("Include Main Title"), wxDefaultPosition, wxDefaultSize, 0, wxDefaultValidator, _T("ID_CHECKBOX1"));
	CheckBoxTitleMain->SetValue(false);
	BoxSizer3->Add(CheckBoxTitleMain, 1, wxALL|wxEXPAND, 3);
	BoxSizer5 = new wxBoxSizer(wxHORIZONTAL);
	BoxSizer5->Add(16,-1,0, wxALL|wxEXPAND, 0);
	StaticText1 = new wxStaticText(this, ID_STATICTEXT1, _("Font height:"), wxDefaultPosition, wxDefaultSize, 0, _T("ID_STATICTEXT1"));
	BoxSizer5->Add(StaticText1, 1, wxALL|wxALIGN_CENTER_VERTICAL, 3);
	SpinCtrlTitleMainFont = new wxSpinCtrl(this, ID_SPINCTRL1, _T("0"), wxDefaultPosition, wxSize(88,-1), 0, 0, 100, 0, _T("ID_SPINCTRL1"));
	SpinCtrlTitleMainFont->SetValue(_T("0"));
	BoxSizer5->Add(SpinCtrlTitleMainFont, 0, wxALL|wxALIGN_CENTER_VERTICAL, 3);
	BoxSizer3->Add(BoxSizer5, 0, wxALL|wxEXPAND, 0);
	BoxSizer7 = new wxBoxSizer(wxHORIZONTAL);
	StaticText3 = new wxStaticText(this, ID_STATICTEXT3, _("Mass Participation Title:"), wxDefaultPosition, wxDefaultSize, 0, _T("ID_STATICTEXT3"));
	BoxSizer7->Add(StaticText3, 1, wxALL|wxALIGN_CENTER_VERTICAL, 3);
	TextCtrlTitleMass = new wxTextCtrl(this, ID_TEXTCTRL1, _("Text"), wxDefaultPosition, wxSize(180,-1), 0, wxDefaultValidator, _T("ID_TEXTCTRL1"));
	BoxSizer7->Add(TextCtrlTitleMass, 0, wxALL|wxALIGN_CENTER_VERTICAL, 5);
	BoxSizer3->Add(BoxSizer7, 0, wxALL|wxEXPAND, 0);
	BoxSizer8 = new wxBoxSizer(wxHORIZONTAL);
	StaticText4 = new wxStaticText(this, ID_STATICTEXT4, _("Strain Energy Density Title:"), wxDefaultPosition, wxDefaultSize, 0, _T("ID_STATICTEXT4"));
	BoxSizer8->Add(StaticText4, 1, wxALL|wxALIGN_CENTER_VERTICAL, 3);
	TextCtrlTitleEnergyStrain = new wxTextCtrl(this, ID_TEXTCTRL2, _("Text"), wxDefaultPosition, wxSize(180,-1), 0, wxDefaultValidator, _T("ID_TEXTCTRL2"));
	BoxSizer8->Add(TextCtrlTitleEnergyStrain, 0, wxALL|wxALIGN_CENTER_VERTICAL, 5);
	BoxSizer3->Add(BoxSizer8, 0, wxALL|wxEXPAND, 0);
	BoxSizer9 = new wxBoxSizer(wxHORIZONTAL);
	StaticText5 = new wxStaticText(this, ID_STATICTEXT5, _("Kinetic Energy Density Title:"), wxDefaultPosition, wxDefaultSize, 0, _T("ID_STATICTEXT5"));
	BoxSizer9->Add(StaticText5, 1, wxALL|wxALIGN_CENTER_VERTICAL, 3);
	TextCtrlTitleEnergyKinetic = new wxTextCtrl(this, ID_TEXTCTRL3, _("Text"), wxDefaultPosition, wxSize(180,-1), 0, wxDefaultValidator, _T("ID_TEXTCTRL3"));
	BoxSizer9->Add(TextCtrlTitleEnergyKinetic, 0, wxALL|wxALIGN_CENTER_VERTICAL, 5);
	BoxSizer3->Add(BoxSizer9, 0, wxALL|wxEXPAND, 0);
	BoxSizer10 = new wxBoxSizer(wxHORIZONTAL);
	StaticText6 = new wxStaticText(this, ID_STATICTEXT6, _("Dynamic Response Title:"), wxDefaultPosition, wxDefaultSize, 0, _T("ID_STATICTEXT6"));
	StaticText6->Disable();
	BoxSizer10->Add(StaticText6, 1, wxALL|wxALIGN_CENTER_VERTICAL, 3);
	TextCtrlTitleDynamic = new wxTextCtrl(this, ID_TEXTCTRL4, _("Text"), wxDefaultPosition, wxSize(180,-1), 0, wxDefaultValidator, _T("ID_TEXTCTRL4"));
	TextCtrlTitleDynamic->Disable();
	BoxSizer10->Add(TextCtrlTitleDynamic, 0, wxALL, 5);
	BoxSizer3->Add(BoxSizer10, 0, wxALL|wxEXPAND, 0);
	BoxSizer11 = new wxBoxSizer(wxHORIZONTAL);
	BoxSizer11->Add(-1,-1,1, wxALL|wxALIGN_CENTER_HORIZONTAL|wxALIGN_CENTER_VERTICAL, 5);
	ButtonDefaultTitles = new wxButton(this, ID_BUTTON1, _("Reset Titles"), wxDefaultPosition, wxDefaultSize, 0, wxDefaultValidator, _T("ID_BUTTON1"));
	BoxSizer11->Add(ButtonDefaultTitles, 0, wxALL, 5);
	BoxSizer11->Add(-1,-1,1, wxALL|wxALIGN_CENTER_HORIZONTAL|wxALIGN_CENTER_VERTICAL, 5);
	BoxSizer3->Add(BoxSizer11, 0, wxALL|wxEXPAND, 0);
	BoxSizer2->Add(BoxSizer3, 0, wxBOTTOM|wxEXPAND, 5);
	StaticLine1 = new wxStaticLine(this, ID_STATICLINE1, wxDefaultPosition, wxSize(10,-1), wxLI_HORIZONTAL, _T("ID_STATICLINE1"));
	StaticLine1->Disable();
	BoxSizer2->Add(StaticLine1, 0, wxALL|wxEXPAND, 3);
	BoxSizer4 = new wxBoxSizer(wxVERTICAL);
	CheckBoxTitleSub = new wxCheckBox(this, ID_CHECKBOX2, _("Include subtitle from file"), wxDefaultPosition, wxDefaultSize, 0, wxDefaultValidator, _T("ID_CHECKBOX2"));
	CheckBoxTitleSub->SetValue(false);
	BoxSizer4->Add(CheckBoxTitleSub, 0, wxALL|wxEXPAND, 3);
	BoxSizer6 = new wxBoxSizer(wxHORIZONTAL);
	BoxSizer6->Add(16,-1,0, wxALL|wxEXPAND, 0);
	StaticText2 = new wxStaticText(this, ID_STATICTEXT2, _("Font height:"), wxDefaultPosition, wxDefaultSize, 0, _T("ID_STATICTEXT2"));
	BoxSizer6->Add(StaticText2, 1, wxALL|wxALIGN_CENTER_VERTICAL, 3);
	SpinCtrlTitleSubFont = new wxSpinCtrl(this, ID_SPINCTRL2, _T("0"), wxDefaultPosition, wxSize(88,-1), 0, 0, 100, 0, _T("ID_SPINCTRL2"));
	SpinCtrlTitleSubFont->SetValue(_T("0"));
	BoxSizer6->Add(SpinCtrlTitleSubFont, 0, wxALL|wxALIGN_CENTER_VERTICAL, 3);
	BoxSizer4->Add(BoxSizer6, 0, wxALL, 0);
	BoxSizer2->Add(BoxSizer4, 0, wxTOP|wxEXPAND, 5);
	StaticBoxSizer1->Add(BoxSizer2, 0, wxALL|wxEXPAND, 5);
	BoxSizer1->Add(StaticBoxSizer1, 0, wxALL, 2);
	BoxSizer1->Add(-1,-1,1, wxALL|wxEXPAND, 0);
	SetSizer(BoxSizer1);
	SetSizer(BoxSizer1);
	Layout();

	Connect(ID_CHECKBOX1,wxEVT_COMMAND_CHECKBOX_CLICKED,(wxObjectEventFunction)&SettingsPanelGeneral::OnCheckBoxTitleMainClick);
	Connect(ID_SPINCTRL1,wxEVT_COMMAND_SPINCTRL_UPDATED,(wxObjectEventFunction)&SettingsPanelGeneral::OnSpinCtrlTitleMainFontChange);
	Connect(ID_TEXTCTRL1,wxEVT_COMMAND_TEXT_ENTER,(wxObjectEventFunction)&SettingsPanelGeneral::OnTextCtrlTitleMassText);
	Connect(ID_TEXTCTRL2,wxEVT_COMMAND_TEXT_ENTER,(wxObjectEventFunction)&SettingsPanelGeneral::OnTextCtrlTitleEnergyStrainText);
	Connect(ID_TEXTCTRL3,wxEVT_COMMAND_TEXT_ENTER,(wxObjectEventFunction)&SettingsPanelGeneral::OnTextCtrlTitleEnergyKineticText);
	Connect(ID_TEXTCTRL4,wxEVT_COMMAND_TEXT_ENTER,(wxObjectEventFunction)&SettingsPanelGeneral::OnTextCtrlTitleDynamicText);
	Connect(ID_BUTTON1,wxEVT_COMMAND_BUTTON_CLICKED,(wxObjectEventFunction)&SettingsPanelGeneral::OnButtonDefaultTitlesClick);
	Connect(ID_CHECKBOX2,wxEVT_COMMAND_CHECKBOX_CLICKED,(wxObjectEventFunction)&SettingsPanelGeneral::OnCheckBoxTitleSubClick);
	Connect(ID_SPINCTRL2,wxEVT_COMMAND_SPINCTRL_UPDATED,(wxObjectEventFunction)&SettingsPanelGeneral::OnSpinCtrlTitleSubFontChange);
	//*)

	TextCtrlTitleMass->Connect          (wxEVT_KILL_FOCUS, wxFocusEventHandler( SettingsPanelGeneral::OnTextCtrlLostFocusMassText ), NULL, this);
	TextCtrlTitleDynamic->Connect       (wxEVT_KILL_FOCUS, wxFocusEventHandler( SettingsPanelGeneral::OnTextCtrlLostFocusDynamicText ), NULL, this);
	TextCtrlTitleEnergyStrain->Connect  (wxEVT_KILL_FOCUS, wxFocusEventHandler( SettingsPanelGeneral::OnTextCtrlLostFocusEnergyStrainText ), NULL, this);
	TextCtrlTitleEnergyKinetic->Connect (wxEVT_KILL_FOCUS, wxFocusEventHandler( SettingsPanelGeneral::OnTextCtrlLostFocusEnergyKineticText ), NULL, this);

	SpinCtrlTitleMainFont->SetValue(1);
	SpinCtrlTitleMainFont->SetRange(1,48);

	SpinCtrlTitleSubFont->SetValue(1);
	SpinCtrlTitleSubFont->SetRange(1,24);

	(void)&size;
	(void)&pos;
	(void)&id;
}

SettingsPanelGeneral::~SettingsPanelGeneral()
{
	//(*Destroy(SettingsPanelGeneral)
	//*)
}
void SettingsPanelGeneral::SetOption(COption *original)
{
    //copy only what is necessary, not everything
    if (original){
        option.SetFontSize_Title    (original->GetFontSize_Title());
        option.SetFontSize_TitleSub (original->GetFontSize_TitleSub());

        option.SetisDrawTitle       (original->GetisDrawTitle());
        option.SetisDrawTitleSub    (original->GetisDrawTitleSub());

        option.SetStringTitleEnergyStrain   (original->GetStringTitleEnergyStrain());
        option.SetStringTitleEnergyKinetic  (original->GetStringTitleEnergyKinetic());
        option.SetStringTitleMass           (original->GetStringTitleMass());
        option.SetStringTitleDynamic        (original->GetStringTitleDynamic());


    }
    UpdateForm();
}
void SettingsPanelGeneral::GetOption(COption *original)
{
    if (original){
        original->SetFontSize_Title     (option.GetFontSize_Title());
        original->SetFontSize_TitleSub  (option.GetFontSize_TitleSub());

        original->SetisDrawTitle        (option.GetisDrawTitle());
        original->SetisDrawTitleSub     (option.GetisDrawTitleSub());

        original->SetStringTitleEnergyStrain   (option.GetStringTitleEnergyStrain());
        original->SetStringTitleEnergyKinetic  (option.GetStringTitleEnergyKinetic());
        original->SetStringTitleMass           (option.GetStringTitleMass());
        original->SetStringTitleDynamic        (option.GetStringTitleDynamic());
    }
}
void SettingsPanelGeneral::UpdateForm()
{
    SpinCtrlTitleMainFont->SetValue( option.GetFontSize_Title() );
    SpinCtrlTitleSubFont->SetValue( option.GetFontSize_TitleSub() );

    CheckBoxTitleMain->SetValue( option.GetisDrawTitle() );
    CheckBoxTitleSub->SetValue( option.GetisDrawTitleSub() );

    wxString wxstr = "";
    wxstr << option.GetStringTitleMass();
    TextCtrlTitleMass->ChangeValue( wxstr );

    wxstr = "";
    wxstr << option.GetStringTitleEnergyStrain();
    TextCtrlTitleEnergyStrain->ChangeValue( wxstr );

    wxstr = "";
    wxstr << option.GetStringTitleEnergyKinetic();
    TextCtrlTitleEnergyKinetic->ChangeValue( wxstr );

    wxstr = "";
    wxstr << option.GetStringTitleDynamic();
    TextCtrlTitleDynamic->ChangeValue( wxstr );

    UpdateTitleMain();
    UpdateTitleSub();

}
void SettingsPanelGeneral::UpdateTitleMain()
{
    bool isTrue = CheckBoxTitleMain->GetValue();
    SpinCtrlTitleMainFont->Enable(isTrue);
}
void SettingsPanelGeneral::UpdateTitleSub()
{
    bool isTrue = CheckBoxTitleSub->GetValue();
    SpinCtrlTitleSubFont->Enable(isTrue);
}
void SettingsPanelGeneral::OnSpinCtrlTitleMainFontChange(wxSpinEvent& event)
{
    event.Skip();
    option.SetFontSize_Title( SpinCtrlTitleMainFont->GetValue() );
    SendMessageChange();
}
void SettingsPanelGeneral::OnSpinCtrlTitleSubFontChange(wxSpinEvent& event)
{
    event.Skip();
    option.SetFontSize_TitleSub( SpinCtrlTitleSubFont->GetValue() );
    SendMessageChange();
}
void SettingsPanelGeneral::OnCheckBoxTitleMainClick(wxCommandEvent& event)
{
    event.Skip();
    option.SetisDrawTitle(CheckBoxTitleMain->GetValue());
    UpdateTitleMain();
    SendMessageChange();
}
void SettingsPanelGeneral::OnCheckBoxTitleSubClick(wxCommandEvent& event)
{
    event.Skip();
    option.SetisDrawTitleSub(CheckBoxTitleSub->GetValue());
    UpdateTitleSub();
    SendMessageChange();
}
void SettingsPanelGeneral::RetreiveTextCtrlMassText()
{
    wxString str = TextCtrlTitleMass->GetValue();
    option.SetStringTitleMass(str.ToStdString());
    SendMessageChange();
}
void SettingsPanelGeneral::RetreiveTextCtrlEnergyStrainText()
{
    wxString str = TextCtrlTitleEnergyStrain->GetValue();
    option.SetStringTitleEnergyStrain(str.ToStdString());
    SendMessageChange();
}
void SettingsPanelGeneral::RetreiveTextCtrlEnergyKineticText()
{
    wxString str = TextCtrlTitleEnergyKinetic->GetValue();
    option.SetStringTitleEnergyKinetic(str.ToStdString());
    SendMessageChange();
}
void SettingsPanelGeneral::RetreiveTextCtrlDynamicText()
{
    wxString str = TextCtrlTitleDynamic->GetValue();
    option.SetStringTitleDynamic(str.ToStdString());
    SendMessageChange();
}
void SettingsPanelGeneral::OnTextCtrlLostFocusMassText(wxFocusEvent& event)
{
    event.Skip();
    RetreiveTextCtrlMassText();
}
void SettingsPanelGeneral::OnTextCtrlLostFocusEnergyStrainText(wxFocusEvent& event)
{
    event.Skip();
    RetreiveTextCtrlEnergyStrainText();
}
void SettingsPanelGeneral::OnTextCtrlLostFocusEnergyKineticText(wxFocusEvent& event)
{
    event.Skip();
    RetreiveTextCtrlEnergyKineticText();
}
void SettingsPanelGeneral::OnTextCtrlLostFocusDynamicText(wxFocusEvent& event)
{
    event.Skip();
    RetreiveTextCtrlDynamicText();
}
void SettingsPanelGeneral::OnTextCtrlTitleMassText(wxCommandEvent& event)
{
    event.Skip();
    RetreiveTextCtrlMassText();
}
void SettingsPanelGeneral::OnTextCtrlTitleEnergyStrainText(wxCommandEvent& event)
{
    event.Skip();
    RetreiveTextCtrlEnergyStrainText();
}
void SettingsPanelGeneral::OnTextCtrlTitleEnergyKineticText(wxCommandEvent& event)
{
    event.Skip();
    RetreiveTextCtrlEnergyKineticText();
}
void SettingsPanelGeneral::OnTextCtrlTitleDynamicText(wxCommandEvent& event)
{
    event.Skip();
    RetreiveTextCtrlDynamicText();
}
void SettingsPanelGeneral::OnButtonDefaultTitlesClick(wxCommandEvent& event)
{
    event.Skip();
    option.SetStringTitleMass("");
    option.SetStringTitleEnergyStrain("");
    option.SetStringTitleEnergyKinetic("");
    option.SetStringTitleDynamic("");
    UpdateForm();
    SendMessageChange();
}




