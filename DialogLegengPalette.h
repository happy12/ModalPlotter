#ifndef DIALOGLEGENGPALETTE_H
#define DIALOGLEGENGPALETTE_H

#include <wx/listctrl.h>
#ifndef WX_PRECOMP
	//(*HeadersPCH(DialogLegengPalette)
	#include <wx/button.h>
	#include <wx/dialog.h>
	#include <wx/listctrl.h>
	#include <wx/panel.h>
	#include <wx/sizer.h>
	#include <wx/stattext.h>
	//*)
#endif
//(*Headers(DialogLegengPalette)
#include <wx/spinctrl.h>
#include <wx/statline.h>
//*)
#include "wxListCtrlCheckBox.h"

#include "inline-mat-wx.h"
#include "COption.h"
#include "COptionLegendFringe.h"
#include "SettingsPanelLegendPaletteGL.h"

class DialogLegengPalette: public wxDialog
{
	public:

		DialogLegengPalette(wxWindow* parent,wxWindowID id=wxID_ANY);
		virtual ~DialogLegengPalette();

		//(*Declarations(DialogLegengPalette)
		SettingsPanelLegendPaletteGL* PanelPalette;
		wxButton* ButtonCancel;
		wxButton* ButtonExportPalettes;
		wxButton* ButtonFringeDown;
		wxButton* ButtonFringeInterpolation;
		wxButton* ButtonFringeReverse;
		wxButton* ButtonFringeUp;
		wxButton* ButtonImportPalettes;
		wxButton* ButtonOK;
		wxButton* ButtonPaletteDefault;
		wxButton* ButtonPaletteDelete;
		wxButton* ButtonPaletteNew;
		wxButton* ButtonPaletteRename;
		wxListCtrlCheckBox* ListCtrlPalettes;
		wxSpinCtrl* SpinCtrlFringeNb;
		wxStaticLine* StaticLine1;
		wxStaticText* StaticText1;
		//*)

    public:
        void UpdateDialog();
        void UpdateSectionPalettesButtons();
        void UpdateSectionFringebar();
        void SetOption(COption *opt);
        void SetOptionLegend(COptionLegendFringe *original);
        void GetOptionLegend(COptionLegendFringe *original);

        void SetListPalettesSelected(wxString strdata);

	protected:
    COptionLegendFringe optionLegend;

    void InitListPalettes();
    void FillListPalettes();


    //long int  iSelPalette;
    wxString wxselPalette;

    void SendMessageChange(wxString str="", const int i=0);


		//(*Identifiers(DialogLegengPalette)
		static const long ID_BUTTON4;
		static const long ID_BUTTON5;
		static const long ID_BUTTON7;
		static const long ID_LISTCTRLPALETTES;
		static const long ID_BUTTON8;
		static const long ID_BUTTON9;
		static const long ID_BUTTON10;
		static const long ID_STATICTEXT1;
		static const long ID_SPINCTRL1;
		static const long ID_PANEL1;
		static const long ID_BUTTON1;
		static const long ID_BUTTON2;
		static const long ID_BUTTON6;
		static const long ID_BUTTON3;
		static const long ID_STATICLINE1;
		//*)

	private:

	    void Rename_SelectedPalette();
	    void Copy_SelectedPalette();
	    void Rebuild_SelectedPalette();
	    void Remove_SelectedPalette();
	    void Reverse_SelectedPalette();


	    void OnShowDialogNotification(wxShowEvent & event);
        void OnClose(wxCloseEvent& event);


        void OnListPalettesItemChecked(wxCommandEvent& event);
        void OnListPalettesKeyDelete(wxCommandEvent& event);
        OFringePalette *GetListPalettesSelected();

		//(*Handlers(DialogLegengPalette)
		void OnButtonPaletteNewClick(wxCommandEvent& event);
		void OnButtonPaletteRenameClick(wxCommandEvent& event);
		void OnButtonPaletteDeleteClick(wxCommandEvent& event);
		void OnSpinCtrlFringeNbChange(wxSpinEvent& event);
		void OnButtonFringeUpClick(wxCommandEvent& event);
		void OnButtonFringeDownClick(wxCommandEvent& event);
		void OnButtonFringeReverseClick(wxCommandEvent& event);
		void OnListCtrlPalettesItemSelect(wxListEvent& event);
		void OnButtonPaletteDefaultClick(wxCommandEvent& event);
		void OnListCtrlPalettesItemDeselect(wxListEvent& event);
		void OnButtonOKClick(wxCommandEvent& event);
		void OnButtonCancelClick(wxCommandEvent& event);
		void OnListCtrlPalettesItemRClick(wxListEvent& event);
		void OnButtonImportPalettesClick(wxCommandEvent& event);
		void OnButtonExportPalettesClick(wxCommandEvent& event);
		//*)

		void OnUpdateFromPaletteGL(wxCommandEvent &event);
		void OnMenu_Rename(wxCommandEvent &event);
		void OnMenu_Copy(wxCommandEvent &event);
		void OnMenu_Rebuild(wxCommandEvent &event);
		void OnMenu_Remove(wxCommandEvent &event);

		DECLARE_EVENT_TABLE()
};

#endif
