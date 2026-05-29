#ifndef PANELINPUTSLISTS_H
#define PANELINPUTSLISTS_H



#ifndef WX_PRECOMP
	//(*HeadersPCH(PanelInputsLists)
	#include <wx/listctrl.h>
	#include <wx/panel.h>
	#include <wx/sizer.h>
	//*)
#endif
//(*Headers(PanelInputsLists)
#include <wx/notebook.h>
//*)
#include <wx/textdlg.h>

#include "COption.h"
#include "CMaster.h"

#include "wxListCtrlCheckBox.h"
#include "wxViewGL2D.h"

class PanelInputsLists: public wxPanel
{
	public:

		PanelInputsLists(wxWindow* parent,wxWindowID id=wxID_ANY,const wxPoint& pos=wxDefaultPosition,const wxSize& size=wxDefaultSize, long style=0, const wxString &name=wxPanelNameStr);
		virtual ~PanelInputsLists();

		//(*Declarations(PanelInputsLists)
		wxListCtrlCheckBox* ListCtrlSets;
		wxNotebook* Notebook1;
		//*)

		void SetOption(COption* p);
		void SetMaster(CMaster* p);

		void UpdateForm(const int i=1);

		int GetModePlot();
		OModalMode* GetMode_first();

	protected:

	    void InitNotebook();

	    void InitListStrain();
	    void FillListStrain();
	    void SetActiveListStrain();

	    void InitListKinetic();
	    void FillListKinetic();
	    void SetActiveListKinetic();

	    void InitListMassParticipation();
	    void FillListMassParticipation();

	    void InitListDynamic();
	    void FillListDynamic();

	    void InitListSets();
	    void FillListSets();
	    void SetActiveListSets();

	    long int  iSelModeStrain;
	    long int  iSelModeKinetic;
	    long int  iSelModeMassParticipation;
	    long int  iSelModeDynamic;
	    long int  iSelModeSets;
	    int modePlot;//1=Strain 2=Kinetic

	    void SendMessageRefresh(int i=1, long int l=0L);

		//(*Identifiers(PanelInputsLists)
		static const long ID_NOTEBOOK1;
		static const long ID_LISTCTRLSETS;
		//*)

	private:
	    const wxColour c_colorRigidMode;
	    COption* m_options;
        CMaster* m_master;
        wxListCtrlCheckBox* ListCtrlStrain;
        wxListCtrlCheckBox* ListCtrlKinetic;
        wxListCtrl* ListCtrlMassParticipation;
        wxListCtrlCheckBox* ListCtrlDynamic;

        OModalMode *GetListStrainSelected();
        OModalMode *GetListKineticSelected();
        OModalSet *GetListCtrlSetsSelected();

        void OnListStrainItemChecked(wxCommandEvent& event);
        void OnListKinematicItemChecked(wxCommandEvent& event);
        void OnListSetsItemChecked(wxCommandEvent& event);
        void OnListDynamicItemChecked(wxCommandEvent& event);

        void OnListCtrlItemRClick(PanelInputsLists* win, wxListCtrlCheckBox *mlist);
        void OnMenu_DeActivateBelow(wxCommandEvent &event);
        void OnMenu_DeActivateAbove(wxCommandEvent &event);
        void OnMenu_ActivateAll(wxCommandEvent &event);

        void OnMenu_SetRename(wxCommandEvent &event);
        void OnMenu_SetDefaultName(wxCommandEvent &event);

		//(*Handlers(PanelInputsLists)
		void OnNotebook1PageChanged(wxNotebookEvent& event);
		void OnListCtrlSetsItemRClick(wxListEvent& event);
		void OnListCtrlSetsItemSelect(wxListEvent& event);
		void OnListCtrlSetsItemDeselect(wxListEvent& event);
		//*)

		DECLARE_EVENT_TABLE()
};

#endif
