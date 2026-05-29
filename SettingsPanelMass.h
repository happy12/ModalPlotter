#ifndef SETTINGSPANELMASS_H
#define SETTINGSPANELMASS_H

#ifndef WX_PRECOMP
	//(*HeadersPCH(SettingsPanelMass)
	#include <wx/checkbox.h>
	#include <wx/choice.h>
	#include <wx/panel.h>
	#include <wx/sizer.h>
	#include <wx/stattext.h>
	//*)
#endif
//(*Headers(SettingsPanelMass)
#include <wx/clrpicker.h>
#include <wx/spinctrl.h>
//*)

#include "wxColourPickerCtrlMini.h"

#include "inline-mat-wx.h"

#include "BasicSettingPanel.h"
#include "SettingsPanelLegendMass.h"
#include "SettingsPanelTicker.h"

class SettingsPanelMass: public BasicSettingPanel
{
	public:

		SettingsPanelMass(wxWindow* parent,wxWindowID id=wxID_ANY,const wxPoint& pos=wxDefaultPosition,const wxSize& size=wxDefaultSize);
		virtual ~SettingsPanelMass();

		//(*Declarations(SettingsPanelMass)
		SettingsPanelLegendMass* panelLegendMass;
		SettingsPanelTicker* panelTicker;
		wxCheckBox* CheckBoxChartFrame;
		wxCheckBox* CheckBoxDataLineX;
		wxCheckBox* CheckBoxDataLineY;
		wxCheckBox* CheckBoxDataLineZ;
		wxCheckBox* CheckBoxDataMarkerX;
		wxCheckBox* CheckBoxDataMarkerY;
		wxCheckBox* CheckBoxDataMarkerZ;
		wxCheckBox* CheckBoxDataX;
		wxCheckBox* CheckBoxDataY;
		wxCheckBox* CheckBoxDataZ;
		wxCheckBox* CheckBoxGridH;
		wxCheckBox* CheckBoxGridV;
		wxChoice* ChoiceLineStyleGridH;
		wxChoice* ChoiceLineStyleGridV;
		wxChoice* ChoiceShapeDataX;
		wxChoice* ChoiceShapeDataY;
		wxChoice* ChoiceShapeDataZ;
		wxColourPickerCtrl* ColourPickerCtrlChartBackground;
		wxColourPickerCtrl* ColourPickerCtrlChartFrame;
		wxColourPickerCtrl* ColourPickerCtrlFrameBackground;
		wxColourPickerCtrl* ColourPickerCtrlGridH;
		wxColourPickerCtrl* ColourPickerCtrlGridV;
		wxColourPickerCtrl* ColourPickerCtrlText;
		wxColourPickerCtrlMini* ColourPickerCtrlDataMarkerFillerX;
		wxColourPickerCtrlMini* ColourPickerCtrlDataMarkerFillerY;
		wxColourPickerCtrlMini* ColourPickerCtrlDataMarkerFillerZ;
		wxColourPickerCtrlMini* ColourPickerCtrlDataMarkerX;
		wxColourPickerCtrlMini* ColourPickerCtrlDataMarkerY;
		wxColourPickerCtrlMini* ColourPickerCtrlDataMarkerZ;
		wxColourPickerCtrlMini* ColourPickerCtrlDataX;
		wxColourPickerCtrlMini* ColourPickerCtrlDataY;
		wxColourPickerCtrlMini* ColourPickerCtrlDataZ;
		wxSpinCtrl* SpinCtrlDataLineThicknessX;
		wxSpinCtrl* SpinCtrlDataLineThicknessY;
		wxSpinCtrl* SpinCtrlDataLineThicknessZ;
		wxSpinCtrl* SpinCtrlFrameThickness;
		wxStaticText* StaticText10;
		wxStaticText* StaticText1;
		wxStaticText* StaticText2;
		wxStaticText* StaticText3;
		//*)

    public:
        void UpdateForm();
        void SetOption(COption *original);
        void GetOption(COption *original);

	protected:

	    int linestyle1;
        int linestyle2;
        int linestyle3;

        int markerstyle1;
        int markerstyle2;
        int markerstyle3;
        int markerstyle4;
        int markerstyle5;
        int markerstyle6;
        int markerstyle7;

	    void UpdateIsChartFrame();
	    void UpdateIsChartGridH();
	    void UpdateIsChartGridV();
	    void UpdateIsDataX();
	    void UpdateIsDataY();
	    void UpdateIsDataZ();
	    void UpdateIsDataMarkerX();
	    void UpdateIsDataMarkerY();
	    void UpdateIsDataMarkerZ();
	    void UpdateIsDataLineX();
	    void UpdateIsDataLineY();
	    void UpdateIsDataLineZ();

	    void InitChoiceLineStyle(wxChoice *choiceLineStyle);
        void SetChoiceLineStyleH(int data);
        int GetChoiceLineStyleH();

        void SetChoiceLineStyleV(int data);
        int GetChoiceLineStyleV();

        void InitChoiceMarkerStyle(wxChoice *choiceMarker);
        void SetChoiceMarkerStyleX(int data);
        int GetChoiceMarkerStyleX();

        void SetChoiceMarkerStyleY(int data);
        int GetChoiceMarkerStyleY();

