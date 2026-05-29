#ifndef SETTINGSPANELDYNAMIC_H
#define SETTINGSPANELDYNAMIC_H

#ifndef WX_PRECOMP
	//(*HeadersPCH(SettingsPanelDynamic)
	#include <wx/checkbox.h>
	#include <wx/choice.h>
	#include <wx/panel.h>
	#include <wx/sizer.h>
	#include <wx/stattext.h>
	//*)
#endif
//(*Headers(SettingsPanelDynamic)
#include <wx/clrpicker.h>
#include <wx/spinctrl.h>
//*)

#include "inline-mat-wx.h"

#include "BasicSettingPanel.h"
#include "SettingsPanelLegendDynamic.h"
#include "SettingsPanelTicker.h"

class SettingsPanelDynamic: public BasicSettingPanel
{
	public:

		SettingsPanelDynamic(wxWindow* parent,wxWindowID id=wxID_ANY,const wxPoint& pos=wxDefaultPosition,const wxSize& size=wxDefaultSize);
		virtual ~SettingsPanelDynamic();

		//(*Declarations(SettingsPanelDynamic)
		SettingsPanelLegendDynamic* panelLegendDynamic;
		SettingsPanelTicker* panelTicker;
		wxCheckBox* CheckBoxAccelX;
		wxCheckBox* CheckBoxAccelY;
		wxCheckBox* CheckBoxAccelZ;
		wxCheckBox* CheckBoxChartFrame;
		wxCheckBox* CheckBoxDataAccel;
		wxCheckBox* CheckBoxDataDisp;
		wxCheckBox* CheckBoxDataVelo;
		wxCheckBox* CheckBoxDispX;
		wxCheckBox* CheckBoxDispY;
		wxCheckBox* CheckBoxDispZ;
		wxCheckBox* CheckBoxGridH;
		wxCheckBox* CheckBoxGridV;
		wxCheckBox* CheckBoxVeloX;
		wxCheckBox* CheckBoxVeloY;
		wxCheckBox* CheckBoxVeloZ;
		wxChoice* ChoiceLineStyleGridH;
		wxChoice* ChoiceLineStyleGridV;
		wxColourPickerCtrl* ColourPickerCtrlChartBackground;
		wxColourPickerCtrl* ColourPickerCtrlChartFrame;
		wxColourPickerCtrl* ColourPickerCtrlFrameBackground;
		wxColourPickerCtrl* ColourPickerCtrlGridH;
		wxColourPickerCtrl* ColourPickerCtrlGridV;
		wxColourPickerCtrl* ColourPickerCtrlText;
		wxSpinCtrl* SpinCtrlFrameThickness;
		wxStaticText* StaticText1;
		wxStaticText* StaticText2;
		wxStaticText* StaticText3;
		wxStaticText* StaticText4;
		//*)

    public:
        void UpdateForm();
        void SetOption(COption *original);
        void GetOption(COption *original);

	protected:

	    int linestyle1;
        int linestyle2;
        int linestyle3;


        void UpdateIsChartFrame();
	    void UpdateIsChartGridH();
	    void UpdateIsChartGridV();
	    void UpdateIsDataDisp();
	    void UpdateIsDataVelo();
	    void UpdateIsDataAccel();

        void InitChoiceLineStyle(wxChoice *choiceLineStyle);
        void SetChoiceLineStyleH(int data);
        int GetChoiceLineStyleH();

        void SetChoiceLineStyleV(int data);
        int GetChoiceLineStyleV();

		//(*Identifiers(SettingsPanelDynamic)
		static const long ID_STATICTEXT1;
		static const long ID_COLOURPICKERCTRL1;
		static const long ID_STATICTEXT2;
		static const long ID_COLOURPICKERCTRL2;
		static const long ID_STATICTEXT3;
		static const long ID_COLOURPICKERCTRL3;
		static const long ID_CHECKBOX1;
		static const long ID_COLOURPICKERCTRL4;
		static const long ID_STATICTEXT4;
		static const long ID_SPINCTRL1;
		static const long ID_CHECKBOX2;
		static const long ID_CHOICE1;
		static const long ID_COLOURPICKERCTRL5;
		static const long ID_CHECKBOX3;
		static const long ID_CHOICE2;
		static const long ID_COLOURPICKERCTRL6;
		static const long ID_CHECKBOX4;
		static const long ID_CHECKBOX6;
		static const long ID_CHECKBOX7;
		static const long ID_CHECKBOX8;
		static const long ID_CHECKBOX12;
		static const long ID_CHECKBOX13;
		static const long ID_CHECKBOX14;
		static const long ID_CHECKBOX15;
		static const long ID_CHECKBOX5;
		static const long ID_CHECKBOX9;
		static const long ID_CHECKBOX10;
		static const long ID_CHECKBOX11;
		static const long ID_PANEL2;
		static const long ID_PANEL1;
		//*)

	private:

		//(*Handlers(SettingsPanelDynamic)
		void OnColourPickerCtrlFrameBackgroundColourChanged(wxColourPickerEvent& event);
		void OnColourPickerCtrlChartBackgroundColourChanged(wxColourPickerEvent& event);
		void OnColourPickerCtrlTextColourChanged(wxColourPickerEvent& event);
		void OnColourPickerCtrlChartFrameColourChanged(wxColourPickerEvent& event);
		void OnColourPickerCtrlGridHColourChanged(wxColourPickerEvent& event);
		void OnColourPickerCtrlGridVColourChanged(wxColourPickerEvent& event);
		void OnChoiceLineStyleGridHSelect(wxCommandEvent& event);
		void OnChoiceLineStyleGridVSelect(wxCommandEvent& event);
		void OnCheckBoxChartFrameClick(wxCommandEvent& event);
		void OnCheckBoxGridHClick(wxCommandEvent& event);
		void OnCheckBoxGridVClick(wxCommandEvent& event);
		void OnSpinCtrlFrameThicknessChange(wxSpinEvent& event);
		void OnCheckBoxDataDispClick(wxCommandEvent& event);
		void OnCheckBoxDataAccelClick(wxCommandEvent& event);
		void OnCheckBoxDispXClick(wxCommandEvent& event);
		void OnCheckBoxDispYClick(wxCommandEvent& event);
		void OnCheckBoxDispZClick(wxCommandEvent& event);
		void OnCheckBoxAccelXClick(wxCommandEvent& event);
		void OnCheckBoxAccelYClick(wxCommandEvent& event);
		void OnCheckBoxAccelZClick(wxCommandEvent& event);
		void OnCheckBoxDataVeloClick(wxCommandEvent& event);
		void OnCheckBoxVeloXClick(wxCommandEvent& event);
		void OnCheckBoxVeloYClick(wxCommandEvent& event);
		void OnCheckBoxVeloZClick(wxCommandEvent& event);
		//*)

		DECLARE_EVENT_TABLE()
};

#endif
