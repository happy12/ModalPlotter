/***************************************************************
 * Name:      ModalPlotterMain.cpp
 * Purpose:   Code for Application Frame
 * Author:    Mathieu Fregeau (mathieu.fregeau@gmail.com)
 * Created:   2014-06-24
 * Copyright: Mathieu Fregeau ()
 * License:
 **************************************************************/

#include "wx_pch.h"
#include "ModalPlotterApp.h"
#include "ModalPlotterMain.h"
#include <wx/version.h>
#include <wx/msgdlg.h>
#include <wx/filedlg.h>
#include <wx/wfstream.h>
#include <wx/stdpaths.h>

//(*InternalHeaders(ModalPlotterFrame)
#include <wx/bitmap.h>
#include <wx/icon.h>
#include <wx/image.h>
#include <wx/intl.h>
#include <wx/string.h>
//*)

#include "res/chart1.xpm"

//helper functions
enum wxbuildinfoformat {
    short_f, long_f };

wxString wxbuildinfo(wxbuildinfoformat format)
{
    wxString wxbuild(wxVERSION_STRING);

    if (format == long_f )
    {
#if defined(__WXMSW__)
        wxbuild << "-Windows";
#elif defined(__UNIX__)
        wxbuild << "-Linux";
#endif

#if wxUSE_UNICODE
        wxbuild << "-Unicode build";
#else
        wxbuild << "-ANSI build";
#endif // wxUSE_UNICODE
    }

    return wxbuild;
}

//(*IdInit(ModalPlotterFrame)
const long ModalPlotterFrame::idMenuFileNew = wxNewId();
const long ModalPlotterFrame::idMenuFileOpen = wxNewId();
const long ModalPlotterFrame::idMenuFileSave = wxNewId();
const long ModalPlotterFrame::idMenuFileSaveAs = wxNewId();
const long ModalPlotterFrame::idMenuFileCopyImage = wxNewId();
const long ModalPlotterFrame::idMenuFilePreferences = wxNewId();
const long ModalPlotterFrame::idMenuFileOpen1 = wxNewId();
const long ModalPlotterFrame::idMenuFileOpenRecent = wxNewId();
const long ModalPlotterFrame::idMenuFileQuit = wxNewId();
const long ModalPlotterFrame::idMenuHelpContent = wxNewId();
const long ModalPlotterFrame::idMenuHelpLicense = wxNewId();
const long ModalPlotterFrame::idMenuHelpAbout = wxNewId();
const long ModalPlotterFrame::ID_STATUSBAR1 = wxNewId();
const long ModalPlotterFrame::ID_TIMER1 = wxNewId();
//*)


BEGIN_EVENT_TABLE(ModalPlotterFrame,wxFrame)
    //(*EventTable(ModalPlotterFrame)
    //*)
    EVT_MOVE(ModalPlotterFrame::OnMove)
    EVT_CLOSE(ModalPlotterFrame::OnClose)
    EVT_SIZE(ModalPlotterFrame::OnSize)
    EVT_COMMAND(wxID_ANY, ID_UPDATE_STATUSBAR,ModalPlotterFrame::OnUpdateStatusBarNotification)
    EVT_COMMAND(wxID_ANY,ID_SETTINGS_DONE, ModalPlotterFrame::OnPreferenceDoneEvent)
    EVT_COMMAND(wxID_ANY,ID_UPDATE_GRAPH, ModalPlotterFrame::OnUpdateGraphMessage)
    EVT_COMMAND(wxID_ANY,ID_UPDATE_MOUSEHIT, ModalPlotterFrame::OnUpdateMouseHit)
    EVT_COMMAND(wxID_ANY,CONTEXTVIEW_COPYIMAGE, ModalPlotterFrame::OnMenuItemFileCopyImageSelected)
END_EVENT_TABLE()