        void SetChoiceMarkerStyleZ(int data);
        int GetChoiceMarkerStyleZ();

		//(*Identifiers(SettingsPanelMass)
		static const long ID_STATICTEXT1;
		static const long ID_COLOURPICKERCTRL1;
		static const long ID_STATICTEXT2;
		static const long ID_COLOURPICKERCTRL2;
		static const long ID_STATICTEXT3;
		static const long ID_COLOURPICKERCTRL3;
		static const long ID_CHECKBOX6;
		static const long ID_COLOURPICKERCTRL9;
		static const long ID_STATICTEXT10;
		static const long ID_SPINCTRL1;
		static const long ID_CHECKBOX4;
		static const long ID_CHOICE4;
		static const long ID_COLOURPICKERCTRL4;
		static const long ID_CHECKBOX5;
		static const long ID_CHOICE5;
		static const long ID_COLOURPICKERCTRL5;
		static const long ID_CHECKBOX1;
		static const long ID_CHECKBOX7;
		static const long ID_CHOICE3;
		static const long ID_COLOURPICKERCTRL10;
		static const long ID_COLOURPICKERCTRL13;
		static const long ID_CHECKBOX8;
		static const long ID_SPINCTRL2;
		static const long ID_COLOURPICKERCTRL6;
		static const long ID_CHECKBOX2;
		static const long ID_CHECKBOX9;
		static const long ID_CHOICE1;
		static const long ID_COLOURPICKERCTRL11;
		static const long ID_COLOURPICKERCTRL14;
		static const long ID_CHECKBOX10;
		static const long ID_SPINCTRL4;
		static const long ID_COLOURPICKERCTRL7;
		static const long ID_CHECKBOX3;
		static const long ID_CHECKBOX11;
		static const long ID_CHOICE2;
		static const long ID_COLOURPICKERCTRL12;
		static const long ID_COLOURPICKERCTRL15;
		static const long ID_CHECKBOX12;
		static const long ID_SPINCTRL3;
		static const long ID_COLOURPICKERCTRL8;
		static const long ID_PANEL2;
		static const long ID_PANEL1;
		//*)

	private:

		//(*Handlers(SettingsPanelMass)
		void OnColourPickerCtrlFrameBackgroundColourChanged(wxColourPickerEvent& event);
		void OnColourPickerCtrlChartBackgroundColourChanged(wxColourPickerEvent& event);
		void OnColourPickerCtrlTextColourChanged(wxColourPickerEvent& event);
		void OnColourPickerCtrlChartFrameColourChanged(wxColourPickerEvent& event);
		void OnColourPickerCtrlGridHColourChanged(wxColourPickerEvent& event);
		void OnColourPickerCtrlGridVColourChanged(wxColourPickerEvent& event);
		void OnSpinCtrlFrameThicknessChange(wxSpinEvent& event);
		void OnCheckBoxChartFrameClick(wxCommandEvent& event);
		void OnCheckBoxGridHClick(wxCommandEvent& event);
		void OnCheckBoxGridVClick(wxCommandEvent& event);
		void OnChoiceLineStyleGridHSelect(wxCommandEvent& event);
		void OnChoiceLineStyleGridVSelect(wxCommandEvent& event);
		void OnColourPickerCtrlDataXColourChanged(wxColourPickerEvent& event);
		void OnColourPickerCtrlDataYColourChanged(wxColourPickerEvent& event);
		void OnColourPickerCtrlDataZColourChanged(wxColourPickerEvent& event);
		void OnCheckBoxDataXClick(wxCommandEvent& event);
		void OnCheckBoxDataYClick(wxCommandEvent& event);
		void OnCheckBoxDataZClick(wxCommandEvent& event);
		void OnColourPickerCtrlDataMarkerXColourChanged(wxColourPickerEvent& event);
		void OnColourPickerCtrlDataMarkerYColourChanged(wxColourPickerEvent& event);
		void OnColourPickerCtrlDataMarkerZColourChanged(wxColourPickerEvent& event);
		void OnCheckBoxDataMarkerXClick(wxCommandEvent& event);
		void OnCheckBoxDataMarkerYClick(wxCommandEvent& event);
		void OnCheckBoxDataMarkerZClick(wxCommandEvent& event);
		void OnCheckBoxDataLineXClick(wxCommandEvent& event);
		void OnCheckBoxDataLineYClick(wxCommandEvent& event);
		void OnCheckBoxDataLineZClick(wxCommandEvent& event);
		void OnSpinCtrlDataLineThicknessXChange(wxSpinEvent& event);
		void OnSpinCtrlDataLineThicknessYChange(wxSpinEvent& event);
		void OnSpinCtrlDataLineThicknessZChange(wxSpinEvent& event);
		void OnChoiceShapeDataXSelect(wxCommandEvent& event);
		void OnChoiceShapeDataYSelect(wxCommandEvent& event);
		void OnChoiceShapeDataZSelect(wxCommandEvent& event);
		void OnColourPickerCtrlDataMarkerFillerXColourChanged(wxColourPickerEvent& event);
		void OnColourPickerCtrlDataMarkerFillerYColourChanged(wxColourPickerEvent& event);
		void OnColourPickerCtrlDataMarkerFillerZColourChanged(wxColourPickerEvent& event);
		//*)

		DECLARE_EVENT_TABLE()
};

#endif
