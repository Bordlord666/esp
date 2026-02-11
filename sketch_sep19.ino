#include "flprogUtilites.h"
#include <WiFi.h>
#include <WiFiUdp.h>
#include <IRremote.h>
#include "RT_HW_BASE.h"
#include <WebServer.h>
#include <DFPlayerMega.h>
#include <ESPmDNS.h>
#include <WiFiAP.h>
#include "RT_HW_NEXT.h"
#include <EEPROM.h>
#include <SoftwareSerial.h>
#include <ArduinoOTA.h>
#include "RT_HW_SENSORS.h"
IRrecv irRessPin5(5);
decode_results irRessPin5Res;
bool irRessPin51FE817E = 0;
bool irRessPin51FE1CE3 = 0;
bool irRessPin51FE02FD = 0;
bool irRessPin51FEEC13 = 0;
bool irRessPin51FE9C63 = 0;
bool irRessPin51FEE11E = 0;
bool irRessPin51FE916E = 0;
bool irRessPin51FEC837 = 0;
struct UB_49354882
{
    int ubo_136674758 = 0;
    bool _gtv1 = 0;
    bool _gtv2 = 0;
    bool _gtv3 = 0;
    bool _gen1I = 0;
    bool _gen1O = 0;
    unsigned long _gen1P = 0UL;
    bool _count1I = 0;
    int _count1_Value = 0;
    bool _trgrt1 = 0;
    bool _trgrt1I = 0;
}
;
UB_49354882 UB_49354882_Instance1;
bool UB_49354882_ubi_169767816 = 0;
bool UB_49354882_ubi_163826858 = 0;
int UB_49354882_ubi_236703087 = 0;
int UB_49354882_ubi_161904280 = 0;
bool _FreeLog2_IArr[3];
bool _FreeLog2_Q1_StArr[] = {1, 0, 1};
bool _FreeLog1_IArr[2];
bool _FreeLog1_Q1_StArr[] = {0, 0, 0, 1};
bool En_AP;
bool STAstat;
SoftwareSerial mySerial(23 ,  22); // RX, TX
int _volsetup= 27;
int _eqsetup= 0;
DFPlayerMega dfPlayerMega= DFPlayerMega ();
byte VolPlay;
bool _volPlayChangeNumber1_Out= 0;
int _volPlayChangeNumber1_OLV;
int _volPlayChangeInTemp= 0;
int Folder;
int Track;
bool StartTrack;
bool StopTrack;
bool _dfstart1= 0;
bool _dfstart1I= 0;
bool _dfpause1= 0;
bool _dfpause1I= 0;
bool ESPControllerWifiClient_HRD = 0;
bool ESPControllerWifiClient_status = 1;
char ESPControllerWifiAP_SSID[40] = "IvengoFire";
char ESPControllerWifiAP_password[40] = "12345678";
bool ESPControllerWifiAP_IsNeedReconect = 0;
bool ESPControllerWifiAP_workStatus = 1;
IPAddress ESPControllerWifiAP_ip(192, 168, 0, 1);
IPAddress  ESPControllerWifiAP_dns (192, 168, 0, 1);
IPAddress  ESPControllerWifiAP_gateway (192, 168, 0, 1);
IPAddress ESPControllerWifiAP_subnet (255, 255, 255, 0);
uint8_t ESPControllerWifiAP_mac[6] = {0x0, 0x0, 0x0, 0x0, 0x0, 0x0};
bool isWifiClientReconectWite = 0;
unsigned long startWifiClientReconectWite ;
bool ESPControllerWifiClient_isDHCP = 1;
bool ESPControllerWifiClient_IsNeedReconect = 0;
bool ESPControllerWifiClient_workStatus = 1;
char ESPControllerWifiClient_SSID[40] = "Bordlord";
char ESPControllerWifiClient_password[40] = "16091989";
IPAddress ESPControllerWifiClient_ip(0, 0, 0, 0);
IPAddress  ESPControllerWifiClient_dns (0, 0, 0, 1);
IPAddress  ESPControllerWifiClient_gateway (0, 0, 0, 1);
IPAddress ESPControllerWifiClient_subnet (255, 255, 255, 0);
uint8_t ESPControllerWifiClient_mac[6] = {0x0, 0x0, 0x0, 0x0, 0x0, 0x0};
bool _otaUpadterStatus = 0;
wifi_mode_t _ESPCurrentWifiMode = WIFI_AP_STA;
bool  ESPControllerWifi_isNeededRestsrt= 0;
unsigned long ESP8266_freeParam_184985746 = 100 ;
unsigned long ESP8266_freeParam_93782445 = 100 ;
unsigned long ESP8266_freeParam_30457810 = 105 ;
unsigned long ESP8266_freeParam_76117347 = 130 ;
unsigned long ESP8266_freeParam_166922115 = 140 ;
unsigned long ESP8266_freeParam_138916139 = 80 ;
unsigned long ESP8266_freeParam_107792142 = 70 ;
unsigned long ESP8266_freeParam_233283411 = 150 ;
unsigned long ESP8266_freeParam_121359581 = 65 ;
unsigned long ESP8266_freeParam_383918 = 160 ;
unsigned long ESP8266_freeParam_87011835 = 205 ;
unsigned long ESP8266_freeParam_258763429 = 40 ;
unsigned long ESP8266_freeParam_141933144 = 80 ;
unsigned long ESP8266_freeParam_211523436 = 120 ;
unsigned long ESP8266_freeParam_24926493 = 115 ;
unsigned long ESP8266_freeParam_122895861 = 85 ;
unsigned long ESP8266_freeParam_108296757 = 110 ;
unsigned long ESP8266_freeParam_43881985 = 90 ;
unsigned long ESP8266_freeParam_249162067 = 95 ;
unsigned long ESP8266_freeParam_133683275 = 105 ;
byte ESP8266_freeParam_137233074 = 10 ;
WebServer ESPControllerWifi_tspWebServer(80);
String ESPControllerWifi_tspWebServer_client_buffer="";
char* _ESP8266WebInterfacePagesNamesArray[] = {"Данные", "Настройка насосов"};
char* _ESP8266WebInterfacePagesAddressesArray[] = {"Main", "percentage"};
bool _webInterfaceMinuItemsVisualMode[] = {0, 0};
String  webSettingPageHeader1 = "<!DOCTYPE HTML><meta charset=\"utf-8\"><meta name=\"viewport\" content=\"width=device-width, initial-scale=1\"><html>";
String  getXmlHttpFunction = "function gX()\n{\nvar x;\ntry\n{\nx=new ActiveXObject(\"Msxml2.XMLHTTP\");\n}\ncatch (e)\n{\ntry\n{\nx = new ActiveXObject(\"Microsoft.XMLHTTP\");\n}\ncatch (E)\n{\nx=false;\n}\n}\nif(!x && typeof XMLHttpRequest!='undefined')\n{\nx=new XMLHttpRequest();\n}\nreturn x;\n}";
String  webSettingPageFooterString  = "Разработано в программе<a href=\"https://flprog.ru\">FLProg</a>";
String webSettingPageHeaderString = "Настройки контроллера";
struct WebSettingPageWidgetParametrs
{
    String label;
    String style;
    String id;
    bool isClient;
    bool isIp;
    bool isAutoSave;
    bool hasLabel;
    bool hasCommonDiv;
    String labelStyle;
    byte labelPosition;
    String valueStyle;
    int maximumStringLength;
}
;
WebSettingPageWidgetParametrs _webSettingPageWidgetParametrs;
String _ESP8266WebInterfacePageButton_save= "<button class = \"buttonFlp\" onclick=\"sDat()\">Сохранить</button>";
String _ESP8266WebInterfacePageButton_reset= "<button class = \"buttonFlp\" onclick=\"rCon()\">Перезагрузить</button>";
String   resetControllerFromWebScript = " function rCon(){var x=gX();\nx.onreadystatechange=function(){if (x.readyState==4){document.location.reload();}}\nx.open(\"GET\",\"/fec173ba-2c87-4882-b239-e43c940b1fd2\",true); x.send(); }";
String webServerSettingPageSaveParametrsScript =" function sDat()\n{\nvar x=gX();\nvar r=\"/c5a9ca08-e0ca-4399-96a3-48c90d98d47e?\";\nfor(let i=0;i<sD.c;i++)\n{\nlet e=document.getElementById(sD.d[i].i);\nsD.d[i].e=false;\nif(e!=null)\n{\nif(i>0)\n{\nr=r+\"&\";\n}\nr=r+sD.d[i].i+\"=\"+e.value;\n}\n}\nx.onreadystatechange=function()\n{\nif(x.readyState==4)\n{\n}\n}\nx.open(\"GET\",r,true);\nx.send();}";
String webServerSettingPageAutoSaveParametrsScript =" function sED(id)\n{\nvar x=gX();\nvar r=\"/c5a9ca08-e0ca-4399-96a3-48c90d98d47e?\";\nvar e=document.getElementById(id);\nif(e!=null)\n{\nr=r+id+\"=\"+e.value;\n}\nfor(let i=0;i<sD.c;i++)\n{\nsD.d[i].e=false;\n}\nx.onreadystatechange=function()\n{\nif(x.readyState==4)\n{}\n}\nx.open(\"GET\",r,true);\nx.send();\n}";
String webSettingPageMainStyle = ".menu{display:inline-flex;flex-direction:column;align-items:center;justify-content:center;padding:1%;margin:1%;width:16%;border:1px solid black;border-radius:8px;}.menuItem{font-weight:600;font-family:'Times New Roman', Times, serif;display:block;margin:5px;width:95%;}.header{padding:10px;left:0px;right:0px;top:0px;background:#00FFFF;text-align:center;font-weight:600;font-family:'Times New Roman', Times, serif;font-size:250%;}.content{float:right;width:78%;}.footer{float:left;padding:1%;width:98%;background:#00FFFF;margin-top:1%;text-align:center;font-weight:600;font-family:'Times New Roman', Times, serif;font-size:150%;}.buttonFlp{width:150px;border-radius:20px;background:#459DE5;color:#fff;font-size:12px;cursor:pointer;float:left;padding:1%;margin:1%;}.buttonFlp:hover{background:#358DE5;}.buttonFlp:focus{outline:none;}.stLab{margin:5px 0;}.stBtn{margin:5px;}.stLig{margin:5px;width:50px;height:50px;border-radius:20%;display:inline-flex;align-items:center;justify-content:center;}.stText{margin:5px 0;}.stIF{margin:5px 0;}.stWL{height:100px;width:400px;overflow:auto;}.stChb{margin:5px 0;}.stRb{margin:5px 0;}.stCB{margin:5px 0;}";
String parseWebServerResponseScript ="  function pRD(x){\ntry {var r=JSON.parse(x.responseText);}\ncatch (e) {setTimeout(gND(),1000); return;}\nif(r.r < 1){setTimeout(gND(),1000); return;}\nfor(let i=0;i<r.c;i++){uCE(i,r);}\nsetTimeout(gND(),1000);\n}\nfunction uCE(i,r){\nlet e=document.getElementById(r.d[i].i);\nif(e==null){return;}\nif(r.d[i].t==\"T\") { e.innerHTML=r.d[i].v; return;}\nif(r.d[i].t==\"L\") {e.style.backgroundColor=r.d[i].v; return;}\nif(!(cND(r.d[i].i))){return;}\ne.value=r.d[i].v;\nif(r.d[i].t==\"H\")\n{\ne=document.getElementById(r.d[i].i+\"A\");\nif(e!=null){e.checked=(r.d[i].v==\"1\");}\n}\nif(r.d[i].t==\"R\"){\ne=document.getElementsByName(r.d[i].i);\nif(e==null){return;}\nfor(let i1=0;i1<e.length;i1++){\nif(e[i1].value ==r.d[i].v){\ne[i1].checked=true;\n}\nelse {\ne[i1].checked=false;\n}\n}\n}\n}\nfunction cND(id){\nfor(let i=0;i<sD.c;i++){\nif(sD.d[i].i == id){return !sD.d[i].e;}\n}\nreturn false;\n}\nfunction blI(id){\nfor(let i=0;i<sD.c;i++){\nif(sD.d[i].i == id){sD.d[i].e=true; return; }\n}\n}";
String sendWebServerResponseScriptPart1 =" function gND(){\nlet x=gX();\nx.onreadystatechange=function()\n{\nif(x.readyState==4)\n{pRD(x);\n}\n};\nlet r=\"/d398739c-aab5-4104-b6da-20137c3b0355?page=";
String sendWebServerResponseScriptPart2 ="\";\nx.open(\"GET\",r,true);\nx.send();\n}";
bool isNeededEEpromCommit = 0;
bool _gtv1;
bool _gtv7;
byte _gtv8;
bool _gtv9;
byte _gtv13 = 5;
unsigned long _gtv14;
unsigned long _gtv15;
bool _gtv10;
bool _gtv11;
bool _gtv12;
bool _gtv17;
bool _gtv18;
int _gtv2;
int _gtv3;
byte _gtv4;
int _gtv5;
bool _gtv6;
byte Out_236076316_180448546;
byte Out_236076316_147205022;
bool _changeNumber2_Out = 0;
byte _changeNumber2_OLV;
bool _tim3I = 0;
bool _tim3O = 0;
unsigned long _tim3P = 0UL;
bool Out_30608733_79824387;
float Out_251348419_79824387;
bool _trgrt2 = 0;
bool _trgrt2I = 0;
bool _FreeLog2_Q1 = 0;
bool _SysParSave_2_OldSt = 0;
int Out_158841243_117115887;
bool _bounseInputD18S = 0;
bool _bounseInputD18O = 0;
unsigned long _bounseInputD18P = 0UL;
bool _trgt2 = 0;
bool _trgt2I = 0;
bool _bounseInputD32S = 0;
bool _bounseInputD32O = 0;
unsigned long _bounseInputD32P = 0UL;
unsigned long _mux3;
bool Out_30608733_251952395;
float Out_251348419_251952395;
bool Out_94699072_39220686;
byte Out_236076316_253837011;
bool Out_174188176_197870685;
int Out_188958459_197870685;
bool _count1I = 0;
bool _count1_SCST = 0;
int _count1_Value = 0;
byte Out_236076316_23885093;
byte Out_152541816_247504468;
byte Out_163247178_247504468;
byte Out_15004408_187714615;
byte Out_153535518_187714615;
byte Out_258132074_187714615;
unsigned long _mux2;
bool _changeNumber1_Out = 0;
byte _changeNumber1_OLV;
bool _bounseInputD33S = 0;
bool _bounseInputD33O = 0;
unsigned long _bounseInputD33P = 0UL;
unsigned long _mux1;
bool _FreeLog1_Q1 = 0;
int Out_158841243_46951574;
bool FTrig_2_Out = 0;
bool FTrig_2_OldStat = 0;
bool _gen3I = 0;
bool _gen3O = 0;
unsigned long _gen3P = 0UL;
bool _tim1I = 0;
bool _tim1O = 0;
unsigned long _tim1P = 0UL;
bool _tim4I = 0;
bool _tim4O = 0;
unsigned long _tim4P = 0UL;
bool Out_94699072_15938153;
bool _trgrt4 = 0;
bool _trgrt4I = 0;
unsigned long _mux5;
bool _gen1I = 0;
bool _gen1O = 0;
unsigned long _gen1P = 0UL;
bool _trgrt1 = 0;
bool _trgrt1I = 0;
bool _tim2I = 0;
bool _tim2O = 0;
unsigned long _tim2P = 0UL;
byte Out_15004408_203486660;
byte Out_153535518_203486660;
byte Out_258132074_203486660;
byte Out_15004408_209677931;
bool _trgrt3 = 0;
bool _trgrt3I = 0;
bool Out_94699072_81749009;
unsigned long timers002 = millis();
unsigned long timers003 = millis();
RT_HW_MAX6675_DEV dvMAX6675_251952395;
RT_HW_STRUCT_SHED_TASK shMAX6675_251952395;
RT_HW_MAX6675_DEV dvMAX6675_79824387;
RT_HW_STRUCT_SHED_TASK shMAX6675_79824387;
RT_HW_STRUCT_NEXT_DEVICE  z_247504468; //--Block Nextion;
uint8_t  z_arrByte_247504468[20 + 1]; //--Block Nextion;
uint16_t z_arrWord_247504468[1 + 1]; //--Block Nextion;
uint32_t z_arrLong_247504468[1 + 1]; //--Block Nextion;
RT_HW_STRUCT_NEXT_WRITE_VAR nxt_145800335;
uint8_t nxtNum_145800335=0;
uint16_t periodLimit_145800335=100;
uint16_t periodTask_145800335=100;
uint8_t numReg_145800335=0;
RT_HW_STRUCT_NEXT_WRITE_VAR nxt_150386998;
uint8_t nxtNum_150386998=0;
uint16_t periodLimit_150386998=100;
uint16_t periodTask_150386998=100;
uint8_t numReg_150386998=0;
RT_HW_STRUCT_NEXT_WRITE_VAR nxt_143669355;
uint8_t nxtNum_143669355=0;
uint16_t periodLimit_143669355=100;
uint16_t periodTask_143669355=100;
uint8_t numReg_143669355=0;
RT_HW_STRUCT_NEXT_WRITE_VAR nxt_101851700;
uint8_t nxtNum_101851700=0;
uint16_t periodLimit_101851700=100;
uint16_t periodTask_101851700=100;
uint8_t numReg_101851700=0;
RT_HW_STRUCT_NEXT_WRITE_VAR nxt_87206663;
uint8_t nxtNum_87206663=0;
uint16_t periodLimit_87206663=100;
uint16_t periodTask_87206663=100;
uint8_t numReg_87206663=0;
String instr_87206663;
RT_HW_STRUCT_NEXT_WRITE_VAR nxt_164547288;
uint8_t nxtNum_164547288=0;
uint16_t periodLimit_164547288=100;
uint16_t periodTask_164547288=100;
uint8_t numReg_164547288=0;
RT_HW_STRUCT_NEXT_WRITE_VAR nxt_21330184;
uint8_t nxtNum_21330184=0;
uint16_t periodLimit_21330184=100;
uint16_t periodTask_21330184=100;
uint8_t numReg_21330184=0;
String instr_21330184;
RT_HW_STRUCT_NEXT_WRITE_VAR nxt_249095110;
uint8_t nxtNum_249095110=0;
uint16_t periodLimit_249095110=100;
uint16_t periodTask_249095110=100;
uint8_t numReg_249095110=0;
String instr_249095110;
RT_HW_STRUCT_NEXT_WRITE_VAR nxt_166431113;
uint8_t nxtNum_166431113=0;
uint16_t periodLimit_166431113=100;
uint16_t periodTask_166431113=100;
uint8_t numReg_166431113=0;
String instr_166431113;
RT_HW_STRUCT_NEXT_WRITE_VAR nxt_92613335;
uint8_t nxtNum_92613335=0;
uint16_t periodLimit_92613335=100;
uint16_t periodTask_92613335=100;
uint8_t numReg_92613335=0;
String instr_92613335;
RT_HW_STRUCT_NEXT_WRITE_VAR nxt_267358979;
uint8_t nxtNum_267358979=0;
uint16_t periodLimit_267358979=100;
uint16_t periodTask_267358979=100;
uint8_t numReg_267358979=0;
String instr_267358979;
RT_HW_STRUCT_NEXT_WRITE_VAR nxt_59251653;
uint8_t nxtNum_59251653=0;
uint16_t periodLimit_59251653=100;
uint16_t periodTask_59251653=100;
uint8_t numReg_59251653=0;
String instr_59251653;
RT_HW_STRUCT_NEXT_WRITE_VAR nxt_103491651;
uint8_t nxtNum_103491651=0;
uint16_t periodLimit_103491651=100;
uint16_t periodTask_103491651=100;
uint8_t numReg_103491651=0;
String instr_103491651;
RT_HW_STRUCT_NEXT_WRITE_VAR nxt_233560856;
uint8_t nxtNum_233560856=0;
uint16_t periodLimit_233560856=100;
uint16_t periodTask_233560856=100;
uint8_t numReg_233560856=0;
String instr_233560856;
RT_HW_STRUCT_NEXT_WRITE_VAR nxt_30999287;
uint8_t nxtNum_30999287=0;
uint16_t periodLimit_30999287=100;
uint16_t periodTask_30999287=100;
uint8_t numReg_30999287=0;
String instr_30999287;
RT_HW_STRUCT_NEXT_WRITE_VAR nxt_207765800;
uint8_t nxtNum_207765800=0;
uint16_t periodLimit_207765800=100;
uint16_t periodTask_207765800=100;
uint8_t numReg_207765800=0;
RT_HW_STRUCT_NEXT_WRITE_VAR nxt_51341506;
uint8_t nxtNum_51341506=0;
uint16_t periodLimit_51341506=100;
uint16_t periodTask_51341506=100;
uint8_t numReg_51341506=0;
String instr_51341506;
uint8_t numReg_203486660=0; //--Номер первого выводимого регистра;
uint8_t numReg_187714615=0; //--Номер первого выводимого регистра;
uint8_t numReg_209677931=0; //--Номер первого выводимого регистра;
uint8_t v_15938153;
uint8_t v_81749009;
uint8_t v_39220686;
byte _tempVariable_byte;
void setup()
{
    WiFi.persistent(false);
    pinMode(18, INPUT);
    pinMode(33, INPUT);
    pinMode(32, INPUT);
    pinMode(27, OUTPUT);
    digitalWrite(27, 0);
    pinMode(26, OUTPUT);
    digitalWrite(26, 0);
    pinMode(21, OUTPUT);
    digitalWrite(21, 0);
    EEPROM.begin(82);
    if(((readByteFromEEPROM(0, 0, 0x0))) != 157) 
    {
        (updateByteToEEPROM(0, 0, 0x0, (157)));
        (updateByteToEEPROM(1, 0, 0x0, (10)));
        (updateUnsignedLongToEEPROM(2, 0, 0x0, (205)));
        (updateUnsignedLongToEEPROM(6, 0, 0x0, (100)));
        (updateUnsignedLongToEEPROM(10, 0, 0x0, (130)));
        (updateUnsignedLongToEEPROM(14, 0, 0x0, (140)));
        (updateUnsignedLongToEEPROM(18, 0, 0x0, (150)));
        (updateUnsignedLongToEEPROM(22, 0, 0x0, (160)));
        (updateUnsignedLongToEEPROM(26, 0, 0x0, (95)));
        (updateUnsignedLongToEEPROM(30, 0, 0x0, (90)));
        (updateUnsignedLongToEEPROM(34, 0, 0x0, (85)));
        (updateUnsignedLongToEEPROM(38, 0, 0x0, (80)));
        (updateUnsignedLongToEEPROM(42, 0, 0x0, (120)));
        (updateUnsignedLongToEEPROM(46, 0, 0x0, (115)));
        (updateUnsignedLongToEEPROM(50, 0, 0x0, (110)));
        (updateUnsignedLongToEEPROM(54, 0, 0x0, (105)));
        (updateUnsignedLongToEEPROM(58, 0, 0x0, (100)));
        (updateUnsignedLongToEEPROM(62, 0, 0x0, (105)));
        (updateUnsignedLongToEEPROM(66, 0, 0x0, (80)));
        (updateUnsignedLongToEEPROM(70, 0, 0x0, (70)));
        (updateUnsignedLongToEEPROM(74, 0, 0x0, (65)));
        (updateUnsignedLongToEEPROM(78, 0, 0x0, (40)));
        EEPROM.commit();
    }
    ESP8266_freeParam_137233074 = readByteFromEEPROM(1,0,0x0);
    ESP8266_freeParam_87011835 = readUnsignedLongFromEEPROM(2,0,0x0);
    ESP8266_freeParam_93782445 = readUnsignedLongFromEEPROM(6,0,0x0);
    ESP8266_freeParam_76117347 = readUnsignedLongFromEEPROM(10,0,0x0);
    ESP8266_freeParam_166922115 = readUnsignedLongFromEEPROM(14,0,0x0);
    ESP8266_freeParam_233283411 = readUnsignedLongFromEEPROM(18,0,0x0);
    ESP8266_freeParam_383918 = readUnsignedLongFromEEPROM(22,0,0x0);
    ESP8266_freeParam_249162067 = readUnsignedLongFromEEPROM(26,0,0x0);
    ESP8266_freeParam_43881985 = readUnsignedLongFromEEPROM(30,0,0x0);
    ESP8266_freeParam_122895861 = readUnsignedLongFromEEPROM(34,0,0x0);
    ESP8266_freeParam_141933144 = readUnsignedLongFromEEPROM(38,0,0x0);
    ESP8266_freeParam_211523436 = readUnsignedLongFromEEPROM(42,0,0x0);
    ESP8266_freeParam_24926493 = readUnsignedLongFromEEPROM(46,0,0x0);
    ESP8266_freeParam_108296757 = readUnsignedLongFromEEPROM(50,0,0x0);
    ESP8266_freeParam_133683275 = readUnsignedLongFromEEPROM(54,0,0x0);
    ESP8266_freeParam_184985746 = readUnsignedLongFromEEPROM(58,0,0x0);
    ESP8266_freeParam_30457810 = readUnsignedLongFromEEPROM(62,0,0x0);
    ESP8266_freeParam_138916139 = readUnsignedLongFromEEPROM(66,0,0x0);
    ESP8266_freeParam_107792142 = readUnsignedLongFromEEPROM(70,0,0x0);
    ESP8266_freeParam_121359581 = readUnsignedLongFromEEPROM(74,0,0x0);
    ESP8266_freeParam_258763429 = readUnsignedLongFromEEPROM(78,0,0x0);
    if(ESPControllerWifiAP_workStatus)
    {
         if(ESPControllerWifiClient_workStatus)
        {
            _ESPCurrentWifiMode  = WIFI_AP_STA;
        }
         else 
        {
            _ESPCurrentWifiMode = WIFI_AP ;
        }
    }
     else 
    {
         if(ESPControllerWifiClient_workStatus) 
        {
            _ESPCurrentWifiMode= WIFI_STA;
        }
    }
    WiFi.mode(_ESPCurrentWifiMode);
    if (WiFi.getAutoConnect() != true) WiFi.setAutoConnect(true);
    WiFi.setAutoReconnect(true);
    _esp32WifiModuleClientReconnect();
    _parseMacAddressString(WiFi.macAddress(), ESPControllerWifiClient_mac);
    _esp32WifiModuleApReconnect();
    _parseMacAddressString(WiFi.softAPmacAddress(), ESPControllerWifiAP_mac);
    ESPControllerWifi_tspWebServer.on("/Main", _sendWebServerPage1);
    ESPControllerWifi_tspWebServer.on("/Main/percentage", _sendWebServerPage2);
    ESPControllerWifi_tspWebServer.on("/fec173ba-2c87-4882-b239-e43c940b1fd2", _resetControllerFromWebPage);
    ESPControllerWifi_tspWebServer.on("/c5a9ca08-e0ca-4399-96a3-48c90d98d47e", _parseChangedDataFromWebPage);
    ESPControllerWifi_tspWebServer.on("/d398739c-aab5-4104-b6da-20137c3b0355", _newDataReqestForWebPage);
    ESPControllerWifi_tspWebServer.onNotFound(_sendWebServerSend404Page);
    ESPControllerWifi_tspWebServer.begin();
    _bounseInputD33O =    digitalRead(33);
    _bounseInputD32O =    digitalRead(32);
    _bounseInputD18O =    digitalRead(18);
    irRessPin5.enableIRIn();
    Serial.begin (9600);
    mySerial.begin (9600);
    dfPlayerMega.set_serial (mySerial);
    delay(500);
    dfPlayerMega.normal_mode();
    delay(500);
    dfPlayerMega.set_volume(_volsetup);
    delay(500);
    dfPlayerMega.set_EQ(_eqsetup);
    delay(500);
    WiFi.setAutoReconnect(false);
    /*---*/


}

