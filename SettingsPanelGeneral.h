#ifndef SETTINGSPANELGENERAL_H
#define SETTINGSPANELGENERAL_H


#ifndef WX_PRECOMP
	//(*HeadersPCH(SettingsPanelGeneral)
	#include <wx/button.h>
	#include <wx/checkbox.h>
	#include <wx/panel.h>
	#include <wx/sizer.h>
	#include <wx/stattext.h>
	#include <wx/textctrl.h>
	//*)
#endif
//(*Headers(SettingsPanelGeneral)
#include <wx/spinctrl.h>
#include <wx/statline.h>
//*)

#include "BasicSettingPanel.h"

class SettingsPanelGeneral: public BasicSettingPanel
{
	public:

		SettingsPanelGeneral(wxWindow* parent,wxWindowID id=wxID_ANY,const wxPoint& pos=wxDefaultPosition,const wxSize& size=wxDefaultSize);
		virtual ~SettingsPanelGeneral();

		//(*Declarations(SettingsPanelGeneral)
		wxButton* ButtonDefaultTitles;
		wxCheckBox* CheckBoxTitleMain;
		wxCheckBox* CheckBoxTitleSub;
		wxSpinCtrl* SpinCtrlTitleMainFont;
		wxSpinCtrl* SpinCtrlTitleSubFont;
		wxStaticLine* StaticLine1;
		wxStaticText* StaticText1;
		wxStaticText* StaticText2;
		wxStaticText* StaticText3;
		wxStaticText* StaticText4;
		wxStaticText* StaticText5;
		wxStaticText* StaticText6;
		wxTextCtrl* TextCtrlTitleDynamic;
		wxTextCtrl* TextCtrlTitleEnergyKinetic;
		wxTextCtrl* TextCtrlTitleEnergyStrain;
		wxTextCtrl* TextCtrlTitleMass;
		//*)

	protected:

		//(*Identifiers(SettingsPanelGeneral)
		static const long ID_CHECKBOX1;
		static const long ID_STATICTEXT1;
		static const long ID_SPINCTRL1;
		static const long ID_STATICTEXT3;
		static const long ID_TEXTCTRL1;
		static const long ID_STATICTEXT4;
		static const long ID_TEXTCTRL2;
		static const long ID_STATICTEXT5;
		static const long ID_TEXTCTRL3;
		static const long ID_STATICTEXT6;
		static const long ID_TEXTCTRL4;
		static const long ID_BUTTON1;
		static const long ID_STATICLINE1;
		static const long ID_CHECKBOX2;
		static const long ID_STATICTEXT2;
		static const long ID_SPINCTRL2;
		//*)

    public:
        void UpdateForm();
        void SetOption(COption *original);
        void GetOption(COption *original);

	private:

	    void UpdateTitleMain();
	    void UpdateTitleSub();

	    void RetreiveTextCtrlMassText();
	    void RetreiveTextCtrlEnergyStrainText();
	    void RetreiveTextCtrlEnergyKineticText();
	    void RetreiveTextCtrlDynamicText();

	    void OnTextCtrlLostFocusMassText(wxFocusEvent& event);
	    void OnTextCtrlLostFocusEnergyStrainText(wxFocusEvent& event);
	    void OnTextCtrlLostFocusEnergyKineticText(wxFocusEvent& event);
	    void OnTextCtrlLostFocusDynamicText(wxFocusEvent& event);

		//(*Handlers(SettingsPanelGeneral)
		void OnSpinCtrlTitleMainFontChange(wxSpinEvent& event);
		void OnSpinCtrlTitleSubFontChange(wxSpinEvent& event);
		void OnCheckBoxTitleMainClick(wxCommandEvent& event);
		void OnCheckBoxTitleSubClick(wxCommandEvent& event);
		void OnTextCtrlTitleMassText(wxCommandEvent& event);
		void OnTextCtrlTitleEnergyStrainText(wxCommandEvent& event);
		void OnTextCtrlTitleEnergyKineticText(wxCommandEvent& event);
		void OnTextCtrlTitleDynamicText(wxCommandEvent& event);
		void OnButtonDefaultTitlesClick(wxCommandEvent& event);
		//*)

		DECLARE_EVENT_TABLE()
};

#endif
