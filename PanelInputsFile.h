#ifndef PANELINPUTSFILE_H
#define PANELINPUTSFILE_H



#ifndef WX_PRECOMP
	//(*HeadersPCH(PanelInputsFile)
	#include <wx/button.h>
	#include <wx/checkbox.h>
	#include <wx/panel.h>
	#include <wx/radiobut.h>
	#include <wx/sizer.h>
	#include <wx/stattext.h>
	#include <wx/textctrl.h>
	//*)
#endif
//(*Headers(PanelInputsFile)
//*)
#include <wx/textdlg.h>

#include "COption.h"
#include "CMaster.h"

#include "DialogCheckSets.h"
#include "wxListCtrlCheckBox.h"
#include "wxViewGL2D.h"

class PanelInputsFile: public wxPanel
{
	public:

		PanelInputsFile(wxWindow* parent,wxWindowID id=wxID_ANY,const wxPoint& pos=wxDefaultPosition,const wxSize& size=wxDefaultSize, long style=0, const wxString &name=wxPanelNameStr);
		virtual ~PanelInputsFile();

		//(*Declarations(PanelInputsFile)
		wxButton* ButtonBrowseModelFile;
		wxButton* ButtonBrowseResultFile;
		wxButton* ButtonBrowseSetFile;
		wxButton* ButtonReadSets;
		wxButton* ButtonRefresh;
		wxCheckBox* CheckBoxSetFile;
		wxRadioButton* RadioButtonSet1;
		wxRadioButton* RadioButtonSet2;
		wxRadioButton* RadioButtonSet3;
		wxStaticText* StaticText1;
		wxTextCtrl* TextCtrlModelFile;
		wxTextCtrl* TextCtrlResultFile;
		wxTextCtrl* TextCtrlSetFile;
		//*)

		void SetOption(COption* p);
		void SetMaster(CMaster* p);

		void UpdateForm();

	protected:

	    void UpdateResultFile();

	    void UpdateIsSetFile();
	    void UpdateIsModelFile(bool isSetfile);

	    int GetRadioSetFile();
	    void SetRadioSetFile(const int rad);

	    void SendMessageRefresh();



		//(*Identifiers(PanelInputsFile)
		static const long ID_CHECKBOX1;
		static const long ID_STATICTEXT1;
		static const long ID_TEXTCTRL1;
		static const long ID_BUTTON1;
		static const long ID_RADIOBUTTON1;
		static const long ID_RADIOBUTTON2;
		static const long ID_TEXTCTRL2;
		static const long ID_BUTTON2;
		static const long ID_RADIOBUTTON3;
		static const long ID_BUTTON5;
		static const long ID_TEXTCTRL3;
		static const long ID_BUTTON3;
		static const long ID_BUTTON4;
		//*)

	private:
	    COption* m_options;
        CMaster* m_master;
        DialogCheckSets* diaCheckSets;





        void OnMessageSetParse(wxCommandEvent& event);

		//(*Handlers(PanelInputsFile)
		void OnButtonRefreshClick(wxCommandEvent& event);
		void OnCheckBoxSetFileClick(wxCommandEvent& event);
		void OnButtonBrowseSetFileClick(wxCommandEvent& event);
		void OnButtonBrowseModelFileClick(wxCommandEvent& event);
		void OnButtonBrowseResultFileClick(wxCommandEvent& event);
		void OnRadioButtonSet1Select(wxCommandEvent& event);
		void OnRadioButtonSet2Select(wxCommandEvent& event);
		void OnRadioButtonSet3Select(wxCommandEvent& event);
		void OnButtonReadSetsClick(wxCommandEvent& event);
		//*)

		DECLARE_EVENT_TABLE()
};

#endif
