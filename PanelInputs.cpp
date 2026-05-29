#include "wx_pch.h"
#include "ModalPlotterApp.h"
#include "PanelInputs.h"

#include "UtilString.h"
#include "UtilFile.h"

#ifndef WX_PRECOMP
	//(*InternalHeadersPCH(PanelInputs)
	#include <wx/intl.h>
	#include <wx/string.h>
	//*)
#endif
//(*InternalHeaders(PanelInputs)
//*)

//(*IdInit(PanelInputs)
const long PanelInputs::ID_PANEL1 = wxNewId();
const long PanelInputs::ID_PANEL2 = wxNewId();
const long PanelInputs::ID_PANEL3 = wxNewId();
//*)

BEGIN_EVENT_TABLE(PanelInputs,wxScrolledWindow)
	//(*EventTable(PanelInputs)
	//*)
	EVT_SIZE    (PanelInputs::Resized)
	EVT_SHOW    (PanelInputs::OnShowNotification)
	EVT_COMMAND(wxID_ANY,ID_UPDATE_GRAPH, PanelInputs::SendMessageRefresh)
END_EVENT_TABLE()

PanelInputs::PanelInputs(wxWindow* parent,wxWindowID id,const wxPoint& pos,const wxSize& size):
    m_options(NULL), m_master(NULL),
    isInit(false)
{
    //SetAutoLayout(true);

	//(*Initialize(PanelInputs)
	wxBoxSizer* BoxSizerBottom;
	wxBoxSizer* BoxSizerMid;
	wxBoxSizer* BoxSizerTop;

	Create(parent, wxID_ANY, wxDefaultPosition, wxSize(264,1200), wxBORDER_NONE|wxVSCROLL|wxHSCROLL|wxCLIP_CHILDREN|wxFULL_REPAINT_ON_RESIZE, _T("wxID_ANY"));
	BoxSizerMain = new wxBoxSizer(wxVERTICAL);
	BoxSizerTop = new wxBoxSizer(wxVERTICAL);
	PanelFile = new PanelInputsFile(this, ID_PANEL1, wxDefaultPosition, wxSize(200,100), wxBORDER_NONE|wxCLIP_CHILDREN|wxFULL_REPAINT_ON_RESIZE, _T("ID_PANEL1"));
	BoxSizerTop->Add(PanelFile, 0, wxALL, 0);
	BoxSizerMain->Add(BoxSizerTop, 0, wxALL|wxEXPAND, 0);
	BoxSizerMid = new wxBoxSizer(wxVERTICAL);
	PanelLists = new PanelInputsLists(this, ID_PANEL2, wxDefaultPosition, wxSize(200,100), wxBORDER_NONE|wxCLIP_CHILDREN|wxFULL_REPAINT_ON_RESIZE, _T("ID_PANEL2"));
	BoxSizerMid->Add(PanelLists, 0, wxALL, 0);
	BoxSizerMain->Add(BoxSizerMid, 0, wxALL|wxEXPAND, 0);
	BoxSizerBottom = new wxBoxSizer(wxVERTICAL);
	PanelHighlight = new PanelInputsHighlight(this, ID_PANEL3, wxDefaultPosition, wxSize(200,100), wxBORDER_NONE|wxCLIP_CHILDREN|wxFULL_REPAINT_ON_RESIZE, _T("ID_PANEL3"));
	BoxSizerBottom->Add(PanelHighlight, 0, wxALL, 0);
	BoxSizerMain->Add(BoxSizerBottom, 0, wxALL|wxEXPAND, 0);
	SetSizer(BoxSizerMain);
	SetSizer(BoxSizerMain);
	Layout();
	//*)

	SetScrollbars(20, 20, 50, 50);

	isInit=true;


    //BoxSizerMain->Layout();
	//SetSizerAndFit(BoxSizerMain,false);
	//BoxSizerMain->Layout();
	//BoxSizerMain->SetSizeHints(this);
	//Layout();

	(void)&id;
	(void)&pos;
	(void)&size;
}
void PanelInputs::Resized(wxSizeEvent& event)
{
    (void)&event;
    if (!isInit) return;
    Refresh();
    wxSize sz;
    wxPoint pos;
    int winW = GetSize().x;


    sz = PanelFile->GetSize();
    sz.SetWidth(winW);
    PanelFile->SetSize(sz);

    sz = PanelLists->GetSize();
    sz.SetWidth(winW);
    PanelLists->SetSize(sz);

    sz = PanelHighlight->GetSize();
    sz.SetWidth(winW);
    PanelHighlight->SetSize(sz);



    //
	//BoxSizerMain->Layout();
	//SetSizerAndFit(BoxSizerMain,false);
	//BoxSizerMain->SetSizeHints(this);
	//Layout();

}
PanelInputs::~PanelInputs()
{
    m_options = NULL;
    m_master = NULL;
	//(*Destroy(PanelInputs)
	//*)
}
void PanelInputs::SetOption(COption* p)
{
    m_options = NULL;
    if (p){
        m_options = p;
        PanelFile->SetOption(p);
        PanelLists->SetOption(p);
        PanelHighlight->SetOption(p);
    }
    else{
        PanelFile->SetOption(NULL);
        PanelLists->SetOption(NULL);
        PanelHighlight->SetOption(NULL);
    }
}
void PanelInputs::SetMaster(CMaster* p)
{
    m_master = NULL;
    if (p){
        m_master = p;
        PanelFile->SetMaster(p);
        PanelLists->SetMaster(p);
        PanelHighlight->SetMaster(p);
    }
    else{
        PanelFile->SetMaster(NULL);
        PanelLists->SetMaster(NULL);
        PanelHighlight->SetMaster(NULL);
    }
}
void PanelInputs::SetTickerHit(chartTicker *ptr)
{
    if (ptr){
        PanelHighlight->SetTickerHit(ptr);
    }
    else{
        PanelHighlight->SetTickerHit(NULL);
    }
}
void PanelInputs::OnShowNotification(wxShowEvent & event)
{
    event.Skip();
    if (IsShownOnScreen()==true && IsThisEnabled()==true){
        isInit=true;
        UpdateForm();
    }//if shown

}
void PanelInputs::UpdateForm(const int i)
{
    PanelFile->UpdateForm();
    PanelLists->UpdateForm(i);
    UpdateHighlight();
}
void PanelInputs::UpdateHighlight()
{
    PanelHighlight->UpdateForm(GetModePlot());
}
int PanelInputs::GetModePlot()
{
    return PanelLists->GetModePlot();
}
OModalMode* PanelInputs::GetMode_first()
{
    return PanelLists->GetMode_first();
}
void PanelInputs::SendMessageRefresh(wxCommandEvent& event)
{
    GetParent()->ProcessWindowEvent(event);
    event.Skip();
}