void loop()

{
    //--------------------------таймер раз в секунду
     if ((millis() - timers003 >= 1000))
    {
        
        //-------------------------для замены штатного статуса соединения клиентом
            if (WiFi.RSSI() >= 0)
        {
                Out_174188176_197870685 = 0;
                

        }

          else Out_174188176_197870685 = 1;
        //------------------------управление Точкой Доступа при наличии/отсутствии соединения клиентом
        if ((STAstat))
        {
            if (Out_174188176_197870685)
            {
                      if (WiFi.getMode() != 1)
                {
                    WiFi.persistent(false);
                    WiFi.mode(WIFI_STA);

                }

            }

            else
            if (!Out_174188176_197870685)
            {
                  if (WiFi.getMode() != 3)
                {
                    WiFi.persistent(false);
                    _esp32WifiModuleApReconnect();

                }

            }


        }

        //------------------------вывод уровня сигнала WiFi клиента
        if (WiFi.RSSI() <= 0)
        {
            Out_188958459_197870685 = WiFi.RSSI();
        }
        else Out_188958459_197870685 = 0;
        //------------------------сброс таймера
        timers003 = millis();

    }

    /*
WiFi.getmode():
1 - WIFI_STA 
2 - WIFI_AP
3 - WIFI_AP_STA
4 - WIFI_OFF
*/
    ESPControllerWifi_tspWebServer.handleClient();
    if (isNeededEEpromCommit)
    {
        EEPROM.commit();
        isNeededEEpromCommit=0;
    }
    if (irRessPin5.decode(&irRessPin5Res)) 
    {
        irRessPin5FillVar(&irRessPin5Res);
        irRessPin5.resume();
    }
    else 
    {
        irRessPin5ResVar();
    }
    if(ESPControllerWifi_isNeededRestsrt) 
    {
        ESP.restart();
    }
    if(ESPControllerWifiAP_IsNeedReconect) 
    {
        _esp32WifiModuleApReconnect();
        ESPControllerWifiAP_IsNeedReconect = 0;
    }
    if(ESPControllerWifiClient_IsNeedReconect) 
    {
        _esp32WifiModuleClientReconnect();
        ESPControllerWifiClient_IsNeedReconect = 0;
    }
    ESPControllerWifiClient_status = WiFi.status() == WL_CONNECTED;
    if (_otaUpadterStatus) 
    {
         ArduinoOTA.handle();
    }
    else
    {
        ArduinoOTA.setHostname ("AutomaticBox");
        ArduinoOTA.begin();
        _otaUpadterStatus = 1;
    }
    if (ESPControllerWifiClient_status) 
    {
         if (! ESPControllerWifiClient_HRD) 
        {
            ESPControllerWifiClient_ip =  WiFi.localIP();
            ESPControllerWifiClient_subnet =  WiFi.subnetMask();
            ESPControllerWifiClient_gateway =  WiFi.gatewayIP();
            ESPControllerWifiClient_dns =  WiFi.dnsIP();
            ESPControllerWifiClient_HRD = 1;
        }
    }
     else 
    {
        ESPControllerWifiClient_HRD = 0;
    }
    if(ESPControllerWifiClient_workStatus&&(! ESPControllerWifiClient_status))
    {
        if (! isWifiClientReconectWite) 
        {
            isWifiClientReconectWite = 1;
            startWifiClientReconectWite = millis();
        }
         else 
        {
            if (flprog::isTimer(startWifiClientReconectWite , 5000)) 
            {
                WiFi.disconnect();
                _esp32WifiModuleClientReconnect();
                isWifiClientReconectWite = 0;
            }
        }
    }
    bool  _bounceInputTmpD32 =  (digitalRead (32));
    if (_bounseInputD32S)
    {
        if (millis() >= (_bounseInputD32P + 40))
        {
            _bounseInputD32O= _bounceInputTmpD32;
            _bounseInputD32S=0;
        }
    }
    else
    {
        if (_bounceInputTmpD32 != _bounseInputD32O)
        {
            _bounseInputD32S=1;
            _bounseInputD32P = millis();
        }
    }
    bool  _bounceInputTmpD33 =  (digitalRead (33));
    if (_bounseInputD33S)
    {
        if (millis() >= (_bounseInputD33P + 40))
        {
            _bounseInputD33O= _bounceInputTmpD33;
            _bounseInputD33S=0;
        }
    }
    else
    {
        if (_bounceInputTmpD33 != _bounseInputD33O)
        {
            _bounseInputD33S=1;
            _bounseInputD33P = millis();
        }
    }
    bool  _bounceInputTmpD18 =  (digitalRead (18));
    if (_bounseInputD18S)
    {
        if (millis() >= (_bounseInputD18P + 40))
        {
            _bounseInputD18O= _bounceInputTmpD18;
            _bounseInputD18S=0;
        }
    }
    else
    {
        if (_bounceInputTmpD18 != _bounseInputD18O)
        {
            _bounseInputD18S=1;
            _bounseInputD18P = millis();
        }
    }
    //Плата:1
    En_AP = !(0);
    if (En_AP && WiFi.status() == WL_CONNECTED)
    {
        WiFi.mode(WIFI_STA);
        STAstat = true;
    }
    else
    {
        WiFi.mode(WIFI_AP_STA);
        STAstat = false;
    }
    _gtv1 = Out_174188176_197870685;
    //Плата:2
    if(shMAX6675_79824387.custom==0)
    {
        RT_HW_Base.setTaskID(shMAX6675_79824387,'P',1000);
    }
    if(dvMAX6675_79824387.custom==0)
    {
        uint8_t arr[]={13,15,14};
        dvMAX6675_79824387.custom=RT_HW_Base.spnSetParam(dvMAX6675_79824387.dvN,arr[0],arr[1],255,arr[2],0);
        dvMAX6675_79824387.mi='N';
    }
    RT_HW_Base.directTask(shMAX6675_79824387);
    RT_HW_max6675.direct(dvMAX6675_79824387,shMAX6675_79824387.run);
    if(dvMAX6675_79824387.fresh)
    {
        Out_30608733_79824387=dvMAX6675_79824387.ok;
        Out_251348419_79824387=dvMAX6675_79824387.vTemp;
        dvMAX6675_79824387.fresh=0;
    }
    Out_158841243_46951574=(int16_t)((Out_251348419_79824387));
       //--float->int16;
    if (Out_30608733_79824387) 
    {
        _gtv3 = Out_158841243_46951574;
    }
    _gtv18 = Out_30608733_79824387;
    if(shMAX6675_251952395.custom==0)
    {
        RT_HW_Base.setTaskID(shMAX6675_251952395,'P',1000);
    }
    if(dvMAX6675_251952395.custom==0)
    {
        uint8_t arr[]={13,15,12};
        dvMAX6675_251952395.custom=RT_HW_Base.spnSetParam(dvMAX6675_251952395.dvN,arr[0],arr[1],255,arr[2],80);
        dvMAX6675_251952395.mi='N';
    }
    RT_HW_Base.directTask(shMAX6675_251952395);
    RT_HW_max6675.direct(dvMAX6675_251952395,shMAX6675_251952395.run);
    if(dvMAX6675_251952395.fresh)
    {
        Out_30608733_251952395=dvMAX6675_251952395.ok;
        Out_251348419_251952395=dvMAX6675_251952395.vTemp;
        dvMAX6675_251952395.fresh=0;
    }
    Out_158841243_117115887=(int16_t)((Out_251348419_251952395));
       //--float->int16;
    if (Out_30608733_251952395) 
    {
        _gtv2 = Out_158841243_117115887;
    }
    _gtv17 = Out_30608733_251952395;
    //Плата:3
    _gtv12 = _bounseInputD33O;
    _gtv11 = _bounseInputD32O;
    _gtv10 = _bounseInputD18O;
    //Плата:4
//===============================Nextion()====================================================
    if(z_247504468.custom==0)
    {
        z_247504468.uart=(2);
        z_247504468.speed=115200;
        RT_HW_Next.setDeviceID (z_247504468,z_arrByte_247504468,z_arrWord_247504468,z_arrLong_247504468,20,1,1);
        Out_163247178_247504468=z_247504468.num;
    }
    RT_HW_Next.direct(z_247504468);
         //--Управление Nextion общее;
    Out_152541816_247504468=z_247504468.vPage;
    //=============================================================================================
//===============================Nextion Begin send=========================================
    if(nxt_145800335.custom==0)
    {
        nxtNum_145800335=(Out_163247178_247504468);
        nxt_145800335.numReg=(1); //--numReg.ext;
        periodLimit_145800335=50;
        periodTask_145800335=2500;
        RT_HW_Next.setVarID(nxt_145800335,nxtNum_145800335,'A',periodLimit_145800335,periodTask_145800335);
    }
    RT_HW_Next.directTask(nxt_145800335); //--Генератор управляющей команды run[0,1,2]';
    if(nxt_145800335.run>0)
    {
        nxt_145800335.var=(int32_t)(_gtv2);
    }
    RT_HW_Next.sendINXX(nxt_145800335);
    //===============================Nextion End send===========================================
    numReg_203486660=(1);
    Out_15004408_203486660=RT_HW_Next.getVarArr((Out_163247178_247504468),numReg_203486660+0);
    Out_153535518_203486660=RT_HW_Next.getVarArr((Out_163247178_247504468),numReg_203486660+1);
    Out_258132074_203486660=RT_HW_Next.getVarArr((Out_163247178_247504468),numReg_203486660+2);
    {
        v_81749009=(Out_258132074_203486660);
        Out_94699072_81749009=v_81749009 & 0x1;
    }
    _gtv9 = Out_94699072_81749009;
    _gtv8 = Out_153535518_203486660;
    {
        v_15938153=(Out_15004408_203486660);
        Out_94699072_15938153=v_15938153 & 0x1;
    }
    _gtv7 = Out_94699072_15938153;
    {
        uint8_t v=0;
        if((_gtv12))
        {
            v=v | 0x1;
        }
         Out_236076316_253837011=v;
    }
    //===============================Nextion Begin send=========================================
    if(nxt_150386998.custom==0)
    {
        nxtNum_150386998=(Out_163247178_247504468);
        nxt_150386998.numReg=(15); //--numReg.ext;
        periodLimit_150386998=50;
        periodTask_150386998=2500;
        RT_HW_Next.setVarID(nxt_150386998,nxtNum_150386998,'A',periodLimit_150386998,periodTask_150386998);
    }
    RT_HW_Next.directTask(nxt_150386998); //--Генератор управляющей команды run[0,1,2]';
    if(nxt_150386998.run>0)
    {
        nxt_150386998.var=(int32_t)(Out_236076316_253837011);
    }
    RT_HW_Next.sendINXX(nxt_150386998);
    //===============================Nextion End send===========================================
    numReg_187714615=(4);
    Out_15004408_187714615=RT_HW_Next.getVarArr((Out_163247178_247504468),numReg_187714615+0);
    Out_153535518_187714615=RT_HW_Next.getVarArr((Out_163247178_247504468),numReg_187714615+1);
    Out_258132074_187714615=RT_HW_Next.getVarArr((Out_163247178_247504468),numReg_187714615+2);
    {
        v_39220686=(Out_258132074_187714615);
        Out_94699072_39220686=v_39220686 & 0x1;
    }
    _gtv6 = Out_94699072_39220686;
    _gtv5 = Out_153535518_187714615;
    _gtv4 = Out_15004408_187714615;
    {
        uint8_t v=0;
        if((_gtv11))
        {
            v=v | 0x1;
        }
         Out_236076316_180448546=v;
    }
    //===============================Nextion Begin send=========================================
    if(nxt_143669355.custom==0)
    {
        nxtNum_143669355=(Out_163247178_247504468);
        nxt_143669355.numReg=(16); //--numReg.ext;
        periodLimit_143669355=50;
        periodTask_143669355=2500;
        RT_HW_Next.setVarID(nxt_143669355,nxtNum_143669355,'T',periodLimit_143669355,periodTask_143669355);
    }
    RT_HW_Next.directTask(nxt_143669355); //--Генератор управляющей команды run[0,1,2]';
    if(nxt_143669355.run>0)
    {
        nxt_143669355.var=(int32_t)(Out_236076316_180448546);
    }
    RT_HW_Next.sendINXX(nxt_143669355);
    //===============================Nextion End send===========================================
    numReg_209677931=(15);
    Out_15004408_209677931=RT_HW_Next.getVarArr((Out_163247178_247504468),numReg_209677931+0);
    if (_changeNumber2_Out) 
    {
        _changeNumber2_Out = 0;
    }
     else 
    {
        _tempVariable_byte = Out_15004408_209677931;
        if (_tempVariable_byte != _changeNumber2_OLV) 
        {
            _changeNumber2_OLV = _tempVariable_byte;
            _changeNumber2_Out = 1;
        }
    }
    if(_changeNumber2_Out) 
    {
        if(! _SysParSave_2_OldSt) 
        {
            _SysParSave_2_OldSt = 1;
            ESP8266_freeParam_137233074 = Out_15004408_209677931;
            updateByteToEEPROM(1,0 , 0x0,(ESP8266_freeParam_137233074));
        }
    }
     else 
    {
        _SysParSave_2_OldSt = 0;
    }
    _gtv13 = Out_15004408_209677931;
    //Плата:5
    if (!(_gtv10))
    {
         if (_tim3I) 
        {
             if (flprog::isTimer(_tim3P, 100)) 
            {
                _tim3O = 1;
            }
        }
         else 
        {
            _tim3I =1;
            _tim3P = millis();
        }
    }
     else 
    {
        _tim3O = 0;
        _tim3I = 0;
    }
    {
        uint8_t v=0;
        if((_tim3O))
        {
            v=v | 0x1;
        }
         Out_236076316_23885093=v;
    }
    //===============================Nextion Begin send=========================================
    if(nxt_101851700.custom==0)
    {
        nxtNum_101851700=(Out_163247178_247504468);
        nxt_101851700.numReg=(4); //--numReg.ext;
        periodLimit_101851700=50;
        periodTask_101851700=2500;
        RT_HW_Next.setVarID(nxt_101851700,nxtNum_101851700,'T',periodLimit_101851700,periodTask_101851700);
    }
    RT_HW_Next.directTask(nxt_101851700); //--Генератор управляющей команды run[0,1,2]';
    if(nxt_101851700.run>0)
    {
        nxt_101851700.var=(int32_t)(Out_236076316_23885093);
    }
    RT_HW_Next.sendINXX(nxt_101851700);
    //===============================Nextion End send===========================================
    if (!(_gtv10))
    {
         if (_tim4I) 
        {
             if (flprog::isTimer(_tim4P, 50)) 
            {
                _tim4O = 1;
            }
        }
         else 
        {
            _tim4I =1;
            _tim4P = millis();
        }
    }
     else 
    {
        _tim4O = 0;
        _tim4I = 0;
    }
    //===============================Nextion Begin send=========================================
    nxt_87206663.extEN=(_tim4O);
    if(nxt_87206663.custom==0)
    {
        nxtNum_87206663=(Out_163247178_247504468);
        periodLimit_87206663=50;
        periodTask_87206663=2500;
        RT_HW_Next.setVarID(nxt_87206663,nxtNum_87206663,'T',periodLimit_87206663,periodTask_87206663);
    }
    RT_HW_Next.directTask(nxt_87206663); //--Генератор управляющей команды run[0,1,2]';
    if(nxt_87206663.run>0)
    {
        instr_87206663="main.bt0.val";
    }
    RT_HW_Next.sendF(nxt_87206663,instr_87206663);
    //===============================Nextion End send===========================================
//===============================Nextion Begin send=========================================
    nxt_164547288.extEN=(!(_gtv10));
    if(nxt_164547288.custom==0)
    {
        nxtNum_164547288=(Out_163247178_247504468);
        periodLimit_164547288=50;
        periodTask_164547288=2500;
        RT_HW_Next.setVarID(nxt_164547288,nxtNum_164547288,'T',periodLimit_164547288,periodTask_164547288);
    }
    RT_HW_Next.directTask(nxt_164547288); //--Генератор управляющей команды run[0,1,2]';
    if(nxt_164547288.run>0)
    {
        nxt_164547288.var=(int32_t)(0);
    }
    RT_HW_Next.sendN(nxt_164547288,"sleep");
    //===============================Nextion End send===========================================
    //Плата:6
    if (_gtv7) 
    {
         if (_trgrt4I) 
        {
             _trgrt4 = 0;
        }
         else 
        {
            _trgrt4 = 1;
            _trgrt4I = 1;
        }
    }
     else 
    {
        _trgrt4 = 0;
        _trgrt4I = 0;
    }
    ;
    if(_trgrt4) 
    {
        _tim1O = 1;
        _tim1I = 1;
    }
     else 
    {
         if(_tim1I) 
        {
            _tim1I = 0;
            _tim1P = millis();
        }
         else 
        {
             if (_tim1O) 
            {
                if (flprog::isTimer(_tim1P, 150000)) _tim1O = 0;
            }
        }
    }
    _FreeLog2_IArr[0] = _gtv7;
    _FreeLog2_IArr[1] = (Out_158841243_117115887) >= (100);
    _FreeLog2_IArr[2] = _tim1O;
    _FreeLog2_Q1 = _checkFreeLogicBlockOutput(_FreeLog2_IArr, 3, _FreeLog2_Q1_StArr, 3);
    if (_FreeLog2_Q1) 
    {
        if (! _gen3I) 
        {
            _gen3I = 1;
            _gen3O = 1;
            _gen3P =  millis();
        }
    }
     else 
    {
        _gen3I = 0 ;
        _gen3O= 0;
    }
     if (_gen3I) 
    {
         if (_gen3O) 
        {
             if (flprog::isTimer(_gen3P , 1500)) 
            {
                 _gen3P = millis();
                _gen3O = 0;
            }
        }
         else  
        {
             if (flprog::isTimer(_gen3P , 7500)) 
            {
                  _gen3P = millis();
                _gen3O = 1;
            }
        }
    }
    if (((_gtv7) && ((Out_158841243_117115887) >= (150)))) 
    {
        if (! _gen1I) 
        {
            _gen1I = 1;
            _gen1O = 1;
            _gen1P =  millis();
        }
    }
     else 
    {
        _gen1I = 0 ;
        _gen1O= 0;
    }
     if (_gen1I) 
    {
         if (_gen1O) 
        {
             if (flprog::isTimer(_gen1P , _gtv14)) 
            {
                 _gen1P = millis();
                _gen1O = 0;
            }
        }
         else  
        {
             if (flprog::isTimer(_gen1P , _gtv15)) 
            {
                  _gen1P = millis();
                _gen1O = 1;
            }
        }
    }
    digitalWrite(26, ((_gen3O) || (_gen1O)));
    digitalWrite(27, _FreeLog2_Q1);
    if (((!(_gtv7)) && ((Out_158841243_117115887) >= (100)))) 
    {
         if (_trgrt2I) 
        {
             _trgrt2 = 0;
        }
         else 
        {
            _trgrt2 = 1;
            _trgrt2I = 1;
        }
    }
     else 
    {
        _trgrt2 = 0;
        _trgrt2I = 0;
    }
    ;
    if (_trgrt2)
    {
         if (_tim2I) 
        {
             if (flprog::isTimer(_tim2P, 300000)) 
            {
                _tim2O = 1;
            }
        }
         else 
        {
            _tim2I =1;
            _tim2P = millis();
        }
    }
     else 
    {
        _tim2O = 0;
        _tim2I = 0;
    }
    if (((_tim2O) && ((Out_158841243_117115887) < (80)))) 
    {
         if (_trgrt3I) 
        {
             _trgrt3 = 0;
        }
         else 
        {
            _trgrt3 = 1;
            _trgrt3I = 1;
        }
    }
     else 
    {
        _trgrt3 = 0;
        _trgrt3I = 0;
    }
    ;
    //===============================Nextion Begin send=========================================
    nxt_249095110.extEN=(_trgrt3);
    if(nxt_249095110.custom==0)
    {
        nxtNum_249095110=(Out_163247178_247504468);
        periodLimit_249095110=50;
        periodTask_249095110=1000;
        RT_HW_Next.setVarID(nxt_249095110,nxtNum_249095110,'A',periodLimit_249095110,periodTask_249095110);
    }
    RT_HW_Next.directTask(nxt_249095110); //--Генератор управляющей команды run[0,1,2]';
    if(nxt_249095110.run>0)
    {
        instr_249095110=(String("page main"));
    }
    RT_HW_Next.sendF(nxt_249095110,instr_249095110);
    //===============================Nextion End send===========================================
//===============================Nextion Begin send=========================================
    nxt_21330184.extEN=(_trgrt2);
    if(nxt_21330184.custom==0)
    {
        nxtNum_21330184=(Out_163247178_247504468);
        periodLimit_21330184=50;
        periodTask_21330184=1000;
        RT_HW_Next.setVarID(nxt_21330184,nxtNum_21330184,'A',periodLimit_21330184,periodTask_21330184);
    }
    RT_HW_Next.directTask(nxt_21330184); //--Генератор управляющей команды run[0,1,2]';
    if(nxt_21330184.run>0)
    {
        instr_21330184=(String("page chill"));
    }
    RT_HW_Next.sendF(nxt_21330184,instr_21330184);
    //===============================Nextion End send===========================================
    //Плата:7
    digitalWrite(21, ((_gtv9) && (!(_gtv11))));
    //===============================Nextion Begin send=========================================
    nxt_166431113.extEN=(_gtv11);
    if(nxt_166431113.custom==0)
    {
        nxtNum_166431113=(Out_163247178_247504468);
        periodLimit_166431113=50;
        periodTask_166431113=2500;
        RT_HW_Next.setVarID(nxt_166431113,nxtNum_166431113,'T',periodLimit_166431113,periodTask_166431113);
    }
    RT_HW_Next.directTask(nxt_166431113); //--Генератор управляющей команды run[0,1,2]';
    if(nxt_166431113.run>0)
    {
        instr_166431113=(String("settings.p8.val=0"));
    }
    RT_HW_Next.sendF(nxt_166431113,instr_166431113);
    //===============================Nextion End send===========================================
//===============================Nextion Begin send=========================================
    nxt_92613335.extEN=(_gtv11);
    if(nxt_92613335.custom==0)
    {
        nxtNum_92613335=(Out_163247178_247504468);
        periodLimit_92613335=50;
        periodTask_92613335=2500;
        RT_HW_Next.setVarID(nxt_92613335,nxtNum_92613335,'T',periodLimit_92613335,periodTask_92613335);
    }
    RT_HW_Next.directTask(nxt_92613335); //--Генератор управляющей команды run[0,1,2]';
    if(nxt_92613335.run>0)
    {
        instr_92613335=(String("zapravka.p9.val=0"));
    }
    RT_HW_Next.sendF(nxt_92613335,instr_92613335);
    //===============================Nextion End send===========================================
    //Плата:8
    VolPlay = _gtv4;
    if (_volPlayChangeNumber1_Out) 
    {
        _volPlayChangeNumber1_Out = 0;
    }
     else 
    {
        _volPlayChangeInTemp = VolPlay;
        if (_volPlayChangeInTemp != _volPlayChangeNumber1_OLV) 
        {
            _volPlayChangeNumber1_OLV = _volPlayChangeInTemp;
            _volPlayChangeNumber1_Out = 1;
        }
    }
    if (_volPlayChangeNumber1_Out == true) 
    {
        dfPlayerMega.set_volume(VolPlay);
    }
    ;
    FTrig_2_Out = 0;
    if ((!(_gtv6))&&(FTrig_2_OldStat))
    {
        FTrig_2_Out = 1;
    }
    FTrig_2_OldStat = _gtv6;
    if (_gtv6) 
    {
         if (_trgrt1I) 
        {
             _trgrt1 = 0;
        }
         else 
        {
            _trgrt1 = 1;
            _trgrt1I = 1;
        }
    }
     else 
    {
        _trgrt1 = 0;
        _trgrt1I = 0;
    }
    ;
    Folder = 1;
    Track = _gtv5;
    StartTrack = _trgrt1;
    StopTrack = FTrig_2_Out;
    if (StartTrack) 
    {
         if (_dfstart1I) 
        {
             _dfstart1 = 0;
        }
         else 
        {
            _dfstart1 = 1;
            _dfstart1I = 1;
        }
    }
     else 
    {
        _dfstart1 = 0;
        _dfstart1I = 0;
    }
    ;
    if(_dfstart1 == true) 
    {
        dfPlayerMega.start_track (Folder, Track);
    }
    ;
    if (StopTrack) 
    {
         if (_dfpause1I) 
        {
             _dfpause1 = 0;
        }
         else 
        {
            _dfpause1 = 1;
            _dfpause1I = 1;
        }
    }
     else 
    {
        _dfpause1 = 0;
        _dfpause1I = 0;
    }
    ;
    if(_dfpause1 == true) 
    {
        dfPlayerMega.pause ();
    }
    ;
    //Плата:9
    if((_gtv8) == 0) 
    {
        _mux1 = 50UL;
    }
    if((_gtv8) == 1) 
    {
        _mux1 = 75UL;
    }
    if((_gtv8) == 2) 
    {
        _mux1 = 100UL;
    }
    if((_gtv8) == 3) 
    {
        _mux1 = 125UL;
    }
    if((_gtv8) == 4) 
    {
        _mux1 = 150UL;
    }
    if((_gtv8) == 5) 
    {
        _mux1 = 200UL;
    }
    if((ESP8266_freeParam_137233074) == 0) 
    {
        _mux3 = 100UL;
    }
    if((ESP8266_freeParam_137233074) == 1) 
    {
        _mux3 = ESP8266_freeParam_211523436;
    }
    if((ESP8266_freeParam_137233074) == 2) 
    {
        _mux3 = ESP8266_freeParam_24926493;
    }
    if((ESP8266_freeParam_137233074) == 3) 
    {
        _mux3 = ESP8266_freeParam_108296757;
    }
    if((ESP8266_freeParam_137233074) == 4) 
    {
        _mux3 = ESP8266_freeParam_133683275;
    }
    if((ESP8266_freeParam_137233074) == 5) 
    {
        _mux3 = ESP8266_freeParam_184985746;
    }
    if((ESP8266_freeParam_137233074) == 6) 
    {
        _mux3 = ESP8266_freeParam_30457810;
    }
    if((ESP8266_freeParam_137233074) == 7) 
    {
        _mux3 = ESP8266_freeParam_138916139;
    }
    if((ESP8266_freeParam_137233074) == 8) 
    {
        _mux3 = ESP8266_freeParam_107792142;
    }
    if((ESP8266_freeParam_137233074) == 9) 
    {
        _mux3 = ESP8266_freeParam_121359581;
    }
    if((ESP8266_freeParam_137233074) == 10) 
    {
        _mux3 = ESP8266_freeParam_258763429;
    }
    if((_gtv8) == 0) 
    {
        _mux5 = 1500UL;
    }
    if((_gtv8) == 1) 
    {
        _mux5 = 1400UL;
    }
    if((_gtv8) == 2) 
    {
        _mux5 = 1200UL;
    }
    if((_gtv8) == 3) 
    {
        _mux5 = 1100UL;
    }
    if((_gtv8) == 4) 
    {
        _mux5 = 900UL;
    }
    if((_gtv8) == 5) 
    {
        _mux5 = 800UL;
    }
    _gtv15 = ((_mux5)*(_mux3))/(100UL);
    if((ESP8266_freeParam_137233074) == 0) 
    {
        _mux2 = 100UL;
    }
    if((ESP8266_freeParam_137233074) == 1) 
    {
        _mux2 = ESP8266_freeParam_141933144;
    }
    if((ESP8266_freeParam_137233074) == 2) 
    {
        _mux2 = ESP8266_freeParam_122895861;
    }
    if((ESP8266_freeParam_137233074) == 3) 
    {
        _mux2 = ESP8266_freeParam_43881985;
    }
    if((ESP8266_freeParam_137233074) == 4) 
    {
        _mux2 = ESP8266_freeParam_249162067;
    }
    if((ESP8266_freeParam_137233074) == 5) 
    {
        _mux2 = ESP8266_freeParam_93782445;
    }
    if((ESP8266_freeParam_137233074) == 6) 
    {
        _mux2 = ESP8266_freeParam_76117347;
    }
    if((ESP8266_freeParam_137233074) == 7) 
    {
        _mux2 = ESP8266_freeParam_166922115;
    }
    if((ESP8266_freeParam_137233074) == 8) 
    {
        _mux2 = ESP8266_freeParam_233283411;
    }
    if((ESP8266_freeParam_137233074) == 9) 
    {
        _mux2 = ESP8266_freeParam_383918;
    }
    if((ESP8266_freeParam_137233074) == 10) 
    {
        _mux2 = ESP8266_freeParam_87011835;
    }
    _gtv14 = ((_mux1)*(_mux2))/(100UL);
    //Плата:10
    bool  _tmp2 = irRessPin51FEC837;
    if (_tmp2)  
    {
         if (! _trgt2I) _trgt2 = ! _trgt2;
    }
    _trgt2I = _tmp2;
    {
        uint8_t v=0;
        if((_trgt2))
        {
            v=v | 0x1;
        }
         Out_236076316_147205022=v;
    }
    //===============================Nextion Begin send=========================================
    if(nxt_59251653.custom==0)
    {
        nxtNum_59251653=(Out_163247178_247504468);
        periodLimit_59251653=50;
        periodTask_59251653=2500;
        RT_HW_Next.setVarID(nxt_59251653,nxtNum_59251653,'T',periodLimit_59251653,periodTask_59251653);
    }
    RT_HW_Next.directTask(nxt_59251653); //--Генератор управляющей команды run[0,1,2]';
    if(nxt_59251653.run>0)
    {
        instr_59251653="main.play.val";
    }
    if(nxt_59251653.run>0)
    {
        nxt_59251653.var=(int32_t)(Out_236076316_147205022);
    }
    RT_HW_Next.sendN(nxt_59251653,instr_59251653);
    //===============================Nextion End send===========================================
    UB_49354882_ubi_169767816 = irRessPin51FEE11E;
    UB_49354882_ubi_163826858 = irRessPin51FE916E;
    UB_49354882_ubi_236703087 = 30;
    UB_49354882_ubi_161904280 = _gtv4;
    _func_UB_49354882(&UB_49354882_Instance1, UB_49354882_ubi_169767816, UB_49354882_ubi_163826858, UB_49354882_ubi_236703087, UB_49354882_ubi_161904280);
    //===============================Nextion Begin send=========================================
    if(nxt_30999287.custom==0)
    {
        nxtNum_30999287=(Out_163247178_247504468);
        periodLimit_30999287=50;
        periodTask_30999287=2500;
        RT_HW_Next.setVarID(nxt_30999287,nxtNum_30999287,'T',periodLimit_30999287,periodTask_30999287);
    }
    RT_HW_Next.directTask(nxt_30999287); //--Генератор управляющей команды run[0,1,2]';
    if(nxt_30999287.run>0)
    {
        instr_30999287="main.vol.val";
    }
    if(nxt_30999287.run>0)
    {
        nxt_30999287.var=(int32_t)((byte(UB_49354882_Instance1.ubo_136674758)));
    }
    RT_HW_Next.sendN(nxt_30999287,instr_30999287);
    //===============================Nextion End send===========================================
//===============================Nextion Begin send=========================================
    nxt_103491651.extEN=(irRessPin51FE9C63);
    if(nxt_103491651.custom==0)
    {
        nxtNum_103491651=(Out_163247178_247504468);
        periodLimit_103491651=50;
        periodTask_103491651=2500;
        RT_HW_Next.setVarID(nxt_103491651,nxtNum_103491651,'T',periodLimit_103491651,periodTask_103491651);
    }
    RT_HW_Next.directTask(nxt_103491651); //--Генератор управляющей команды run[0,1,2]';
    if(nxt_103491651.run>0)
    {
        instr_103491651="click 6,1";
    }
    RT_HW_Next.sendF(nxt_103491651,instr_103491651);
    //===============================Nextion End send===========================================
//===============================Nextion Begin send=========================================
    nxt_233560856.extEN=(irRessPin51FEEC13);
    if(nxt_233560856.custom==0)
    {
        nxtNum_233560856=(Out_163247178_247504468);
        periodLimit_233560856=50;
        periodTask_233560856=2500;
        RT_HW_Next.setVarID(nxt_233560856,nxtNum_233560856,'T',periodLimit_233560856,periodTask_233560856);
    }
    RT_HW_Next.directTask(nxt_233560856); //--Генератор управляющей команды run[0,1,2]';
    if(nxt_233560856.run>0)
    {
        instr_233560856="click 5,1";
    }
    RT_HW_Next.sendF(nxt_233560856,instr_233560856);
    //===============================Nextion End send===========================================
    if (_changeNumber1_Out) 
    {
        _changeNumber1_Out = 0;
    }
     else 
    {
        _tempVariable_byte = _gtv8;
        if (_tempVariable_byte != _changeNumber1_OLV) 
        {
            _changeNumber1_OLV = _tempVariable_byte;
            _changeNumber1_Out = 1;
        }
    }
    if (_changeNumber1_Out)
    {
        _count1_Value = _gtv8;
    }
     else 
    {
        if (irRessPin51FE1CE3)
        {
            if (! _count1I) 
            {
                _count1I = 1;
                if(_count1_Value < 5) 
                {
                    _count1_Value = _count1_Value + 1;
                }
            }
        }
         else 
        {
            _count1I = 0;
        }
        if (irRessPin51FE02FD)
        {
            if (! _count1_SCST) 
            {
                _count1_SCST = 1;
                if(_count1_Value > 1) 
                {
                    _count1_Value = _count1_Value - 1;
                }
            }
        }
         else 
        {
            _count1_SCST = 0;
        }
    }
    //===============================Nextion Begin send=========================================
    if(nxt_267358979.custom==0)
    {
        nxtNum_267358979=(Out_163247178_247504468);
        periodLimit_267358979=50;
        periodTask_267358979=2500;
        RT_HW_Next.setVarID(nxt_267358979,nxtNum_267358979,'T',periodLimit_267358979,periodTask_267358979);
    }
    RT_HW_Next.directTask(nxt_267358979); //--Генератор управляющей команды run[0,1,2]';
    if(nxt_267358979.run>0)
    {
        instr_267358979="main.h0.val";
    }
    if(nxt_267358979.run>0)
    {
        nxt_267358979.var=(int32_t)(_count1_Value);
    }
    RT_HW_Next.sendN(nxt_267358979,instr_267358979);
    //===============================Nextion End send===========================================
//===============================Nextion Begin send=========================================
    nxt_207765800.extEN=(((irRessPin51FE817E) || (irRessPin51FE1CE3) || (irRessPin51FE02FD) || (irRessPin51FEEC13) || (irRessPin51FE9C63) || (irRessPin51FEC837) || (irRessPin51FEE11E) || (irRessPin51FE916E)));
    if(nxt_207765800.custom==0)
    {
        nxtNum_207765800=(Out_163247178_247504468);
        periodLimit_207765800=50;
        periodTask_207765800=2500;
        RT_HW_Next.setVarID(nxt_207765800,nxtNum_207765800,'T',periodLimit_207765800,periodTask_207765800);
    }
    RT_HW_Next.directTask(nxt_207765800); //--Генератор управляющей команды run[0,1,2]';
    if(nxt_207765800.run>0)
    {
        nxt_207765800.var=(int32_t)(0);
    }
    RT_HW_Next.sendN(nxt_207765800,"sleep");
    //===============================Nextion End send===========================================
    _FreeLog1_IArr[0] = _gtv7;
    _FreeLog1_IArr[1] = _gtv6;
    _FreeLog1_Q1 = _checkFreeLogicBlockOutput(_FreeLog1_IArr, 2, _FreeLog1_Q1_StArr, 4);
    //===============================Nextion Begin send=========================================
    nxt_51341506.extEN=(_FreeLog1_Q1);
    if(nxt_51341506.custom==0)
    {
        nxtNum_51341506=(Out_163247178_247504468);
        periodLimit_51341506=50;
        periodTask_51341506=2500;
        RT_HW_Next.setVarID(nxt_51341506,nxtNum_51341506,'T',periodLimit_51341506,periodTask_51341506);
    }
    RT_HW_Next.directTask(nxt_51341506); //--Генератор управляющей команды run[0,1,2]';
    if(nxt_51341506.run>0)
    {
        instr_51341506="main.play.val=0";
    }
    RT_HW_Next.sendF(nxt_51341506,instr_51341506);
    //===============================Nextion End send===========================================
}
void irRessPin5FillVar(decode_results *irRessPin5Res) 
{
    long tempRes;
    byte tempType;
    tempRes=(irRessPin5Res->value);
    tempType=(irRessPin5Res->decode_type);
    if(!(tempRes == -1)) 
    {
        if ((tempRes == (0x1FE817E))&&(tempType == NEC)) 
        {
            irRessPin51FE817E = 1;
        }
         else 
        {
            irRessPin51FE817E=0;
        }
        if ((tempRes == (0x1FE1CE3))&&(tempType == NEC)) 
        {
            irRessPin51FE1CE3 = 1;
        }
         else 
        {
            irRessPin51FE1CE3=0;
        }
        if ((tempRes == (0x1FE02FD))&&(tempType == NEC)) 
        {
            irRessPin51FE02FD = 1;
        }
         else 
        {
            irRessPin51FE02FD=0;
        }
        if ((tempRes == (0x1FEEC13))&&(tempType == NEC)) 
        {
            irRessPin51FEEC13 = 1;
        }
         else 
        {
            irRessPin51FEEC13=0;
        }
        if ((tempRes == (0x1FE9C63))&&(tempType == NEC)) 
        {
            irRessPin51FE9C63 = 1;
        }
         else 
        {
            irRessPin51FE9C63=0;
        }
        if ((tempRes == (0x1FEE11E))&&(tempType == NEC)) 
        {
            irRessPin51FEE11E = 1;
        }
         else 
        {
            irRessPin51FEE11E=0;
        }
        if ((tempRes == (0x1FE916E))&&(tempType == NEC)) 
        {
            irRessPin51FE916E = 1;
        }
         else 
        {
            irRessPin51FE916E=0;
        }
        if ((tempRes == (0x1FEC837))&&(tempType == NEC)) 
        {
            irRessPin51FEC837 = 1;
        }
         else 
        {
            irRessPin51FEC837=0;
        }
    }
}
void irRessPin5ResVar() 
{
    irRessPin51FE817E = 0;
    irRessPin51FE1CE3 = 0;
    irRessPin51FE02FD = 0;
    irRessPin51FEEC13 = 0;
    irRessPin51FE9C63 = 0;
    irRessPin51FEE11E = 0;
    irRessPin51FE916E = 0;
    irRessPin51FEC837 = 0;
}
void _sendWebServerSend404Page()
{
    String  page = "<!DOCTYPE HTML><html><body><p>404 - Page not fond</p></body></html>";
    ESPControllerWifi_tspWebServer.send(400, "text/html", page);
}
void _parseChangedDataFromWebPage()
{
    String id;
    String value;
    for (int i = 0; i < ESPControllerWifi_tspWebServer.args(); i++)
    {
        id = ESPControllerWifi_tspWebServer.argName(i);
        value = ESPControllerWifi_tspWebServer.arg(i);
        if (id.equals("P23"))
        {
            ESP8266_freeParam_184985746 = value.toInt();
            updateUnsignedLongToEEPROM(58,0 , 0x0,(value.toInt()));
        }
        if (id.equals("P11"))
        {
            ESP8266_freeParam_93782445 = value.toInt();
            updateUnsignedLongToEEPROM(6,0 , 0x0,(value.toInt()));
        }
        if (id.equals("P24"))
        {
            ESP8266_freeParam_30457810 = value.toInt();
            updateUnsignedLongToEEPROM(62,0 , 0x0,(value.toInt()));
        }
        if (id.equals("P12"))
        {
            ESP8266_freeParam_76117347 = value.toInt();
            updateUnsignedLongToEEPROM(10,0 , 0x0,(value.toInt()));
        }
        if (id.equals("P13"))
        {
            ESP8266_freeParam_166922115 = value.toInt();
            updateUnsignedLongToEEPROM(14,0 , 0x0,(value.toInt()));
        }
        if (id.equals("P25"))
        {
            ESP8266_freeParam_138916139 = value.toInt();
            updateUnsignedLongToEEPROM(66,0 , 0x0,(value.toInt()));
        }
        if (id.equals("P26"))
        {
            ESP8266_freeParam_107792142 = value.toInt();
            updateUnsignedLongToEEPROM(70,0 , 0x0,(value.toInt()));
        }
        if (id.equals("P14"))
        {
            ESP8266_freeParam_233283411 = value.toInt();
            updateUnsignedLongToEEPROM(18,0 , 0x0,(value.toInt()));
        }
        if (id.equals("P27"))
        {
            ESP8266_freeParam_121359581 = value.toInt();
            updateUnsignedLongToEEPROM(74,0 , 0x0,(value.toInt()));
        }
        if (id.equals("P15"))
        {
            ESP8266_freeParam_383918 = value.toInt();
            updateUnsignedLongToEEPROM(22,0 , 0x0,(value.toInt()));
        }
        if (id.equals("P16"))
        {
            ESP8266_freeParam_87011835 = value.toInt();
            updateUnsignedLongToEEPROM(2,0 , 0x0,(value.toInt()));
        }
        if (id.equals("P28"))
        {
            ESP8266_freeParam_258763429 = value.toInt();
            updateUnsignedLongToEEPROM(78,0 , 0x0,(value.toInt()));
        }
        if (id.equals("P7"))
        {
            ESP8266_freeParam_141933144 = value.toInt();
            updateUnsignedLongToEEPROM(38,0 , 0x0,(value.toInt()));
        }
        if (id.equals("P19"))
        {
            ESP8266_freeParam_211523436 = value.toInt();
            updateUnsignedLongToEEPROM(42,0 , 0x0,(value.toInt()));
        }
        if (id.equals("P20"))
        {
            ESP8266_freeParam_24926493 = value.toInt();
            updateUnsignedLongToEEPROM(46,0 , 0x0,(value.toInt()));
        }
        if (id.equals("P8"))
        {
            ESP8266_freeParam_122895861 = value.toInt();
            updateUnsignedLongToEEPROM(34,0 , 0x0,(value.toInt()));
        }
        if (id.equals("P21"))
        {
            ESP8266_freeParam_108296757 = value.toInt();
            updateUnsignedLongToEEPROM(50,0 , 0x0,(value.toInt()));
        }
        if (id.equals("P9"))
        {
            ESP8266_freeParam_43881985 = value.toInt();
            updateUnsignedLongToEEPROM(30,0 , 0x0,(value.toInt()));
        }
        if (id.equals("P10"))
        {
            ESP8266_freeParam_249162067 = value.toInt();
            updateUnsignedLongToEEPROM(26,0 , 0x0,(value.toInt()));
        }
        if (id.equals("P22"))
        {
            ESP8266_freeParam_133683275 = value.toInt();
            updateUnsignedLongToEEPROM(54,0 , 0x0,(value.toInt()));
        }
    }
    ESPControllerWifi_tspWebServer.send(200, "text/plain", "ok");
}
void _resetControllerFromWebPage()
{
    ESPControllerWifi_isNeededRestsrt = 1;
    ESPControllerWifi_tspWebServer.send(200, "text/plane", "");
}
void _sendWebServerPage1()
{
    String temp ="";
    ESPControllerWifi_tspWebServer.setContentLength(CONTENT_LENGTH_UNKNOWN);
    ESPControllerWifi_tspWebServer.send(200, "text/html","");
    ESPControllerWifi_tspWebServer.sendContent(webSettingPageHeader1);
    ESPControllerWifi_tspWebServer.sendContent("<head>");
    ESPControllerWifi_tspWebServer.sendContent("<style>");
    ESPControllerWifi_tspWebServer.sendContent((String(webSettingPageMainStyle)+" "));
    ESPControllerWifi_tspWebServer.sendContent("\"</style>");
    ESPControllerWifi_tspWebServer.sendContent("</head>");
    ESPControllerWifi_tspWebServer.sendContent("<body>");
    ESPControllerWifi_tspWebServer.sendContent("<div class=\"header\">");
    ESPControllerWifi_tspWebServer.sendContent(String(webSettingPageHeaderString));
    ESPControllerWifi_tspWebServer.sendContent("</div>");
    ESPControllerWifi_tspWebServer.sendContent((_eSP8266SettingWebPageCreateMenu(0)));
    ESPControllerWifi_tspWebServer.sendContent("<div class=\"content\">");
    _webSettingPageWidgetParametrs.style = "";
    _webSettingPageWidgetParametrs.label = "Температура 12 пин";
    _webSettingPageWidgetParametrs.hasLabel = 1;
    _webSettingPageWidgetParametrs.hasCommonDiv = 1;
    _webSettingPageWidgetParametrs.labelStyle = "stLab";
    _webSettingPageWidgetParametrs.valueStyle = "stText";
    _webSettingPageWidgetParametrs.labelPosition = 0;
    _webSettingPageWidgetParametrs.id = "P1";
    _webSettingPageWidgetParametrs.isIp = 0;
    _webSettingPageWidgetParametrs.isClient = 0;
    ESPControllerWifi_tspWebServer.sendContent(_eSP8266SettingWebPageTextVisualElement());
    _webSettingPageWidgetParametrs.style = "";
    _webSettingPageWidgetParametrs.label = "Температура 14 пин";
    _webSettingPageWidgetParametrs.hasLabel = 1;
    _webSettingPageWidgetParametrs.hasCommonDiv = 1;
    _webSettingPageWidgetParametrs.labelStyle = "stLab";
    _webSettingPageWidgetParametrs.valueStyle = "stText";
    _webSettingPageWidgetParametrs.labelPosition = 0;
    _webSettingPageWidgetParametrs.id = "P2";
    _webSettingPageWidgetParametrs.isIp = 0;
    _webSettingPageWidgetParametrs.isClient = 0;
    ESPControllerWifi_tspWebServer.sendContent(_eSP8266SettingWebPageTextVisualElement());
    _webSettingPageWidgetParametrs.style = "";
    _webSettingPageWidgetParametrs.label = "Макс 1";
    _webSettingPageWidgetParametrs.hasLabel = 1;
    _webSettingPageWidgetParametrs.hasCommonDiv = 1;
    _webSettingPageWidgetParametrs.labelStyle = "stLab";
    _webSettingPageWidgetParametrs.valueStyle = "stText";
    _webSettingPageWidgetParametrs.labelPosition = 0;
    _webSettingPageWidgetParametrs.id = "P3";
    _webSettingPageWidgetParametrs.isIp = 0;
    _webSettingPageWidgetParametrs.isClient = 0;
    ESPControllerWifi_tspWebServer.sendContent(_eSP8266SettingWebPageTextVisualElement());
    _webSettingPageWidgetParametrs.style = "";
    _webSettingPageWidgetParametrs.label = "Макс 2";
    _webSettingPageWidgetParametrs.hasLabel = 1;
    _webSettingPageWidgetParametrs.hasCommonDiv = 1;
    _webSettingPageWidgetParametrs.labelStyle = "stLab";
    _webSettingPageWidgetParametrs.valueStyle = "stText";
    _webSettingPageWidgetParametrs.labelPosition = 0;
    _webSettingPageWidgetParametrs.id = "P4";
    _webSettingPageWidgetParametrs.isIp = 0;
    _webSettingPageWidgetParametrs.isClient = 0;
    ESPControllerWifi_tspWebServer.sendContent(_eSP8266SettingWebPageTextVisualElement());
    _webSettingPageWidgetParametrs.style = "";
    _webSettingPageWidgetParametrs.label = "максимум";
    _webSettingPageWidgetParametrs.hasLabel = 1;
    _webSettingPageWidgetParametrs.hasCommonDiv = 1;
    _webSettingPageWidgetParametrs.labelStyle = "stLab";
    _webSettingPageWidgetParametrs.valueStyle = "stText";
    _webSettingPageWidgetParametrs.labelPosition = 0;
    _webSettingPageWidgetParametrs.id = "P5";
    _webSettingPageWidgetParametrs.isIp = 0;
    _webSettingPageWidgetParametrs.isClient = 0;
    ESPControllerWifi_tspWebServer.sendContent(_eSP8266SettingWebPageTextVisualElement());
    _webSettingPageWidgetParametrs.style = "";
    _webSettingPageWidgetParametrs.label = "минимум";
    _webSettingPageWidgetParametrs.hasLabel = 1;
    _webSettingPageWidgetParametrs.hasCommonDiv = 1;
    _webSettingPageWidgetParametrs.labelStyle = "stLab";
    _webSettingPageWidgetParametrs.valueStyle = "stText";
    _webSettingPageWidgetParametrs.labelPosition = 0;
    _webSettingPageWidgetParametrs.id = "P6";
    _webSettingPageWidgetParametrs.isIp = 0;
    _webSettingPageWidgetParametrs.isClient = 0;
    ESPControllerWifi_tspWebServer.sendContent(_eSP8266SettingWebPageTextVisualElement());
    ESPControllerWifi_tspWebServer.sendContent("<div>");
    ESPControllerWifi_tspWebServer.sendContent(String(_ESP8266WebInterfacePageButton_save));
    ESPControllerWifi_tspWebServer.sendContent(_ESP8266WebInterfacePageButton_reset);
    ESPControllerWifi_tspWebServer.sendContent("</div>");
    ESPControllerWifi_tspWebServer.sendContent("</div>");
    ESPControllerWifi_tspWebServer.sendContent("<div class=\"footer\">");
    ESPControllerWifi_tspWebServer.sendContent(String(webSettingPageFooterString));
    ESPControllerWifi_tspWebServer.sendContent("</div>");
    ESPControllerWifi_tspWebServer.sendContent("<script>");
    ESPControllerWifi_tspWebServer.sendContent(getXmlHttpFunction);
    ESPControllerWifi_tspWebServer.sendContent(resetControllerFromWebScript);
    ESPControllerWifi_tspWebServer.sendContent("let sD={c:0,d:[]};");
    ESPControllerWifi_tspWebServer.sendContent(webServerSettingPageSaveParametrsScript);
    ESPControllerWifi_tspWebServer.sendContent(sendWebServerResponseScriptPart1);
    ESPControllerWifi_tspWebServer.sendContent("1");
    ESPControllerWifi_tspWebServer.sendContent(sendWebServerResponseScriptPart2);
    ESPControllerWifi_tspWebServer.sendContent(parseWebServerResponseScript);
    ESPControllerWifi_tspWebServer.sendContent(" window.onload = function() {gND();");
    ESPControllerWifi_tspWebServer.sendContent("};");
    ESPControllerWifi_tspWebServer.sendContent("</script>");
    ESPControllerWifi_tspWebServer.sendContent("</body></html>");
}
void _sendWebServerPage2()
{
    ESPControllerWifi_tspWebServer.setContentLength(CONTENT_LENGTH_UNKNOWN);
    ESPControllerWifi_tspWebServer.send(200, "text/html","");
    ESPControllerWifi_tspWebServer.sendContent(webSettingPageHeader1);
    ESPControllerWifi_tspWebServer.sendContent("<head>");
    ESPControllerWifi_tspWebServer.sendContent("<style>");
    ESPControllerWifi_tspWebServer.sendContent((String(webSettingPageMainStyle)+" "));
    ESPControllerWifi_tspWebServer.sendContent("\"</style>");
    ESPControllerWifi_tspWebServer.sendContent("</head>");
    ESPControllerWifi_tspWebServer.sendContent("<body>");
    ESPControllerWifi_tspWebServer.sendContent("<div class=\"header\">");
    ESPControllerWifi_tspWebServer.sendContent(String(webSettingPageHeaderString));
    ESPControllerWifi_tspWebServer.sendContent("</div>");
    ESPControllerWifi_tspWebServer.sendContent((_eSP8266SettingWebPageCreateMenu(1)));
    ESPControllerWifi_tspWebServer.sendContent("<div class=\"content\">");
    ESPControllerWifi_tspWebServer.sendContent("<b>МАКСИМУМ</b>");
    _webSettingPageWidgetParametrs.style = "";
    _webSettingPageWidgetParametrs.isAutoSave = 0;
    _webSettingPageWidgetParametrs.label = "80%";
    _webSettingPageWidgetParametrs.hasLabel = 1;
    _webSettingPageWidgetParametrs.hasCommonDiv = 1;
    _webSettingPageWidgetParametrs.labelStyle = "stLab";
    _webSettingPageWidgetParametrs.valueStyle = "stIF";
    _webSettingPageWidgetParametrs.labelPosition = 0;
    _webSettingPageWidgetParametrs.id = "P7";
    _webSettingPageWidgetParametrs.maximumStringLength = 20;
    _webSettingPageWidgetParametrs.isIp = 0;
    _webSettingPageWidgetParametrs.isClient = 0;
    ESPControllerWifi_tspWebServer.sendContent(_eSP8266SettingWebPageInputFieldVisualElement ());
    _webSettingPageWidgetParametrs.style = "";
    _webSettingPageWidgetParametrs.isAutoSave = 0;
    _webSettingPageWidgetParametrs.label = "85%";
    _webSettingPageWidgetParametrs.hasLabel = 1;
    _webSettingPageWidgetParametrs.hasCommonDiv = 1;
    _webSettingPageWidgetParametrs.labelStyle = "stLab";
    _webSettingPageWidgetParametrs.valueStyle = "stIF";
    _webSettingPageWidgetParametrs.labelPosition = 0;
    _webSettingPageWidgetParametrs.id = "P8";
    _webSettingPageWidgetParametrs.maximumStringLength = 20;
    _webSettingPageWidgetParametrs.isIp = 0;
    _webSettingPageWidgetParametrs.isClient = 0;
    ESPControllerWifi_tspWebServer.sendContent(_eSP8266SettingWebPageInputFieldVisualElement ());
    _webSettingPageWidgetParametrs.style = "";
    _webSettingPageWidgetParametrs.isAutoSave = 0;
    _webSettingPageWidgetParametrs.label = "90%";
    _webSettingPageWidgetParametrs.hasLabel = 1;
    _webSettingPageWidgetParametrs.hasCommonDiv = 1;
    _webSettingPageWidgetParametrs.labelStyle = "stLab";
    _webSettingPageWidgetParametrs.valueStyle = "stIF";
    _webSettingPageWidgetParametrs.labelPosition = 0;
    _webSettingPageWidgetParametrs.id = "P9";
    _webSettingPageWidgetParametrs.maximumStringLength = 20;
    _webSettingPageWidgetParametrs.isIp = 0;
    _webSettingPageWidgetParametrs.isClient = 0;
    ESPControllerWifi_tspWebServer.sendContent(_eSP8266SettingWebPageInputFieldVisualElement ());
    _webSettingPageWidgetParametrs.style = "";
    _webSettingPageWidgetParametrs.isAutoSave = 0;
    _webSettingPageWidgetParametrs.label = "95%";
    _webSettingPageWidgetParametrs.hasLabel = 1;
    _webSettingPageWidgetParametrs.hasCommonDiv = 1;
    _webSettingPageWidgetParametrs.labelStyle = "stLab";
    _webSettingPageWidgetParametrs.valueStyle = "stIF";
    _webSettingPageWidgetParametrs.labelPosition = 0;
    _webSettingPageWidgetParametrs.id = "P10";
    _webSettingPageWidgetParametrs.maximumStringLength = 20;
    _webSettingPageWidgetParametrs.isIp = 0;
    _webSettingPageWidgetParametrs.isClient = 0;
    ESPControllerWifi_tspWebServer.sendContent(_eSP8266SettingWebPageInputFieldVisualElement ());
    _webSettingPageWidgetParametrs.style = "";
    _webSettingPageWidgetParametrs.isAutoSave = 0;
    _webSettingPageWidgetParametrs.label = "100%";
    _webSettingPageWidgetParametrs.hasLabel = 1;
    _webSettingPageWidgetParametrs.hasCommonDiv = 1;
    _webSettingPageWidgetParametrs.labelStyle = "stLab";
    _webSettingPageWidgetParametrs.valueStyle = "stIF";
    _webSettingPageWidgetParametrs.labelPosition = 0;
    _webSettingPageWidgetParametrs.id = "P11";
    _webSettingPageWidgetParametrs.maximumStringLength = 20;
    _webSettingPageWidgetParametrs.isIp = 0;
    _webSettingPageWidgetParametrs.isClient = 0;
    ESPControllerWifi_tspWebServer.sendContent(_eSP8266SettingWebPageInputFieldVisualElement ());
    _webSettingPageWidgetParametrs.style = "";
    _webSettingPageWidgetParametrs.isAutoSave = 0;
    _webSettingPageWidgetParametrs.label = "105%";
    _webSettingPageWidgetParametrs.hasLabel = 1;
    _webSettingPageWidgetParametrs.hasCommonDiv = 1;
    _webSettingPageWidgetParametrs.labelStyle = "stLab";
    _webSettingPageWidgetParametrs.valueStyle = "stIF";
    _webSettingPageWidgetParametrs.labelPosition = 0;
    _webSettingPageWidgetParametrs.id = "P12";
    _webSettingPageWidgetParametrs.maximumStringLength = 20;
    _webSettingPageWidgetParametrs.isIp = 0;
    _webSettingPageWidgetParametrs.isClient = 0;
    ESPControllerWifi_tspWebServer.sendContent(_eSP8266SettingWebPageInputFieldVisualElement ());
    _webSettingPageWidgetParametrs.style = "";
    _webSettingPageWidgetParametrs.isAutoSave = 0;
    _webSettingPageWidgetParametrs.label = "110%";
    _webSettingPageWidgetParametrs.hasLabel = 1;
    _webSettingPageWidgetParametrs.hasCommonDiv = 1;
    _webSettingPageWidgetParametrs.labelStyle = "stLab";
    _webSettingPageWidgetParametrs.valueStyle = "stIF";
    _webSettingPageWidgetParametrs.labelPosition = 0;
    _webSettingPageWidgetParametrs.id = "P13";
    _webSettingPageWidgetParametrs.maximumStringLength = 20;
    _webSettingPageWidgetParametrs.isIp = 0;
    _webSettingPageWidgetParametrs.isClient = 0;
    ESPControllerWifi_tspWebServer.sendContent(_eSP8266SettingWebPageInputFieldVisualElement ());
    _webSettingPageWidgetParametrs.style = "";
    _webSettingPageWidgetParametrs.isAutoSave = 0;
    _webSettingPageWidgetParametrs.label = "115%";
    _webSettingPageWidgetParametrs.hasLabel = 1;
    _webSettingPageWidgetParametrs.hasCommonDiv = 1;
    _webSettingPageWidgetParametrs.labelStyle = "stLab";
    _webSettingPageWidgetParametrs.valueStyle = "stIF";
    _webSettingPageWidgetParametrs.labelPosition = 0;
    _webSettingPageWidgetParametrs.id = "P14";
    _webSettingPageWidgetParametrs.maximumStringLength = 20;
    _webSettingPageWidgetParametrs.isIp = 0;
    _webSettingPageWidgetParametrs.isClient = 0;
    ESPControllerWifi_tspWebServer.sendContent(_eSP8266SettingWebPageInputFieldVisualElement ());
    _webSettingPageWidgetParametrs.style = "";
    _webSettingPageWidgetParametrs.isAutoSave = 0;
    _webSettingPageWidgetParametrs.label = "120%";
    _webSettingPageWidgetParametrs.hasLabel = 1;
    _webSettingPageWidgetParametrs.hasCommonDiv = 1;
    _webSettingPageWidgetParametrs.labelStyle = "stLab";
    _webSettingPageWidgetParametrs.valueStyle = "stIF";
    _webSettingPageWidgetParametrs.labelPosition = 0;
    _webSettingPageWidgetParametrs.id = "P15";
    _webSettingPageWidgetParametrs.maximumStringLength = 20;
    _webSettingPageWidgetParametrs.isIp = 0;
    _webSettingPageWidgetParametrs.isClient = 0;
    ESPControllerWifi_tspWebServer.sendContent(_eSP8266SettingWebPageInputFieldVisualElement ());
    _webSettingPageWidgetParametrs.style = "";
    _webSettingPageWidgetParametrs.isAutoSave = 0;
    _webSettingPageWidgetParametrs.label = "125%";
    _webSettingPageWidgetParametrs.hasLabel = 1;
    _webSettingPageWidgetParametrs.hasCommonDiv = 1;
    _webSettingPageWidgetParametrs.labelStyle = "stLab";
    _webSettingPageWidgetParametrs.valueStyle = "stIF";
    _webSettingPageWidgetParametrs.labelPosition = 0;
    _webSettingPageWidgetParametrs.id = "P16";
    _webSettingPageWidgetParametrs.maximumStringLength = 20;
    _webSettingPageWidgetParametrs.isIp = 0;
    _webSettingPageWidgetParametrs.isClient = 0;
    ESPControllerWifi_tspWebServer.sendContent(_eSP8266SettingWebPageInputFieldVisualElement ());
    ESPControllerWifi_tspWebServer.sendContent("<b>Минимум</b>");
    _webSettingPageWidgetParametrs.style = "";
    _webSettingPageWidgetParametrs.isAutoSave = 0;
    _webSettingPageWidgetParametrs.label = "80%";
    _webSettingPageWidgetParametrs.hasLabel = 1;
    _webSettingPageWidgetParametrs.hasCommonDiv = 1;
    _webSettingPageWidgetParametrs.labelStyle = "stLab";
    _webSettingPageWidgetParametrs.valueStyle = "stIF";
    _webSettingPageWidgetParametrs.labelPosition = 0;
    _webSettingPageWidgetParametrs.id = "P19";
    _webSettingPageWidgetParametrs.maximumStringLength = 20;
    _webSettingPageWidgetParametrs.isIp = 0;
    _webSettingPageWidgetParametrs.isClient = 0;
    ESPControllerWifi_tspWebServer.sendContent(_eSP8266SettingWebPageInputFieldVisualElement ());
    _webSettingPageWidgetParametrs.style = "";
    _webSettingPageWidgetParametrs.isAutoSave = 0;
    _webSettingPageWidgetParametrs.label = "85%";
    _webSettingPageWidgetParametrs.hasLabel = 1;
    _webSettingPageWidgetParametrs.hasCommonDiv = 1;
    _webSettingPageWidgetParametrs.labelStyle = "stLab";
    _webSettingPageWidgetParametrs.valueStyle = "stIF";
    _webSettingPageWidgetParametrs.labelPosition = 0;
    _webSettingPageWidgetParametrs.id = "P20";
    _webSettingPageWidgetParametrs.maximumStringLength = 20;
    _webSettingPageWidgetParametrs.isIp = 0;
    _webSettingPageWidgetParametrs.isClient = 0;
    ESPControllerWifi_tspWebServer.sendContent(_eSP8266SettingWebPageInputFieldVisualElement ());
    _webSettingPageWidgetParametrs.style = "";
    _webSettingPageWidgetParametrs.isAutoSave = 0;
    _webSettingPageWidgetParametrs.label = "90%";
    _webSettingPageWidgetParametrs.hasLabel = 1;
    _webSettingPageWidgetParametrs.hasCommonDiv = 1;
    _webSettingPageWidgetParametrs.labelStyle = "stLab";
    _webSettingPageWidgetParametrs.valueStyle = "stIF";
    _webSettingPageWidgetParametrs.labelPosition = 0;
    _webSettingPageWidgetParametrs.id = "P21";
    _webSettingPageWidgetParametrs.maximumStringLength = 20;
    _webSettingPageWidgetParametrs.isIp = 0;
    _webSettingPageWidgetParametrs.isClient = 0;
    ESPControllerWifi_tspWebServer.sendContent(_eSP8266SettingWebPageInputFieldVisualElement ());
    _webSettingPageWidgetParametrs.style = "";
    _webSettingPageWidgetParametrs.isAutoSave = 0;
    _webSettingPageWidgetParametrs.label = "95%";
    _webSettingPageWidgetParametrs.hasLabel = 1;
    _webSettingPageWidgetParametrs.hasCommonDiv = 1;
    _webSettingPageWidgetParametrs.labelStyle = "stLab";
    _webSettingPageWidgetParametrs.valueStyle = "stIF";
    _webSettingPageWidgetParametrs.labelPosition = 0;
    _webSettingPageWidgetParametrs.id = "P22";
    _webSettingPageWidgetParametrs.maximumStringLength = 20;
    _webSettingPageWidgetParametrs.isIp = 0;
    _webSettingPageWidgetParametrs.isClient = 0;
    ESPControllerWifi_tspWebServer.sendContent(_eSP8266SettingWebPageInputFieldVisualElement ());
    _webSettingPageWidgetParametrs.style = "";
    _webSettingPageWidgetParametrs.isAutoSave = 0;
    _webSettingPageWidgetParametrs.label = "100%";
    _webSettingPageWidgetParametrs.hasLabel = 1;
    _webSettingPageWidgetParametrs.hasCommonDiv = 1;
    _webSettingPageWidgetParametrs.labelStyle = "stLab";
    _webSettingPageWidgetParametrs.valueStyle = "stIF";
    _webSettingPageWidgetParametrs.labelPosition = 0;
    _webSettingPageWidgetParametrs.id = "P23";
    _webSettingPageWidgetParametrs.maximumStringLength = 20;
    _webSettingPageWidgetParametrs.isIp = 0;
    _webSettingPageWidgetParametrs.isClient = 0;
    ESPControllerWifi_tspWebServer.sendContent(_eSP8266SettingWebPageInputFieldVisualElement ());
    _webSettingPageWidgetParametrs.style = "";
    _webSettingPageWidgetParametrs.isAutoSave = 0;
    _webSettingPageWidgetParametrs.label = "105%";
    _webSettingPageWidgetParametrs.hasLabel = 1;
    _webSettingPageWidgetParametrs.hasCommonDiv = 1;
    _webSettingPageWidgetParametrs.labelStyle = "stLab";
    _webSettingPageWidgetParametrs.valueStyle = "stIF";
    _webSettingPageWidgetParametrs.labelPosition = 0;
    _webSettingPageWidgetParametrs.id = "P24";
    _webSettingPageWidgetParametrs.maximumStringLength = 20;
    _webSettingPageWidgetParametrs.isIp = 0;
    _webSettingPageWidgetParametrs.isClient = 0;
    ESPControllerWifi_tspWebServer.sendContent(_eSP8266SettingWebPageInputFieldVisualElement ());
    _webSettingPageWidgetParametrs.style = "";
    _webSettingPageWidgetParametrs.isAutoSave = 0;
    _webSettingPageWidgetParametrs.label = "110%";
    _webSettingPageWidgetParametrs.hasLabel = 1;
    _webSettingPageWidgetParametrs.hasCommonDiv = 1;
    _webSettingPageWidgetParametrs.labelStyle = "stLab";
    _webSettingPageWidgetParametrs.valueStyle = "stIF";
    _webSettingPageWidgetParametrs.labelPosition = 0;
    _webSettingPageWidgetParametrs.id = "P25";
    _webSettingPageWidgetParametrs.maximumStringLength = 20;
    _webSettingPageWidgetParametrs.isIp = 0;
    _webSettingPageWidgetParametrs.isClient = 0;
    ESPControllerWifi_tspWebServer.sendContent(_eSP8266SettingWebPageInputFieldVisualElement ());
    _webSettingPageWidgetParametrs.style = "";
    _webSettingPageWidgetParametrs.isAutoSave = 0;
    _webSettingPageWidgetParametrs.label = "115%";
    _webSettingPageWidgetParametrs.hasLabel = 1;
    _webSettingPageWidgetParametrs.hasCommonDiv = 1;
    _webSettingPageWidgetParametrs.labelStyle = "stLab";
    _webSettingPageWidgetParametrs.valueStyle = "stIF";
    _webSettingPageWidgetParametrs.labelPosition = 0;
    _webSettingPageWidgetParametrs.id = "P26";
    _webSettingPageWidgetParametrs.maximumStringLength = 20;
    _webSettingPageWidgetParametrs.isIp = 0;
    _webSettingPageWidgetParametrs.isClient = 0;
    ESPControllerWifi_tspWebServer.sendContent(_eSP8266SettingWebPageInputFieldVisualElement ());
    _webSettingPageWidgetParametrs.style = "";
    _webSettingPageWidgetParametrs.isAutoSave = 0;
    _webSettingPageWidgetParametrs.label = "120%";
    _webSettingPageWidgetParametrs.hasLabel = 1;
    _webSettingPageWidgetParametrs.hasCommonDiv = 1;
    _webSettingPageWidgetParametrs.labelStyle = "stLab";
    _webSettingPageWidgetParametrs.valueStyle = "stIF";
    _webSettingPageWidgetParametrs.labelPosition = 0;
    _webSettingPageWidgetParametrs.id = "P27";
    _webSettingPageWidgetParametrs.maximumStringLength = 20;
    _webSettingPageWidgetParametrs.isIp = 0;
    _webSettingPageWidgetParametrs.isClient = 0;
    ESPControllerWifi_tspWebServer.sendContent(_eSP8266SettingWebPageInputFieldVisualElement ());
    _webSettingPageWidgetParametrs.style = "";
    _webSettingPageWidgetParametrs.isAutoSave = 0;
    _webSettingPageWidgetParametrs.label = "125%";
    _webSettingPageWidgetParametrs.hasLabel = 1;
    _webSettingPageWidgetParametrs.hasCommonDiv = 1;
    _webSettingPageWidgetParametrs.labelStyle = "stLab";
    _webSettingPageWidgetParametrs.valueStyle = "stIF";
    _webSettingPageWidgetParametrs.labelPosition = 0;
    _webSettingPageWidgetParametrs.id = "P28";
    _webSettingPageWidgetParametrs.maximumStringLength = 20;
    _webSettingPageWidgetParametrs.isIp = 0;
    _webSettingPageWidgetParametrs.isClient = 0;
    ESPControllerWifi_tspWebServer.sendContent(_eSP8266SettingWebPageInputFieldVisualElement ());
    ESPControllerWifi_tspWebServer.sendContent("<div>");
    ESPControllerWifi_tspWebServer.sendContent(String(_ESP8266WebInterfacePageButton_save));
    ESPControllerWifi_tspWebServer.sendContent(_ESP8266WebInterfacePageButton_reset);
    ESPControllerWifi_tspWebServer.sendContent("</div>");
    ESPControllerWifi_tspWebServer.sendContent("</div>");
    ESPControllerWifi_tspWebServer.sendContent("<div class=\"footer\">");
    ESPControllerWifi_tspWebServer.sendContent(String(webSettingPageFooterString));
    ESPControllerWifi_tspWebServer.sendContent("</div>");
    ESPControllerWifi_tspWebServer.sendContent("<script>");
    ESPControllerWifi_tspWebServer.sendContent(getXmlHttpFunction);
    ESPControllerWifi_tspWebServer.sendContent(resetControllerFromWebScript);
    ESPControllerWifi_tspWebServer.sendContent("let sD={c:20,d:[{i:\"P7\",e:0,t:\"I\"},{i:\"P8\",e:0,t:\"I\"},{i:\"P9\",e:0,t:\"I\"},{i:\"P10\",e:0,t:\"I\"},{i:\"P11\",e:0,t:\"I\"},{i:\"P12\",e:0,t:\"I\"},{i:\"P13\",e:0,t:\"I\"},{i:\"P14\",e:0,t:\"I\"},{i:\"P15\",e:0,t:\"I\"},{i:\"P16\",e:0,t:\"I\"},{i:\"P19\",e:0,t:\"I\"},{i:\"P20\",e:0,t:\"I\"},{i:\"P21\",e:0,t:\"I\"},{i:\"P22\",e:0,t:\"I\"},{i:\"P23\",e:0,t:\"I\"},{i:\"P24\",e:0,t:\"I\"},{i:\"P25\",e:0,t:\"I\"},{i:\"P26\",e:0,t:\"I\"},{i:\"P27\",e:0,t:\"I\"},{i:\"P28\",e:0,t:\"I\"}]};");
    ESPControllerWifi_tspWebServer.sendContent(webServerSettingPageSaveParametrsScript);
    ESPControllerWifi_tspWebServer.sendContent(sendWebServerResponseScriptPart1);
    ESPControllerWifi_tspWebServer.sendContent("2");
    ESPControllerWifi_tspWebServer.sendContent(sendWebServerResponseScriptPart2);
    ESPControllerWifi_tspWebServer.sendContent(parseWebServerResponseScript);
    ESPControllerWifi_tspWebServer.sendContent(" window.onload = function() {gND();");
    ESPControllerWifi_tspWebServer.sendContent("};");
    ESPControllerWifi_tspWebServer.sendContent("</script>");
    ESPControllerWifi_tspWebServer.sendContent("</body></html>");
}
void _newDataReqestForWebPage()
{
    int  page = (String(ESPControllerWifi_tspWebServer.arg("page"))).toInt();
    String result ="{";
    switch (page) 
    {
        case 1:
        result.concat("\"r\":\"");
        result.concat("1000");
        result.concat("\",\"c\":\"6\",\"d\":[");
        result.concat("{\"i\":\"P1\", \"v\":");
        result.concat("\"");
        result.concat(_gtv2);
        result.concat("\"");
        result.concat(", \"t\":\"T\"}");
        result.concat(",");
        result.concat("{\"i\":\"P2\", \"v\":");
        result.concat("\"");
        result.concat(_gtv3);
        result.concat("\"");
        result.concat(", \"t\":\"T\"}");
        result.concat(",");
        result.concat("{\"i\":\"P3\", \"v\":");
        result.concat("\"");
        if(_gtv17)
        {
            result.concat("Работает");
        }
         else 
        {
            result.concat("Не работает");
        }
        ;
        result.concat("\"");
        result.concat(", \"t\":\"T\"}");
        result.concat(",");
        result.concat("{\"i\":\"P4\", \"v\":");
        result.concat("\"");
        if(_gtv18)
        {
            result.concat("Работает");
        }
         else 
        {
            result.concat("Не работает");
        }
        ;
        result.concat("\"");
        result.concat(", \"t\":\"T\"}");
        result.concat(",");
        result.concat("{\"i\":\"P5\", \"v\":");
        result.concat("\"");
        if(_gtv11)
        {
            result.concat("True");
        }
         else 
        {
            result.concat("False");
        }
        ;
        result.concat("\"");
        result.concat(", \"t\":\"T\"}");
        result.concat(",");
        result.concat("{\"i\":\"P6\", \"v\":");
        result.concat("\"");
        if(_gtv12)
        {
            result.concat("True");
        }
         else 
        {
            result.concat("False");
        }
        ;
        result.concat("\"");
        result.concat(", \"t\":\"T\"}");
        result.concat("]");
        break;
        case 2:
        result.concat("\"r\":\"");
        result.concat("1000");
        result.concat("\",\"c\":\"20\",\"d\":[");
        result.concat("{\"i\":\"P7\", \"v\":");
        result.concat("\"");
        result.concat(String(ESP8266_freeParam_141933144, DEC));
        result.concat("\"");
        result.concat(", \"t\":\"I\"}");
        result.concat(",");
        result.concat("{\"i\":\"P8\", \"v\":");
        result.concat("\"");
        result.concat(String(ESP8266_freeParam_122895861, DEC));
        result.concat("\"");
        result.concat(", \"t\":\"I\"}");
        result.concat(",");
        result.concat("{\"i\":\"P9\", \"v\":");
        result.concat("\"");
        result.concat(String(ESP8266_freeParam_43881985, DEC));
        result.concat("\"");
        result.concat(", \"t\":\"I\"}");
        result.concat(",");
        result.concat("{\"i\":\"P10\", \"v\":");
        result.concat("\"");
        result.concat(String(ESP8266_freeParam_249162067, DEC));
        result.concat("\"");
        result.concat(", \"t\":\"I\"}");
        result.concat(",");
        result.concat("{\"i\":\"P11\", \"v\":");
        result.concat("\"");
        result.concat(String(ESP8266_freeParam_93782445, DEC));
        result.concat("\"");
        result.concat(", \"t\":\"I\"}");
        result.concat(",");
        result.concat("{\"i\":\"P12\", \"v\":");
        result.concat("\"");
        result.concat(String(ESP8266_freeParam_76117347, DEC));
        result.concat("\"");
        result.concat(", \"t\":\"I\"}");
        result.concat(",");
        result.concat("{\"i\":\"P13\", \"v\":");
        result.concat("\"");
        result.concat(String(ESP8266_freeParam_166922115, DEC));
        result.concat("\"");
        result.concat(", \"t\":\"I\"}");
        result.concat(",");
        result.concat("{\"i\":\"P14\", \"v\":");
        result.concat("\"");
        result.concat(String(ESP8266_freeParam_233283411, DEC));
        result.concat("\"");
        result.concat(", \"t\":\"I\"}");
        result.concat(",");
        result.concat("{\"i\":\"P15\", \"v\":");
        result.concat("\"");
        result.concat(String(ESP8266_freeParam_383918, DEC));
        result.concat("\"");
        result.concat(", \"t\":\"I\"}");
        result.concat(",");
        result.concat("{\"i\":\"P16\", \"v\":");
        result.concat("\"");
        result.concat(String(ESP8266_freeParam_87011835, DEC));
        result.concat("\"");
        result.concat(", \"t\":\"I\"}");
        result.concat(",");
        result.concat("{\"i\":\"P19\", \"v\":");
        result.concat("\"");
        result.concat(String(ESP8266_freeParam_211523436, DEC));
        result.concat("\"");
        result.concat(", \"t\":\"I\"}");
        result.concat(",");
        result.concat("{\"i\":\"P20\", \"v\":");
        result.concat("\"");
        result.concat(String(ESP8266_freeParam_24926493, DEC));
        result.concat("\"");
        result.concat(", \"t\":\"I\"}");
        result.concat(",");
        result.concat("{\"i\":\"P21\", \"v\":");
        result.concat("\"");
        result.concat(String(ESP8266_freeParam_108296757, DEC));
        result.concat("\"");
        result.concat(", \"t\":\"I\"}");
        result.concat(",");
        result.concat("{\"i\":\"P22\", \"v\":");
        result.concat("\"");
        result.concat(String(ESP8266_freeParam_133683275, DEC));
        result.concat("\"");
        result.concat(", \"t\":\"I\"}");
        result.concat(",");
        result.concat("{\"i\":\"P23\", \"v\":");
        result.concat("\"");
        result.concat(String(ESP8266_freeParam_184985746, DEC));
        result.concat("\"");
        result.concat(", \"t\":\"I\"}");
        result.concat(",");
        result.concat("{\"i\":\"P24\", \"v\":");
        result.concat("\"");
        result.concat(String(ESP8266_freeParam_30457810, DEC));
        result.concat("\"");
        result.concat(", \"t\":\"I\"}");
        result.concat(",");
        result.concat("{\"i\":\"P25\", \"v\":");
        result.concat("\"");
        result.concat(String(ESP8266_freeParam_138916139, DEC));
        result.concat("\"");
        result.concat(", \"t\":\"I\"}");
        result.concat(",");
        result.concat("{\"i\":\"P26\", \"v\":");
        result.concat("\"");
        result.concat(String(ESP8266_freeParam_107792142, DEC));
        result.concat("\"");
        result.concat(", \"t\":\"I\"}");
        result.concat(",");
        result.concat("{\"i\":\"P27\", \"v\":");
        result.concat("\"");
        result.concat(String(ESP8266_freeParam_121359581, DEC));
        result.concat("\"");
        result.concat(", \"t\":\"I\"}");
        result.concat(",");
        result.concat("{\"i\":\"P28\", \"v\":");
        result.concat("\"");
        result.concat(String(ESP8266_freeParam_258763429, DEC));
        result.concat("\"");
        result.concat(", \"t\":\"I\"}");
        result.concat("]");
        break;
    }
    result.concat("}");
    ESPControllerWifi_tspWebServer.send(200, "text/json",result);
}
bool _checkFreeLogicBlockOutput(bool inArray[], int inArraySize, bool stArray[], int stArraySize)
{
    int inIndex = 0;
    bool result = 1;
    for (int i = 0; i < stArraySize; i = i + 1)
    {
        if (!(inArray[inIndex] == stArray[i])) 
        {
             result = 0;
        }
        inIndex ++;
        if (inIndex == inArraySize)
        {
            if (result) 
            {
                 return 1;
            }
             else 
            {
                result = 1;
            }
            inIndex = 0;
        }
    }
    return 0;
}
byte readByteFromEEPROM(int addres, byte bitAddres, byte chipAddres)
{
    return EEPROM.readByte(addres);
}
void updateByteToEEPROM(int addres, byte bitAddres, byte chipAddres, byte value)
{
    EEPROM.writeByte(addres, value);
    isNeededEEpromCommit = 1;
    return;
}
unsigned long readUnsignedLongFromEEPROM(int addres, byte bitAddres, byte chipAddres)
{
    byte x[4];
    for(byte i = 0; i < 4; i++) 
    {
         x[i] = readByteFromEEPROM((addres+i),  bitAddres,  chipAddres);
    }
    unsigned long *y = (unsigned long *)&x;
    return y[0];
}
void updateUnsignedLongToEEPROM(int addres, byte bitAddres, byte chipAddres, unsigned long value)
{
    byte *x = (byte *)&value;
    for(byte i = 0; i < 4; i++) 
    {
        updateByteToEEPROM((addres+i),  bitAddres,  chipAddres, x[i]);
    }
}
String _eSP8266SettingWebPageCreateMenu(int pageIndex)
{
    String styleString = "";
    String items = "";
    String  startPart="../";
    String returnPart = "";
    String result = "<div ";
    if(pageIndex  == 1)
    {
        startPart= startPart +"../";
    }
    result.concat("class=\"menu\"");
    result.concat(">");
    for(int i=0; i < 2; i++) 
    {
        if(i == 0) 
        {
            returnPart= startPart;
        }
         else 
        {
            returnPart= startPart+"Main/";
        }
        styleString = "";
        styleString = "class=\"menuItem\"";
        if(i == pageIndex)
        {
            if(_webInterfaceMinuItemsVisualMode[pageIndex]) 
            {
                items.concat("<button ");
                items.concat(styleString);
                items.concat(">");
                items.concat(_ESP8266WebInterfacePagesNamesArray[i]);
                items.concat("</button>");
            }
             else 
            {
                items.concat("<div ");
                items.concat(styleString);
                items.concat(">");
                items.concat(_ESP8266WebInterfacePagesNamesArray[i]);
                items.concat("</div>");
            }
        }
         else 
        {
            if(_webInterfaceMinuItemsVisualMode[pageIndex]) 
            {
                items.concat("<button ");
                items.concat(styleString);
                items.concat(" onclick=\"window.location.href = '");
                items.concat(returnPart);
                items.concat(_ESP8266WebInterfacePagesAddressesArray[i]);
                items.concat("';\">");
                items.concat(_ESP8266WebInterfacePagesNamesArray[i]);
                items.concat("</button>");
            }
             else 
            {
                items.concat("<div ");
                items.concat(styleString);
                items.concat("><a href=\"");
                items.concat(returnPart);
                items.concat(_ESP8266WebInterfacePagesAddressesArray[i]);
                items.concat("\">");
                items.concat(_ESP8266WebInterfacePagesNamesArray[i]);
                items.concat("</a></div>");
            }
        }
    }
    if(!(items.length() >0))
    {
        return "";
    }
    result.concat(items);
    result.concat("</div>");
    return result;
}
String _eSP8266SettingWebPageStartMainDivVisualElement ()
{
    if(!(_webSettingPageWidgetParametrs.hasCommonDiv &&  _webSettingPageWidgetParametrs.hasLabel))
    {
        return "";
    }
    String result ="<div";
    if (_webSettingPageWidgetParametrs.style.length() > 0) 
    {
        result.concat(" class=\"");
        result.concat(_webSettingPageWidgetParametrs.style);
        result.concat("\"");
    }
    result.concat(">");
    return result;
}
String _eSP8266SettingWebPageStopMainDivVisualElement ()
{
    if(_webSettingPageWidgetParametrs.hasCommonDiv &&  _webSettingPageWidgetParametrs.hasLabel)
    {
        return "</div>";
    }
    return "";
}
String _eSP8266SettingWebPageWidgetLabelVisualElement (byte position)
{
    if(!(_webSettingPageWidgetParametrs.hasLabel &&(_webSettingPageWidgetParametrs.labelPosition==position)))
    {
        return "";
    }
    String result ="";
    bool isNeededDiv =(((position == 1) &&(_webSettingPageWidgetParametrs.labelStyle.length() > 0))||(position != 1));
    if(isNeededDiv)
    {
        result.concat("<div ");
    }
    if (_webSettingPageWidgetParametrs.labelStyle.length() > 0) 
    {
        result.concat(" class=\"");
        result.concat(_webSettingPageWidgetParametrs.labelStyle);
        result.concat("\"");
    }
    if(isNeededDiv)
    {
        result.concat(" > ");
    }
    result.concat(_webSettingPageWidgetParametrs.label);
    if(isNeededDiv)
    {
        result.concat("</div>");
    }
    return result;
}
String _eSP8266SettingWebPageTextVisualElement ()
{
    String result = _eSP8266SettingWebPageStartMainDivVisualElement ();
    result.concat(_eSP8266SettingWebPageWidgetLabelVisualElement (0));
    result.concat("<div id =\"");
    result.concat(_webSettingPageWidgetParametrs.id);
    result.concat("\" ");
    if (_webSettingPageWidgetParametrs.valueStyle.length() > 0) 
    {
        result.concat(" class=\"");
        result.concat(_webSettingPageWidgetParametrs.valueStyle);
        result.concat("\"");
    }
    result.concat("></div>");
    result.concat(_eSP8266SettingWebPageWidgetLabelVisualElement (2));
    result.concat(_eSP8266SettingWebPageStopMainDivVisualElement ());
    return result;
}
String _eSP8266SettingWebPageInputFieldVisualElement ()
{
    String result =_eSP8266SettingWebPageStartMainDivVisualElement ();
    result.concat(_eSP8266SettingWebPageWidgetLabelVisualElement (0));
    result.concat("<input ");
    if (_webSettingPageWidgetParametrs.valueStyle.length() > 0) 
    {
        result.concat(" class=\"");
        result.concat(_webSettingPageWidgetParametrs.valueStyle);
        result.concat("\"");
    }
    result.concat(" type=\"text\" id=\"");
    result.concat(_webSettingPageWidgetParametrs.id);
    result.concat("\" value=\"\" oninput=\"blI('");
    result.concat(_webSettingPageWidgetParametrs.id);
    result.concat("')\"");
    if(_webSettingPageWidgetParametrs.isAutoSave)
    {
        result.concat(" onchange=\"sED(\'");
        result.concat(_webSettingPageWidgetParametrs.id);
        result.concat("')\"");
    }
    result.concat(" maxlength=\"");
    result.concat(_webSettingPageWidgetParametrs.maximumStringLength);
    result.concat("\" >");
    result.concat(_eSP8266SettingWebPageWidgetLabelVisualElement (2));
    result.concat(_eSP8266SettingWebPageStopMainDivVisualElement ());
    return result;
}
int hexStrToInt(String instring)
{
    byte len = instring.length();
    if  (len == 0) return 0;
    int result = 0;
    for (byte i = 0; i < 8; i++)    // только первые 8 цыфар влезуть в uint32
    {
        char ch = instring[i];
        if (ch == 0) break;
        result <<= 4;
        if (isdigit(ch))
        result = result | (ch - '0');
        else result = result | (ch - 'A' + 10);
    }
    return result;
}
void _esp32WifiModuleApReconnect()
{
    wifi_mode_t wifiMode = _ESPCurrentWifiMode;
    if(ESPControllerWifiAP_workStatus) 
    {
         if(ESPControllerWifiClient_workStatus) 
        {
             wifiMode = WIFI_AP_STA;
        }
         else  
        {
            wifiMode = WIFI_AP ;
        }
    }
     else  
    {
         if(ESPControllerWifiClient_workStatus) 
        {
             wifiMode = WIFI_STA;
        }
    }
    if (!(wifiMode == _ESPCurrentWifiMode)) 
    {
        WiFi.mode(wifiMode);
        _ESPCurrentWifiMode = wifiMode;
        ESPControllerWifiClient_IsNeedReconect=1;
    }
    if(! ESPControllerWifiAP_workStatus) return;
    WiFi.softAPConfig(ESPControllerWifiAP_ip, ESPControllerWifiAP_gateway, ESPControllerWifiAP_subnet);
    WiFi.softAP(ESPControllerWifiAP_SSID, ESPControllerWifiAP_password);
    WiFi.softAPConfig(ESPControllerWifiAP_ip, ESPControllerWifiAP_gateway, ESPControllerWifiAP_subnet);
}
void _esp32WifiModuleClientReconnect()
{
    wifi_mode_t wifiMode = _ESPCurrentWifiMode;
    if(ESPControllerWifiAP_workStatus) 
    {
         if(ESPControllerWifiClient_workStatus) 
        {
             wifiMode = WIFI_AP_STA;
        }
         else  
        {
            wifiMode = WIFI_AP ;
        }
    }
     else  
    {
         if(ESPControllerWifiClient_workStatus) 
        {
             wifiMode = WIFI_STA;
        }
    }
    if (!(wifiMode == _ESPCurrentWifiMode)) 
    {
        WiFi.mode(wifiMode);
        _ESPCurrentWifiMode = wifiMode;
        ESPControllerWifiAP_IsNeedReconect=1;
    }
    if(! ESPControllerWifiClient_workStatus) return;
    if(ESPControllerWifiClient_isDHCP) 
    {
         WiFi.config(0U, 0U, 0U, 0U, 0U);
    }
     else 
    {
        WiFi.config(ESPControllerWifiClient_ip, ESPControllerWifiClient_gateway, ESPControllerWifiClient_subnet, ESPControllerWifiClient_dns , ESPControllerWifiClient_dns);
    }
    WiFi.begin(ESPControllerWifiClient_SSID, ESPControllerWifiClient_password);
}
bool _checkMacAddres(byte array[])
{
    bool result = 0;
    for (byte i = 0; i < 6; i++)
    {
        if (array[i] == 255) 
        {
            return 0;
        }
        if (array[i] > 0) 
        {
            result = 1;
        }
    }
    return result;
}
void _parseMacAddressString(String value, byte array[])
{
    int index;
    byte buffer[6] = {255, 255, 255, 255, 255, 255};
    byte raz = 0;
    String tempString;
    while ((value.length() > 0) && (raz <= 6)) 
    {
        index = value.indexOf(":");
        if (index == -1) 
        {
            tempString = value;
            value = "";
        }
         else 
        {
            tempString = value.substring(0, index);
            value = value.substring(index + 1);
        }
        buffer[raz] = byte(hexStrToInt(tempString));
        raz++;
    }
    if (_checkMacAddres(buffer))
    {
        for (byte i = 0; i < 6; i++)
        {
            array[i] = buffer[i];
        }
    }
}
bool _compareMacAddreses(byte array1[], byte array2[])
{
    for (byte i = 0; i < 6; i++)
    {
        if (array1[i] != array2[i]) 
        {
            return 0;
        }
    }
    return 1;
}
bool _compareMacAddresWithString(byte array[], String value)
{
    byte buffer[6] = {255, 255, 255, 255, 255, 255};
    _parseMacAddressString(value,  buffer);
    return _compareMacAddreses(array, buffer);
}
bool _checkMacAddresString(String value)
{
    byte buffer[6] = {255, 255, 255, 255, 255, 255};
    _parseMacAddressString(value,  buffer);
    return _checkMacAddres(buffer);
}
String _macAddresToString(byte array[])
{
    String result = "";
    String  temp ="";
    for (byte i = 0; i < 6; i++)
    {
        temp=String(array[i],HEX);
        if (temp.length()  < 2) 
        {
            temp = String("0") + temp;
        }
        result = result + temp;
        if (i < 5) 
        {
               result = result + String(":");
        }
    }
    result.toUpperCase();
    return result;
}
void _func_UB_49354882(struct UB_49354882 *_ubInstans, bool ubi_169767816, bool ubi_163826858, int ubi_236703087, int ubi_161904280)
{
    int ubo_136674758 = _ubInstans->ubo_136674758;
    bool _gtv1 = _ubInstans->_gtv1;
    bool _gtv2 = _ubInstans->_gtv2;
    bool _gtv3 = _ubInstans->_gtv3;
    bool _gen1I = _ubInstans->_gen1I;
    bool _gen1O = _ubInstans->_gen1O;
    unsigned long _gen1P = _ubInstans->_gen1P;
    bool _count1I = _ubInstans->_count1I;
    int _count1_Value = _ubInstans->_count1_Value;
    bool _trgrt1 = _ubInstans->_trgrt1;
    bool _trgrt1I = _ubInstans->_trgrt1I;
    _gtv1 = ubi_169767816;
    _gtv2 = ubi_163826858;
    if (((_gtv1) || (_gtv2))) 
    {
         if (! _gen1I) 
        {
            _gen1I = 1;
            _gen1O = 1;
            _gen1P = millis();
        }
    }
     else 
    {
        _gen1I = 0 ;
        _gen1O= 0;
    }
    if (_gen1I) 
    {
          if (flprog::isTimer (_gen1P , 60)) 
        {
             _gen1P = millis();
            _gen1O = ! _gen1O;
        }
    }
    if (!(0)) 
    {
         if (_trgrt1I) 
        {
             _trgrt1 = 0;
        }
         else 
        {
            _trgrt1 = 1;
            _trgrt1I = 1;
        }
    }
     else 
    {
        _trgrt1 = 0;
        _trgrt1I = 0;
    }
    ;
    if (_trgrt1)
    {
        _count1_Value = ubi_161904280;
    }
     else 
    {
        if (_gen1O)
        {
            if (! _count1I) 
            {
                _count1I = 1;
                if (((_gtv1) || (!(_gtv2))))
                {
                    if(_count1_Value < (ubi_236703087)) 
                    {
                        _count1_Value = _count1_Value + 1;
                    }
                }
                 else
                {
                     if(_count1_Value > 0) 
                    {
                        _count1_Value = _count1_Value - 1;
                    }
                }
            }
        }
         else 
        {
            _count1I = 0;
        }
    }
    ubo_136674758 = _count1_Value;
    _ubInstans->ubo_136674758 = ubo_136674758;
    _ubInstans->_gtv1 = _gtv1;
    _ubInstans->_gtv2 = _gtv2;
    _ubInstans->_gtv3 = _gtv3;
    _ubInstans->_gen1I = _gen1I;
    _ubInstans->_gen1O = _gen1O;
    _ubInstans->_gen1P = _gen1P;
    _ubInstans->_count1I = _count1I;
    _ubInstans->_count1_Value = _count1_Value;
    _ubInstans->_trgrt1 = _trgrt1;
    _ubInstans->_trgrt1I = _trgrt1I;
}
