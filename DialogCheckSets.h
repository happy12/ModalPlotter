#ifndef DIALOGCHECKSETS_H
#define DIALOGCHECKSETS_H

#ifndef WX_PRECOMP
	//(*HeadersPCH(DialogCheckSets)
	#include <wx/button.h>
	#include <wx/checkbox.h>
	#include <wx/dialog.h>
	#include <wx/listctrl.h>
	#include <wx/sizer.h>
	#include <wx/stattext.h>
	#include <wx/textctrl.h>
	//*)
#endif
#include <wx/listctrl.h>
#include "wxListCtrlCheckBox.h"
//(*Headers(DialogCheckSets)
//*)

#include "CMaster.h"

#include "ONastranSets.h"

class DialogCheckSets: public wxDialog
{
	public:

		DialogCheckSets(wxWindow* parent,wxWindowID id=wxID_ANY,const wxPoint& pos=wxDefaultPosition,const wxSize& size=wxDefaultSize);
		virtual ~DialogCheckSets();

		//(*Declarations(DialogCheckSets)
		wxButton* ButtonParse;
		wxCheckBox* CheckBoxCONM2;
		wxCheckBox* CheckBoxRBE;
		wxListCtrlCheckBox* ListCtrlSets;
		wxStaticText* StaticText1;
		wxStaticText* StaticText2;
		wxTextCtrl* TextCtrl1;
		wxTextCtrl* TextCtrl2;
		//*)

		void SetMaster(CMaster* p);

		void SetNastranSets(ONastranSets *p);
		ONastranSets* GetNastranSets();

		void SetisSetfile(const bool b);
		void SetRadioModel(const int r);

		void UpdateForm();

	protected:


        bool isSetfile;
        int radioModel;
        long int iSelSet;
	    void InitListSets();
	    void FillListSets();

		//(*Identifiers(DialogCheckSets)
		static const long ID_BUTTONPARSE;
		static const long ID_CHECKBOX2;
		static const long ID_CHECKBOX1;
		static const long ID_LISTCTRLSETS;
		static const long ID_STATICTEXT1;
		static const long ID_TEXTCTRL1;
		static const long ID_STATICTEXT2;
		static const long ID_TEXTCTRL2;
		//*)

	private:
	    CMaster* m_master;
	    ONastranSets *p_nastranSets;

		//(*Handlers(DialogCheckSets)
		void OnClose(wxCloseEvent& event);
		void OnInit(wxInitDialogEvent& event);
		void OnButtonParseClick(wxCommandEvent& event);
		void OnListCtrlSetsItemRClick(wxListEvent& event);
		void OnCheckBoxRBEClick(wxCommandEvent& event);
		void OnCheckBoxCONM2Click(wxCommandEvent& event);
		//*)

		void OnShowDialogNotification(wxShowEvent & event);
		void OnListSetsItemChecked(wxCommandEvent& event);
		void OnMenu_SetRename(wxCommandEvent &event);
        void OnMenu_SetDefaultName(wxCommandEvent &event);

		DECLARE_EVENT_TABLE()
};

#endif