ModalPlotterFrame::ModalPlotterFrame(wxWindow* parent,wxWindowID id):
    isInit(false),
    limitLicenseDays(365), limitSharewareDays(30), limitGraceSeconds(300), counterLicense(0), counterShareware(0), isSharewareDataValid(false), isSharewareExpired(false), isLicenseValid(false),
    m_helpCtrl(NULL), sizermain(NULL), splittermain(NULL), dummySplitPanelLeft(NULL), dummySplitPanelRight(NULL),
    diaPref(NULL), viewInputs(NULL), viewGL(NULL), viewMassGL(NULL), viewDynamicGL(NULL)
{
    //(*Initialize(ModalPlotterFrame)
    wxMenu* MenuFile;
    wxMenu* MenuHelp;
    wxMenuBar* MenuBar1;
    wxMenuItem* MenuItemFileQuit;
    wxMenuItem* MenuItemHelpAbout;

    Create(parent, id, wxEmptyString, wxDefaultPosition, wxDefaultSize, wxCAPTION|wxSYSTEM_MENU|wxRESIZE_BORDER|wxCLOSE_BOX|wxMAXIMIZE_BOX|wxMINIMIZE_BOX|wxNO_FULL_REPAINT_ON_RESIZE|wxCLIP_CHILDREN, _T("id"));
    SetClientSize(wxSize(1200,800));
    SetExtraStyle( GetExtraStyle() | wxFRAME_EX_METAL );
    {
    	wxIcon FrameIcon;
    	FrameIcon.CopyFromBitmap(wxBitmap(chart1_xpm));
    	SetIcon(FrameIcon);
    }
    MenuBar1 = new wxMenuBar();
    MenuFile = new wxMenu();
    MenuItemFileNew = new wxMenuItem(MenuFile, idMenuFileNew, _("&New Layout"), wxEmptyString, wxITEM_NORMAL);
    MenuFile->Append(MenuItemFileNew);
    MenuItemFileOpen = new wxMenuItem(MenuFile, idMenuFileOpen, _("&Open Layout"), wxEmptyString, wxITEM_NORMAL);
    MenuFile->Append(MenuItemFileOpen);
    MenuItemFileSave = new wxMenuItem(MenuFile, idMenuFileSave, _("&Save"), wxEmptyString, wxITEM_NORMAL);
    MenuFile->Append(MenuItemFileSave);
    MenuItemFileSaveAs = new wxMenuItem(MenuFile, idMenuFileSaveAs, _("Save As..."), wxEmptyString, wxITEM_NORMAL);
    MenuFile->Append(MenuItemFileSaveAs);
    MenuFile->AppendSeparator();
    MenuItemFileCopyImage = new wxMenuItem(MenuFile, idMenuFileCopyImage, _("&Copy Image"), wxEmptyString, wxITEM_NORMAL);
    MenuFile->Append(MenuItemFileCopyImage);
    MenuFile->AppendSeparator();
    MenuItemFilePreferences = new wxMenuItem(MenuFile, idMenuFilePreferences, _("&Preferences"), wxEmptyString, wxITEM_NORMAL);
    MenuFile->Append(MenuItemFilePreferences);
    MenuFile->AppendSeparator();
    MenuItemFileOpenRecent = new wxMenu();
    MenuItemFileOpen1 = new wxMenuItem(MenuItemFileOpenRecent, idMenuFileOpen1, _("New Menu"), wxEmptyString, wxITEM_NORMAL);
    MenuItemFileOpenRecent->Append(MenuItemFileOpen1);
    MenuItemFileOpen1->Enable(false);
    MenuFile->Append(idMenuFileOpenRecent, _("&Recent Layout"), MenuItemFileOpenRecent, wxEmptyString);
    MenuFile->AppendSeparator();
    MenuItemFileQuit = new wxMenuItem(MenuFile, idMenuFileQuit, _("&Quit\tAlt-F4"), _("Quit the application"), wxITEM_NORMAL);
    MenuFile->Append(MenuItemFileQuit);
    MenuBar1->Append(MenuFile, _("&File"));
    MenuHelp = new wxMenu();
    MenuItemHelpContent = new wxMenuItem(MenuHelp, idMenuHelpContent, _("&Help Content\tF1"), wxEmptyString, wxITEM_NORMAL);
    MenuHelp->Append(MenuItemHelpContent);
    MenuItemHelpLicense = new wxMenuItem(MenuHelp, idMenuHelpLicense, _("&License"), wxEmptyString, wxITEM_NORMAL);
    MenuHelp->Append(MenuItemHelpLicense);
    MenuItemHelpAbout = new wxMenuItem(MenuHelp, idMenuHelpAbout, _("&About..."), _("Show info about this application"), wxITEM_NORMAL);
    MenuHelp->Append(MenuItemHelpAbout);
    MenuBar1->Append(MenuHelp, _("&Help"));
    SetMenuBar(MenuBar1);
    StatusBar1 = new wxStatusBar(this, ID_STATUSBAR1, 0, _T("ID_STATUSBAR1"));
    int __wxStatusBarWidths_1[3] = { -1, 200, 200 };
    int __wxStatusBarStyles_1[3] = { wxSB_NORMAL, wxSB_FLAT, wxSB_NORMAL };
    StatusBar1->SetFieldsCount(3,__wxStatusBarWidths_1);
    StatusBar1->SetStatusStyles(3,__wxStatusBarStyles_1);
    SetStatusBar(StatusBar1);
    m_timer.SetOwner(this, ID_TIMER1);

    Connect(idMenuFileNew,wxEVT_COMMAND_MENU_SELECTED,(wxObjectEventFunction)&ModalPlotterFrame::OnMenuItemFileNewSelected);
    Connect(idMenuFileOpen,wxEVT_COMMAND_MENU_SELECTED,(wxObjectEventFunction)&ModalPlotterFrame::OnMenuItemFileOpenSelected);
    Connect(idMenuFileSave,wxEVT_COMMAND_MENU_SELECTED,(wxObjectEventFunction)&ModalPlotterFrame::OnMenuItemFileSaveSelected);
    Connect(idMenuFileSaveAs,wxEVT_COMMAND_MENU_SELECTED,(wxObjectEventFunction)&ModalPlotterFrame::OnMenuItemFileSaveAsSelected);
    Connect(idMenuFileCopyImage,wxEVT_COMMAND_MENU_SELECTED,(wxObjectEventFunction)&ModalPlotterFrame::OnMenuItemFileCopyImageSelected);
    Connect(idMenuFilePreferences,wxEVT_COMMAND_MENU_SELECTED,(wxObjectEventFunction)&ModalPlotterFrame::OnMenuItemFilePreferencesSelected);
    Connect(idMenuFileQuit,wxEVT_COMMAND_MENU_SELECTED,(wxObjectEventFunction)&ModalPlotterFrame::OnQuit);
    Connect(idMenuHelpContent,wxEVT_COMMAND_MENU_SELECTED,(wxObjectEventFunction)&ModalPlotterFrame::OnMenuItemHelpContentSelected);
    Connect(idMenuHelpLicense,wxEVT_COMMAND_MENU_SELECTED,(wxObjectEventFunction)&ModalPlotterFrame::OnMenuItemHelpLicenseSelected);
    Connect(idMenuHelpAbout,wxEVT_COMMAND_MENU_SELECTED,(wxObjectEventFunction)&ModalPlotterFrame::OnAbout);
    Connect(ID_TIMER1,wxEVT_TIMER,(wxObjectEventFunction)&ModalPlotterFrame::OnTimer);
    //*)

    m_helpCtrl = new wxCHMHelpController;
    if (m_helpCtrl) m_helpCtrl->Initialize(master.GetStringHelpFilename().c_str());

    //this is to get initial value;
    main_size = this->GetSize();
    main_pos  = this->GetPosition();
    splitterPosition = 0;


    diaPref = new DialogPreferences(this);

    InitMainWindow();
    InitLayout();
    PopulateRecentFile();

    Connect(id, wxEVT_SPLITTER_SASH_POS_CHANGED, (wxObjectEventFunction)&ModalPlotterFrame::OnSplitterPositionChanged);

    //m_timer.Start(1000);
    wxMenuBar* menubar = GetMenuBar();
    if (menubar){
        wxMenu* menuHelp = menubar->GetMenu(menubar->FindMenu(_("Help")));
        if (menuHelp){
            //wxMenuItem* menuLicense = menuFile->FindChildItem(idMenuHelpLicense);
            menuHelp->Delete(idMenuHelpLicense);
        }
    }
}

