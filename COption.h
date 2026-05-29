#ifndef COPTION_H
#define COPTION_H

#include "COptionBase.h"
#include "COptionTicker.h"
#include "COptionLegendFringe.h"
#include "COptionLegendData.h"

class COption: public COptionBase
{
public:
    COption();
    COption(const COption& p);
    virtual COption& operator=(const COption& p);
    virtual ~COption();
    virtual void Init();
    virtual void Reset();

    void SetColorDefaultChartBackgroundWindow(const COLORMAT col)   {colorDefaultChartBackgroundWindow=col;};
    void SetColorDefaultChartBackgroundChart(const COLORMAT col)    {colorDefaultChartBackgroundChart=col;};
    void SetColorDefaultChartText(const COLORMAT col)               {colorDefaultChartText=col;};
    void SetColorDefaultChartBorder(const COLORMAT col)             {colorDefaultChartBorder=col;};
    void SetColorDefaultDataBoxFrame(const COLORMAT col)            {colorDefaultDataBoxFrame=col;};
    void SetColorTrackingBoxFrame(const COLORMAT col)               {colorTrackingBoxFrame=col;};
    void SetColorInfoBoxFrame(const COLORMAT col)                   {colorInfoBoxFrame=col;};
    void SetColorInfoBoxBackground(const COLORMAT col)              {colorInfoBoxBackground=col;};
    void SetColorInfoBoxText(const COLORMAT col)                    {colorInfoBoxText=col;};
    void SetColorMassChartBackgroundWindow(const COLORMAT col)      {colorMassChartBackgroundWindow=col;};
    void SetColorMassChartBackgroundChart(const COLORMAT col)       {colorMassChartBackgroundChart=col;};
    void SetColorMassChartText(const COLORMAT col)                  {colorMassChartText=col;};
    void SetColorMassChartBorder(const COLORMAT col)                {colorMassChartBorder=col;};
    void SetColorMassChartGrigH(const COLORMAT col)                 {colorMassChartGrigH=col;};
    void SetColorMassChartGrigV(const COLORMAT col)                 {colorMassChartGrigV=col;};
    void SetColorMassDataLineX(const COLORMAT col)                  {colorMassDataLineX=col;};
    void SetColorMassDataLineY(const COLORMAT col)                  {colorMassDataLineY=col;};
    void SetColorMassDataLineZ(const COLORMAT col)                  {colorMassDataLineZ=col;};
    void SetColorMassDataMarkerX(const COLORMAT col)                {colorMassDataMarkerX=col;};
    void SetColorMassDataMarkerY(const COLORMAT col)                {colorMassDataMarkerY=col;};
    void SetColorMassDataMarkerZ(const COLORMAT col)                {colorMassDataMarkerZ=col;};
    void SetColorMassDataMarkerFillerX(const COLORMAT col)          {colorMassDataMarkerFillerX=col;};
    void SetColorMassDataMarkerFillerY(const COLORMAT col)          {colorMassDataMarkerFillerY=col;};
    void SetColorMassDataMarkerFillerZ(const COLORMAT col)          {colorMassDataMarkerFillerZ=col;};
    void SetColorDynamicChartBackgroundWindow(const COLORMAT col)   {colorDynamicChartBackgroundWindow=col;};
    void SetColorDynamicChartBackgroundChart(const COLORMAT col)    {colorDynamicChartBackgroundChart=col;};
    void SetColorDynamicChartText(const COLORMAT col)               {colorDynamicChartText=col;};
    void SetColorDynamicChartBorder(const COLORMAT col)             {colorDynamicChartBorder=col;};
    void SetColorDynamicChartGrigH(const COLORMAT col)              {colorDynamicChartGrigH=col;};
    void SetColorDynamicChartGrigV(const COLORMAT col)              {colorDynamicChartGrigV=col;};

