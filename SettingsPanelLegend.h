#ifndef SETTINGSPANELLEGEND_H
#define SETTINGSPANELLEGEND_H

#ifndef WX_PRECOMP
	//(*HeadersPCH(SettingsPanelLegend)
	#include <wx/button.h>
	#include <wx/checkbox.h>
	#include <wx/choice.h>
	#include <wx/panel.h>
	#include <wx/radiobut.h>
	#include <wx/sizer.h>
	#include <wx/statbox.h>
	#include <wx/stattext.h>
	//*)
#endif
//(*Headers(SettingsPanelLegend)
#include <wx/clrpicker.h>
#include <wx/spinctrl.h>
//*)

#include "inline-mat-wx.h"

#include "BasicSettingPanel.h"

class SettingsPanelLegend: public BasicSettingPanel
{
	public:

		SettingsPanelLegend(wxWindow* parent,wxWindowID id=wxID_ANY,const wxPoint& pos=wxDefaultPosition,const wxSize& size=wxDefaultSize, long style=wxTAB_TRAVERSAL, const wxString &name=wxPanelNameStr);
		virtual ~SettingsPanelLegend();

		//(*Declarations(SettingsPanelLegend)
		wxButton* ButtonPaletteManage;
		wxCheckBox* CheckBoxBackground;
		wxCheckBox* CheckBoxFringebarFrame;
		wxCheckBox* CheckBoxLabelLeadingZeros;
		wxCheckBox* CheckBoxLabelLeftBottom;
		wxCheckBox* CheckBoxLabelTypePercentage;
		wxCheckBox* CheckBoxLegend;
		wxCheckBox* CheckBoxLegendFrame;
		wxChoice* ChoiceLegendLocation;
		wxChoice* ChoicePalette;
		wxColourPickerCtrl* ColourPickerCtrlBackground;
		wxColourPickerCtrl* ColourPickerCtrlFringebarColor;
		wxColourPickerCtrl* ColourPickerCtrlLabelFont;
		wxColourPickerCtrl* ColourPickerCtrlLegendFrame;
		wxRadioButton* RadioButtonLabelType0100;
		wxRadioButton* RadioButtonLabelType01;
		wxSpinCtrl* SpinCtrlFrameThickness;
		wxSpinCtrl* SpinCtrlFringebarDeflate;
		wxSpinCtrl* SpinCtrlFringebarOffset;
		wxSpinCtrl* SpinCtrlFringebarWidth;
		wxSpinCtrl* SpinCtrlLabelDigits;
		wxSpinCtrl* SpinCtrlLabelFontSize;
		wxSpinCtrl* SpinCtrlLabelOffset;
		wxSpinCtrl* SpinCtrlOverallWidth;
		wxStaticBox* StaticBox1;
		wxStaticText* StaticText10;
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

    private:

	    void UpdateDrawLegend();
	    void UpdateDrawLegendFrame();
	    void UpdateDrawBackground();
	    void UpdateFringebarFrame();
	    void UpdateLabelFormat();
	    void UpdateLabelLeftBottom();

	    void InitChoiceLegendLocation();
        void SetChoiceLegendLocation(int idata);
        int GetChoiceLegendLocation();

        void InitChoicePalette();
        void SetChoicePalette(std::string strdata);
        std::string GetChoicePalette();

        int GetRadioLabelFormat();
	    void SetRadioLabelFormat(const int rad);

        int col0;
	    int col1;
	    int col2;
	    int col3;

	protected:

		//(*Identifiers(SettingsPanelLegend)
		static const long ID_CHECKBOX1;
		static const long ID_STATICTEXT1;
		static const long ID_CHOICE1;
		static const long ID_STATICTEXT3;
		static const long ID_SPINCTRL2;
		static const long ID_CHECKBOX2;
		static const long ID_COLOURPICKERCTRL1;
		static const long ID_STATICTEXT2;
		static const long ID_SPINCTRL1;
		static const long ID_CHECKBOX3;
		static const long ID_COLOURPICKERCTRL2;
		static const long ID_STATICTEXT11;
		static const long ID_SPINCTRL8;
		static const long ID_STATICTEXT4;
		static const long ID_SPINCTRL3;
		static const long ID_STATICTEXT5;
		static const long ID_SPINCTRL4;
		static const long ID_CHECKBOX4;
		static const long ID_COLOURPICKERCTRL3;
		static const long ID_STATICTEXT6;
		static const long ID_CHOICE2;
		static const long ID_BUTTON1;
		static const long ID_CHECKBOX7;
		static const long ID_RADIOBUTTON1;
		static const long ID_RADIOBUTTON2;
		static const long ID_CHECKBOX5;
		static const long ID_STATICTEXT8;
		static const long ID_SPINCTRL6;
		static const long ID_CHECKBOX6;
		static const long ID_STATICTEXT7;
		static const long ID_SPINCTRL5;
		static const long ID_STATICTEXT9;
		static const long ID_COLOURPICKERCTRL4;
		static const long ID_STATICTEXT10;
		static const long ID_SPINCTRL7;
		static const long ID_STATICBOX1;
		//*)

	private:

		//(*Handlers(SettingsPanelLegend)
		void OnCheckBoxLegendClick(wxCommandEvent& event);
		void OnCheckBoxLegendFrameClick(wxCommandEvent& event);
		void OnColourPickerCtrlLegendFrameColourChanged(wxColourPickerEvent& event);
		void OnChoiceLegendLocationSelect(wxCommandEvent& event);
		void OnCheckBoxBackgroundClick(wxCommandEvent& event);
		void OnColourPickerCtrlBackgroundColourChanged(wxColourPickerEvent& event);
		void OnSpinCtrlFrameThicknessChange(wxSpinEvent& event);
		void OnSpinCtrlOverallWidthChange(wxSpinEvent& event);
		void OnCheckBoxFringebarFrameClick(wxCommandEvent& event);
		void OnColourPickerCtrlFringebarColorColourChanged(wxColourPickerEvent& event);
		void OnSpinCtrlFringebarWidthChange(wxSpinEvent& event);
		void OnChoicePaletteSelect(wxCommandEvent& event);
		void OnButtonPaletteManageClick(wxCommandEvent& event);
		void OnSpinCtrlLabelDigitsChange(wxSpinEvent& event);
		void OnSpinCtrlLabelFontSizeChange(wxSpinEvent& event);
		void OnColourPickerCtrlLabelFontColourChanged(wxColourPickerEvent& event);
		void OnCheckBoxLabelTypePercentageClick(wxCommandEvent& event);
		void OnRadioButtonLabelType01Select(wxCommandEvent& event);
		void OnRadioButtonLabelType0100Select(wxCommandEvent& event);
		void OnCheckBoxLabelLeadingZerosClick(wxCommandEvent& event);
		void OnSpinCtrlFringebarDeflateChange(wxSpinEvent& event);
		void OnSpinCtrlLabelOffsetChange(wxSpinEvent& event);
		void OnCheckBoxLabelLeftBottomClick(wxCommandEvent& event);
		void OnSpinCtrlFringebarOffsetChange(wxSpinEvent& event);
		//*)

		DECLARE_EVENT_TABLE()
};

#endif