ModalPlotterFrame::~ModalPlotterFrame()
{


    if (diaPref)
        diaPref->Destroy();
    if (m_helpCtrl)
        delete m_helpCtrl;

    //(*Destroy(ModalPlotterFrame)
    //*)
}
void ModalPlotterFrame::OnTimer(wxTimerEvent& event)
{
    (void)&event;

    //verify shareware
    std::string error;
    if (!isLicenseValid){
        std::string userkey = master.GetStringLicKey();
        isLicenseValid = master.VerifyLicense(userkey, error);
        if (isLicenseValid){
            dateLicenseStart = master.GetLicenseDateGeneration();
        }
        if ((!isLicenseValid)&&(!isSharewareDataValid)){//check for shareware
            isSharewareDataValid = master.VerifyShareware(error);
            if (isSharewareDataValid){
                dateSharewareStart = master.GetLicenseDateSharewareStart();
            }
        }//isSharewareDataValid
    }//isLicenseValid


    if (isLicenseValid){
        int nLicDaysLeft = master.GetDaysLeft(dateLicenseStart,limitLicenseDays);
        m_timer.Stop();
        if (nLicDaysLeft<=0){
            wxString msg = "License has passed the ";
            msg << limitLicenseDays;
            msg << " days limit.\nApplication will terminate.";
            wxMessageBox(msg, _("Expired License!"),wxOK|wxICON_ERROR);
            wxExit();
        }
        wxString str = "";
        UpdateStatusBar_SharewareInfo(str);
        return;
    }
    else if ((isSharewareDataValid)&&(!isSharewareExpired)){//no license, but check if shareware is ok
        //now we have the time, stop checking.
        //check, span
        int nSharewareDaysLeft = master.GetDaysLeft(dateSharewareStart,limitSharewareDays);

        //notify user of shareware days left
        wxString str = "Shareware (";
        str << nSharewareDaysLeft;
        str << " days left)";
        UpdateStatusBar_SharewareInfo(str);

        //check if shareware expired
        if ((nSharewareDaysLeft<=0)&&(!isSharewareExpired)){
            isSharewareExpired=true;
            counterShareware=0;//reset counter
        }

    }//got sharewaredata ok


    //in shareware expired mode, check for grace period, then exit if failed
    if ((!isSharewareDataValid)||(isSharewareExpired)) {
        counterShareware++;
        //write error in status bar
        wxString str = "";
        if (!isSharewareDataValid){//invalid shareware data from file
            str = "Shareware invalid";
            //UpdateStatusBar_SharewareInfo(str);
        }

        //calculate the countdown grace
        str = "Shareware expired";
        int min=0, sec=0;
        int remainder = limitGraceSeconds - counterShareware;
        ::getMinuteSeconds_withSeconds(remainder,min,sec);
        str << " " << UtilString::GetString_int2(min) << ":" << UtilString::GetString_int2(sec);
        UpdateStatusBar_SharewareInfo(str);

        //pop out if grace is finished
        if (counterShareware>limitGraceSeconds){//300 second is five minute, no license and expired shareware, shutdown this sucker
            m_timer.Stop();
            wxString msg = "Shareware has passed the ";
            msg << limitSharewareDays;
            msg << " days limit.\nApplication will terminate.";
            wxMessageBox(msg, _("Expired Shareware!"),wxOK|wxICON_ERROR);
            wxExit();
        }
    }//shareware expired


}
void ModalPlotterFrame::UpdateStatusBar_SharewareInfo(wxString &str)
{
    //write error in status bar
    const int i = 1;//the status bin
    if (str != StatusBar1->GetStatusText(i)) // minor flicker reduction
        StatusBar1->SetStatusText(str,i);
}
void ModalPlotterFrame::OnClose(wxCloseEvent& event)
{
    StoreSize();
    master.m_option.SetMainWin_width(main_size.GetWidth());
    master.m_option.SetMainWin_heigth(main_size.GetHeight());
    master.m_option.SetMainWin_posx(main_pos.x);
    master.m_option.SetMainWin_posy(main_pos.y);
    master.m_option.SetMainSplitterPosition(splitterPosition);
    master.m_option.SetisWinMaximized(this->IsMaximized());


    SaveIniFile();

    event.Skip();
}
/*void ModalPlotterFrame::OnIdle(wxIdleEvent& event)
{
    event.Skip();
}*/
void ModalPlotterFrame::SaveIniFile()
{
    std::string strError;
    if (!master.SaveBasicToFile(strError)){
        wxString msg(strError.c_str());
        wxMessageBox(msg, _("Error with Saving Ini file"));
    }
}
void ModalPlotterFrame::OnSize(wxSizeEvent &event)
{
    event.Skip();
    StoreSize();
}
void ModalPlotterFrame::OnMove(wxMoveEvent &event)
{
    event.Skip();
    StoreSize();
}
void ModalPlotterFrame::StoreSize()
{
    if (IsMaximized() == false){
        main_size = this->GetSize();
        main_pos  = this->GetPosition();
    }
}
void ModalPlotterFrame::OnSplitterPositionChanged(wxSplitterEvent& event)
{
    splitterPosition = event.GetSashPosition();
    event.Skip();
}
void ModalPlotterFrame::OnUpdateStatusBarNotification(wxCommandEvent & event)
{
    wxString str = event.GetString();
    int i = event.GetInt();
    if (str != StatusBar1->GetStatusText(i)) // minor flicker reduction
        StatusBar1->SetStatusText(str,i);
    event.Skip();
}
void ModalPlotterFrame::SetTitle()
{
    std::string str = master.GetStringProjectName() + " - " + master.GetStringAppName();
    wxFrame::SetTitle(str.c_str());
}
void ModalPlotterFrame::InitLayout()
{
    InitFrameStyle();
    this->Maximize(master.m_option.GetisWinMaximized());
}
void ModalPlotterFrame::InitMainWindow()
{
    SetTitle();

    //store current window and screen sizes
    int wS = wxSystemSettings::GetMetric ( wxSYS_SCREEN_X );
    int hS = wxSystemSettings::GetMetric ( wxSYS_SCREEN_Y );

    wxVersionInfo verinfo = wxGetLibraryVersionInfo();

    wxString strApp = wxString(master.GetStringAppName());
    wxGetApp().SetAppName(strApp);



    //init the location of the ini file
    wxString strDir, strExe, strData;
    strDir = wxStandardPaths::Get().GetExecutablePath(); //windows
    strData= wxStandardPaths::Get().GetUserDataDir();
    std::string strExePath = strDir.ToStdString();
    std::string strDataPath = strData.ToStdString();
    const char csep = MATseparator();
    const std::string sep = std::string(&csep,1);
    //std::string appname = ::stringAfterLast(strExePath,sep);
    std::string exepath = UtilString::stringBeforeLast(strExePath,sep);
    //std::string datapath = UtilString::stringBeforeLast(strDataPath,sep);

    master.SetStringExeFolder( exepath );
    master.SetStringDataFolder( strDataPath );
    master.BuildIniFullFilename();
    master.BuildLicenseFullFilename();
    master.BuildSharewareFullFilename();
    master.BuildWxWidgetVersionName(verinfo.GetName().ToStdString(), verinfo.GetMajor(), verinfo.GetMinor(), verinfo.GetMicro());


    wxString usr = wxGetUserName();
    wxString home = wxGetUserHome(usr);
    master.SetUsername(usr.ToStdString());


    //read the ini file
    std::string strerr;
    if (!master.RestoreBasicFromFile(strerr)){
        /*wxString msg="";
        msg << "No ini file found. [" << strerr << "]";
        wxMessageBox(msg, _("Error with Ini file"));*/
    }

    if (master.m_option.CompareScreen(wS, hS) == false){
        //if different screen, just store the data, but do not repositioned the window
        StoreSize();
        master.m_option.SetMainWin_width(main_size.GetWidth());
        master.m_option.SetMainWin_heigth(main_size.GetHeight());
        master.m_option.SetMainWin_posx(main_pos.x);
        master.m_option.SetMainWin_posy(main_pos.y);
        master.m_option.SetScreen(wS, hS);
        master.m_option.SetisWinMaximized(false);
    }
    else{
        //if same screen size, repositioned the window to match last time use
        main_size.SetWidth( master.m_option.GetMainWin_width() );
        main_size.SetHeight(master.m_option.GetMainWin_heigth() );
        this->SetSize(main_size);
        main_pos.x = master.m_option.GetMainWin_posx();
        main_pos.y = master.m_option.GetMainWin_posy();
        this->SetPosition(main_pos);

    }
}
void ModalPlotterFrame::InitFrameStyle()
{
    if (!splittermain){
        //create main sizer for all the frame
        sizermain = new wxBoxSizer(wxHORIZONTAL);
        splittermain = new wxSplitterWindow(this, wxID_ANY, wxDefaultPosition, wxDefaultSize, wxSP_THIN_SASH|wxSP_LIVE_UPDATE|wxCLIP_CHILDREN | wxNO_FULL_REPAINT_ON_RESIZE);//wxSP_3D wxSP_LIVE_UPDATE  wxCLIP_CHILDREN
        splittermain->SetSashGravity(0.0);
        splittermain->SetMinimumPaneSize(20); // Smalest size the
        sizermain->Add(splittermain, 1,wxEXPAND|wxALIGN_TOP,0);//wxEXPAND wxSHAPED

        //define what's on Left
        dummySplitPanelLeft = new wxPanel(splittermain, wxID_ANY);
        dummySplitPanelLeft->SetWindowStyle(wxCLIP_CHILDREN | wxNO_BORDER | wxNO_FULL_REPAINT_ON_RESIZE);//wxCLIP_CHILDREN to avoid flickering, still has some but it's reduced

        wxBoxSizer *leftSizer = new wxBoxSizer(wxVERTICAL);
        viewInputs = new PanelInputs(dummySplitPanelLeft, wxID_ANY);
        viewInputs->SetOption(&(master.m_option));
        viewInputs->SetMaster(&master);
        leftSizer->Add(viewInputs, 1,wxEXPAND,0);
        dummySplitPanelLeft->SetSizer(leftSizer);

        //define what's on Right
        dummySplitPanelRight = new wxPanel(splittermain, wxID_ANY);
        dummySplitPanelRight->SetWindowStyle(wxCLIP_CHILDREN | wxNO_BORDER | wxFULL_REPAINT_ON_RESIZE);//wxCLIP_CHILDREN to avoid flickering, still has some but it's reduced

        /*wxBoxSizer *rightSizer = new wxBoxSizer(wxHORIZONTAL);
        viewGL = new wxViewGL2D(dummySplitPanelRight, wxID_ANY);
        viewGL->SetOption(&(master.m_option));
        viewGL->SetMaster(&master);
        rightSizer->Add(viewGL, 1,wxEXPAND,0);
        dummySplitPanelRight->SetSizer(rightSizer);*/


        //////****************

        wxBoxSizer *rightSizer = new wxBoxSizer(wxHORIZONTAL);
        wxNotebook* rightNotebook = new wxNotebook( dummySplitPanelRight, wxID_ANY, wxDefaultPosition, wxDefaultSize, wxCLIP_CHILDREN|wxNB_TOP | wxNO_BORDER | wxFULL_REPAINT_ON_RESIZE);
        viewGL = new wxViewGL2D(rightNotebook, wxID_ANY);
        viewGL->SetOption(&(master.m_option));
        viewGL->SetMaster(&master);

        viewMassGL = new wxViewMassGL(rightNotebook, wxID_ANY);
        viewMassGL->SetOption(&(master.m_option));
        viewMassGL->SetMaster(&master);

        /*viewDynamicGL = new wxViewDynamicGL(rightNotebook, wxID_ANY);
        viewDynamicGL->SetOption(&(master.m_option));
        viewDynamicGL->SetMaster(&master);*/

        rightNotebook->AddPage( viewMassGL, _("Mass Participation"),false );
        rightNotebook->AddPage( viewGL, _("Modal Maps"),true );
        //rightNotebook->AddPage( viewDynamicGL, _("Dynamic Responses"),false );


        rightSizer->Add(rightNotebook, 1,wxEXPAND,0);
        dummySplitPanelRight->SetSizer(rightSizer);

        //join Left and Right into one splitter window
        splittermain->SplitVertically(dummySplitPanelLeft, dummySplitPanelRight);

    }


    if (dummySplitPanelLeft) dummySplitPanelLeft->Show(true);
    if (dummySplitPanelRight) dummySplitPanelRight->Show(true);

    if (sizermain){
        sizermain->SetMinSize(wxSize(1,1));
        this->SetSizer(sizermain);

        AdjustMainSize();
        splittermain->SetSashPosition(splitterPosition);

        sizermain->Layout();
        SetAutoLayout(true);
    }

}
void ModalPlotterFrame::AdjustMainSize()
{
    main_size.SetWidth( master.m_option.GetMainWin_width() );
    main_size.SetHeight(master.m_option.GetMainWin_heigth() );
    this->SetSize(main_size);
    main_pos.x = master.m_option.GetMainWin_posx();
    main_pos.y = master.m_option.GetMainWin_posy();
    this->SetPosition(main_pos);

    FixTheDriftMainSize();

    splitterPosition = master.m_option.GetMainSplitterPosition();
    if (splitterPosition<30)
        splitterPosition = 30;
}
void ModalPlotterFrame::FixTheDriftMainSize()
{
    const int wS = wxSystemSettings::GetMetric ( wxSYS_SCREEN_X );
    const int hS = wxSystemSettings::GetMetric ( wxSYS_SCREEN_Y );
    wxRect reBar = StatusBar1->GetRect();
    wxRect re = this->GetRect();
    wxPoint po = this->GetPosition();
    int w = re.GetWidth();
    int h = re.GetHeight();
    int hB= reBar.GetHeight();
    if (w>wS) w=wS;
    if (h>hS) h=hS;
    if (w<10) {w=wS/2; po.x=0;}
    if (h<10) {h=hS/2; po.y=0;}
    int extraY = (po.y + h+hB)-hS;
    if (extraY>0){
        h -= (extraY+hB/2);
        po.y -= (extraY);
    }


    main_size =wxSize(w,h);
    this->SetSize(main_size);
    main_pos = po;
    this->SetPosition(main_pos);

}
void ModalPlotterFrame::RefreshViewGL(const bool isResetTicker, long int newmode)
{
    if (IsShownOnScreen()==true && IsThisEnabled()==true){
        if (viewGL){
            if (newmode !=0)
                viewGL->SetPlotMode(newmode,false);
            if (isResetTicker)
                viewGL->ReBuildTickerArray();
            viewGL->Invalidate(isResetTicker);
        }
    }//if shown
}
void ModalPlotterFrame::RefreshMassGL(const bool isResetTicker)
{
    if (IsShownOnScreen()==true && IsThisEnabled()==true){
        if (viewMassGL){
            if (isResetTicker)
                viewMassGL->ReBuildTickerArray();
            viewMassGL->Invalidate(isResetTicker);
        }
    }//if shown
}
void ModalPlotterFrame::RefreshDynamicGL(const bool isResetTicker)
{
    if (IsShownOnScreen()==true && IsThisEnabled()==true){
        if (viewDynamicGL){
            if (isResetTicker)
                viewDynamicGL->ReBuildTickerArray();
            viewDynamicGL->Invalidate(isResetTicker);
        }
    }//if shown
}
void ModalPlotterFrame::RefreshViewInputs(const int i)
{
    if (IsShownOnScreen()==true && IsThisEnabled()==true){
        if (viewInputs) viewInputs->UpdateForm(i);
    }//if shown
}
void ModalPlotterFrame::OnQuit(wxCommandEvent& event)
{
    Close();
    (void)&event;
}

