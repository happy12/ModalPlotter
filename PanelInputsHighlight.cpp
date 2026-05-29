#include "wx_pch.h"
#include "ModalPlotterApp.h"
#include "PanelInputsHighlight.h"

#include "UtilString.h"
#include "UtilFile.h"

#ifndef WX_PRECOMP
	//(*InternalHeadersPCH(PanelInputsHighlight)
	#include <wx/intl.h>
	#include <wx/string.h>
	//*)
#endif
//(*InternalHeaders(PanelInputsHighlight)
//*)

//(*IdInit(PanelInputsHighlight)
const long PanelInputsHighlight::ID_STATICTEXT1 = wxNewId();
const long PanelInputsHighlight::ID_TEXTCTRL1 = wxNewId();
const long PanelInputsHighlight::ID_STATICTEXT2 = wxNewId();
const long PanelInputsHighlight::ID_TEXTCTRL2 = wxNewId();
const long PanelInputsHighlight::ID_STATICTEXT3 = wxNewId();
const long PanelInputsHighlight::ID_TEXTCTRL3 = wxNewId();
const long PanelInputsHighlight::ID_STATICTEXT4 = wxNewId();
const long PanelInputsHighlight::ID_TEXTCTRL4 = wxNewId();
//*)

BEGIN_EVENT_TABLE(PanelInputsHighlight,wxPanel)
	//(*EventTable(PanelInputsHighlight)
	//*)
END_EVENT_TABLE()

PanelInputsHighlight::PanelInputsHighlight(wxWindow* parent,wxWindowID id,const wxPoint& pos,const wxSize& size, long style, const wxString &name):
    m_options(NULL), m_master(NULL), tickerHit(NULL)
{
	//(*Initialize(PanelInputsHighlight)
	wxBoxSizer* BoxSizer1;
	wxBoxSizer* BoxSizer2;
	wxBoxSizer* BoxSizer3;
	wxBoxSizer* BoxSizer4;
	wxBoxSizer* BoxSizer5;
	wxBoxSizer* BoxSizer6;
	wxStaticBoxSizer* StaticBoxSizer1;

	Create(parent, wxID_ANY, wxDefaultPosition, wxDefaultSize, wxCLIP_CHILDREN|wxFULL_REPAINT_ON_RESIZE, _T("wxID_ANY"));
	BoxSizer1 = new wxBoxSizer(wxVERTICAL);
	StaticBoxSizer1 = new wxStaticBoxSizer(wxVERTICAL, this, _("Highlight"));
	BoxSizer6 = new wxBoxSizer(wxVERTICAL);
	BoxSizer2 = new wxBoxSizer(wxHORIZONTAL);
	StaticText1 = new wxStaticText(this, ID_STATICTEXT1, _("Type:"), wxDefaultPosition, wxDefaultSize, 0, _T("ID_STATICTEXT1"));
	BoxSizer2->Add(StaticText1, 0, wxLEFT|wxEXPAND, 2);
	BoxSizer2->Add(2,-1,1, wxALL|wxEXPAND, 0);
	TextCtrlHLtype = new wxTextCtrl(this, ID_TEXTCTRL1, _("Text"), wxDefaultPosition, wxSize(200,-1), wxTE_READONLY, wxDefaultValidator, _T("ID_TEXTCTRL1"));
	BoxSizer2->Add(TextCtrlHLtype, 0, wxALL|wxEXPAND, 0);
	BoxSizer6->Add(BoxSizer2, 1, wxALL|wxEXPAND, 0);
	BoxSizer3 = new wxBoxSizer(wxHORIZONTAL);
	StaticText2 = new wxStaticText(this, ID_STATICTEXT2, _("Component:"), wxDefaultPosition, wxDefaultSize, 0, _T("ID_STATICTEXT2"));
	BoxSizer3->Add(StaticText2, 0, wxLEFT|wxEXPAND, 2);
	BoxSizer3->Add(2,-1,1, wxALL|wxEXPAND, 0);
	TextCtrlHLcomponent = new wxTextCtrl(this, ID_TEXTCTRL2, _("Text"), wxDefaultPosition, wxSize(200,-1), wxTE_READONLY, wxDefaultValidator, _T("ID_TEXTCTRL2"));
	BoxSizer3->Add(TextCtrlHLcomponent, 0, wxALL|wxEXPAND, 0);
	BoxSizer6->Add(BoxSizer3, 1, wxALL|wxEXPAND, 0);
	BoxSizer4 = new wxBoxSizer(wxHORIZONTAL);
	StaticText3 = new wxStaticText(this, ID_STATICTEXT3, _("Frequency:"), wxDefaultPosition, wxDefaultSize, 0, _T("ID_STATICTEXT3"));
	BoxSizer4->Add(StaticText3, 0, wxLEFT|wxEXPAND, 2);
	BoxSizer4->Add(2,-1,1, wxALL|wxEXPAND, 0);
	TextCtrlHLfreq = new wxTextCtrl(this, ID_TEXTCTRL3, _("Text"), wxDefaultPosition, wxSize(200,-1), wxTE_READONLY, wxDefaultValidator, _T("ID_TEXTCTRL3"));
	BoxSizer4->Add(TextCtrlHLfreq, 0, wxALL|wxEXPAND, 0);
	BoxSizer6->Add(BoxSizer4, 1, wxALL|wxEXPAND, 0);
	BoxSizer5 = new wxBoxSizer(wxHORIZONTAL);
	StaticText4 = new wxStaticText(this, ID_STATICTEXT4, _("% of Energy:"), wxDefaultPosition, wxDefaultSize, 0, _T("ID_STATICTEXT4"));
	BoxSizer5->Add(StaticText4, 0, wxLEFT|wxEXPAND, 2);
	BoxSizer5->Add(2,-1,1, wxALL|wxEXPAND, 0);
	TextCtrlHLpercent = new wxTextCtrl(this, ID_TEXTCTRL4, _("Text"), wxDefaultPosition, wxSize(200,-1), wxTE_READONLY, wxDefaultValidator, _T("ID_TEXTCTRL4"));
	BoxSizer5->Add(TextCtrlHLpercent, 0, wxALL|wxEXPAND, 0);
	BoxSizer6->Add(BoxSizer5, 1, wxALL|wxEXPAND, 0);
	StaticBoxSizer1->Add(BoxSizer6, 0, wxALL|wxEXPAND, 0);
	BoxSizer1->Add(StaticBoxSizer1, 1, wxALL|wxEXPAND, 2);
	SetSizer(BoxSizer1);
	BoxSizer1->Fit(this);
	BoxSizer1->SetSizeHints(this);
	//*)

	(void)&id;
	(void)&pos;
	(void)&size;
	(void)&style;
	(void)&name;
}

