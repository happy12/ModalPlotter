#ifndef SETTINGSPANELTRACKING_H
#define SETTINGSPANELTRACKING_H

#ifndef WX_PRECOMP
	//(*HeadersPCH(SettingsPanelTracking)
	#include <wx/checkbox.h>
	#include <wx/panel.h>
	#include <wx/sizer.h>
	#include <wx/stattext.h>
	//*)
#endif
//(*Headers(SettingsPanelTracking)
#include <wx/clrpicker.h>
#include <wx/spinctrl.h>
#include <wx/statline.h>
//*)

#include "inline-mat-wx.h"

#include "BasicSettingPanel.h"

class SettingsPanelTracking: public BasicSettingPanel
{
	public:

		SettingsPanelTracking(wxWindow* parent,wxWindowID id=wxID_ANY,const wxPoint& pos=wxDefaultPosition,const wxSize& size=wxDefaultSize, long style=wxTAB_TRAVERSAL, const wxString &name=wxPanelNameStr);
		virtual ~SettingsPanelTracking();

		//(*Declarations(SettingsPanelTracking)
		wxCheckBox* CheckBoxAllowTracking;
		wxCheckBox* CheckBoxHighlightCell;
		wxCheckBox* CheckBoxInfoBox;
		wxCheckBox* CheckBoxInfoBoxFrame;
		wxCheckBox* CheckBoxInfoBoxSolidBackground;
		wxColourPickerCtrl* ColourPickerCtrlHighlightCell;
		wxColourPickerCtrl* ColourPickerCtrlInfoBoxBackground;
		wxColourPickerCtrl* ColourPickerCtrlInfoBoxFrame;
		wxColourPickerCtrl* ColourPickerCtrlInfoBoxText;
		wxSpinCtrl* SpinCtrlInfoBoxFontSize;
		wxStaticLine* StaticLine1;
		wxStaticText* StaticText1;
		wxStaticText* StaticTextInfoBoxText;
		//*)

	protected:

		//(*Identifiers(SettingsPanelTracking)
		static const long ID_CHECKBOX1;
		static const long ID_CHECKBOX3;
		static const long ID_COLOURPICKERCTRL1;
		static const long ID_STATICLINE1;
		static const long ID_CHECKBOX2;
		static const long ID_CHECKBOX4;
		static const long ID_COLOURPICKERCTRL2;
		static const long ID_CHECKBOX5;
		static const long ID_COLOURPICKERCTRL3;
		static const long ID_STATICTEXT1;
		static const long ID_COLOURPICKERCTRL4;
		static const long ID_STATICTEXT2;
		static const long ID_SPINCTRL1;
		//*)

    public:
        void UpdateForm();
        void SetOption(COption *original);
        void GetOption(COption *original);

	private:

	    void UpdateMouseTracking();
	    void UpdateMouseHighlightCell();
	    void UpdateInfoBox();
        void UpdateInfoBoxFrame();
        void UpdateInfoBoxSolidBackground();

		//(*Handlers(SettingsPanelTracking)
		void OnCheckBoxAllowTrackingClick(wxCommandEvent& event);
		void OnCheckBoxHighlightCellClick(wxCommandEvent& event);
		void OnColourPickerCtrlHighlightCellColourChanged(wxColourPickerEvent& event);
		void OnCheckBoxInfoBoxClick(wxCommandEvent& event);
		void OnCheckBoxInfoBoxFrameClick(wxCommandEvent& event);
		void OnCheckBoxInfoBoxSolidBackgroundClick(wxCommandEvent& event);
		void OnColourPickerCtrlInfoBoxFrameColourChanged(wxColourPickerEvent& event);
		void OnColourPickerCtrlInfoBoxBackgroundColourChanged(wxColourPickerEvent& event);
		void OnColourPickerCtrlInfoBoxTextColourChanged(wxColourPickerEvent& event);
		void OnSpinCtrlInfoBoxFontSizeChange(wxSpinEvent& event);
		//*)

		DECLARE_EVENT_TABLE()
};

#endif