void ModalPlotterFrame::OnAbout(wxCommandEvent& event)
{
    event.Skip();

    DialogAbout dia(this);
    wxString str = "About " + master.GetStringAppName();
    dia.SetTitle(str);
    str = master.GetStringAppName() + ". Version: " + master.GetStringAppVersion();
    dia.SetText1(str);

    wxString str2 = "Using " + master.GetStringWxWidgetVersion();


    str2.Clear();
    str2 ="";

    if (isLicenseValid){
        //dateLicenseStart = master.GetLicenseDateGeneration();
        int nLicDaysLeft = master.GetDaysLeft(dateLicenseStart,limitLicenseDays);
        if (nLicDaysLeft>0){
            str2 = "Full License";//get company name too maybe
            //str2 << " (";
            //str2 << master.GetLicenseCompany();
            //str2 << ")";
            //str2 << " (";
            //str2 << nLicDaysLeft;
            //str2 << " days remaining)";
        }
        else{
            wxString msg = "License has passed the ";
            msg << limitLicenseDays;
            msg << " days limit.\nApplication will terminate.";
            wxMessageBox(msg, _("Expired License!"),wxOK|wxICON_ERROR);
            wxExit();
        }

    }
    else if ((isSharewareDataValid)&&(!isSharewareExpired)){//no license, but check if shareware is ok
        //now we have the time, stop checking.
        //check, span
        OTimebin today = OTimebin::GetTime();
        OTimebinSpan spanCurrent = today - dateSharewareStart;
        int nSpentDays = spanCurrent.GetDays();
        int nSharewareDaysLeft = limitSharewareDays - nSpentDays;

        //notify user of shareware days left
        str2 = "Shareware (";
        str2 << nSharewareDaysLeft;
        str2 << " days left)";

    }//got sharewaredata ok
    else{

        str2 = "Invalid License. Invalid Shareware. That's a problem.";
        //str2 = "This software is provided for free";
        str2.Clear();//now free
    }

    wxString strUrl = "mailto:mathieu.fregeau@gmail.com?Subject=About%20Modal%20Plotter";
    wxString strlabel = "mathieu.fregeau@gmail.com";
    dia.SetTextHtml(strUrl,strlabel);

    dia.SetText2(str2);

    dia.Fit();
    dia.ShowModal();
}
void ModalPlotterFrame::OnMenuItemHelpLicenseSelected(wxCommandEvent& event)
{
    event.Skip();
    DialogLicense dia(this);
    dia.SetMaster(&master);
    dia.SetLicenseLimitDays(limitLicenseDays);
    dia.ShowModal();
}
void ModalPlotterFrame::OnMenuItemHelpContentSelected(wxCommandEvent& event)
{
    event.Skip();
    if (m_helpCtrl){
        m_helpCtrl->LoadFile(master.GetStringHelpFilename().c_str());
        m_helpCtrl->DisplayContents();
    }

}
void ModalPlotterFrame::LoadFile()
{
    std::string strError = "";
    if (!master.LoadProjectFromFile(strError)){
        wxString msg(strError.c_str());
        wxMessageBox(msg, _("Error loading file"));
        return;
    }
    PopulateRecentFile();
}
void ModalPlotterFrame::WriteFile()
{
    std::string strError = "";
    if (!master.SaveProjectToFile(strError)){
        wxString msg(strError.c_str());
        wxMessageBox(msg, _("Error writing file"));
    }
}
void ModalPlotterFrame::PopulateRecentFile()
{
    //grab the handle of the file menu so we can use the function 'Enable'
    wxMenuBar* menubar = GetMenuBar();
    wxMenu* menuFile = NULL;
    if (menubar){
        menuFile = menubar->GetMenu(menubar->FindMenu(_("File")));
    }

    //clear menu first
    wxMenuItem* mitem = NULL;
    if (MenuItemFileOpenRecent->GetMenuItemCount()>0)
        mitem = MenuItemFileOpenRecent->FindItemByPosition(0);
    while(mitem){
        MenuItemFileOpenRecent->Delete(mitem);
        mitem=NULL;
        if (MenuItemFileOpenRecent->GetMenuItemCount()>0)
            mitem = MenuItemFileOpenRecent->FindItemByPosition(0);
    }
    if (menuFile){
        menuFile->Enable(idMenuFileOpenRecent,false);
    }

    //populate
    std::string strFile;
    unsigned int nbFile = master.GetRecentFileNb();
    for (unsigned int i=0; i<nbFile; i++){
        if (master.GetRecentFile_i(i, strFile)){
            const long idRecentFile = wxNewId();//get some new unique ID
            wxString strTitle;//create a title with the number in front
            strTitle << (i+1);
            strTitle += _(" ") + strFile.c_str();
            MenuItemFileOpenRecent->Append(idRecentFile, strTitle);
            Bind(wxEVT_MENU, [this,strFile](wxCommandEvent&){ Pop_RecentFileSelected(this,strFile); }, idRecentFile);//Bind

            //make sure the menu is enabled
            if (menuFile){
                menuFile->Enable(idMenuFileOpenRecent,true);
            }
        }
    }//for

}
void ModalPlotterFrame::Pop_RecentFileSelected(ModalPlotterFrame* win, const std::string &nameFileRecent)
{
    //verify that the file exist
    if (UtilFile::exists_fileorfolder(nameFileRecent)){
        master.SetStringProjectFilename(nameFileRecent);
        const char slash = MATseparator();
        std::string sep = std::string(&slash,1);
        std::string dummy = nameFileRecent;
        std::string name = UtilString::stringAfterLast(dummy,sep);
        master.SetStringProjectName(name);
        LoadFile();
        SetTitle();
        RefreshViewInputs();
        RefreshViewGL(true);
        RefreshMassGL(true);
        RefreshDynamicGL(true);
        return;
    }
    else{//remove form the recent list
        master.RemoveRecentFile_str(nameFileRecent);
        PopulateRecentFile();
    }
}
void ModalPlotterFrame::OnMenuItemFileNewSelected(wxCommandEvent& event)
{
    event.Skip();
    //erase all window layout, stock market data
    //keep exchanges, Link list, and Country list (all in OMarket)
    wxString str = "New - " + master.GetStringAppName();

    wxMessageDialog dia(this,_("This action will erase all data. Are you sure?"), str, wxYES_NO|wxCENTER|wxICON_EXCLAMATION|wxSTAY_ON_TOP);
    if (dia.ShowModal() ==  wxID_YES){
        master.m_modalResults.Reset();
        master.SetStringProjectFilename("");
        master.SetStringProjectName("unnamed");
        SetTitle();
        RefreshViewInputs();
        RefreshViewGL(true);
        RefreshMassGL(true);
        RefreshDynamicGL(true);
    }
}