PanelInputsHighlight::~PanelInputsHighlight()
{
    m_options = NULL;
    m_master = NULL;
    tickerHit = NULL;
	//(*Destroy(PanelInputsHighlight)
	//*)
}
void PanelInputsHighlight::SetOption(COption* p)
{
    m_options = p;
}
void PanelInputsHighlight::SetMaster(CMaster* p)
{
    m_master = p;
}
void PanelInputsHighlight::SetTickerHit(chartTicker *ptr)
{
    tickerHit = ptr;
}
void PanelInputsHighlight::UpdateForm(const int modePlot)
{
    UpdateHighlight(modePlot);
}
void PanelInputsHighlight::UpdateHighlight(const int modePlot)
{
    TextCtrlHLtype->SetValue("");
    TextCtrlHLcomponent->SetValue("");
    TextCtrlHLfreq->SetValue("");
    TextCtrlHLpercent->SetValue("");

    if (tickerHit){
        wxString str;
        switch(modePlot){
        case 1:
            TextCtrlHLtype->SetValue("Strain Energy Density");
            break;
        case 2:
            TextCtrlHLtype->SetValue("Kinetic Energy Density");
            break;
        default:
            break;
        }//switch
        TextCtrlHLcomponent->SetValue(tickerHit->strValue);

        str = "";
        str << UtilString::GetString_double(tickerHit->value,2);
        TextCtrlHLfreq->SetValue(str);

        str = "";
        str << UtilString::GetString_double(tickerHit->value2,2);
        TextCtrlHLpercent->SetValue(str);
    }
    Update();
}