    void SetFontSize_Title(const int i)                 {fontSize_Title=i;};
    void SetFontSize_TitleSub(const int i)              {fontSize_TitleSub=i;};
    void SetFontSize_InfoBox(const int i)               {fontSize_InfoBox=i;};
    void SetBoxDeflateH(const int i)                    {boxDeflateH=i;};
    void SetBoxDeflateV(const int i)                    {boxDeflateV=i;};
    void SetLinestyleMassGridH(const int i)             {linestyleMassGridH=i;};
    void SetLinestyleMassGridV(const int i)             {linestyleMassGridV=i;};
    void SetLinestyleDynamicGridH(const int i)          {linestyleDynamicGridH=i;};
    void SetLinestyleDynamicGridV(const int i)          {linestyleDynamicGridV=i;};
    void SetFrameThickness(const int i)                 {frameThickness=i;};
    void SetMassFrameThickness(const int i)             {frameMassThickness=i;};
    void SetDynamicFrameThickness(const int i)          {frameDynamicThickness=i;};
    void SetLinewidthMassLineX(const int i)             {linewidthMassLineX=i;};
    void SetLinewidthMassLineY(const int i)             {linewidthMassLineY=i;};
    void SetLinewidthMassLineZ(const int i)             {linewidthMassLineZ=i;};
    void SetStyleMassMarkerX(const int i)               {styleMassMarkerX=i;};
    void SetStyleMassMarkerY(const int i)               {styleMassMarkerY=i;};
    void SetStyleMassMarkerZ(const int i)               {styleMassMarkerZ=i;};

    void SetisDrawChartBorder(const bool b)             {isDrawChartBorder=b;};
    void SetisDataDeflateBoxesH(const bool b)           {isDataDeflateBoxesH=b;};
    void SetisDataDeflateBoxesV(const bool b)           {isDataDeflateBoxesV=b;};
    void SetisDataDrawFrame(const bool b)               {isDataDrawFrame=b;};
    void SetisDataDrawMassFrame(const bool b)           {isDataDrawMassFrame=b;};
    void SetisDataDrawMassGridH(const bool b)           {isDataDrawMassGridH=b;};
    void SetisDataDrawMassGridV(const bool b)           {isDataDrawMassGridV=b;};
    void SetisDataDrawDynamicFrame(const bool b)        {isDataDrawDynamicFrame=b;};
    void SetisDataDrawDynamicGridH(const bool b)        {isDataDrawDynamicGridH=b;};
    void SetisDataDrawDynamicGridV(const bool b)        {isDataDrawDynamicGridV=b;};
    void SetisUseMouseTrack(const bool b)               {isUseMouseTrack=b;};
    void SetisMouseTrackHighlightCell(const bool b)     {isMouseTrackHighlightCell=b;};
    void SetisDrawTitle(const bool b)                   {isDrawTitle=b;};
    void SetisDrawTitleSub(const bool b)                {isDrawTitleSub=b;};
    void SetisMouseTrackInfoBox(const bool b)           {isMouseTrackInfoBox=b;};
    void SetisMouseTrackInfoBoxFrame(const bool b)      {isMouseTrackInfoBoxFrame=b;};
    void SetisMouseTrackInfoBoxBackgroundSolid(const bool b) {isMouseTrackInfoBoxBackgroundSolid=b;};
    void SetisPlotMassDataX(const bool b)               {isPlotMassDataX=b;};
    void SetisPlotMassDataY(const bool b)               {isPlotMassDataY=b;};
    void SetisPlotMassDataZ(const bool b)               {isPlotMassDataZ=b;};
    void SetisPlotMassMarkerX(const bool b)             {isPlotMassMarkerX=b;};
    void SetisPlotMassMarkerY(const bool b)             {isPlotMassMarkerY=b;};
    void SetisPlotMassMarkerZ(const bool b)             {isPlotMassMarkerZ=b;};
    void SetisPlotMassLineX(const bool b)               {isPlotMassLineX=b;};
    void SetisPlotMassLineY(const bool b)               {isPlotMassLineY=b;};
    void SetisPlotMassLineZ(const bool b)               {isPlotMassLineZ=b;};
    void SetisPlotDynamicDataDisp(const bool b)         {isPlotDynamicDataDisp=b;};
    void SetisPlotDynamicDataDispX(const bool b)        {isPlotDynamicDataDispX=b;};
    void SetisPlotDynamicDataDispY(const bool b)        {isPlotDynamicDataDispY=b;};
    void SetisPlotDynamicDataDispZ(const bool b)        {isPlotDynamicDataDispZ=b;};
    void SetisPlotDynamicDataVelo(const bool b)         {isPlotDynamicDataVelo=b;};
    void SetisPlotDynamicDataVeloX(const bool b)        {isPlotDynamicDataVeloX=b;};
    void SetisPlotDynamicDataVeloY(const bool b)        {isPlotDynamicDataVeloY=b;};
    void SetisPlotDynamicDataVeloZ(const bool b)        {isPlotDynamicDataVeloZ=b;};
    void SetisPlotDynamicDataAccel(const bool b)        {isPlotDynamicDataAccel=b;};
    void SetisPlotDynamicDataAccelX(const bool b)       {isPlotDynamicDataAccelX=b;};
    void SetisPlotDynamicDataAccelY(const bool b)       {isPlotDynamicDataAccelY=b;};
    void SetisPlotDynamicDataAccelZ(const bool b)       {isPlotDynamicDataAccelZ=b;};