void ModalPlotterFrame::OnMenuItemFileOpenSelected(wxCommandEvent& event)
{
    event.Skip();
    std::string fullfile, filename, name, extension;
    //std::string defaultdir = master.GetStringExeFolder();
    wxString strPrompt("Open Modal Layout file");
    wxString strDefaultDir("");//( defaultdir.c_str() );
    wxString strDefaultFile ( "" );
    extension = ".ModalLayout";
    wxString strWildcard = "Modal Layout (*" + wxString(extension) + ")|*" + wxString(extension) + "|All files (*.*)|*.*";


    wxFileDialog openFileDialog(this, strPrompt, strDefaultDir, strDefaultFile,strWildcard, wxFD_OPEN|wxFD_FILE_MUST_EXIST);
    if (openFileDialog.ShowModal() == wxID_CANCEL)
        return; // the user changed idea...
    wxString fpath = openFileDialog.GetPath();
    wxString fname = openFileDialog.GetFilename();
    fullfile = fpath.ToStdString();
    filename = fname.ToStdString();
    name = filename;
    UtilString::stringRemoveFileExtension(name);

    master.SetStringProjectFilename(fullfile);
    master.SetStringProjectName(name);
    LoadFile();
    SetTitle();
    RefreshViewInputs();
    RefreshViewGL(true);
    RefreshMassGL(true);
    RefreshDynamicGL(true);
}

