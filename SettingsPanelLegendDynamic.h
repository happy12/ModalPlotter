#ifndef SETTINGSPANELLEGENDDYNAMIC_H
#define SETTINGSPANELLEGENDDYNAMIC_H

#ifndef WX_PRECOMP
	//(*HeadersPCH(SettingsPanelLegendDynamic)
	#include <wx/button.h>
	#include <wx/checkbox.h>
	#include <wx/choice.h>
	#include <wx/panel.h>
	#include <wx/sizer.h>
	#include <wx/stattext.h>
	//*)
#endif
//(*Headers(SettingsPanelLegendDynamic)
#include <wx/clrpicker.h>
#include <wx/spinctrl.h>
//*)

#include "inline-mat-wx.h"

#include "BasicSettingPanel.h"

#include "DialogLegendStrokePalette.h"

class SettingsPanelLegendDynamic: public BasicSettingPanel
{
	public:

		SettingsPanelLegendDynamic(wxWindow* parent,wxWindowID id=wxID_ANY,const wxPoint& pos=wxDefaultPosition,const wxSize& size=wxDefaultSize, long style=wxTAB_TRAVERSAL, const wxString &name=wxPanelNameStr);
		virtual ~SettingsPanelLegendDynamic();

		//(*Declarations(SettingsPanelLegendDynamic)
		wxButton* ButtonPaletteManage;
		wxCheckBox* CheckBoxBackground;
		wxCheckBox* CheckBoxLabel;
		wxCheckBox* CheckBoxLegend;
		wxCheckBox* CheckBoxLegendFrame;
		wxChoice* ChoiceLegendLocation;
		wxChoice* ChoicePalette;
		wxColourPickerCtrl* ColourPickerCtrlBackground;
		wxColourPickerCtrl* ColourPickerCtrlLabelFont;
		wxColourPickerCtrl* ColourPickerCtrlLegendFrame;
		wxSpinCtrl* SpinCtrlFramePadX;
		wxSpinCtrl* SpinCtrlFramePadY;
		wxSpinCtrl* SpinCtrlFrameThickness;
		wxSpinCtrl* SpinCtrlInsidePaddingLength;
		wxSpinCtrl* SpinCtrlInsidePaddingWidth;
		wxSpinCtrl* SpinCtrlLabelFontSize;
		wxSpinCtrl* SpinCtrlLabelOffset;
		wxSpinCtrl* SpinCtrlStrokeLength;
		wxStaticText* StaticText11;
		wxStaticText* StaticText1;
		wxStaticText* StaticText2;
		wxStaticText* StaticText3;
		wxStaticText* StaticText4;
		wxStaticText* StaticText5;
		wxStaticText* StaticText6;
		wxStaticText* StaticText7;
		wxStaticText* StaticText8;
		wxStaticText* StaticText9;
		wxStaticText* StaticTextLocation;
		//*)

    public:
        void UpdateForm();
        void SetOption(COption *original);
        void GetOption(COption *original);

	protected:

	    void UpdateDrawLegend();
	    void UpdateDrawLegendFrame();
	    void UpdateDrawBackground();
	    void UpdateDrawLabels();

	    void InitChoiceLegendLocation();
        void SetChoiceLegendLocation(int idata);
        int GetChoiceLegendLocation();

        void InitChoiceStrokePalette();
        void SetChoiceStrokePalette(std::string strdata);
        std::string GetChoiceStrokePalette();

        int col0;
	    int col1;
	    int col2;
	    int col3;

		//(*Identifiers(SettingsPanelLegendDynamic)
		static const long ID_CHECKBOX1;
		static const long ID_STATICTEXT1;
		static const long ID_CHOICE1;
		static const long ID_CHECKBOX2;
		static const long ID_COLOURPICKERCTRL1;
		static const long ID_STATICTEXT3;
		static const long ID_SPINCTRL2;
		static const long ID_CHECKBOX3;
		static const long ID_COLOURPICKERCTRL2;
		static const long ID_STATICTEXT2;
		static const long ID_SPINCTRL1;
		static const long ID_STATICTEXT10;
		static const long ID_SPINCTRL7;
		static const long ID_STATICTEXT7;
		static const long ID_SPINCTRL5;
		static const long ID_STATICTEXT8;
		static const long ID_SPINCTRL6;
		static const long ID_STATICTEXT9;
		static const long ID_SPINCTRL8;
		static const long ID_STATICTEXT11;
		static const long ID_CHOICE2;
		static const long ID_BUTTON1;
		static const long ID_CHECKBOX4;
		static const long ID_STATICTEXT4;
		static const long ID_SPINCTRL3;
		static const long ID_STATICTEXT5;
		static const long ID_COLOURPICKERCTRL3;
		static const long ID_STATICTEXT6;
		static const long ID_SPINCTRL4;
		//*)

	private:

		//(*Handlers(SettingsPanelLegendDynamic)
		void OnColourPickerCtrlLegendFrameColourChanged(wxColourPickerEvent& event);
		void OnColourPickerCtrlBackgroundColourChanged(wxColourPickerEvent& event);
		void OnColourPickerCtrlLabelFontColourChanged(wxColourPickerEvent& event);
		void OnCheckBoxLegendClick(wxCommandEvent& event);
		void OnCheckBoxLegendFrameClick(wxCommandEvent& event);
		void OnCheckBoxBackgroundClick(wxCommandEvent& event);
		void OnCheckBoxLabelClick(wxCommandEvent& event);
		void OnSpinCtrlFrameThicknessChange(wxSpinEvent& event);
		void OnSpinCtrlInsidePaddingWidthChange(wxSpinEvent& event);
		void OnSpinCtrlInsidePaddingLengthChange(wxSpinEvent& event);
		void OnSpinCtrlStrokeLengthChange(wxSpinEvent& event);
		void OnSpinCtrlLabelFontSizeChange(wxSpinEvent& event);
		void OnSpinCtrlLabelOffsetChange(wxSpinEvent& event);
		void OnChoiceLegendLocationSelect(wxCommandEvent& event);
		void OnButtonPaletteManageClick(wxCommandEvent& event);
		void OnChoicePaletteSelect(wxCommandEvent& event);
		void OnSpinCtrlFramePadXChange(wxSpinEvent& event);
		void OnSpinCtrlFramePadYChange(wxSpinEvent& event);
		//*)

		DECLARE_EVENT_TABLE()
};

#endif
