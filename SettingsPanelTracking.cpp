#include "wx_pch.h"
#include "SettingsPanelTracking.h"

#ifndef WX_PRECOMP
	//(*InternalHeadersPCH(SettingsPanelTracking)
	#include <wx/intl.h>
	#include <wx/string.h>
	//*)
#endif
//(*InternalHeaders(SettingsPanelTracking)
//*)

//(*IdInit(SettingsPanelTracking)
const long SettingsPanelTracking::ID_CHECKBOX1 = wxNewId();
const long SettingsPanelTracking::ID_CHECKBOX3 = wxNewId();
const long SettingsPanelTracking::ID_COLOURPICKERCTRL1 = wxNewId();
const long SettingsPanelTracking::ID_STATICLINE1 = wxNewId();
const long SettingsPanelTracking::ID_CHECKBOX2 = wxNewId();
const long SettingsPanelTracking::ID_CHECKBOX4 = wxNewId();
const long SettingsPanelTracking::ID_COLOURPICKERCTRL2 = wxNewId();
const long SettingsPanelTracking::ID_CHECKBOX5 = wxNewId();
const long SettingsPanelTracking::ID_COLOURPICKERCTRL3 = wxNewId();
const long SettingsPanelTracking::ID_STATICTEXT1 = wxNewId();
const long SettingsPanelTracking::ID_COLOURPICKERCTRL4 = wxNewId();
const long SettingsPanelTracking::ID_STATICTEXT2 = wxNewId();
const long SettingsPanelTracking::ID_SPINCTRL1 = wxNewId();
//*)

BEGIN_EVENT_TABLE(SettingsPanelTracking,BasicSettingPanel)
	//(*EventTable(SettingsPanelTracking)
	//*)
END_EVENT_TABLE()