    COLORMAT GetColorDefaultChartBackgroundWindow() const   {return colorDefaultChartBackgroundWindow;};
    COLORMAT GetColorDefaultChartBackgroundChart() const    {return colorDefaultChartBackgroundChart;};
    COLORMAT GetColorDefaultChartText() const               {return colorDefaultChartText;};
    COLORMAT GetColorDefaultChartBorder() const             {return colorDefaultChartBorder;};
    COLORMAT GetColorDefaultDataBoxFrame() const            {return colorDefaultDataBoxFrame;};
    COLORMAT GetColorTrackingBoxFrame() const               {return colorTrackingBoxFrame;};
    COLORMAT GetColorInfoBoxFrame() const                   {return colorInfoBoxFrame;};
    COLORMAT GetColorInfoBoxBackground() const              {return colorInfoBoxBackground;};
    COLORMAT GetColorInfoBoxText() const                    {return colorInfoBoxText;};
    COLORMAT GetColorMassChartBackgroundWindow() const      {return colorMassChartBackgroundWindow;};
    COLORMAT GetColorMassChartBackgroundChart() const       {return colorMassChartBackgroundChart;};
    COLORMAT GetColorMassChartText() const                  {return colorMassChartText;};
    COLORMAT GetColorMassChartBorder() const                {return colorMassChartBorder;};
    COLORMAT GetColorMassChartGrigH() const                 {return colorMassChartGrigH;};
    COLORMAT GetColorMassChartGrigV() const                 {return colorMassChartGrigV;};
    COLORMAT GetColorMassDataLineX() const                  {return colorMassDataLineX;};
    COLORMAT GetColorMassDataLineY() const                  {return colorMassDataLineY;};
    COLORMAT GetColorMassDataLineZ() const                  {return colorMassDataLineZ;};
    COLORMAT GetColorMassDataMarkerX() const                {return colorMassDataMarkerX;};
    COLORMAT GetColorMassDataMarkerY() const                {return colorMassDataMarkerY;};
    COLORMAT GetColorMassDataMarkerZ() const                {return colorMassDataMarkerZ;};
    COLORMAT GetColorMassDataMarkerFillerX() const          {return colorMassDataMarkerFillerX;};
    COLORMAT GetColorMassDataMarkerFillerY() const          {return colorMassDataMarkerFillerY;};
    COLORMAT GetColorMassDataMarkerFillerZ() const          {return colorMassDataMarkerFillerZ;};
    COLORMAT GetColorDynamicChartBackgroundWindow() const   {return colorDynamicChartBackgroundWindow;};
    COLORMAT GetColorDynamicChartBackgroundChart() const    {return colorDynamicChartBackgroundChart;};
    COLORMAT GetColorDynamicChartText() const               {return colorDynamicChartText;};
    COLORMAT GetColorDynamicChartBorder() const             {return colorDynamicChartBorder;};
    COLORMAT GetColorDynamicChartGrigH() const              {return colorDynamicChartGrigH;};
    COLORMAT GetColorDynamicChartGrigV() const              {return colorDynamicChartGrigV;};



    int GetFontSize_Title() const               {return fontSize_Title;};
    int GetFontSize_TitleSub() const            {return fontSize_TitleSub;};
    int GetFontSize_InfoBox() const             {return fontSize_InfoBox;};
    int GetBoxDeflateH() const                  {return boxDeflateH;};
    int GetBoxDeflateV() const                  {return boxDeflateV;};
    int GetFrameThickness() const               {return frameThickness;};
    int GetMassFrameThickness() const           {return frameMassThickness;};
    int GetDynamicFrameThickness() const        {return frameDynamicThickness;};
    int GetLinestyleMassGridH() const           {return linestyleMassGridH;};
    int GetLinestyleMassGridV() const           {return linestyleMassGridV;};
    int GetLinestyleDynamicGridH() const        {return linestyleDynamicGridH;};
    int GetLinestyleDynamicGridV() const        {return linestyleDynamicGridV;};
    int GetLinewidthMassLineX() const           {return linewidthMassLineX;};
    int GetLinewidthMassLineY() const           {return linewidthMassLineY;};
    int GetLinewidthMassLineZ() const           {return linewidthMassLineZ;};
    int GetStyleMassMarkerX() const             {return styleMassMarkerX;};
    int GetStyleMassMarkerY() const             {return styleMassMarkerY;};
    int GetStyleMassMarkerZ() const             {return styleMassMarkerZ;};