void ModalPlotterFrame::OnMenuItemFileSaveSelected(wxCommandEvent& event)
{
    std::string full = master.GetStringProjectFilename();
    std::string strError = "";
    const size_t f = full.find_last_of('.');
    if ((full.size()<=0)||(f==std::string::npos)){
        //wxCommandEvent eventSaveAs(idMenuFileSaveAs);
        //eventSaveAs.SetId(GetId());
        //ProcessWindowEvent(eventSaveAs);
        OnMenuItemFileSaveAsSelected(event);
        return;
    }
    event.Skip();
    WriteFile();

}

void ModalPlotterFrame::OnMenuItemFileSaveAsSelected(wxCommandEvent& event)
{
    event.Skip();
    std::string projectname = master.GetStringProjectName();//if unnamed, use results name
    if ((projectname == "unnamed")||(projectname.length()<=0)){
        projectname = master.m_modalResults.GetStringResultName();
    }

    std::string defaultname = projectname;//master.GetStringProjectFilename();
    std::string fullfile, filename, name, extension;
    wxString strPrompt("Save Modal Layout file");
    wxString strDefaultDir("");//( defaultdir.c_str() );
    wxString strDefaultFile( defaultname.c_str() );
    extension = ".ModalLayout";
    wxString strWildcard = "Modal Layout (*" + wxString(extension) + ")|*" + wxString(extension);

    wxFileDialog saveFileDialog(this, strPrompt, strDefaultDir, strDefaultFile,strWildcard, wxFD_SAVE|wxFD_OVERWRITE_PROMPT);
    if (saveFileDialog.ShowModal() == wxID_CANCEL)
        return; // the user changed idea...

    wxString fpath = saveFileDialog.GetPath();
    wxString fname = saveFileDialog.GetFilename();
    fullfile = fpath.ToStdString(); UtilString::stringAddFileExtension(fullfile,extension);
    filename = fname.ToStdString(); UtilString::stringAddFileExtension(filename,extension);
    const char slash = MATseparator();
    std::string sep = std::string(&slash,1);
    projectname = UtilString::stringAfterLast(fullfile,sep);
    UtilString::stringRemoveFileExtension(projectname);
    master.SetStringProjectFilename(fullfile);
    master.SetStringProjectName(projectname);
    WriteFile();
    SetTitle();
}