SettingsPanelTracking::SettingsPanelTracking(wxWindow* parent,wxWindowID id,const wxPoint& pos,const wxSize& size, long style, const wxString &name)
{
	//(*Initialize(SettingsPanelTracking)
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

	Create(parent, wxID_ANY, wxDefaultPosition, wxDefaultSize, wxTAB_TRAVERSAL, _T("wxID_ANY"));
	BoxSizer1 = new wxBoxSizer(wxVERTICAL);
	StaticBoxSizer1 = new wxStaticBoxSizer(wxVERTICAL, this, _("Mouse Tracking"));
	BoxSizer2 = new wxBoxSizer(wxVERTICAL);
	BoxSizer3 = new wxBoxSizer(wxVERTICAL);
	CheckBoxAllowTracking = new wxCheckBox(this, ID_CHECKBOX1, _("Allow Mouse Tracking"), wxDefaultPosition, wxDefaultSize, 0, wxDefaultValidator, _T("ID_CHECKBOX1"));
	CheckBoxAllowTracking->SetValue(false);
	BoxSizer3->Add(CheckBoxAllowTracking, 0, wxALL|wxALIGN_LEFT, 5);
	BoxSizer5 = new wxBoxSizer(wxHORIZONTAL);
	BoxSizer5->Add(16,-1,0, wxALL|wxEXPAND, 0);
	CheckBoxHighlightCell = new wxCheckBox(this, ID_CHECKBOX3, _("Highlight Cell"), wxDefaultPosition, wxDefaultSize, 0, wxDefaultValidator, _T("ID_CHECKBOX3"));
	CheckBoxHighlightCell->SetValue(false);
	BoxSizer5->Add(CheckBoxHighlightCell, 1, wxALL|wxALIGN_CENTER_VERTICAL, 3);
	ColourPickerCtrlHighlightCell = new wxColourPickerCtrl(this, ID_COLOURPICKERCTRL1, wxColour(0,0,0), wxDefaultPosition, wxDefaultSize, 0, wxDefaultValidator, _T("ID_COLOURPICKERCTRL1"));
	BoxSizer5->Add(ColourPickerCtrlHighlightCell, 0, wxALL|wxALIGN_CENTER_VERTICAL, 2);
	BoxSizer3->Add(BoxSizer5, 0, wxALL|wxEXPAND, 0);
	BoxSizer2->Add(BoxSizer3, 0, wxBOTTOM|wxEXPAND, 5);
	StaticLine1 = new wxStaticLine(this, ID_STATICLINE1, wxDefaultPosition, wxSize(10,-1), wxLI_HORIZONTAL, _T("ID_STATICLINE1"));
	BoxSizer2->Add(StaticLine1, 0, wxALL|wxEXPAND, 5);
	BoxSizer4 = new wxBoxSizer(wxVERTICAL);
	CheckBoxInfoBox = new wxCheckBox(this, ID_CHECKBOX2, _("Allow info box to follow mouse"), wxDefaultPosition, wxDefaultSize, 0, wxDefaultValidator, _T("ID_CHECKBOX2"));
	CheckBoxInfoBox->SetValue(false);
	BoxSizer4->Add(CheckBoxInfoBox, 0, wxALL|wxALIGN_LEFT, 5);
	BoxSizer6 = new wxBoxSizer(wxHORIZONTAL);
	BoxSizer6->Add(16,-1,0, wxALL|wxEXPAND, 0);
	CheckBoxInfoBoxFrame = new wxCheckBox(this, ID_CHECKBOX4, _("Draw Frame"), wxDefaultPosition, wxDefaultSize, 0, wxDefaultValidator, _T("ID_CHECKBOX4"));
	CheckBoxInfoBoxFrame->SetValue(false);
	BoxSizer6->Add(CheckBoxInfoBoxFrame, 1, wxALL|wxALIGN_CENTER_VERTICAL, 3);
	ColourPickerCtrlInfoBoxFrame = new wxColourPickerCtrl(this, ID_COLOURPICKERCTRL2, wxColour(0,0,0), wxDefaultPosition, wxDefaultSize, 0, wxDefaultValidator, _T("ID_COLOURPICKERCTRL2"));
	BoxSizer6->Add(ColourPickerCtrlInfoBoxFrame, 0, wxALL|wxALIGN_CENTER_VERTICAL, 2);
	BoxSizer4->Add(BoxSizer6, 0, wxALL|wxEXPAND, 0);
	BoxSizer7 = new wxBoxSizer(wxHORIZONTAL);
	BoxSizer7->Add(16,-1,0, wxALL|wxEXPAND, 0);
	CheckBoxInfoBoxSolidBackground = new wxCheckBox(this, ID_CHECKBOX5, _("Solid Background"), wxDefaultPosition, wxDefaultSize, 0, wxDefaultValidator, _T("ID_CHECKBOX5"));
	CheckBoxInfoBoxSolidBackground->SetValue(false);
	BoxSizer7->Add(CheckBoxInfoBoxSolidBackground, 1, wxALL|wxALIGN_CENTER_VERTICAL, 3);
	ColourPickerCtrlInfoBoxBackground = new wxColourPickerCtrl(this, ID_COLOURPICKERCTRL3, wxColour(0,0,0), wxDefaultPosition, wxDefaultSize, 0, wxDefaultValidator, _T("ID_COLOURPICKERCTRL3"));
	BoxSizer7->Add(ColourPickerCtrlInfoBoxBackground, 0, wxALL|wxALIGN_CENTER_VERTICAL, 2);
	BoxSizer4->Add(BoxSizer7, 0, wxALL|wxEXPAND, 0);
	BoxSizer8 = new wxBoxSizer(wxHORIZONTAL);
	BoxSizer8->Add(16,-1,0, wxALL|wxEXPAND, 0);
	StaticTextInfoBoxText = new wxStaticText(this, ID_STATICTEXT1, _("Info Box Text Color:"), wxDefaultPosition, wxDefaultSize, 0, _T("ID_STATICTEXT1"));
	BoxSizer8->Add(StaticTextInfoBoxText, 1, wxALL|wxALIGN_CENTER_VERTICAL, 3);
	ColourPickerCtrlInfoBoxText = new wxColourPickerCtrl(this, ID_COLOURPICKERCTRL4, wxColour(0,0,0), wxDefaultPosition, wxDefaultSize, 0, wxDefaultValidator, _T("ID_COLOURPICKERCTRL4"));
	BoxSizer8->Add(ColourPickerCtrlInfoBoxText, 0, wxALL|wxALIGN_CENTER_VERTICAL, 2);
	BoxSizer4->Add(BoxSizer8, 0, wxALL|wxEXPAND, 0);
	BoxSizer9 = new wxBoxSizer(wxHORIZONTAL);
	BoxSizer9->Add(16,-1,0, wxALL|wxEXPAND|wxFIXED_MINSIZE, 0);
	StaticText1 = new wxStaticText(this, ID_STATICTEXT2, _("Font height:"), wxDefaultPosition, wxDefaultSize, 0, _T("ID_STATICTEXT2"));
	BoxSizer9->Add(StaticText1, 1, wxALL|wxALIGN_CENTER_VERTICAL, 3);
	SpinCtrlInfoBoxFontSize = new wxSpinCtrl(this, ID_SPINCTRL1, _T("0"), wxDefaultPosition, wxSize(80,-1), 0, 0, 100, 0, _T("ID_SPINCTRL1"));
	SpinCtrlInfoBoxFontSize->SetValue(_T("0"));
	BoxSizer9->Add(SpinCtrlInfoBoxFontSize, 0, wxALL|wxALIGN_CENTER_VERTICAL, 3);
	BoxSizer4->Add(BoxSizer9, 0, wxALL|wxEXPAND, 0);
	BoxSizer2->Add(BoxSizer4, 1, wxTOP|wxEXPAND, 5);
	StaticBoxSizer1->Add(BoxSizer2, 0, wxALL|wxEXPAND, 0);
	BoxSizer1->Add(StaticBoxSizer1, 0, wxALL|wxEXPAND, 2);
	SetSizer(BoxSizer1);
	BoxSizer1->Fit(this);
	BoxSizer1->SetSizeHints(this);

	Connect(ID_CHECKBOX1,wxEVT_COMMAND_CHECKBOX_CLICKED,(wxObjectEventFunction)&SettingsPanelTracking::OnCheckBoxAllowTrackingClick);
	Connect(ID_CHECKBOX3,wxEVT_COMMAND_CHECKBOX_CLICKED,(wxObjectEventFunction)&SettingsPanelTracking::OnCheckBoxHighlightCellClick);
	Connect(ID_COLOURPICKERCTRL1,wxEVT_COMMAND_COLOURPICKER_CHANGED,(wxObjectEventFunction)&SettingsPanelTracking::OnColourPickerCtrlHighlightCellColourChanged);
	Connect(ID_CHECKBOX2,wxEVT_COMMAND_CHECKBOX_CLICKED,(wxObjectEventFunction)&SettingsPanelTracking::OnCheckBoxInfoBoxClick);
	Connect(ID_CHECKBOX4,wxEVT_COMMAND_CHECKBOX_CLICKED,(wxObjectEventFunction)&SettingsPanelTracking::OnCheckBoxInfoBoxFrameClick);
	Connect(ID_COLOURPICKERCTRL2,wxEVT_COMMAND_COLOURPICKER_CHANGED,(wxObjectEventFunction)&SettingsPanelTracking::OnColourPickerCtrlInfoBoxFrameColourChanged);
	Connect(ID_CHECKBOX5,wxEVT_COMMAND_CHECKBOX_CLICKED,(wxObjectEventFunction)&SettingsPanelTracking::OnCheckBoxInfoBoxSolidBackgroundClick);
	Connect(ID_COLOURPICKERCTRL3,wxEVT_COMMAND_COLOURPICKER_CHANGED,(wxObjectEventFunction)&SettingsPanelTracking::OnColourPickerCtrlInfoBoxBackgroundColourChanged);
	Connect(ID_COLOURPICKERCTRL4,wxEVT_COMMAND_COLOURPICKER_CHANGED,(wxObjectEventFunction)&SettingsPanelTracking::OnColourPickerCtrlInfoBoxTextColourChanged);
	Connect(ID_SPINCTRL1,wxEVT_COMMAND_SPINCTRL_UPDATED,(wxObjectEventFunction)&SettingsPanelTracking::OnSpinCtrlInfoBoxFontSizeChange);
	//*)

	SpinCtrlInfoBoxFontSize->SetValue(4);
	SpinCtrlInfoBoxFontSize->SetRange(4,24);

	(void)&name;
    (void)&style;
	(void)&size;
	(void)&pos;
	(void)&id;
}