    bool GetisDrawChartBorder() const           {return isDrawChartBorder;};
    bool GetisDataDeflateBoxesH() const         {return isDataDeflateBoxesH;};
    bool GetisDataDeflateBoxesV() const         {return isDataDeflateBoxesV;};
    bool GetisDataDrawFrame() const             {return isDataDrawFrame;};
    bool GetisDataDrawMassFrame() const         {return isDataDrawMassFrame;};
    bool GetisDataDrawMassGridH() const         {return isDataDrawMassGridH;};
    bool GetisDataDrawMassGridV() const         {return isDataDrawMassGridV;};
    bool GetisDataDrawDynamicFrame() const      {return isDataDrawDynamicFrame;};
    bool GetisDataDrawDynamicGridH() const      {return isDataDrawDynamicGridH;};
    bool GetisDataDrawDynamicGridV() const      {return isDataDrawDynamicGridV;};
    bool GetisUseMouseTrack() const             {return isUseMouseTrack;};
    bool GetisMouseTrackHighlightCell() const   {return isMouseTrackHighlightCell;};
    bool GetisDrawTitle() const                 {return isDrawTitle;};
    bool GetisDrawTitleSub() const              {return isDrawTitleSub;};
    bool GetisMouseTrackInfoBox() const         {return isMouseTrackInfoBox;};
    bool GetisMouseTrackInfoBoxFrame() const    {return isMouseTrackInfoBoxFrame;};
    bool GetisMouseTrackInfoBoxBackgroundSolid() const {return isMouseTrackInfoBoxBackgroundSolid;};
    bool GetisPlotMassDataX() const             {return isPlotMassDataX;};
    bool GetisPlotMassDataY() const             {return isPlotMassDataY;};
    bool GetisPlotMassDataZ() const             {return isPlotMassDataZ;};
    bool GetisPlotMassMarkerX() const           {return isPlotMassMarkerX;};
    bool GetisPlotMassMarkerY() const           {return isPlotMassMarkerY;};
    bool GetisPlotMassMarkerZ() const           {return isPlotMassMarkerZ;};
    bool GetisPlotMassLineX() const             {return isPlotMassLineX;};
    bool GetisPlotMassLineY() const             {return isPlotMassLineY;};
    bool GetisPlotMassLineZ() const             {return isPlotMassLineZ;};
    bool GetisPlotDynamicDataDisp() const       {return isPlotDynamicDataDisp;};
    bool GetisPlotDynamicDataDispX() const      {return isPlotDynamicDataDispX;};
    bool GetisPlotDynamicDataDispY() const      {return isPlotDynamicDataDispY;};
    bool GetisPlotDynamicDataDispZ() const      {return isPlotDynamicDataDispZ;};
    bool GetisPlotDynamicDataVelo() const       {return isPlotDynamicDataVelo;};
    bool GetisPlotDynamicDataVeloX() const      {return isPlotDynamicDataVeloX;};
    bool GetisPlotDynamicDataVeloY() const      {return isPlotDynamicDataVeloY;};
    bool GetisPlotDynamicDataVeloZ() const      {return isPlotDynamicDataVeloZ;};
    bool GetisPlotDynamicDataAccel() const      {return isPlotDynamicDataAccel;};
    bool GetisPlotDynamicDataAccelX() const     {return isPlotDynamicDataAccelX;};
    bool GetisPlotDynamicDataAccelY() const     {return isPlotDynamicDataAccelY;};
    bool GetisPlotDynamicDataAccelZ() const     {return isPlotDynamicDataAccelZ;};


    void SetStringTitleEnergyStrain(const std::string &c);
    std::string GetStringTitleEnergyStrain() const;

    void SetStringTitleEnergyKinetic(const std::string &c);
    std::string GetStringTitleEnergyKinetic() const;

    void SetStringTitleMass(const std::string &c);
    std::string GetStringTitleMass() const;

    void SetStringTitleDynamic(const std::string &c);
    std::string GetStringTitleDynamic() const;

    COptionTicker m_optionTickerMass;
    COptionTicker m_optionTickerMap;
    COptionTicker m_optionTickerDynamic;
    COptionLegendFringe m_optionLegendFringe;
    COptionLegendData m_optionLegendMass;
    COptionLegendData m_optionLegendDynamic;




