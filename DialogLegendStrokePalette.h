#ifndef DIALOGLEGENDSTROKEPALETTE_H
#define DIALOGLEGENDSTROKEPALETTE_H

#include <wx/listbox.h>
#include <wx/listctrl.h>

#ifndef WX_PRECOMP
	//(*HeadersPCH(DialogLegendStrokePalette)
	#include <wx/button.h>
	#include <wx/dialog.h>
	#include <wx/listctrl.h>
	#include <wx/sizer.h>
	#include <wx/stattext.h>
	//*)
#endif
//(*Headers(DialogLegendStrokePalette)
#include <wx/spinctrl.h>
#include <wx/statline.h>
//*)

#include "wxListCtrlCheckBox.h"

#include "COptionLegendData.h"
#include "SettingsPanelLegendStroke.h"

class DialogLegendStrokePalette: public wxDialog
{
	public:

		DialogLegendStrokePalette(wxWindow* parent,wxWindowID id=wxID_ANY,const wxPoint& pos=wxDefaultPosition,const wxSize& size=wxDefaultSize);
		virtual ~DialogLegendStrokePalette();

		//(*Declarations(DialogLegendStrokePalette)
		wxBoxSizer* BoxSizerStrokeColors;
		wxBoxSizer* BoxSizerStrokes;
		wxButton* ButtonCancel;
		wxButton* ButtonExportPalettes;
		wxButton* ButtonImportPalettes;
		wxButton* ButtonMoveDn;
		wxButton* ButtonMoveUp;
		wxButton* ButtonOK;
		wxButton* ButtonPaletteDefault;
		wxButton* ButtonPaletteDelete;
		wxButton* ButtonPaletteNew;
		wxButton* ButtonPaletteRename;
		wxListCtrlCheckBox* ListCtrlPalettes;
		wxSpinCtrl* SpinCtrlStrokeNb;
		wxStaticLine* StaticLine1;
		wxStaticText* StaticText1;
		//*)

    public:
        void UpdateDialog();
        void UpdateSectionPalettesButtons();
        void UpdateSectionStrokes();
        //void SetOption(COption *opt);
        void SetOptionLegendData(COptionLegendData *original);
        void GetOptionLegendData(COptionLegendData *original);

        void SetListStrokePalettesSelected(wxString strdata);

	protected:
	    COptionLegendData optionLegendData;

	    void InitListPalettes();
        void FillListPalettes();

        void PopulateSizerStrokes();
        void DePopulateSizerStrokes();

	    wxString wxselPalette;

	    void SendMessageChange(wxString str="", const int i=0);

		//(*Identifiers(DialogLegendStrokePalette)
		static const long ID_BUTTON1;
		static const long ID_BUTTON2;
		static const long ID_BUTTON3;
		static const long ID_LISTCTRLPALETTES;
		static const long ID_BUTTON4;
		static const long ID_BUTTON5;
		static const long ID_BUTTON6;
		static const long ID_STATICTEXT1;
		static const long ID_SPINCTRL1;
		static const long ID_BUTTON7;
		static const long ID_BUTTON8;
		static const long ID_STATICLINE1;
		//*)

	private:

	    void Rename_SelectedPalette();
	    void Copy_SelectedPalette();
	    void Rebuild_SelectedPalette();
	    void Remove_SelectedPalette();
	    void Reverse_SelectedPalette();

	    void OnListPalettesItemChecked(wxCommandEvent& event);
        void OnListPalettesKeyDelete(wxCommandEvent& event);
        OLegendStrokePalette *GetListPalettesSelected();

	    void OnShowDialogNotification(wxShowEvent & event);
        void OnClose(wxCloseEvent& event);

		//(*Handlers(DialogLegendStrokePalette)
        void OnButtonOKClick(wxCommandEvent& event);
		void OnButtonCancelClick(wxCommandEvent& event);
		void OnListCtrlPalettesItemSelect(wxListEvent& event);
		void OnListCtrlPalettesItemDeselect(wxListEvent& event);
		void OnListCtrlPalettesItemRClick(wxListEvent& event);
		void OnButtonPaletteNewClick(wxCommandEvent& event);
		void OnButtonPaletteRenameClick(wxCommandEvent& event);
		void OnButtonPaletteDeleteClick(wxCommandEvent& event);
		void OnButtonPaletteDefaultClick(wxCommandEvent& event);
		void OnButtonImportPalettesClick(wxCommandEvent& event);
		void OnButtonExportPalettesClick(wxCommandEvent& event);
		//*)

		DECLARE_EVENT_TABLE()
};

#endif