SettingsPanelTracking::~SettingsPanelTracking()
{
	//(*Destroy(SettingsPanelTracking)
	//*)
}
void SettingsPanelTracking::SetOption(COption *original)
{
    //copy only what is necessary, not everything
    if (original){
        option.SetisUseMouseTrack           (original->GetisUseMouseTrack());
        option.SetisMouseTrackHighlightCell (original->GetisMouseTrackHighlightCell());
        option.SetColorTrackingBoxFrame     (original->GetColorTrackingBoxFrame());
        option.SetColorInfoBoxFrame         (original->GetColorInfoBoxFrame());
        option.SetColorInfoBoxBackground    (original->GetColorInfoBoxBackground());
        option.SetColorInfoBoxText          (original->GetColorInfoBoxText());



        option.SetisMouseTrackInfoBox               (original->GetisMouseTrackInfoBox());
        option.SetisMouseTrackInfoBoxFrame          (original->GetisMouseTrackInfoBoxFrame());
        option.SetisMouseTrackInfoBoxBackgroundSolid(original->GetisMouseTrackInfoBoxBackgroundSolid());
        option.SetFontSize_InfoBox                  (original->GetFontSize_InfoBox());




    }
    UpdateForm();
}
void SettingsPanelTracking::GetOption(COption *original)
{
    if (original){
        original->SetisUseMouseTrack            (option.GetisUseMouseTrack());
        original->SetisMouseTrackHighlightCell  (option.GetisMouseTrackHighlightCell());
        original->SetColorTrackingBoxFrame      (option.GetColorTrackingBoxFrame());
        original->SetColorInfoBoxFrame          (option.GetColorInfoBoxFrame());
        original->SetColorInfoBoxBackground     (option.GetColorInfoBoxBackground());
        original->SetColorInfoBoxText           (option.GetColorInfoBoxText());

        original->SetisMouseTrackInfoBox                (option.GetisMouseTrackInfoBox());
        original->SetisMouseTrackInfoBoxFrame           (option.GetisMouseTrackInfoBoxFrame());
        original->SetisMouseTrackInfoBoxBackgroundSolid (option.GetisMouseTrackInfoBoxBackgroundSolid());
        original->SetFontSize_InfoBox                   (option.GetFontSize_InfoBox());

    }
}
void SettingsPanelTracking::UpdateForm()
{
    COLORMAT col;

    col = option.GetColorTrackingBoxFrame();
    ColourPickerCtrlHighlightCell->SetColour( convertCOLORMATtoWxColor(col) );
    col = option.GetColorInfoBoxFrame();
    ColourPickerCtrlInfoBoxFrame->SetColour( convertCOLORMATtoWxColor(col) );
    col = option.GetColorInfoBoxBackground();
    ColourPickerCtrlInfoBoxBackground->SetColour( convertCOLORMATtoWxColor(col) );
    col = option.GetColorInfoBoxText();
    ColourPickerCtrlInfoBoxText->SetColour( convertCOLORMATtoWxColor(col) );

    CheckBoxAllowTracking->SetValue( option.GetisUseMouseTrack() );
    CheckBoxHighlightCell->SetValue( option.GetisMouseTrackHighlightCell() );

    CheckBoxInfoBox->SetValue( option.GetisMouseTrackInfoBox() );
    CheckBoxInfoBoxFrame->SetValue( option.GetisMouseTrackInfoBoxFrame() );
    CheckBoxInfoBoxSolidBackground->SetValue( option.GetisMouseTrackInfoBoxBackgroundSolid() );

    SpinCtrlInfoBoxFontSize->SetValue(option.GetFontSize_InfoBox());

    UpdateMouseTracking();
    //UpdateMouseHighlightCell();

    UpdateInfoBox();
    //UpdateInfoBoxFrame();
    //UpdateInfoBoxSolidBackground();


}
void SettingsPanelTracking::UpdateMouseTracking()
{
    bool isTrue = CheckBoxAllowTracking->GetValue();
    CheckBoxHighlightCell->Enable(isTrue);
    CheckBoxInfoBox->Enable(isTrue);
    CheckBoxInfoBoxFrame->Enable(isTrue);
    CheckBoxInfoBoxSolidBackground->Enable(isTrue);

    //ColourPickerCtrlInfoBoxFrame->Enable(isTrue);
    //ColourPickerCtrlInfoBoxBackground->Enable(isTrue);
    //ColourPickerCtrlInfoBoxText->Enable(isTrue);
    //StaticTextInfoBoxText->Enable(isTrue);

    if (isTrue){
        UpdateMouseHighlightCell();
        UpdateInfoBox();
    }
    else{
        CheckBoxHighlightCell->Enable(isTrue);
        CheckBoxInfoBox->Enable(isTrue);
        CheckBoxInfoBoxFrame->Enable(isTrue);
        CheckBoxInfoBoxSolidBackground->Enable(isTrue);
        ColourPickerCtrlInfoBoxFrame->Enable(isTrue);
        ColourPickerCtrlInfoBoxBackground->Enable(isTrue);
        ColourPickerCtrlInfoBoxText->Enable(isTrue);
        StaticTextInfoBoxText->Enable(isTrue);
        SpinCtrlInfoBoxFontSize->Enable(isTrue);
    }
}
void SettingsPanelTracking::UpdateMouseHighlightCell()
{
    bool isTrue = CheckBoxHighlightCell->GetValue();
    ColourPickerCtrlHighlightCell->Enable(isTrue);
}
void SettingsPanelTracking::UpdateInfoBox()
{
    bool isTrue = CheckBoxInfoBox->GetValue();
    CheckBoxInfoBoxFrame->Enable(isTrue);
    CheckBoxInfoBoxSolidBackground->Enable(isTrue);
    ColourPickerCtrlInfoBoxText->Enable(isTrue);
    StaticTextInfoBoxText->Enable(isTrue);
    SpinCtrlInfoBoxFontSize->Enable(isTrue);

    if (isTrue){
        UpdateInfoBoxFrame();
        UpdateInfoBoxSolidBackground();
    }
    else{
        CheckBoxInfoBoxFrame->Enable(isTrue);
        CheckBoxInfoBoxSolidBackground->Enable(isTrue);
        ColourPickerCtrlInfoBoxFrame->Enable(isTrue);
        ColourPickerCtrlInfoBoxBackground->Enable(isTrue);
        ColourPickerCtrlInfoBoxText->Enable(isTrue);
        StaticTextInfoBoxText->Enable(isTrue);
        SpinCtrlInfoBoxFontSize->Enable(isTrue);
    }
}
void SettingsPanelTracking::UpdateInfoBoxFrame()
{
    bool isTrue = CheckBoxInfoBoxFrame->GetValue();
    ColourPickerCtrlInfoBoxFrame->Enable(isTrue);
}
void SettingsPanelTracking::UpdateInfoBoxSolidBackground()
{
    bool isTrue = CheckBoxInfoBoxSolidBackground->GetValue();
    ColourPickerCtrlInfoBoxBackground->Enable(isTrue);
}
void SettingsPanelTracking::OnCheckBoxAllowTrackingClick(wxCommandEvent& event)
{
    event.Skip();
    option.SetisUseMouseTrack(CheckBoxAllowTracking->GetValue());
    UpdateMouseTracking();
    SendMessageChange();
}
void SettingsPanelTracking::OnCheckBoxHighlightCellClick(wxCommandEvent& event)
{
    event.Skip();
    option.SetisMouseTrackHighlightCell(CheckBoxHighlightCell->GetValue());
    UpdateMouseHighlightCell();
    SendMessageChange();
}
void SettingsPanelTracking::OnColourPickerCtrlHighlightCellColourChanged(wxColourPickerEvent& event)
{
    event.Skip();
    wxColour xcolor;
    xcolor = ColourPickerCtrlHighlightCell->GetColour();
    option.SetColorTrackingBoxFrame( convertWxColorToCOLORMAT(xcolor) );
    SendMessageChange();
}
void SettingsPanelTracking::OnCheckBoxInfoBoxClick(wxCommandEvent& event)
{
    event.Skip();
    option.SetisMouseTrackInfoBox(CheckBoxInfoBox->GetValue());
    UpdateInfoBox();
    SendMessageChange();
}
void SettingsPanelTracking::OnCheckBoxInfoBoxFrameClick(wxCommandEvent& event)
{
    event.Skip();
    option.SetisMouseTrackInfoBoxFrame(CheckBoxInfoBoxFrame->GetValue());
    UpdateInfoBoxFrame();
    SendMessageChange();
}
void SettingsPanelTracking::OnCheckBoxInfoBoxSolidBackgroundClick(wxCommandEvent& event)
{
    event.Skip();
    option.SetisMouseTrackInfoBoxBackgroundSolid(CheckBoxInfoBoxSolidBackground->GetValue());
    UpdateInfoBoxSolidBackground();
    SendMessageChange();
}
void SettingsPanelTracking::OnColourPickerCtrlInfoBoxFrameColourChanged(wxColourPickerEvent& event)
{
    event.Skip();
    wxColour xcolor;
    xcolor = ColourPickerCtrlInfoBoxFrame->GetColour();
    option.SetColorInfoBoxFrame( convertWxColorToCOLORMAT(xcolor) );
    SendMessageChange();
}
void SettingsPanelTracking::OnColourPickerCtrlInfoBoxBackgroundColourChanged(wxColourPickerEvent& event)
{
    event.Skip();
    wxColour xcolor;
    xcolor = ColourPickerCtrlInfoBoxBackground->GetColour();
    option.SetColorInfoBoxBackground( convertWxColorToCOLORMAT(xcolor) );
    SendMessageChange();
}
void SettingsPanelTracking::OnColourPickerCtrlInfoBoxTextColourChanged(wxColourPickerEvent& event)
{
    event.Skip();
    wxColour xcolor;
    xcolor = ColourPickerCtrlInfoBoxText->GetColour();
    option.SetColorInfoBoxText( convertWxColorToCOLORMAT(xcolor) );
    SendMessageChange();
}
void SettingsPanelTracking::OnSpinCtrlInfoBoxFontSizeChange(wxSpinEvent& event)
{
    event.Skip();
    option.SetFontSize_InfoBox( SpinCtrlInfoBoxFontSize->GetValue() );
    SendMessageChange();
}
