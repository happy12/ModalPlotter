#ifndef SETTINGSPANELTICKER_H
#define SETTINGSPANELTICKER_H

#ifndef WX_PRECOMP
	//(*HeadersPCH(SettingsPanelTicker)
	#include <wx/checkbox.h>
	#include <wx/panel.h>
	#include <wx/radiobut.h>
	#include <wx/sizer.h>
	#include <wx/stattext.h>
	#include <wx/textctrl.h>
	//*)
#endif
//(*Headers(SettingsPanelTicker)
#include <wx/spinctrl.h>
//*)

#include "wxUtilFont.h"

#include "BasicSettingPanel.h"
#include "COptionTicker.h"


class SettingsPanelTicker: public BasicSettingPanel
{
	public:

		SettingsPanelTicker(wxWindow* parent,wxWindowID id=wxID_ANY,const wxPoint& pos=wxDefaultPosition,const wxSize& size=wxDefaultSize, long style=wxTAB_TRAVERSAL, const wxString &name=wxPanelNameStr);
		virtual ~SettingsPanelTicker();

		//(*Declarations(SettingsPanelTicker)
		wxBoxSizer* BoxSizerLogScale;
		wxCheckBox* CheckBoxAxisLabelBottom;
		wxCheckBox* CheckBoxAxisLabelSide;
		wxCheckBox* CheckBoxBottomSkipEvery;
		wxCheckBox* CheckBoxBottomSkipNbLabels;
		wxCheckBox* CheckBoxLogScale;
		wxRadioButton* RadioButtonUnitDB;
		wxRadioButton* RadioButtonUnitNormal;
		wxRadioButton* RadioButtonUnitScientific;
		wxSpinCtrl* SpinCtrlBottomDigits;
		wxSpinCtrl* SpinCtrlBottomExtraPadding;
		wxSpinCtrl* SpinCtrlBottomFontSize;
		wxSpinCtrl* SpinCtrlBottomSkipEvery;
		wxSpinCtrl* SpinCtrlBottomSkipNbLabels;
		wxSpinCtrl* SpinCtrlLabelBottomFontSize;
		wxSpinCtrl* SpinCtrlLabelSideFontSize;
		wxSpinCtrl* SpinCtrlSideExtraPadding;
		wxSpinCtrl* SpinCtrlSideFontSize;
		wxStaticText* StaticText1;
		wxStaticText* StaticText2;
		wxStaticText* StaticText4;
		wxStaticText* StaticText5;
		wxStaticText* StaticText6;
		wxStaticText* StaticTextUnits;
		wxTextCtrl* TextCtrlAxisLabelBottom;
		wxTextCtrl* TextCtrlAxisLabelSide;
		//*)

	protected:

		//(*Identifiers(SettingsPanelTicker)
		static const long ID_CHECKBOX5;
		static const long ID_TEXTCTRL1;
		static const long ID_SPINCTRL9;
		static const long ID_STATICTEXT1;
		static const long ID_SPINCTRL1;
		static const long ID_STATICTEXT2;
		static const long ID_SPINCTRL2;
		static const long ID_CHECKBOX3;
		static const long ID_STATICTEXT7;
		static const long ID_RADIOBUTTON1;
		static const long ID_RADIOBUTTON2;
		static const long ID_RADIOBUTTON3;
		static const long ID_CHECKBOX4;
		static const long ID_TEXTCTRL2;
		static const long ID_SPINCTRL8;
		static const long ID_STATICTEXT4;
		static const long ID_SPINCTRL3;
		static const long ID_STATICTEXT5;
		static const long ID_SPINCTRL4;
		static const long ID_STATICTEXT6;
		static const long ID_SPINCTRL5;
		static const long ID_CHECKBOX1;
		static const long ID_SPINCTRL6;
		static const long ID_CHECKBOX2;
		static const long ID_SPINCTRL7;
		//*)

    public:
        void UpdateForm();
        void SetOption(COptionTicker *original);
        void GetOption(COptionTicker *original);

        void SetHideScale(const bool isHide);

	private:
	    COptionTicker optionTicker;

	    void UpdateSkipEvery();
	    void UpdateSkipNbLabels();
	    void UpdateLogScale();
	    void SetRadioUnits(const int rad);
	    int GetRadioUnits();

	    void UpdateAxisLabelSide();
        void UpdateAxisLabelBottom();

        void RetreiveTextCtrlAxisLabelSide();
        void RetreiveTextCtrlAxisLabelBottom();

        void OnTextCtrlLostFocusAxisLabelSide(wxFocusEvent& event);
        void OnTextCtrlLostFocusAxisLabelBottom(wxFocusEvent& event);

		//(*Handlers(SettingsPanelTicker)
		void OnSpinCtrlSideFontSizeChange(wxSpinEvent& event);
		void OnSpinCtrlSideExtraPaddingChange(wxSpinEvent& event);
		void OnSpinCtrlBottomFontSizeChange(wxSpinEvent& event);
		void OnSpinCtrlBottomExtraPaddingChange(wxSpinEvent& event);
		void OnSpinCtrlBottomSkipEveryChange(wxSpinEvent& event);
		void OnSpinCtrlBottomSkipNbLabelsChange(wxSpinEvent& event);
		void OnCheckBoxBottomSkipEveryClick(wxCommandEvent& event);
		void OnCheckBoxBottomSkipNbLabelsClick(wxCommandEvent& event);
		void OnSpinCtrlBottomDigitsChange(wxSpinEvent& event);
		void OnCheckBoxLogScaleClick(wxCommandEvent& event);
		void OnRadioButtonUnitNormalSelect(wxCommandEvent& event);
		void OnRadioButtonUnitDBSelect(wxCommandEvent& event);
		void OnCheckBoxAxisLabelSideClick(wxCommandEvent& event);
		void OnCheckBoxAxisLabelBottomClick(wxCommandEvent& event);
		void OnSpinCtrlLabelSideFontSizeChange(wxSpinEvent& event);
		void OnSpinCtrlLabelBottomFontSizeChange(wxSpinEvent& event);
		void OnRadioButtonUnitScientificSelect(wxCommandEvent& event);
		//*)

		DECLARE_EVENT_TABLE()
};

#endif
