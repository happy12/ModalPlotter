/***************************************************************
 * Name:      ModalPlotterMain.h
 * Purpose:   Defines Application Frame
 * Author:    Mathieu Fregeau (mathieu.fregeau@gmail.com)
 * Created:   2014-06-24
 * Copyright: Mathieu Fregeau ()
 * License:
 **************************************************************/

#ifndef MODALPLOTTERMAIN_H
#define MODALPLOTTERMAIN_H

///////////////
// this software is now free
// to make the license active, 3 things:
// 1) activate the timer in Main::Create (when it is free the timer is commented so that it never starts)
// 2) remove the lines that delete the Help->License menu item (in Main::Create, same place as where the timer is deactivated)
// 3) (optional) edit the str2 of Main::OnAbout for the case of license not working, when it's free the string is emptied
//
//
//
//////////////////

#include <wx/splitter.h>
#include <wx/sizer.h>
#include <wx/gauge.h>
#include <wx/dir.h>
#include <wx/filename.h>
#include <wx/utils.h>

#include <wx/msgdlg.h>
#include <wx/filedlg.h>
#include <wx/wfstream.h>
#include <wx/stdpaths.h>
#include <wx/help.h>

//(*Headers(ModalPlotterFrame)
#include <wx/frame.h>
#include <wx/menu.h>
#include <wx/statusbr.h>
#include <wx/timer.h>
//*)

#include "OBase.h"

#include "OTimebin.h"
#include "CMaster.h"


#include "DialogAbout.h"
#include "DialogLicense.h"
#include "DialogPreferences.h"
#include "PanelInputs.h"
#include "wxViewGL2D.h"
#include "wxViewMassGL.h"
#include "wxViewDynamicGL.h"

class ModalPlotterFrame: public wxFrame
{
    public:

        ModalPlotterFrame(wxWindow* parent,wxWindowID id = -1);
        virtual ~ModalPlotterFrame();

    private:
        CMaster master;
        wxSize main_size;
        wxPoint main_pos;
        int splitterPosition;

        bool isInit;
        const int limitLicenseDays;
        const int limitSharewareDays;
        const int limitGraceSeconds;
        int counterLicense;
        int counterShareware;
        bool isSharewareDataValid;
        bool isSharewareExpired;
        bool isLicenseValid;
        OTimebin dateLicenseStart;
        OTimebin dateSharewareStart;

        wxCHMHelpController *m_helpCtrl;
        wxBoxSizer* sizermain;
        wxSplitterWindow* splittermain;
        wxPanel* dummySplitPanelLeft;
        wxPanel* dummySplitPanelRight;
        DialogPreferences* diaPref;
        PanelInputs* viewInputs;
        wxViewGL2D* viewGL;
        wxViewMassGL* viewMassGL;
        wxViewDynamicGL* viewDynamicGL;



        void InitLayout();
        void InitFrameStyle();
        void AdjustMainSize();
        void InitMainWindow();
        void SetTitle();
        void StoreSize();
        void FixTheDriftMainSize();


        void RefreshViewInputs(const int i=1);
        void RefreshViewGL(const bool isResetTicker=false, long int newmode=0);
        void RefreshMassGL(const bool isResetTicker=false);
        void RefreshDynamicGL(const bool isResetTicker=false);


        void LoadFile();
        void PopulateRecentFile();
        void WriteFile();
        void SaveIniFile();

        void UpdateStatusBar_SharewareInfo(wxString &str);

        //(*Handlers(ModalPlotterFrame)
        void OnQuit(wxCommandEvent& event);
        void OnAbout(wxCommandEvent& event);
        void OnMenuItemFileNewSelected(wxCommandEvent& event);
        void OnMenuItemFileOpenSelected(wxCommandEvent& event);
        void OnMenuItemFileSaveSelected(wxCommandEvent& event);
        void OnMenuItemFileSaveAsSelected(wxCommandEvent& event);
        void OnMenuItemFilePreferencesSelected(wxCommandEvent& event);
        void OnMenuItemHelpLicenseSelected(wxCommandEvent& event);
        void OnTimer(wxTimerEvent& event);
        void OnMenuItemFileCopyImageSelected(wxCommandEvent& event);
        void OnMenuItemHelpContentSelected(wxCommandEvent& event);
        //*)

        //(*Identifiers(ModalPlotterFrame)
        static const long idMenuFileNew;
        static const long idMenuFileOpen;
        static const long idMenuFileSave;
        static const long idMenuFileSaveAs;
        static const long idMenuFileCopyImage;
        static const long idMenuFilePreferences;
        static const long idMenuFileOpen1;
        static const long idMenuFileOpenRecent;
        static const long idMenuFileQuit;
        static const long idMenuHelpContent;
        static const long idMenuHelpLicense;
        static const long idMenuHelpAbout;
        static const long ID_STATUSBAR1;
        static const long ID_TIMER1;
        //*)

        //(*Declarations(ModalPlotterFrame)
        wxMenu* MenuItemFileOpenRecent;
        wxMenuItem* MenuItemFileCopyImage;
        wxMenuItem* MenuItemFileNew;
        wxMenuItem* MenuItemFileOpen1;
        wxMenuItem* MenuItemFileOpen;
        wxMenuItem* MenuItemFilePreferences;
        wxMenuItem* MenuItemFileSave;
        wxMenuItem* MenuItemFileSaveAs;
        wxMenuItem* MenuItemHelpContent;
        wxMenuItem* MenuItemHelpLicense;
        wxStatusBar* StatusBar1;
        wxTimer m_timer;
        //*)

        void OnMove(wxMoveEvent &event);
        void OnClose(wxCloseEvent& event);
        void OnSize(wxSizeEvent &event);
        void OnSplitterPositionChanged(wxSplitterEvent& event);
        void OnPreferenceDoneEvent(wxCommandEvent& event);
        void OnUpdateGraphMessage(wxCommandEvent& event);
        void OnUpdateMouseHit(wxCommandEvent& event);
        void OnUpdateStatusBarNotification(wxCommandEvent & event);
        void Pop_RecentFileSelected(ModalPlotterFrame* win, const std::string &nameFileRecent);

    private:


        DECLARE_EVENT_TABLE()
};

#endif // MODALPLOTTERMAIN_H
