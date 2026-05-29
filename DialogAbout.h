#ifndef DIALOGABOUT_H
#define DIALOGABOUT_H

#ifndef WX_PRECOMP
	//(*HeadersPCH(DialogAbout)
	#include <wx/dialog.h>
	#include <wx/hyperlink.h>
	#include <wx/sizer.h>
	#include <wx/statbmp.h>
	#include <wx/stattext.h>
	//*)
#endif
#include <wx/hyperlink.h>
//(*Headers(DialogAbout)
//*)



class DialogAbout: public wxDialog
{
	public:

		DialogAbout(wxWindow* parent,wxWindowID id=wxID_ANY,const wxPoint& pos=wxDefaultPosition,const wxSize& size=wxDefaultSize);
		virtual ~DialogAbout();

		//(*Declarations(DialogAbout)
		wxBoxSizer* BoxSizerMain;
		wxBoxSizer* BoxSizerSub1;
		wxBoxSizer* BoxSizerSubRight;
		wxBoxSizer* BoxSizer_1;
		wxBoxSizer* BoxSizer_2;
		wxBoxSizer* BoxSizer_3;
		wxHyperlinkCtrl* HyperlinkCtrl1;
		wxStaticBitmap* StaticBitmap1;
		wxStaticText* StaticText1;
		wxStaticText* StaticText2;
		wxStaticText* StaticText3;
		//*)


		void SetText1(wxString str);
		void SetText2(wxString str);
		void SetTextHtml(const wxString &strLink,const wxString &strLabel);
		void SetBitmap64(const wxBitmap & bmp);
		void Fit();

	protected:

		//(*Identifiers(DialogAbout)
		static const long ID_STATICBITMAP1;
		static const long ID_STATICTEXT1;
		static const long ID_STATICTEXT2;
		static const long ID_STATICTEXT3;
		static const long ID_HYPERLINKCTRL1;
		//*)

	private:

		//(*Handlers(DialogAbout)
		//*)

		DECLARE_EVENT_TABLE()
};

#endif