    void xmlWrite(xmlxerces& xmlObj, XMLElement* e);
	void xmlRead(const XMLElement* e);

private:
    void DeAllocateAll();
    void DeAllocateStringTitleEnergyStrain();
    void DeAllocateStringTitleEnergyKinetic();
    void DeAllocateStringTitleMass();
    void DeAllocateStringTitleDynamic();

    COLORMAT colorDefaultChartBackgroundWindow;
    COLORMAT colorDefaultChartBackgroundChart;
    COLORMAT colorDefaultChartText;
    COLORMAT colorDefaultChartBorder;

    COLORMAT colorDefaultDataBoxFrame;
    COLORMAT colorTrackingBoxFrame;
    COLORMAT colorInfoBoxFrame;
    COLORMAT colorInfoBoxBackground;
    COLORMAT colorInfoBoxText;

    COLORMAT colorMassChartBackgroundWindow;
    COLORMAT colorMassChartBackgroundChart;
    COLORMAT colorMassChartText;
    COLORMAT colorMassChartBorder;
    COLORMAT colorMassChartGrigH;
    COLORMAT colorMassChartGrigV;
    COLORMAT colorMassDataLineX;
    COLORMAT colorMassDataLineY;
    COLORMAT colorMassDataLineZ;
    COLORMAT colorMassDataMarkerX;
    COLORMAT colorMassDataMarkerY;
    COLORMAT colorMassDataMarkerZ;
    COLORMAT colorMassDataMarkerFillerX;
    COLORMAT colorMassDataMarkerFillerY;
    COLORMAT colorMassDataMarkerFillerZ;

    COLORMAT colorDynamicChartBackgroundWindow;
    COLORMAT colorDynamicChartBackgroundChart;
    COLORMAT colorDynamicChartText;
    COLORMAT colorDynamicChartBorder;
    COLORMAT colorDynamicChartGrigH;
    COLORMAT colorDynamicChartGrigV;

    int fontSize_Title;
    int fontSize_TitleSub;
    int fontSize_InfoBox;
    int frameThickness;
    int frameMassThickness;
    int frameDynamicThickness;
    int boxDeflateH;
    int boxDeflateV;
    int linestyleMassGridH;
    int linestyleMassGridV;
    int linewidthMassLineX;
    int linewidthMassLineY;
    int linewidthMassLineZ;
    int styleMassMarkerX;
    int styleMassMarkerY;
    int styleMassMarkerZ;
    int linestyleDynamicGridH;
    int linestyleDynamicGridV;

    bool isDrawChartBorder;
    bool isDataDeflateBoxesH;
    bool isDataDeflateBoxesV;
    bool isDataDrawFrame;
    bool isUseMouseTrack;
    bool isMouseTrackHighlightCell;
    bool isDrawTitle;
    bool isDrawTitleSub;
    bool isMouseTrackInfoBox;
    bool isMouseTrackInfoBoxFrame;
    bool isMouseTrackInfoBoxBackgroundSolid;

    bool isDataDrawMassFrame;
    bool isDataDrawMassGridH;
    bool isDataDrawMassGridV;

    bool isDataDrawDynamicFrame;
    bool isDataDrawDynamicGridH;
    bool isDataDrawDynamicGridV;

    bool isPlotMassDataX;
    bool isPlotMassDataY;
    bool isPlotMassDataZ;

    bool isPlotMassMarkerX;
    bool isPlotMassMarkerY;
    bool isPlotMassMarkerZ;
    bool isPlotMassLineX;
    bool isPlotMassLineY;
    bool isPlotMassLineZ;

    bool isPlotDynamicDataDisp;
    bool isPlotDynamicDataDispX;
    bool isPlotDynamicDataDispY;
    bool isPlotDynamicDataDispZ;
    bool isPlotDynamicDataVelo;
    bool isPlotDynamicDataVeloX;
    bool isPlotDynamicDataVeloY;
    bool isPlotDynamicDataVeloZ;
    bool isPlotDynamicDataAccel;
    bool isPlotDynamicDataAccelX;
    bool isPlotDynamicDataAccelY;
    bool isPlotDynamicDataAccelZ;

    bool isLegendDraw;
    bool isLegendDrawFrame;
    bool isLegendDrawBackground;

    char *p_titleEnergyStrain;
    char *p_titleEnergyKinetic;
    char *p_titleMass;
    char *p_titleDynamic;
};

#endif // COPTION_H