void ModalPlotterFrame::OnMenuItemFilePreferencesSelected(wxCommandEvent& event)
{
    event.Skip();
    std::string str = master.GetStringAppName() + " Settings...";
    if (diaPref) {
            diaPref->SetTitle(str.c_str());
            diaPref->SetOption(&(master.m_option));
            diaPref->Show();
    }
}
void ModalPlotterFrame::OnPreferenceDoneEvent(wxCommandEvent& event)
{
    event.Skip();
    SaveIniFile();
    RefreshViewInputs();
    RefreshViewGL(true);
    RefreshMassGL(true);
    RefreshDynamicGL(true);
}
void ModalPlotterFrame::OnUpdateGraphMessage(wxCommandEvent& event)
{
    int isResetTicker = event.GetInt();// 1=reset also the ticker array
    long int newmode = event.GetExtraLong();
    event.Skip();
    SetTitle();
    bool isReset=false;
    if (isResetTicker!=0)
        isReset=true;
    RefreshViewInputs(isResetTicker);
    RefreshViewGL(isReset,newmode);
    RefreshMassGL(isReset);
    RefreshDynamicGL(isReset);
}
void ModalPlotterFrame::OnUpdateMouseHit(wxCommandEvent& event)
{
    chartTicker* tickerHit = (chartTicker*)event.GetClientData();
    event.Skip();
    if (tickerHit){
        if (viewInputs) {
            viewInputs->SetTickerHit(tickerHit);
            viewInputs->UpdateHighlight();
        }
    }
}
void ModalPlotterFrame::OnMenuItemFileCopyImageSelected(wxCommandEvent& event)
{
    wxImage *image = (wxImage*)event.GetClientData();
    //send the image to the clipboard
    if ((image)&&(wxTheClipboard->Open())){
       wxTheClipboard->SetData( new wxBitmapDataObject(wxBitmap(*image)) );
       wxTheClipboard->Close();
    }
    event.Skip();
}


