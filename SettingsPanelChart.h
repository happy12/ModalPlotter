#ifndef SETTINGSPANELCHART_H
#define SETTINGSPANELCHART_H

#ifndef WX_PRECOMP
	//(*HeadersPCH(SettingsPanelChart)
	#include <wx/checkbox.h>
	#include <wx/panel.h>
	#include <wx/sizer.h>
	#include <wx/stattext.h>
	//*)
#endif
//(*Headers(SettingsPanelChart)
#include <wx/clrpicker.h>
#include <wx/spinctrl.h>
//*)

#include "inline-mat-wx.h"

#include "BasicSettingPanel.h"
#include "SettingsPanelTicker.h"
#include "SettingsPanelTracking.h"
#include "SettingsPanelLegend.h"

class SettingsPanelChart: public BasicSettingPanel
{
	public:

		SettingsPanelChart(wxWindow* parent,wxWindowID id=wxID_ANY,const wxPoint& pos=wxDefaultPosition,const wxSize& size=wxDefaultSize);
		virtual ~SettingsPanelChart();

		//(*Declarations(SettingsPanelChart)
		SettingsPanelLegend* panelLegend;
		SettingsPanelTicker* panelTicker;
		SettingsPanelTracking* panelTracking;
		wxCheckBox* CheckBoxChartFrame;
		wxCheckBox* CheckBoxDeflateH;
		wxCheckBox* CheckBoxDeflateV;
		wxCheckBox* CheckBoxDrawBoxFrame;
		wxColourPickerCtrl* ColourPickerCtrlBoxFrame;
		wxColourPickerCtrl* ColourPickerCtrlChartBackground;
		wxColourPickerCtrl* ColourPickerCtrlChartFrame;
		wxColourPickerCtrl* ColourPickerCtrlFrameBackground;
		wxColourPickerCtrl* ColourPickerCtrlText;
		wxSpinCtrl* SpinCtrlDeflateH;
		wxSpinCtrl* SpinCtrlDeflateV;
		wxSpinCtrl* SpinCtrlFrameThickness;
		wxStaticText* StaticText1;
		wxStaticText* StaticText2;
		wxStaticText* StaticText3;
		wxStaticText* StaticText4;
		//*)

	protected:

		//(*Identifiers(SettingsPanelChart)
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
		static const long ID_COLOURPICKERCTRL5;
		static const long ID_CHECKBOX3;
		static const long ID_SPINCTRL2;
		static const long ID_CHECKBOX4;
		static const long ID_SPINCTRL3;
		static const long ID_PANEL1;
		static const long ID_PANEL2;
		static const long ID_PANEL3;
		//*)

    public:
        void UpdateForm();
        void SetOption(COption *original);
        void GetOption(COption *original);

	private:

	    void UpdateIsChartFrame();
	    void UpdateIsDeflateH();
	    void UpdateIsDeflateV();
	    void UpdateIsDrawBoxFrame();

		//(*Handlers(SettingsPanelChart)
		void OnCheckBoxChartFrameClick(wxCommandEvent& event);
		void OnColourPickerCtrlFrameBackgroundColourChanged(wxColourPickerEvent& event);
		void OnColourPickerCtrlChartBackgroundColourChanged(wxColourPickerEvent& event);
		void OnColourPickerCtrlChartFrameColourChanged(wxColourPickerEvent& event);
		void OnColourPickerCtrlTextColourChanged(wxColourPickerEvent& event);
		void OnSpinCtrlFrameThicknessChange(wxSpinEvent& event);
		void OnCheckBoxDrawBoxFrameClick(wxCommandEvent& event);
		void OnColourPickerCtrlBoxFrameColourChanged(wxColourPickerEvent& event);
		void OnSpinCtrlDeflateHChange(wxSpinEvent& event);
		void OnSpinCtrlDeflateVChange(wxSpinEvent& event);
		void OnCheckBoxDeflateHClick(wxCommandEvent& event);
		void OnCheckBoxDeflateVClick(wxCommandEvent& event);
		//*)

		DECLARE_EVENT_TABLE()
};

#endif
