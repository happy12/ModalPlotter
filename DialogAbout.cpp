#include "wx_pch.h"
#include "DialogAbout.h"

#ifndef WX_PRECOMP
	//(*InternalHeadersPCH(DialogAbout)
	#include <wx/intl.h>
	#include <wx/string.h>
	//*)
#endif
//(*InternalHeaders(DialogAbout)
#include <wx/button.h>
//*)

#include "res/chart1.xpm"

//(*IdInit(DialogAbout)
const long DialogAbout::ID_STATICBITMAP1 = wxNewId();
const long DialogAbout::ID_STATICTEXT1 = wxNewId();
const long DialogAbout::ID_STATICTEXT2 = wxNewId();
const long DialogAbout::ID_STATICTEXT3 = wxNewId();
const long DialogAbout::ID_HYPERLINKCTRL1 = wxNewId();
//*)



BEGIN_EVENT_TABLE(DialogAbout,wxDialog)
	//(*EventTable(DialogAbout)
	//*)
END_EVENT_TABLE()

DialogAbout::DialogAbout(wxWindow* parent,wxWindowID id,const wxPoint& pos,const wxSize& size)
{
	//(*Initialize(DialogAbout)
	wxBoxSizer* BoxSizer4;
	wxStdDialogButtonSizer* StdDialogButtonSizer1;

	Create(parent, id, wxEmptyString, wxDefaultPosition, wxDefaultSize, wxDEFAULT_DIALOG_STYLE, _T("id"));
	SetClientSize(wxDefaultSize);
	Move(wxDefaultPosition);
	BoxSizerMain = new wxBoxSizer(wxVERTICAL);
	BoxSizerSub1 = new wxBoxSizer(wxHORIZONTAL);
	StaticBitmap1 = new wxStaticBitmap(this, ID_STATICBITMAP1, wxNullBitmap, wxDefaultPosition, wxSize(50,50), wxSUNKEN_BORDER, _T("ID_STATICBITMAP1"));
	BoxSizerSub1->Add(StaticBitmap1, 0, wxALL|wxALIGN_TOP|wxSHAPED, 5);
	BoxSizerSubRight = new wxBoxSizer(wxVERTICAL);
	BoxSizer_1 = new wxBoxSizer(wxHORIZONTAL);
	StaticText1 = new wxStaticText(this, ID_STATICTEXT1, wxEmptyString, wxDefaultPosition, wxDefaultSize, 0, _T("ID_STATICTEXT1"));
	BoxSizer_1->Add(StaticText1, 0, wxALL, 5);
	BoxSizerSubRight->Add(BoxSizer_1, 0, wxALL|wxEXPAND, 0);
	BoxSizer_2 = new wxBoxSizer(wxHORIZONTAL);
	StaticText2 = new wxStaticText(this, ID_STATICTEXT2, wxEmptyString, wxDefaultPosition, wxDefaultSize, 0, _T("ID_STATICTEXT2"));
	BoxSizer_2->Add(StaticText2, 0, wxALL, 5);
	BoxSizerSubRight->Add(BoxSizer_2, 0, wxALL|wxEXPAND, 0);
	BoxSizer_3 = new wxBoxSizer(wxHORIZONTAL);
	StaticText3 = new wxStaticText(this, ID_STATICTEXT3, _("Mathieu Fregeau 2015-2020            "), wxDefaultPosition, wxDefaultSize, 0, _T("ID_STATICTEXT3"));
	StaticText3->SetFocus();
	BoxSizer_3->Add(StaticText3, 0, wxALL, 5);
	BoxSizerSubRight->Add(BoxSizer_3, 0, wxALL|wxEXPAND, 0);
	BoxSizer4 = new wxBoxSizer(wxHORIZONTAL);
	HyperlinkCtrl1 = new wxHyperlinkCtrl(this, ID_HYPERLINKCTRL1, _("http://www.codeblocks.org"), wxEmptyString, wxDefaultPosition, wxDefaultSize, wxHL_ALIGN_LEFT|wxNO_BORDER|wxTRANSPARENT_WINDOW|wxNO_FULL_REPAINT_ON_RESIZE|wxCLIP_CHILDREN|wxFULL_REPAINT_ON_RESIZE, _T("ID_HYPERLINKCTRL1"));
	BoxSizer4->Add(HyperlinkCtrl1, 0, wxBOTTOM|wxLEFT|wxRIGHT|wxEXPAND, 5);
	BoxSizerSubRight->Add(BoxSizer4, 0, wxALL|wxEXPAND, 0);
	BoxSizerSub1->Add(BoxSizerSubRight, 1, wxALL|wxEXPAND, 5);
	BoxSizerMain->Add(BoxSizerSub1, 1, wxALL|wxEXPAND, 5);
	StdDialogButtonSizer1 = new wxStdDialogButtonSizer();
	StdDialogButtonSizer1->AddButton(new wxButton(this, wxID_OK, wxEmptyString));
	StdDialogButtonSizer1->Realize();
	BoxSizerMain->Add(StdDialogButtonSizer1, 0, wxALL|wxALIGN_CENTER_HORIZONTAL, 5);
	SetSizer(BoxSizerMain);
	BoxSizerMain->Fit(this);
	BoxSizerMain->SetSizeHints(this);
	Center();
	//*)


    wxBitmap bitmap(chart1_xpm);
    StaticBitmap1->SetBitmap( wxBitmap(wxImage(bitmap.ConvertToImage()).Rescale(wxSize(50,50).GetWidth(),wxSize(50,50).GetHeight())) );

	(void)&pos;
	(void)&size;
}

DialogAbout::~DialogAbout()
{
	//(*Destroy(DialogAbout)
	//*)
}
void DialogAbout::Fit()
{
    wxString str1 = StaticText1->GetLabel();
    wxString str2 = StaticText2->GetLabel();
    wxString str3 = StaticText3->GetLabel();
    if (str1.IsEmpty()){
        BoxSizerSubRight->Hide(BoxSizer_1,true);
    }
    else{
        BoxSizerSubRight->Show(BoxSizer_1,true,true);
    }
    if (str2.IsEmpty()){
        BoxSizerSubRight->Hide(BoxSizer_2,true);
    }
    else{
        BoxSizerSubRight->Show(BoxSizer_2,true,true);
    }
    if (str3.IsEmpty()){
        BoxSizerSubRight->Hide(BoxSizer_3,true);
    }
    else{
        BoxSizerSubRight->Show(BoxSizer_3,true,true);
    }
    BoxSizerSubRight->Layout();
    BoxSizerSub1->Layout();
    BoxSizerMain->Layout();
    BoxSizerMain->Fit(this);
	BoxSizerMain->SetSizeHints(this);
}
void DialogAbout::SetText1(wxString str)
{
    StaticText1->SetLabel(str);
}
void DialogAbout::SetText2(wxString str)
{
    StaticText2->SetLabel(str);
}
void DialogAbout::SetTextHtml(const wxString &strLink,const wxString &strLabel)
{
    HyperlinkCtrl1->SetURL(strLink);
    HyperlinkCtrl1->SetLabel(strLabel);
    SetFocus();
}
void DialogAbout::SetBitmap64(const wxBitmap & bmp)
{
    StaticBitmap1->SetBitmap(bmp);
}
