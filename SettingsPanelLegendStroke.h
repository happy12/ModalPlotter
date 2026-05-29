#ifndef SETTINGSPANELLEGENDSTROKE_H
#define SETTINGSPANELLEGENDSTROKE_H

#ifndef WX_PRECOMP
	//(*HeadersPCH(SettingsPanelLegendStroke)
	#include <wx/checkbox.h>
	#include <wx/choice.h>
	#include <wx/panel.h>
	#include <wx/sizer.h>
	//*)
#endif
//(*Headers(SettingsPanelLegendStroke)
#include <wx/clrpicker.h>
#include <wx/spinctrl.h>
//*)

#include "wxColourPickerCtrlMini.h"

#include "BasicSettingPanel.h"
#include "OLegendStroke.h"

class SettingsPanelLegendStroke: public BasicSettingPanel
{
	public:

		SettingsPanelLegendStroke(wxWindow* parent,wxWindowID id=wxID_ANY,const wxPoint& pos=wxDefaultPosition,const wxSize& size=wxDefaultSize);
		virtual bool Destroy();

		//(*Declarations(SettingsPanelLegendStroke)
		wxCheckBox* CheckBoxLine;
		wxCheckBox* CheckBoxMarker;
		wxChoice* ChoiceLineStyle;
		wxChoice* ChoiceMarkerStyle;
		wxColourPickerCtrlMini* ColourPickerCtrlLine;
		wxColourPickerCtrlMini* ColourPickerCtrlMarker;
		wxColourPickerCtrlMini* ColourPickerCtrlMarkerFiller;
		wxSpinCtrl* SpinCtrlMarkerRadius;
		//*)

    public:
        void UpdateForm();
        void SetOptionStroke(OLegendStroke *original);
        void GetOptionStroke(OLegendStroke *original);

	protected:
        OLegendStroke option;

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

        void UpdateIsMarker();
        void UpdateIsLine();

        void InitChoiceMarkerStyle(wxChoice *choiceMarker);
        void SetChoiceMarkerStyle(int data);
        int GetChoiceMarkerStyle();

        void InitChoiceLineStyle(wxChoice *choiceStyle);
        void SetChoiceLineStyle(int data);
        int GetChoiceLineStyle();

		//(*Identifiers(SettingsPanelLegendStroke)
		static const long ID_CHECKBOX1;
		static const long ID_CHOICE1;
		static const long ID_COLOURPICKERCTRL1;
		static const long ID_COLOURPICKERCTRL2;
		static const long ID_SPINCTRL2;
		static const long ID_CHECKBOX2;
		static const long ID_CHOICE2;
		static const long ID_COLOURPICKERCTRL3;
		//*)

	private:

		//(*Handlers(SettingsPanelLegendStroke)
		void OnCheckBoxMarkerClick(wxCommandEvent& event);
		void OnCheckBoxLineClick(wxCommandEvent& event);
		void OnColourPickerCtrlMarkerColourChanged(wxColourPickerEvent& event);
		void OnColourPickerCtrlMarkerFillerColourChanged(wxColourPickerEvent& event);
		void OnColourPickerCtrlLineColourChanged(wxColourPickerEvent& event);
		void OnSpinCtrlMarkerRadiusChange(wxSpinEvent& event);
		void OnChoiceMarkerStyleSelect(wxCommandEvent& event);
		void OnChoiceLineStyleSelect(wxCommandEvent& event);
		//*)

		DECLARE_EVENT_TABLE()
};

#endif
