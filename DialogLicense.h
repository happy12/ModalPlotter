#ifndef DIALOGLICENSE_H
#define DIALOGLICENSE_H

#ifndef WX_PRECOMP
	//(*HeadersPCH(DialogLicense)
	#include <wx/button.h>
	#include <wx/dialog.h>
	#include <wx/sizer.h>
	#include <wx/stattext.h>
	#include <wx/textctrl.h>
	//*)
#endif
//(*Headers(DialogLicense)
//*)

#include "CMaster.h"

class DialogLicense: public wxDialog
{
	public:

		DialogLicense(wxWindow* parent,wxWindowID id=wxID_ANY,const wxPoint& pos=wxDefaultPosition,const wxSize& size=wxDefaultSize);
		virtual ~DialogLicense();

		//(*Declarations(DialogLicense)
		wxButton* ButtonCheck;
		wxButton* ButtonLicenseReplace;
		wxStaticText* StaticText1;
		wxStaticText* StaticText2;
		wxStaticText* StaticText3;
		wxStaticText* StaticText4;
		wxStaticText* StaticText5;
		wxTextCtrl* TextCtrlCompany;
		wxTextCtrl* TextCtrlKey;
		wxTextCtrl* TextCtrlStatus2;
		wxTextCtrl* TextCtrlStatus;
		//*)

        void SetMaster(CMaster *ptr) {master=ptr;};
        void SetLicenseLimitDays(const int &i) {limitLicenseDays = i;};

        void UpdateForm();

	protected:
	    CMaster *master;

	    bool QuickCheck(std::string &strKey);

		//(*Identifiers(DialogLicense)
		static const long ID_STATICTEXT5;
		static const long ID_BUTTON2;
		static const long ID_STATICTEXT1;
		static const long ID_TEXTCTRL1;
		static const long ID_BUTTON1;
		static const long ID_STATICTEXT2;
		static const long ID_TEXTCTRL2;
		static const long ID_STATICTEXT3;
		static const long ID_TEXTCTRL3;
		static const long ID_STATICTEXT4;
		static const long ID_TEXTCTRL4;
		//*)

	private:
	    int limitLicenseDays;

	    void OnShowDialogNotification(wxShowEvent & event);

		//(*Handlers(DialogLicense)
		void OnButtonCheckClick(wxCommandEvent& event);
		void OnButtonLicenseReplaceClick(wxCommandEvent& event);
		//*)

		DECLARE_EVENT_TABLE()
};

#endif
