/********************************************************************************/
/*   The  Software  is  proprietary,  confidential,  and  valuable to Realtek   */
/*   Semiconductor  Corporation  ("Realtek").  All  rights, including but not   */
/*   limited  to  copyrights,  patents,  trademarks, trade secrets, mask work   */
/*   rights, and other similar rights and interests, are reserved to Realtek.   */
/*   Without  prior  written  consent  from  Realtek,  copying, reproduction,   */
/*   modification,  distribution,  or  otherwise  is strictly prohibited. The   */
/*   Software  shall  be  kept  strictly  in  confidence,  and  shall  not be   */
/*   disclosed to or otherwise accessed by any third party.                     */
/*   c<2003> - <2012>                                                           */
/*   The Software is provided "AS IS" without any warranty of any kind,         */
/*   express, implied, statutory or otherwise.                                  */
/********************************************************************************/

//----------------------------------------------------------------------------------------------------
// ID Code      : LuoGang_OSD_UserInclude.h No.0000      //IDO
// Update Note  : 相关定义都在 HK_OSD_UserInclude.h
//----------------------------------------------------------------------------------------------------
#if(Project_ID == ID_COMMON) 
	#define _LOGO_TYPE											 _NONE_LOGO
	
	//UserInterfaceAdjustColorProc
	#define _MPRT_RATIO         						 30
	
	#define _DEF_HOTKEY_LEFT									_HOT_KEY_LOS_TYPE1
	#define _DEF_HOTKEY_RIGHT									_MENU_FUN_BACKLIGHT
	#define _BACKLIGHT_DEF_PWM									 0x80
	#define _BACKLIGHT_MAX										 0xFF	
	#define _BACKLIGHT_MIN										8
	
	#define _DEF_LANGUAGE										 _ENGLISH

	
	#define _DEF_P4_OSDSETTING_ITEM2      _MENU_FUN_MPRT

#elif(Project_ID == ID_HXSX_HK2556_1DP1HDMI__LSM270HP04_FHD165HZ__20200420)
#define _LOGO_TYPE											 _NONE_LOGO


#define _MPRT_RATIO 								 30

#define _DEF_HOTKEY_LEFT									_HOT_KEY_LOS_TYPE1
#define _DEF_HOTKEY_RIGHT									_MENU_FUN_BACKLIGHT
#define _BACKLIGHT_DEF_PWM									 0x60
#define _BACKLIGHT_MAX										 0X80	
#define _BACKLIGHT_MIN										8

#define _DEF_LANGUAGE										 _ENGLISH


#define _DEF_P4_OSDSETTING_ITEM2							_MENU_FUN_MPRT
#elif(Project_ID == ID_HXSX_HK27851DP3HDMI__CSOT_SG2701B01_FHD165HZ__20200507)

#define _LOGO_TYPE											 _CHANGHONG_LOGO


#define _MPRT_RATIO 								 50

#define _DEF_HOTKEY_LEFT									_HOT_KEY_LOS_TYPE1
#define _DEF_HOTKEY_RIGHT									_MENU_FUN_BACKLIGHT
#define _BACKLIGHT_MAX 						 (0xff-0x5d) 

#define _BACKLIGHT_DEF_PWM 					(0xff-0x8a)

#define _BACKLIGHT_MIN								32 

#define _MPRT_PWM_MAX          (0xff-0x10)

#define _MPRT_PWM_DEF          0xD0


#define _MPRT_PWM_MIN          0x60

#define _DEF_LANGUAGE										 _CHINESE_S


#define _DEF_P4_OSDSETTING_ITEM2							_MENU_FUN_OD
//#define _DEF_P4_OSDSETTING_ITEM3							_MENU_FUN_MPRT

#elif(Project_ID == ID_FKX_HK27851DP3HDMI_MV270QHB_N50_QHD75_20210121)
#define _LOGO_TYPE											_NONE_LOGO// _CHANGHONG_LOGO


#define _MPRT_RATIO 								 50

#define _DEF_HOTKEY_LEFT									_MENU_FUN_ECO
#define _DEF_HOTKEY_RIGHT									_MENU_FUN_AUDOIVOLUME
#define _BACKLIGHT_MAX 						 (0xff-0x5d) 

#define _BACKLIGHT_DEF_PWM 					(0xff-0x8a)

#define _BACKLIGHT_MIN								32 

#define _MPRT_PWM_MAX          (0xff-0x10)

#define _MPRT_PWM_DEF          0xD0


#define _MPRT_PWM_MIN          0x60

#define _DEF_LANGUAGE										 _CHINESE_S


//#define _DEF_P4_OSDSETTING_ITEM2							_MENU_FUN_OD
//#define _DEF_P4_OSDSETTING_ITEM3							_MENU_FUN_MPRT


#elif(Project_ID == ID_CHANGHONG_HK27951DP2HDMI1USB__HSMB270_1QAN02_UHD60HZ__20200505)
#define _LOGO_TYPE											 _NONE_LOGO


#define _MPRT_RATIO 								 50

#define _DEF_HOTKEY_LEFT									_HOT_KEY_LOS_TYPE1
#define _DEF_HOTKEY_RIGHT									_MENU_FUN_BACKLIGHT
#define _BACKLIGHT_MAX 						 (0xff)

#define _BACKLIGHT_DEF_PWM 					(0xa0)

#define _BACKLIGHT_MIN						 32 

#define _MPRT_PWM_MAX                      (0xff)

#define _MPRT_PWM_DEF                       0xD0


#define _MPRT_PWM_MIN                       0x60

#define _DEF_LANGUAGE										 _CHINESE_S

#elif(Project_ID == ID_CHANGHONG_HK27951DP1HDMI1TYPEC1USB__M300DVR010_WFHD200HZ__20200619)

#define _LOGO_TYPE											 _NONE_LOGO


#define _MPRT_RATIO 								 50

#define _DEF_HOTKEY_LEFT									_HOT_KEY_LOS_TYPE1
#define _DEF_HOTKEY_RIGHT									_MENU_FUN_BACKLIGHT
#define _BACKLIGHT_MAX 						 (0xff)

#define _BACKLIGHT_DEF_PWM 					(0xa0)

#define _BACKLIGHT_MIN						 32 

#define _MPRT_PWM_MAX                      (0xff)

#define _MPRT_PWM_DEF                       0xD0


#define _MPRT_PWM_MIN                       0x60

#define _DEF_LANGUAGE										 _CHINESE_S


#elif(Project_ID ==ID_TIEMU_HK2795E03_1DP2HDMI__AUO_M315DVR01_3_QHD165HZ__20200604)

#define _LOGO_TYPE											 _LOGO_TIEMU

#define _DEF_HOTKEY_LEFT									_HOT_KEY_LOS_TYPE1
#define _DEF_HOTKEY_RIGHT									_MENU_FUN_BACKLIGHT

#define _BACKLIGHT_DEF_PWM									 0X9c 
#define _BACKLIGHT_MAX										 0xb2	
#define _BACKLIGHT_MIN										0x10

#define _DEF_LANGUAGE										 _ENGLISH

#elif(Project_ID == ID_CHANGHONG_HK2795E03_1DP2HDMI__AUO_M315DVR01_9_QHD165HZ__20201130)

#define _LOGO_TYPE											 _LOGO_CHIQ_QHD

#define _DEF_HOTKEY_LEFT									_HOT_KEY_LOS_TYPE1
#define _DEF_HOTKEY_RIGHT									_MENU_FUN_BACKLIGHT

#define _BACKLIGHT_MAX										 0x7f//(0xff-0x71) 	
#define _BACKLIGHT_DEF_PWM									 0x74//(0xff-0x80) 	
#define _BACKLIGHT_MIN										 0x10

#define _DEF_LANGUAGE										 _ENGLISH


#elif(Project_ID ==ID_YIYUAN_HK2795E04_1DP2HDMI__INNO_M315DJJ_Q01_UHD60HZ__20200810)

#define _LOGO_TYPE											 _NONE_LOGO

#define _DEF_HOTKEY_LEFT									_HOT_KEY_LOS_TYPE1
#define _DEF_HOTKEY_RIGHT									_MENU_FUN_BACKLIGHT

#define _BACKLIGHT_DEF_PWM									 0X9c 
#define _BACKLIGHT_MAX										 0xff	
#define _BACKLIGHT_MIN										0x10

#define _DEF_LANGUAGE										 _CHINESE_S

#elif(Project_ID ==ID_CHANGHONG_HK2795E04_1DP2HDMI_SG2701G01_1_QHD165HZ__20200604)

#define _LOGO_TYPE											 _LOGO_KGAN

#define _DEF_HOTKEY_LEFT									_HOT_KEY_LOS_TYPE1
#define _DEF_HOTKEY_RIGHT									_MENU_FUN_BACKLIGHT

#define _BACKLIGHT_MAX									(0XFF-0X45)//	560mA
#define _BACKLIGHT_DEF_PWM							(0XFF-0X5D)//		 0X9c 
#define _BACKLIGHT_MIN										0x10

#define _DEF_LANGUAGE										 _ENGLISH



#elif(Project_ID == ID_HUIXIONG_CROSSOVER_2795E06_1T1P1H_M350QVR010_VBY_WQHD100HZ_20210427)
#define _DEF_BACKLIGHT							 			50	

#define _LOGO_TYPE											 _NONE_LOGO
#define _DEF_LANGUAGE										 _ENGLISH

#define _DEF_OSD_HPOS 										100//98
#define _DEF_OSD_VPOS 										14

#define _ENABLE_ENERGE_NOTICE_MENU							 _ON	//能耗提示
#define _DEF_HOTKEY_LEFT									_MENU_FUN_AUDOIVOLUME
#define _DEF_HOTKEY_RIGHT									_MENU_FUN_BACKLIGHT  //_HOT_KEY_LOS_TYPE1

//#define _KEY_ICON_TYPE_SELECT         						_KEY_EMUDP_COL	//按键导航


//#define _LOW_BLUE_TYPE_SELECT								_LOW_BLUE_TYPE_ARROW	//低蓝光文字模式	晚会再做
#define _EOC_RTS_FPS_SUPPORT								_OFF

#define _LONG_PRESS_MENU_LOCK_OSD_ENABLE					_ON	//菜单锁功能
#define _LONG_PRESS_POWER_LOCK_POWER_KEY_ENABLE 			_ON	//电源锁功能
#define _RESET_KEEP_LANGUAGE								_ON //复位是否恢复语言
#define _DCR_PANEL_ON_OFF									_ON //DCR打开，黑场关背光
#define	_OSD_BLUE_TYPE										_OFF //蓝色和红色 菜单选择

//OD 0x0D   0x3A

#define _ECO_MOVIE_BACKLIGHT					80
#define _ECO_MOVIE_CONTRAST						50
#define _ECO_MOVIE_BLACKLEVEL					50

#define _ECO_GAME_BACKLIGHT						60//90
#define _ECO_GAME_CONTRAST						50
#define _ECO_GAME_BLACKLEVEL					50

#define _ECO_TEXT_BACKLIGHT						40//	50
#define _ECO_TEXT_CONTRAST						50//45
#define _ECO_TEXT_BLACKLEVEL					40


#if 1 //xw
	#define _BACKLIGHT_MAX										0XF0//164//(0XB0) //360MA
	#define _BACKLIGHT_DEF_PWM									0x78//(0X92)//300MA
#else //甘工
	#define _BACKLIGHT_MAX 										0XFF//164//(0XB0) //360MA
	#define _BACKLIGHT_DEF_PWM 									0x60//(0X92)//300MA
#endif
	#define _BACKLIGHT_MIN										6 

	#define _DEF_P1_PICTURE_ITEM0	   							_MENU_FUN_BACKLIGHT
	#define _DEF_P1_PICTURE_ITEM1	   							_MENU_FUN_CONTRAST
	#define _DEF_P1_PICTURE_ITEM2	   							_MENU_FUN_DCC
	#define _DEF_P1_PICTURE_ITEM3	   							_MENU_FUN_DCR
	#define _DEF_P1_PICTURE_ITEM4	   							_MENU_FUN_ECO
	#define _DEF_P1_PICTURE_ITEM5	   							_MENU_NULL 

	#define _DEF_P2_DISPLAY_ITEM0	   							_MENU_FUN_SATURATION
	#define _DEF_P2_DISPLAY_ITEM1	   							_MENU_FUN_LOWBLUE
	#define _DEF_P2_DISPLAY_ITEM2	   							_MENU_FUN_SHARPNESS 
	#define _DEF_P2_DISPLAY_ITEM3	   							_MENU_FUN_ASPECT
	#define _DEF_P2_DISPLAY_ITEM4	   							_MENU_NULL								//预留gamma位置 
	#define _DEF_P2_DISPLAY_ITEM5	   							_MENU_NULL								//预留色域模式位置 

	#define _DEF_P3_COLORTEMP_ITEM0 	 						_MENU_FUN_COLORTEMP
	#define _DEF_P3_COLORTEMP_ITEM1 	 						_MENU_FUN_R
	#define _DEF_P3_COLORTEMP_ITEM2 	 						_MENU_FUN_G
	#define _DEF_P3_COLORTEMP_ITEM3 	 						_MENU_FUN_B
	#define _DEF_P3_COLORTEMP_ITEM4 	 						_MENU_NULL
	#define _DEF_P3_COLORTEMP_ITEM5 	 						_MENU_NULL

	#define _DEF_P4_OSDSETTING_ITEM0	  						_MENU_FUN_LANGUAGE
	#define _DEF_P4_OSDSETTING_ITEM1	  						_MENU_FUN_OSD_HPOSITON
	#define _DEF_P4_OSDSETTING_ITEM2	  						_MENU_FUN_OSD_VPOSITON
	#define _DEF_P4_OSDSETTING_ITEM3	  						_MENU_FUN_OSD_TIME
	#define _DEF_P4_OSDSETTING_ITEM4	  						_MENU_FUN_OSD_TRANS
	#define _DEF_P4_OSDSETTING_ITEM5	  						_MENU_NULL 

	#define _DEF_P5_RESET_ITEM0 		  						_MENU_FUN_AUDOIMUTE
	#define _DEF_P5_RESET_ITEM1 		  						_MENU_FUN_AUDOIVOLUME 
	#define _DEF_P5_RESET_ITEM2 		  						_MENU_FUN_RESET
	#define _DEF_P5_RESET_ITEM3 		  						_MENU_NULL								
	#define _DEF_P5_RESET_ITEM4 		  						_MENU_NULL
	#define _DEF_P5_RESET_ITEM5 		  						_MENU_NULL
				

	#define _DEF_P6_MISC_ITEM0			 						_MENU_FUN_SIGNAL
	#define _DEF_P6_MISC_ITEM1			 						_MENU_FUN_FREESYNC  
	#define _DEF_P6_MISC_ITEM2			 						_MENU_FUN_OD
	#define _DEF_P6_MISC_ITEM3			 						_MENU_FUN_DDCCI 
	#define _DEF_P6_MISC_ITEM4			 						_MENU_FUN_DP_VER							
	#define _DEF_P6_MISC_ITEM5			 						_MENU_NULL
	

#elif(Project_ID == ID_CHANGHONG_HK27851DP2HDMI__CSOT_SG2701B01_FHD165HZ__20200505)



#define _LOGO_TYPE											_CHANGHONG_LOGO


#define _MPRT_RATIO 								 50

#define _DEF_HOTKEY_LEFT									_HOT_KEY_LOS_TYPE1
#define _DEF_HOTKEY_RIGHT									_MENU_FUN_BACKLIGHT
#define _BACKLIGHT_MAX 						 (0xff-0x5d) //480MA

#define _BACKLIGHT_DEF_PWM 					(0xff-0x8a)

#define _BACKLIGHT_MIN								32 

#define _MPRT_PWM_MAX          (0xff)

#define _MPRT_PWM_DEF          0xD0


#define _MPRT_PWM_MIN          0x60

#define _DEF_LANGUAGE										 _CHINESE_S


#define _DEF_P4_OSDSETTING_ITEM2							_MENU_FUN_OD
#define _DEF_P4_OSDSETTING_ITEM3							_MENU_FUN_MPRT

#elif(Project_ID ==ID_CHANGHONG_HK27851DP2HDMI__CSOT_SG2701B01_8_FHD165HZ__20201123)

#define _LOGO_TYPE											_LOGO_CHIQ_FHD //_CHANGHONG_LOGO

#define _MPRT_RATIO 								 50

#define _DEF_HOTKEY_LEFT									_HOT_KEY_LOS_TYPE1
#define _DEF_HOTKEY_RIGHT									_MENU_FUN_BACKLIGHT
#define _BACKLIGHT_MAX 						 (0xff-0x5d) //480MA

#define _BACKLIGHT_DEF_PWM 					(0xff-0x8a)

#define _BACKLIGHT_MIN								32 

#define _MPRT_PWM_MAX          (0xff)

#define _MPRT_PWM_DEF          0xD0


#define _MPRT_PWM_MIN          0x60

#define _DEF_LANGUAGE									    _ENGLISH//	 _CHINESE_S


#define _DEF_P4_OSDSETTING_ITEM2							_MENU_FUN_OD
#define _DEF_P4_OSDSETTING_ITEM3							_MENU_FUN_MPRT

#elif(Project_ID ==ID_CHANGHONG_2785E02_C270Y20_SX_27P900FG_20210401)

#define _LOGO_TYPE											_NONE_LOGO //_CHANGHONG_LOGO

#define _MPRT_RATIO 								 50

#define _DEF_HOTKEY_LEFT									_HOT_KEY_LOS_TYPE1
#define _DEF_HOTKEY_RIGHT									_MENU_FUN_BACKLIGHT
#define _BACKLIGHT_MAX 						 (0xff-0x5d) //480MA

#define _BACKLIGHT_DEF_PWM 					(0xff-0x8a)

#define _BACKLIGHT_MIN								32 

#define _MPRT_PWM_MAX          (0xff)

#define _MPRT_PWM_DEF          0xD0


#define _MPRT_PWM_MIN          0x60

#define _DEF_LANGUAGE									    _JAPANESE//	 _CHINESE_S


#define _DEF_P4_OSDSETTING_ITEM2							_MENU_FUN_OD
#define _DEF_P4_OSDSETTING_ITEM3							_MENU_FUN_MPRT



#elif(Project_ID == ID_CHANGHONG_HK2785E06_M270VR010_20210205)
//0x00  20ma   10 40ma   20   70ma    30 110ma   40 150ma  50 180ma 60 220ma 70 250ma 80 290ma
//90  330ma a0 360ma b0 400ma c0 430ma d0 470  e0 500ma  f0 540ma   ff 580ma

#define _LOGO_TYPE											_LOGO_KGAN //_CHANGHONG_LOGO

#define _MPRT_RATIO 								 50

#define _DEF_HOTKEY_LEFT									_HOT_KEY_LOS_TYPE1
#define _DEF_HOTKEY_RIGHT									_MENU_FUN_BACKLIGHT

#define _BACKLIGHT_MAX 						 (0xb8) //480MA

#define _BACKLIGHT_DEF_PWM 					 (0x90)

#define _BACKLIGHT_MIN						 20 

#define _MPRT_PWM_MAX          (0xff)

#define _MPRT_PWM_DEF          0xD0


#define _MPRT_PWM_MIN          0x60

#define _DEF_LANGUAGE									    _ENGLISH//	 _CHINESE_S


#define _DEF_P4_OSDSETTING_ITEM2							_MENU_FUN_OD
#define _DEF_P4_OSDSETTING_ITEM3							_MENU_FUN_MPRT
#elif(Project_ID == ID_CHANGHONG_HK2785E06_M315QHB_N10_QHD75_20210224)
#define _LOGO_TYPE											_LOGO_CHIQ_QHD //_CHANGHONG_LOGO

#define _MPRT_RATIO 								 50

#define _DEF_HOTKEY_LEFT									_HOT_KEY_LOS_TYPE1
#define _DEF_HOTKEY_RIGHT									_MENU_FUN_ECO

#define _BACKLIGHT_MAX 						 (0xa4)//(0xb8) //480MA

#define _BACKLIGHT_DEF_PWM 					 (0x90)

#define _BACKLIGHT_MIN						 20 

#define _MPRT_PWM_MAX          (0xff)

#define _MPRT_PWM_DEF          0xD0


#define _MPRT_PWM_MIN          0x60

#define _DEF_LANGUAGE									    _ENGLISH//	 _CHINESE_S

#define _REMIND_ENERGY_EFFICIENCY_FUNCTION					_ON

#define _TEST_FOR_FREESYNC         _ON

#elif(Project_ID == ID_CHANGHONG_HK2785E06_M315HVR01_0_FHD165_EDID_27P900FG_JAP_20210819)

#define _LOGO_TYPE											_NONE_LOGO

#define _MPRT_RATIO 							 50


#define _DEF_P6_MISC_ITEM0      	 _MENU_FUN_FREESYNC

#define _DEF_P6_MISC_ITEM1        _MENU_FUN_HDR	 

#define _DEF_P6_MISC_ITEM2      	 _MENU_FUN_POWER_OFF

#define _DEF_P6_MISC_ITEM3      	 _MENU_FUN_RESET
 

#define _DEF_P6_MISC_ITEM4      	 _MENU_NULL

#define _DEF_P6_MISC_ITEM5      	 _MENU_NULL



#define _DEF_HOTKEY_LEFT									_HOT_KEY_LOS_TYPE1
#define _DEF_HOTKEY_RIGHT									_MENU_FUN_ECO

#define _BACKLIGHT_MAX 						 (0XD3)////480MA

#define _BACKLIGHT_DEF_PWM 					 (0xB9)

#define _BACKLIGHT_MIN						 20 

#define _MPRT_PWM_MAX          (0xff)

#define _MPRT_PWM_DEF          0xD0


#define _MPRT_PWM_MIN          0x60





#define _JAPANESE_SUPPORT										_ON

#define _DEF_LANGUAGE									_ENGLISH//   _JAPANESE

#define _REMIND_ENERGY_EFFICIENCY_FUNCTION					_OFF

#define _TEST_FOR_FREESYNC         _OFF
#define _DEF_BRIGHTNESS                                     58

#define _LANG_19									_ON
#define _EDID_MESSAGE_SUPPROT               _OFF

#elif(Project_ID == ID_CHANGHONG_HK2785E06_M315HVR01_0_FHD165_EDID_27P900FG_TAIWAN_20210819)


#define _LOGO_TYPE											_LOGO_AIWA

#define _MPRT_RATIO 							 50


#define _DEF_P6_MISC_ITEM0      	 _MENU_FUN_FREESYNC

#define _DEF_P6_MISC_ITEM1        _MENU_FUN_HDR	 

#define _DEF_P6_MISC_ITEM2      	 _MENU_FUN_POWER_OFF

#define _DEF_P6_MISC_ITEM3      	 _MENU_FUN_RESET
 

#define _DEF_P6_MISC_ITEM4      	 _MENU_NULL

#define _DEF_P6_MISC_ITEM5      	 _MENU_NULL



#define _DEF_HOTKEY_LEFT									_HOT_KEY_LOS_TYPE1
#define _DEF_HOTKEY_RIGHT									_MENU_FUN_ECO

#define _BACKLIGHT_MAX 						 (0XD3)////480MA

#define _BACKLIGHT_DEF_PWM 					 (0xB9)

#define _BACKLIGHT_MIN						 20 

#define _MPRT_PWM_MAX          (0xff)

#define _MPRT_PWM_DEF          0xD0


#define _MPRT_PWM_MIN          0x60

#define _CHINESE_F_SUPPORT										_ON

#define _DEF_LANGUAGE									   _CHINESE_F

#define _REMIND_ENERGY_EFFICIENCY_FUNCTION					_OFF

#define _TEST_FOR_FREESYNC         _OFF

#define _DEF_BRIGHTNESS                                     58

#define _LANG_19									_ON
#define _EDID_MESSAGE_SUPPROT               _OFF





#elif(Project_ID == ID_CHANGHONG_HK2785E06_M315HVR01_0_FHD165_20210515)

#define _LOGO_TYPE											_LOGO_CHIQ_QHD //_CHANGHONG_LOGO

#define _MPRT_RATIO 							 50

#define _DEF_HOTKEY_LEFT									_HOT_KEY_LOS_TYPE1
#define _DEF_HOTKEY_RIGHT									_MENU_FUN_ECO

#define _BACKLIGHT_MAX 						 (0XD3)////480MA

#define _BACKLIGHT_DEF_PWM 					 (0xB9)

#define _BACKLIGHT_MIN						 20 

#define _MPRT_PWM_MAX          (0xff)

#define _MPRT_PWM_DEF          0xD0


#define _MPRT_PWM_MIN          0x60

#define _DEF_LANGUAGE									    _ENGLISH//	 _CHINESE_S

#define _REMIND_ENERGY_EFFICIENCY_FUNCTION					_OFF

#define _TEST_FOR_FREESYNC         _ON

#elif(Project_ID == ID_CHANGHONG_HK2785E06_M270HVR01_0_FHD165_20210515)
#define _LOGO_TYPE											_LOGO_CHIQ_QHD //_CHANGHONG_LOGO
#define _DEF_POWEROFF                                     	_AutoPowerOff_OFF

#define _MPRT_RATIO 								 50

#define _DEF_HOTKEY_LEFT									_HOT_KEY_LOS_TYPE1
#define _DEF_HOTKEY_RIGHT									_MENU_FUN_ECO

#define _BACKLIGHT_MAX 						 (0XD3)////480MA

#define _BACKLIGHT_DEF_PWM 					 (0xB9)

#define _BACKLIGHT_MIN						 20 

#define _MPRT_PWM_MAX          (0xff)

#define _MPRT_PWM_DEF          0xD0


#define _MPRT_PWM_MIN          0x60

#define _DEF_LANGUAGE									    _ENGLISH//	 _CHINESE_S

#define _REMIND_ENERGY_EFFICIENCY_FUNCTION					_OFF

#define _TEST_FOR_FREESYNC         _ON


#elif(Project_ID == ID_CHANGHONG_HK2785E06_M315QHB_N10_QHD75_RUSSIAN_SUN_M32BF101_20210506)
#define _LOGO_TYPE											_LOGO_SUNWIND_QHD //_CHANGHONG_LOGO
#define _DEF_POWEROFF                                     	_AutoPowerOff_OFF

#define _MPRT_RATIO 								 50

#define _DEF_HOTKEY_LEFT									_HOT_KEY_LOS_TYPE1
#define _DEF_HOTKEY_RIGHT									_MENU_FUN_ECO

#define _BACKLIGHT_MAX 						 (0xa4)//(0xb8) //480MA

#define _BACKLIGHT_DEF_PWM 					 (0x90)

#define _BACKLIGHT_MIN						 20 

#define _MPRT_PWM_MAX          (0xff)

#define _MPRT_PWM_DEF          0xD0


#define _MPRT_PWM_MIN          0x60

#define _DEF_LANGUAGE									    _RUSSIAN//	 _CHINESE_S

#define _REMIND_ENERGY_EFFICIENCY_FUNCTION					_OFF

#define _TEST_FOR_FREESYNC         _ON
/*
#define _DEF_P6_MISC_ITEM2      	 _MENU_FUN_HDR

#define _DEF_P6_MISC_ITEM3      	 _MENU_FUN_RESET 
*/
#define _RUSSIAN_SUPPORT			_ON

#elif(Project_ID == ID_CHANGHONG_HK2785E06_M315QHB_N10_QHD75_ITALY_32P620Q_LOGO_RECO_20210413)	//意大利
#define _LOGO_TYPE											_LOGO_RECO_FHD//_LOGO_CHIQ_QHD //_CHANGHONG_LOGO

#define _MPRT_RATIO 								 50

#define _DEF_HOTKEY_LEFT									_HOT_KEY_LOS_TYPE1
#define _DEF_HOTKEY_RIGHT									_MENU_FUN_ECO

#define _BACKLIGHT_MAX 						 (0xa4)//(0xb8) //480MA

#define _BACKLIGHT_DEF_PWM 					 (0x90)

#define _BACKLIGHT_MIN						 20 

#define _MPRT_PWM_MAX          (0xff)

#define _MPRT_PWM_DEF          0xD0


#define _MPRT_PWM_MIN          0x60

#define _DEF_LANGUAGE									    _ITALIAN//	 _CHINESE_S

#define _REMIND_ENERGY_EFFICIENCY_FUNCTION					_ON

#define _TEST_FOR_FREESYNC         _ON

#elif(Project_ID == ID_CHANGHONG_HK2785E06_M315QHB_N10_QHD75_EUROPE_32P626Q_20210413)	//欧洲
#define _LOGO_TYPE											_LOGO_CHIQ_QHD //_CHANGHONG_LOGO

#define _MPRT_RATIO 								 50

#define _DEF_HOTKEY_LEFT									_HOT_KEY_LOS_TYPE1
#define _DEF_HOTKEY_RIGHT									_MENU_FUN_ECO

#define _BACKLIGHT_MAX 						 (0xa4)//(0xb8) //480MA

#define _BACKLIGHT_DEF_PWM 					 (0x90)

#define _BACKLIGHT_MIN						 20 

#define _MPRT_PWM_MAX          (0xff)

#define _MPRT_PWM_DEF          0xD0


#define _MPRT_PWM_MIN          0x60

#define _DEF_LANGUAGE									    _ENGLISH//	 _CHINESE_S

#define _REMIND_ENERGY_EFFICIENCY_FUNCTION					_ON

#define _TEST_FOR_FREESYNC         _ON

#elif(Project_ID == ID_CHANGHONG_HK2785E06_M315QHB_N10_QHD75_GERMANY_LOGO_PEAQ_20210413)	//德国
#define _LOGO_TYPE											_LOGO_PEAQ_2K //_CHANGHONG_LOGO

#define _MPRT_RATIO 								 50

#define _DEF_HOTKEY_LEFT									_HOT_KEY_LOS_TYPE1
#define _DEF_HOTKEY_RIGHT									_MENU_FUN_ECO

#define _BACKLIGHT_MAX 						 (0xa4)//(0xb8) //480MA

#define _BACKLIGHT_DEF_PWM 					 (0x90)

#define _BACKLIGHT_MIN						 20 

#define _MPRT_PWM_MAX          (0xff)

#define _MPRT_PWM_DEF          0xD0


#define _MPRT_PWM_MIN          0x60

#define _DEF_LANGUAGE									    _ENGLISH

#define _REMIND_ENERGY_EFFICIENCY_FUNCTION					_ON

#define _TEST_FOR_FREESYNC         _ON



#elif(Project_ID == ID_CHANGHONG_HK2785E06_M315QHB_N10_QHD75_JANPA_LOGO_JAPANEXT_20210517)	//德国
#define _DEF_POWEROFF                                     	_AutoPowerOff_OFF


#define _LOGO_TYPE											_LOGO_JAPANEXT_QHD //_CHANGHONG_LOGO

#define _MPRT_RATIO 								 50

#define _DEF_HOTKEY_LEFT									_HOT_KEY_LOS_TYPE1
#define _DEF_HOTKEY_RIGHT									_MENU_FUN_ECO

#define _BACKLIGHT_MAX 						 (0xa4)//(0xb8) //480MA

#define _BACKLIGHT_DEF_PWM 					 (0x90)

#define _BACKLIGHT_MIN						 20 

#define _MPRT_PWM_MAX          (0xff)

#define _MPRT_PWM_DEF          0xD0


#define _MPRT_PWM_MIN          0x60

#define _DEF_LANGUAGE							_ENGLISH//	   _JAPANESE

#define _REMIND_ENERGY_EFFICIENCY_FUNCTION			_ON//	_OFF

#define _TEST_FOR_FREESYNC         _ON

#define _DEF_P6_MISC_ITEM2      	 _MENU_FUN_HDR

#define _DEF_P6_MISC_ITEM3      	 _MENU_FUN_RESET 

#define _EOC_ENERGY_SAVING_SUPPORT					     	    _ON //ECO模式是否带ENERGY_SAVING


#define _JAPANESE_SUPPORT										_ON
#define _CHINESE_S_SUPPORT										_ON
#define _RUSSIAN_SUPPORT										_ON
#define _KOREAN_SUPPORT										_ON
#define _CHINESE_F_SUPPORT										_ON
#define _LANG_19									_ON
#define _EDID_MESSAGE_SUPPROT               _OFF


#elif(Project_ID == ID_CHANGHONG_HK2556E03_1DP1HDMI_M270HVR01_JAP_20210609)


#define _LOGO_TYPE								_LOGO_JAPANEXT_QHD		 

//0x4F   0x45   0x10     79  69    16 59
#define _DEF_HOTKEY_LEFT									_MENU_FUN_BACKLIGHT
#define _DEF_HOTKEY_RIGHT									_HOT_KEY_LOS_TYPE1

#define _BACKLIGHT_MAX									       	(0XFF - 0X62)// (400MA)	
#define _BACKLIGHT_DEF_PWM									(0XFF - 0X7E  )//480MA

#define _BACKLIGHT_MIN										0X10


 
#define _MPRT_RATIO 								 50

#define _MPRT_PWM_MAX          (0xff)

#define _MPRT_PWM_DEF          0xD0

#define _MPRT_PWM_MIN          0x60

#define _DEF_LANGUAGE										_JAPANESE

#define _DEF_POWEROFF                                     	_AutoPowerOff_OFF


#define _ENGLISH_SUPPORT										_ON
#define _FRENCH_SUPPORT										_ON
#define _GERMAN_SUPPORT										_ON
#define _CHINESE_S_SUPPORT										_ON
#define _ITALIAN_SUPPORT										_ON
#define _JAPANESE_SUPPORT										_ON
#define _RUSSIAN_SUPPORT										_ON
#define _KOREAN_SUPPORT											_ON
#define _CHINESE_F_SUPPORT										_ON

#define _SPANISH_SUPPORT										_OFF
#define _DUTCH_SUPPORT											_OFF
#define _PORTUGUESE_SUPPORT										_OFF
#define _SVENSKA_SUPPORT										_OFF
#define _TURKISH_SUPPORT										_OFF
#define _XILAYU_SUPPORT											_OFF
#define _MAGYAR_SUPPORT											_OFF
#define _POLSKI_SUPPORT											_OFF
#define _FINNISH_SUPPORT										_OFF
#define _CZECH_SUPPORT											_OFF
#define _LANG_19												_ON


#define _EOC_ENERGY_SAVING_SUPPORT					     	    _ON //ECO模式是否带ENERGY_SAVING

#define	_OSD_BLUE_TYPE											_OFF //蓝色和红色 菜单选择

//#define _REMIND_ENERGY_EFFICIENCY_FUNCTION		          	_ON  //  CE Accreditation Set
  #define _REMIND_ENERGY_EFFICIENCY_FUNCTION			_OFF

#if(_REMIND_ENERGY_EFFICIENCY_FUNCTION)
#define _EDID_MESSAGE_SUPPROT               _OFF

#else
#define _EDID_MESSAGE_SUPPROT              _ON

#endif

#elif(Project_ID == ID_SHUNWEI_HK27851DP3HDMI__AUO_M270HAN02_2_FHD165HZ__20200521)

#define _LOGO_TYPE											 _CHANGHONG_LOGO


#define _MPRT_RATIO 								 50

#define _DEF_HOTKEY_LEFT									_HOT_KEY_LOS_TYPE1
#define _DEF_HOTKEY_RIGHT									_MENU_FUN_BACKLIGHT
#define _BACKLIGHT_MAX 						 (0xff-0x8B) //360MA

#define _BACKLIGHT_DEF_PWM 					(0xff-0x9E)//300MA

#define _BACKLIGHT_MIN								20 

#define _MPRT_PWM_MAX          (0xff)

#define _MPRT_PWM_DEF          0xD0


#define _MPRT_PWM_MIN          0x60

#define _DEF_LANGUAGE										 _CHINESE_S


#define _DEF_P4_OSDSETTING_ITEM2							_MENU_FUN_OD
#define _DEF_P4_OSDSETTING_ITEM3							_MENU_FUN_MPRT

#elif(Project_ID == ID_HXSX_HK2556_1DP1HDMI__CSOT_SG2701B01_FHD165HZ__20200425)




#define _LOGO_TYPE											_NONE_LOGO//_ZORO_LOGO//_3G_LOGO// 


#define _MPRT_RATIO 								 50

#define _DEF_HOTKEY_LEFT									_HOT_KEY_LOS_TYPE1
#define _DEF_HOTKEY_RIGHT									_MENU_FUN_BACKLIGHT
#define _BACKLIGHT_DEF_PWM									 0x60
#define _BACKLIGHT_MAX										 (0xff - 0x60)	
#define _BACKLIGHT_MIN										0X10

#define _DEF_LANGUAGE										 _CHINESE_S


#define _DEF_P4_OSDSETTING_ITEM2							_MENU_FUN_MPRT


	 
#elif(Project_ID == ID_TRD_HK2556_1DP1HDMI__BOE_MV270QHB_N50__20201020)
	
	
	
	
#define _LOGO_TYPE											_LOGO_SKY//_ZORO_LOGO//_3G_LOGO// 
	
	
#define _DEF_HOTKEY_LEFT									_MENU_FUN_BACKLIGHT
#define _DEF_HOTKEY_RIGHT									_MENU_FUN_AUDOIVOLUME
	
#define _BACKLIGHT_DEF_PWM									 81//111
#define _BACKLIGHT_MAX										93// (118)	
#define _BACKLIGHT_MIN										0X10
	
#define _DEF_LANGUAGE										 _CHINESE_S

#elif(Project_ID == ID_CHANGHONG_HK2556_1DP1HDMI__PANDA_LC238LF1F__20201021)
	

#define _LOGO_TYPE										_LOGO_CHIQ_FHD//	_CHANGHONG_LOGO//_ZORO_LOGO//_3G_LOGO// 

//0x4F   0x45   0x10     79  69    16 59
#define _DEF_HOTKEY_LEFT									_MENU_FUN_BACKLIGHT
#define _DEF_HOTKEY_RIGHT									_HOT_KEY_LOS_TYPE1

#define _BACKLIGHT_DEF_PWM									(0XFF - 0Xc4)//111
#define _BACKLIGHT_MAX										(0XFF - 0Xb0)// (118)	
#define _BACKLIGHT_MIN										0X10

//#define _DEF_LANGUAGE										 _CHINESE_S

 
#define _MPRT_RATIO 								 50

#define _MPRT_PWM_MAX          (0xff)

#define _MPRT_PWM_DEF          0xD0

#define _MPRT_PWM_MIN          0x60

#define _DEF_LANGUAGE										 _ENGLISH //_CHINESE_S


#define _DEF_P4_OSDSETTING_ITEM2							_MENU_FUN_OD
//#define _DEF_P4_OSDSETTING_ITEM3							_MENU_FUN_MPRT
#elif(Project_ID == ID_CHANGHONG_HK2556E02_1DP1HDMI_SG2701B01_8_20210401)
	

#define _LOGO_TYPE										_CHANGHONG_LOGO//	_CHANGHONG_LOGO//_ZORO_LOGO//_3G_LOGO// 

//0x4F   0x45   0x10     79  69    16 59
#define _DEF_HOTKEY_LEFT									_MENU_FUN_BACKLIGHT
#define _DEF_HOTKEY_RIGHT									_HOT_KEY_LOS_TYPE1


#define _BACKLIGHT_MAX										(0XFF - 0X64)// (118)	

#define _BACKLIGHT_DEF_PWM									(0XFF - 0X70)//111

#define _BACKLIGHT_MIN										0X10

//#define _DEF_LANGUAGE										 _CHINESE_S

 
#define _MPRT_RATIO 								 50

#define _MPRT_PWM_MAX          (0xff)

#define _MPRT_PWM_DEF          0xD0

#define _MPRT_PWM_MIN          0x60

#define _DEF_LANGUAGE										 _CHINESE_S //_CHINESE_S


#define _DEF_P4_OSDSETTING_ITEM2							_MENU_FUN_OD

#elif(Project_ID == ID_CW_HK2795E08_VBY_8LAN_UHD60HZ_20220713)
#define _DEF_BACKLIGHT							 			80	

#define _LOGO_TYPE											 _NONE_LOGO

#define _CT_DEFAULT											_CT_6500
#define _DEF_HOTKEY_LEFT									_HOT_KEY_LOS_TYPE1
#define _DEF_HOTKEY_RIGHT									_MENU_FUN_AUDOIVOLUME

#define _EOC_RTS_FPS_SUPPORT								_OFF //情景模式不带RTS和FPS
#define _DCR_PANEL_ON_OFF									_ON //DCR打开，黑场关背光
#define	_OSD_BLUE_TYPE										_OFF //蓝色和红色 菜单选择
#define _OD_WEAK_MID_HIGH									_ON	//OD 弱中强
#define _SOURCE_AUTO_ON								        _ON	//信号切换是否带auto
#define _OSD_7PAGE											1	//菜单7页
#define _DEF_SAVING_SOURCE									_ON	//省电模式下可以选择接口通道
#define _DEF_PROGRESS_BAR_3PAGE								_ON//禁用选项延长到第三级菜单
#define _DEF_LANGUAGE										_CHINESE_S

#define _BACKLIGHT_MAX										0xA6//AF	//470MA
#define _BACKLIGHT_DEF_PWM									0x8F//ED	//390MA
#define _BACKLIGHT_MIN										6 


#elif(Project_ID == ID_HONGXIA_HK2795E06_AUO_M320QAN02_1_EDP_HBR1_UHD60HZ_20220216)
#define _DEF_BACKLIGHT							 			80	

#define _LOGO_TYPE											 _NONE_LOGO

#define _CT_DEFAULT											_CT_6500
#define _DEF_HOTKEY_LEFT									_HOT_KEY_LOS_TYPE1
#define _DEF_HOTKEY_RIGHT									_MENU_FUN_AUDOIVOLUME

#define _EOC_RTS_FPS_SUPPORT								_OFF //情景模式不带RTS和FPS
#define _LONG_PRESS_MENU_LOCK_OSD_ENABLE					_ON	//菜单锁功能
#define _LONG_PRESS_POWER_LOCK_POWER_KEY_ENABLE 			_ON	//电源锁功能

#define _DCR_PANEL_ON_OFF									_ON //DCR打开，黑场关背光
#define	_OSD_BLUE_TYPE										_OFF //蓝色和红色 菜单选择
#define _OD_WEAK_MID_HIGH									_ON	//OD 弱中强
#define _SOURCE_AUTO_ON								        _ON	//信号切换是否带auto
#define _OSD_7PAGE											1	//菜单7页
#define _DEF_SAVING_SOURCE									_ON	//省电模式下可以选择接口通道
#define _DEF_ASPECT_11										_ON	//画面比例新增1:1
#define _DEF_PROGRESS_BAR_3PAGE								_ON//禁用选项延长到第三级菜单
#define _DEF_LANGUAGE										_ENGLISH

#define _ECO_MOVIE_BACKLIGHT					80
#define _ECO_MOVIE_CONTRAST						50
#define _ECO_MOVIE_BLACKLEVEL					50

#define _ECO_GAME_BACKLIGHT						60//90
#define _ECO_GAME_CONTRAST						50
#define _ECO_GAME_BLACKLEVEL					50

#define _ECO_TEXT_BACKLIGHT						40//	50
#define _ECO_TEXT_CONTRAST						50//45
#define _ECO_TEXT_BLACKLEVEL					40


#define _BACKLIGHT_MAX										0xA6//AF	//470MA
#define _BACKLIGHT_DEF_PWM									0x8F//ED	//390MA
#define _BACKLIGHT_MIN										6 

#define _DEF_P1_PICTURE_ITEM3      _MENU_NULL

#define _DEF_P3_COLORTEMP_ITEM2     _MENU_FUN_BRIGHTNESS 
#define _DEF_P3_COLORTEMP_ITEM3     _MENU_FUN_VIVID//_MENU_NULL  
#define _DEF_P3_COLORTEMP_ITEM4      _MENU_NULL

#define _DEF_P4_OSDSETTING_ITEM1     	_MENU_NULL


#define _DEF_P6_MISC_ITEM0      	 _MENU_FUN_FREESYNC
#define _DEF_P6_MISC_ITEM1      	 _MENU_FUN_HDR 
#define _DEF_P6_MISC_ITEM2      	 _MENU_FUN_KVM 	//KVM
#define _DEF_P6_MISC_ITEM3      	 _MENU_FUN_RESET
#define _DEF_P6_MISC_ITEM4      	 _MENU_NULL 
#define _DEF_P6_MISC_ITEM5      	 _MENU_NULL 

#elif(Project_ID == ID_JINGXIN_HK2795E03_M280DCA_E3B_HBR2_EDP_UHD60HZ_20220429)
#define _DEF_BACKLIGHT							 			80
#define _LOGO_TYPE											_NONE_LOGO

#define _CT_DEFAULT											_CT_6500
#define _DEF_HOTKEY_LEFT									_HOT_KEY_LOS_TYPE1
#define _DEF_HOTKEY_RIGHT									_MENU_FUN_AUDOIVOLUME



#define _EOC_RTS_FPS_SUPPORT								_OFF //情景模式不带RTS和FPS
#define _DCR_PANEL_ON_OFF									_ON //DCR打开，黑场关背光
#define	_OSD_BLUE_TYPE										_OFF //蓝色和红色 菜单选择
#define _OD_WEAK_MID_HIGH									_ON	//OD 弱中强
#define _SOURCE_AUTO_ON								        _ON	//信号切换是否带auto
#define _OSD_7PAGE											1	//菜单7页
#define _DEF_SAVING_SOURCE									_ON	//省电模式下可以选择接口通道
#define _DEF_PROGRESS_BAR_3PAGE								_ON//禁用选项延长到第三级菜单

//#define _DEF_CT_JX											_ON	//精鑫要求得色温配置

#define _OD_WEAK									   		0x10
#define _OD_MID									   			0x20
#define _OD_STRONG									   		0x38//40  1.996ms      65 1.4ms

#define _DEF_OSD_DOUBLE 									_ON	//菜单放大两倍

#define _DEF_LANGUAGE										 _CHINESE_S

#define _BACKLIGHT_MAX										0xA6//AF	//470MA
#define _BACKLIGHT_DEF_PWM									0x8F//ED	//390MA
#define _BACKLIGHT_MIN										6 

#define _DEF_P1_PICTURE_ITEM3      _MENU_NULL

#define _DEF_P3_COLORTEMP_ITEM2     _MENU_FUN_BRIGHTNESS 
#define _DEF_P3_COLORTEMP_ITEM3     _MENU_FUN_VIVID//_MENU_NULL  
#define _DEF_P3_COLORTEMP_ITEM4      _MENU_NULL

#define _DEF_P4_OSDSETTING_ITEM1     	_MENU_NULL


#define _DEF_P6_MISC_ITEM0      	 _MENU_FUN_FREESYNC
#define _DEF_P6_MISC_ITEM1      	 _MENU_FUN_HDR 
#define _DEF_P6_MISC_ITEM2      	 _MENU_FUN_KVM 	//KVM
#define _DEF_P6_MISC_ITEM3      	 _MENU_FUN_LED
#define _DEF_P6_MISC_ITEM4      	 _MENU_FUN_RESET 
#define _DEF_P6_MISC_ITEM5      	 _MENU_NULL 

#elif(Project_ID == ID_JIEXIAN_HK2795E04_BOE_MV238QHM_NF0_QHD165HZ_20220901)
#define _DEF_BACKLIGHT							 			80	
#define _LOGO_TYPE											_NONE_LOGO

#define _MPRT_RATIO 										50
#define _MPRT_MID_RATIO 									40
#define _MPRT_HIGH_RATIO									30

#define _DEF_HOTKEY_LEFT									_HOT_KEY_LOS_TYPE1
#define _DEF_HOTKEY_RIGHT									_MENU_FUN_AUDOIVOLUME

#define _DCR_PANEL_ON_OFF									_ON //DCR打开，黑场关背光
#define	_OSD_BLUE_TYPE										_OFF //蓝色和红色 菜单选择
#define _OSD_BLACK_TYPE										0 //黑色菜单选择
#define _OD_WEAK_MID_HIGH									_ON	//OD 弱中强
#define _SOURCE_AUTO_ON								        _ON	//信号切换是否带auto
#define _OSD_7PAGE											1	//菜单7页
#define _DEF_SAVING_SOURCE									_ON	//省电模式下可以选择接口通道
#define _DEF_PROGRESS_BAR_3PAGE								_ON//禁用选项延长到第三级菜单
//#define _DEF_DP_OVERCLOCK									_ON

#define _CT_DEFAULT											_CT_6500

#define _OD_WEAK									   		0x10
#define _OD_MID									   			0x20
#define _OD_STRONG									   		0x38//40  1.996ms      65 1.4ms

#define _RUSSIAN_SUPPORT									_ON
#define _LANG_19											_ON

#define _DEF_LANGUAGE										_CHINESE_S

#define _BACKLIGHT_MAX										(0xFF-0x83)
#define _BACKLIGHT_DEF_PWM									(0xFF-0x9B)
#define _BACKLIGHT_MIN										6
//#define _DEF_P4_OSDSETTING_ITEM1      						_MENU_FUN_OVERCLOCK

#elif(Project_ID == ID_JINGXIN_HK2795E04_BOE_MV270QHM_NF2_QHD165_EDP_EDID_SOOANN_20220810)
#define _DEF_BACKLIGHT							 			80	
#define _LOGO_TYPE											_LOGO_SOOANN

#define _MPRT_RATIO 										50
#define _MPRT_MID_RATIO 									40
#define _MPRT_HIGH_RATIO									30

#define _DEF_HOTKEY_LEFT									_HOT_KEY_LOS_TYPE1
#define _DEF_HOTKEY_RIGHT									_MENU_FUN_AUDOIVOLUME

#define _EOC_RTS_FPS_SUPPORT								_OFF //情景模式不带RTS和FPS
#define _DCR_PANEL_ON_OFF									_ON //DCR打开，黑场关背光
#define	_OSD_BLUE_TYPE										_OFF //蓝色和红色 菜单选择
#define _OSD_BLACK_TYPE										0 //黑色菜单选择
#define _OD_WEAK_MID_HIGH									_ON	//OD 弱中强
#define _SOURCE_AUTO_ON								        _ON	//信号切换是否带auto
#define _OSD_7PAGE											1	//菜单7页
#define _DEF_SAVING_SOURCE									_ON	//省电模式下可以选择接口通道
#define _DEF_PROGRESS_BAR_3PAGE								_ON//禁用选项延长到第三级菜单
#define _DEF_DP_OVERCLOCK									_ON

#define _CT_DEFAULT											_CT_6500

#define _OD_WEAK									   		0x10
#define _OD_MID									   			0x20
#define _OD_STRONG									   		0x38//40  1.996ms      65 1.4ms

#define _RUSSIAN_SUPPORT									_ON
#define _LANG_19											_ON

#define _DEF_LANGUAGE										_CHINESE_S

#define _BACKLIGHT_MAX										(0xFF-0x83)
#define _BACKLIGHT_DEF_PWM									(0xFF-0x9B)
#define _BACKLIGHT_MIN										6
#define _DEF_P4_OSDSETTING_ITEM1      						_MENU_FUN_OVERCLOCK


#elif(Project_ID == ID_JINGXIN_HK2795E04_BOE_MV270QHM_NF2_QHD165_EDP_EDID_AMO_2700_20220715)
#define _DEF_BACKLIGHT							 			80	
#define _LOGO_TYPE											_LOGO_AMOI_XIAXIN

#define _MPRT_RATIO 										50
#define _MPRT_MID_RATIO 									40
#define _MPRT_HIGH_RATIO									30

#define _DEF_HOTKEY_LEFT									_HOT_KEY_LOS_TYPE1
#define _DEF_HOTKEY_RIGHT									_MENU_FUN_AUDOIVOLUME

#define _EOC_RTS_FPS_SUPPORT								_OFF //情景模式不带RTS和FPS
#define _DCR_PANEL_ON_OFF									_ON //DCR打开，黑场关背光
#define	_OSD_BLUE_TYPE										_OFF //蓝色和红色 菜单选择
#define _OSD_BLACK_TYPE										0 //黑色菜单选择
#define _OD_WEAK_MID_HIGH									_ON	//OD 弱中强
#define _SOURCE_AUTO_ON								        _ON	//信号切换是否带auto
#define _OSD_7PAGE											1	//菜单7页
#define _DEF_SAVING_SOURCE									_ON	//省电模式下可以选择接口通道
#define _DEF_PROGRESS_BAR_3PAGE								_ON//禁用选项延长到第三级菜单
#define _DEF_DP_OVERCLOCK									_ON

#define _CT_DEFAULT											_CT_6500

#define _OD_WEAK									   		0x10
#define _OD_MID									   			0x20
#define _OD_STRONG									   		0x38//40  1.996ms      65 1.4ms

#define _RUSSIAN_SUPPORT									_ON
#define _LANG_19											_ON

#define _DEF_LANGUAGE										_CHINESE_S

#define _BACKLIGHT_MAX										(0xFF-0x83)
#define _BACKLIGHT_DEF_PWM									(0xFF-0x9B)
#define _BACKLIGHT_MIN										6
#define _DEF_P4_OSDSETTING_ITEM1      						_MENU_FUN_OVERCLOCK

#elif(Project_ID == ID_WF_HK2795E04_CSOT_SG2701G01_1_QHD165_EDP_HBR2_4LAN_20220809)
#define _DEF_BACKLIGHT							 			80	

#define _LOGO_TYPE											 _LOGO_FYHXELE

#define _MPRT_RATIO 										50
#define _MPRT_MID_RATIO 									40
#define _MPRT_HIGH_RATIO									30

#define _DEF_HOTKEY_LEFT									_HOT_KEY_LOS_TYPE1
#define _DEF_HOTKEY_RIGHT									_MENU_FUN_AUDOIVOLUME

#define _EOC_RTS_FPS_SUPPORT								_ON//FF //情景模式不带RTS和FPS
#define _DCR_PANEL_ON_OFF									_ON //DCR打开，黑场关背光
#define	_OSD_BLUE_TYPE										_OFF //蓝色和红色 菜单选择
#define _OD_WEAK_MID_HIGH									_ON	//OD 弱中强
#define _SOURCE_AUTO_ON								        _ON	//信号切换是否带auto
#define _OSD_7PAGE											1	//菜单7页
#define _DEF_SAVING_SOURCE									_ON	//省电模式下可以选择接口通道
#define _DEF_PROGRESS_BAR_3PAGE								_ON//禁用选项延长到第三级菜单

#define _CT_DEFAULT											_CT_6500

#define _OD_WEAK									   		0x10
#define _OD_MID									   			0x20
#define _OD_STRONG									   		0x38//40  1.996ms      65 1.4ms

#define _RUSSIAN_SUPPORT									_ON
#define _LANG_19											_ON

#define _DEF_LANGUAGE										_ENGLISH// _RUSSIAN

#define _BACKLIGHT_MAX										(0xFF-0xA0)
#define _BACKLIGHT_DEF_PWM									(0xFF-0xB0)
#define _BACKLIGHT_MIN										6

//#define _DEF_P3_COLORTEMP_ITEM5    							_MENU_NULL//_MENU_FUN_LED

#elif(Project_ID == ID_WCH_HK2795E01_2P2H_PN270EU01_1_4LANHBR2_QHD180HZ_20230831)
#if(_20240119_mode12)
#define _LOGO_TYPE											_LOGO_AMBERGLOW//_LOGO_BOETEC
#define _DEF_LANGUAGE										_ENGLISH
#elif(_20231024_mode4)
#define _LOGO_TYPE											_NONE_LOGO
#define _DEF_LANGUAGE										_ENGLISH
#elif(_20231031_mode5)
#define _LOGO_TYPE											_LOGO_PCCOM// _NONE_LOGO
#define _DEF_LANGUAGE										_ENGLISH
#elif(_20231121_mode6 || _20231221_mode9 || _20240617_mode25)
#define _LOGO_TYPE											 _LOGO_MATHIEY_DI//_LOGO_PCCOM//_LOGO_BOETEC
#define _DEF_LANGUAGE										_ENGLISH

#elif(_20231130_mode7)
#define _LOGO_TYPE											 _LOGO_PICHAU_BIG
#define _DEF_LANGUAGE										_PORTUGUESE

#elif(_20231215_mode8)
#define _LOGO_TYPE											 _NONE_LOGO
#define _DEF_LANGUAGE										_POLSKI

#elif(_20231226_mode10)
#define _LOGO_TYPE											 _LOGO_JBEE
#define _DEF_LANGUAGE										_RUSSIAN
#define _RUSSIAN_SUPPORT									_ON  //俄语
#define _DEF_LANGUAGE_RUSSIAN								_ON //五彩虹新俄语

#elif(_20240108_mode11 || _20240311_mode16)

#define _LOGO_TYPE											 _NONE_LOGO
#define _DEF_LANGUAGE										_ENGLISH

#elif(_20240122_mode13)
#define _LOGO_TYPE											_LOGO_MTC
#define _DEF_LANGUAGE										_ENGLISH

#elif(_20240123_mode14)
#define _LOGO_TYPE											_NONE_LOGO//_LOGO_HYXH
#define _DEF_LANGUAGE										_ENGLISH

#elif(_20240126_mode15)
#define _LOGO_TYPE											_LOGO_MANCER
#define _DEF_LANGUAGE										_PORTUGUESE

#elif(_20231011_mode2  || _20240417_mode22 || _20240506_mode23)
#define _LOGO_TYPE											 _NONE_LOGO
#define _DEF_LANGUAGE										_ENGLISH

#elif(_20240318_mode17 || _20240407_mode20)

#define _LOGO_TYPE											 _NONE_LOGO
#define _DEF_LANGUAGE										_RUSSIAN
#define _RUSSIAN_SUPPORT									_ON  //俄语
#define _DEF_LANGUAGE_RUSSIAN								_ON //五彩虹新俄语

#elif(_20240322_mode18)
#define _LOGO_TYPE											_LOGO_MAXILUM
#define _DEF_LANGUAGE										_POLSKI

#elif(_20240328_mode19)
//#define _LOGO_TYPE											_NONE_LOGO
//#define _DEF_LANGUAGE										_RUSSIAN
//#define _RUSSIAN_SUPPORT									_ON  //俄语
//#define _DEF_LANGUAGE_RUSSIAN								_ON //五彩虹新俄语
#define _LOGO_TYPE											 _LOGO_VARG
#define _DEF_LANGUAGE										_ENGLISH

#elif(_20240412_mode21)
#define _LOGO_TYPE											 _NONE_LOGO
#define _DEF_LANGUAGE										_ENGLISH//_POLSKI

#elif(_20240518_mode24)
#define _LOGO_TYPE											_NONE_LOGO//_LOGO_MANCER
#define _DEF_LANGUAGE										_ENGLISH

#else

#define _LOGO_TYPE											 _LOGO_EE//_LOGO_BOETEC
#define _DEF_LANGUAGE										_ENGLISH
#define _JAPANESE_SUPPORT									_OFF //菜单是否带日语
#endif

#define _DEF_HOTKEY_LEFT									_HOT_KEY_LOS_TYPE1
#define _DEF_HOTKEY_RIGHT									_MENU_FUN_BACKLIGHT

#if(_20231011_mode1 || _20231024_mode4   || _20231221_mode9 || _20240126_mode15)//460~500mA
#define _BACKLIGHT_MAX										(0XE2)//(0X98)//(0XE2)
#define _BACKLIGHT_DEF_PWM									(0xCD)//(0X83)//(0xCD)        
#elif(_20231011_mode2 || _20231130_mode7 || _20231121_mode6)//500~540mA
#define _BACKLIGHT_MAX										(0Xad)//(0XBE)
#define _BACKLIGHT_DEF_PWM									(0X98)//(0xB6)     
#elif(_20231031_mode5|| _20231014_mode3)//400~440mA
#define _BACKLIGHT_MAX										(0XC5)
#define _BACKLIGHT_DEF_PWM									(0xB6)
#elif(_20231215_mode8)//500~520mA
#define _BACKLIGHT_MAX										(0XF0)
#define _BACKLIGHT_DEF_PWM									(0xE4)
#elif(_20231226_mode10)
#define _BACKLIGHT_MAX										(0XCE)
#define _BACKLIGHT_DEF_PWM									(0xB6)   
#elif(_20240108_mode11 || _20240311_mode16)
#define _BACKLIGHT_MAX										(0X83)
#define _BACKLIGHT_DEF_PWM									(0x6E)
#elif(_20240122_mode13)
#define _BACKLIGHT_MAX										(0XE2)  //460~500mA
#define _BACKLIGHT_DEF_PWM									(0xCD)
#elif(_20240318_mode17 )
#define _BACKLIGHT_MAX										(0XF7) //奇怪的 460~500mA
#define _BACKLIGHT_DEF_PWM									(0xE2)
#elif(_20240322_mode18)
#define _BACKLIGHT_MAX										(0XA3) //300~340mA
#define _BACKLIGHT_DEF_PWM									(0x8E)
#elif(_20240328_mode19)
#define _BACKLIGHT_MAX										(0XE2) //480~500mA
#define _BACKLIGHT_DEF_PWM									(0XCF)
#elif(_20240407_mode20 )
#define _BACKLIGHT_MAX										(0X83) 
#define _BACKLIGHT_DEF_PWM									(0X70)
#elif(_20240412_mode21 || _20240518_mode24)
#define _BACKLIGHT_MAX										(0XE8) //(0XE5) //480~520mA
#define _BACKLIGHT_DEF_PWM									(0XDE) //(0XCF)
#elif(_20240417_mode22 || _20240119_mode12 || _20240506_mode23)
#define _BACKLIGHT_MAX										(0XB6) //370~410mA
#define _BACKLIGHT_DEF_PWM									(0XA7)
#elif(_20240617_mode25)
#define _BACKLIGHT_MAX										(0XA0)  //340-360
#define _BACKLIGHT_DEF_PWM									(0X98)
#else
#define _BACKLIGHT_MAX										(0XC8)
#define _BACKLIGHT_DEF_PWM									(0xB0)        
#endif




#define _LANG_19											_ON   //更换字库


#define _BACKLIGHT_MIN										0x10

#define _OSD_7PAGE											1	//菜单7页
#define _DEF_OSD_RGV_PAGE4									_ON	//红绿蓝 4级菜单
#define _WCH_MESSAGE_ADDR									_ON	//五彩虹弹窗位置

#define _CT_DEFAULT                                    		_CT_USER
#define _DEF_GAMMA											_GAMMA_22
#define _JX_OSD_TABLE_PORTUGUESE							_ON	//捷显葡萄牙语
#define _SOURCE_AUTO_ON										_ON


#define _DEF_P1_PICTURE_ITEM0      _MENU_FUN_BACKLIGHT
#define _DEF_P1_PICTURE_ITEM1      _MENU_FUN_CONTRAST
#define _DEF_P1_PICTURE_ITEM2      _MENU_FUN_DCR
#define _DEF_P1_PICTURE_ITEM3      _MENU_NULL
#define _DEF_P1_PICTURE_ITEM4      _MENU_NULL
#define _DEF_P1_PICTURE_ITEM5      _MENU_NULL


#define _DEF_P2_DISPLAY_ITEM0      _MENU_FUN_GAMMA
#define _DEF_P2_DISPLAY_ITEM1      _MENU_FUN_ECO
#define _DEF_P2_DISPLAY_ITEM2      _MENU_FUN_COLORTEMP
#define _DEF_P2_DISPLAY_ITEM3      _MENU_FUN_HUE
#define _DEF_P2_DISPLAY_ITEM4      _MENU_FUN_SATURATION
#define _DEF_P2_DISPLAY_ITEM5      _MENU_FUN_LOWBLUE


#define _DEF_P3_COLORTEMP_ITEM0  	_MENU_FUN_SHARPNESS
#define _DEF_P3_COLORTEMP_ITEM1   	_MENU_FUN_OD
#define _DEF_P3_COLORTEMP_ITEM2     _MENU_FUN_BRIGHTNESS 
#define _DEF_P3_COLORTEMP_ITEM3     _MENU_NULL  
#define _DEF_P3_COLORTEMP_ITEM4   	_MENU_NULL
#define _DEF_P3_COLORTEMP_ITEM5  	_MENU_NULL

#define _DEF_P4_OSDSETTING_ITEM0    _MENU_FUN_ASPECT
#define _DEF_P4_OSDSETTING_ITEM1   	_MENU_NULL 
#define _DEF_P4_OSDSETTING_ITEM2    _MENU_NULL   
#define _DEF_P4_OSDSETTING_ITEM3    _MENU_NULL
#define _DEF_P4_OSDSETTING_ITEM4    _MENU_NULL
#define _DEF_P4_OSDSETTING_ITEM5    _MENU_NULL

#define _DEF_P4_AUDIO_ITEM0      _MENU_FUN_AUDOIMUTE 
#define _DEF_P4_AUDIO_ITEM1       _MENU_FUN_AUDOIVOLUME
#define _DEF_P4_AUDIO_ITEM2      _MENU_NULL   
#define _DEF_P4_AUDIO_ITEM3      _MENU_NULL
#define _DEF_P4_AUDIO_ITEM4      _MENU_NULL
#define _DEF_P4_AUDIO_ITEM5      _MENU_NULL

#define _DEF_P5_RESET_ITEM0     	 _MENU_FUN_LANGUAGE
#define _DEF_P5_RESET_ITEM1     	 _MENU_FUN_OSD_HPOSITON
#define _DEF_P5_RESET_ITEM2    	 	 _MENU_FUN_OSD_VPOSITON
#define _DEF_P5_RESET_ITEM3    	  	 _MENU_FUN_OSD_TIME
#define _DEF_P5_RESET_ITEM4     	 _MENU_FUN_OSD_TRANS
#define _DEF_P5_RESET_ITEM5      	 _MENU_FUN_OSD_RORATE


#define _DEF_P6_MISC_ITEM0      	 _MENU_FUN_FREESYNC
#define _DEF_P6_MISC_ITEM1      	 _MENU_FUN_HDR
#define _DEF_P6_MISC_ITEM2      	 _MENU_FUN_LED
#define _DEF_P6_MISC_ITEM3      	 _MENU_FUN_RESET
#define _DEF_P6_MISC_ITEM4      	 _MENU_NULL
#define _DEF_P6_MISC_ITEM5      	 _MENU_NULL

#elif(Project_ID == ID_WCH_HK2795E04_MV270QUM_N60_4LANHBR2_UHD60HZ_20231027)
#if(_20231111_Mode1)
#define _LOGO_TYPE											 _NONE_LOGO
#define _DEF_LANGUAGE										_ENGLISH
#elif(_20231227_Mode2)
#define _LOGO_TYPE											 _NONE_LOGO
#define _DEF_LANGUAGE										_RUSSIAN
#define _RUSSIAN_SUPPORT									_ON  //俄语
#define _LANG_19											_ON   //更换字库
#elif(_20240307_Mode3 || _20240422_Mode5)
#define _LOGO_TYPE											 _NONE_LOGO
#define _DEF_LANGUAGE										_ENGLISH
#elif(_20240321_Mode4)
#define _LOGO_TYPE											 _NONE_LOGO
#define _DEF_LANGUAGE										_ENGLISH
#else
#define _DEF_LANGUAGE										_ENGLISH
#define _LOGO_TYPE											 _LOGO_ALURIN
#define _DEF_OSD_EDID_INFO									_ON	//OSD菜单显示EDID信息
#endif

#if(_20231227_Mode2)
#define _BACKLIGHT_MAX										(0xFF-0x7B)
#define _BACKLIGHT_DEF_PWM									(0xFF-0x89)
#define _BACKLIGHT_MIN										(0xFF-0xF1)
#elif(_20240307_Mode3)
#define _BACKLIGHT_MAX										(0xFF-0x00) //560-600ma
#define _BACKLIGHT_DEF_PWM									(0xFF-0x40)
#define _BACKLIGHT_MIN										(0xFF-0xF1)
#elif (_20240321_Mode4)
#define _BACKLIGHT_MAX										(0xFF-0x7B) //360-400MA
#define _BACKLIGHT_DEF_PWM									(0xFF-0x89)
#define _BACKLIGHT_MIN										(0xFF-0xF1)
#elif(_20240422_Mode5)
#define _BACKLIGHT_MAX										(0xFF-0x6D) //400-440ma
#define _BACKLIGHT_DEF_PWM									(0xFF-0x7B)
#define _BACKLIGHT_MIN										(0xFF-0xF1)
#else
#define _BACKLIGHT_MAX										(0xFF-0xBB)
#define _BACKLIGHT_DEF_PWM									(0xFF-0xC0)
#define _BACKLIGHT_MIN										(0xFF-0xF1)
#endif

#define _DEF_HOTKEY_LEFT									_HOT_KEY_LOS_TYPE1
#define _DEF_HOTKEY_RIGHT									_MENU_FUN_BACKLIGHT

#define _EOC_RTS_FPS_SUPPORT								_OFF //情景模式不带RTS和FPS
#define _DCR_PANEL_ON_OFF									_ON //DCR打开，黑场关背光
#define	_OSD_BLUE_TYPE										_OFF //蓝色和红色 菜单选择
#define _OD_WEAK_MID_HIGH									_ON	//OD 弱中强
#define _SOURCE_AUTO_ON								        _ON	//信号切换是否带auto
#define _OSD_7PAGE											1	//菜单7页
#define _DEF_SAVING_SOURCE									_ON	//省电模式下可以选择接口通道
#define _DEF_PROGRESS_BAR_3PAGE								_ON//禁用选项延长到第三级菜单
#define _DEF_WCH_OSD_MODE									_ON	//五彩虹要求的菜单风格


#define _OD_WEAK									   		0x10
#define _OD_MID									   			0x20
#define _OD_STRONG									   		0x38//40  1.996ms      65 1.4ms


#define _DEF_GAMMA											_GAMMA_22
#define _CT_DEFAULT											_CT_USER

#define _DEF_BACKLIGHT							 			80	



#define _DEF_P1_PICTURE_ITEM0      _MENU_FUN_BACKLIGHT
#define _DEF_P1_PICTURE_ITEM1      _MENU_FUN_CONTRAST
#define _DEF_P1_PICTURE_ITEM2      _MENU_FUN_DCR
#define _DEF_P1_PICTURE_ITEM3      _MENU_NULL
#define _DEF_P1_PICTURE_ITEM4      _MENU_NULL
#define _DEF_P1_PICTURE_ITEM5      _MENU_NULL

#define _DEF_P2_DISPLAY_ITEM0      _MENU_FUN_GAMMA 
#define _DEF_P2_DISPLAY_ITEM1      _MENU_FUN_ECO
#define _DEF_P2_DISPLAY_ITEM2      _MENU_FUN_COLORTEMP
#define _DEF_P2_DISPLAY_ITEM3      _MENU_FUN_HUE
#define _DEF_P2_DISPLAY_ITEM4      _MENU_FUN_SATURATION
#define _DEF_P2_DISPLAY_ITEM5      _MENU_FUN_LOWBLUE

#define _DEF_P3_COLORTEMP_ITEM0      _MENU_FUN_SHARPNESS
#define _DEF_P3_COLORTEMP_ITEM1      _MENU_FUN_OD
#define _DEF_P3_COLORTEMP_ITEM2     _MENU_FUN_BRIGHTNESS  
#define _DEF_P3_COLORTEMP_ITEM3     _MENU_NULL 
#define _DEF_P3_COLORTEMP_ITEM4      _MENU_NULL
#define _DEF_P3_COLORTEMP_ITEM5    	_MENU_NULL

#define _DEF_P4_OSDSETTING_ITEM0      _MENU_FUN_ASPECT
#define _DEF_P4_OSDSETTING_ITEM1      _MENU_NULL 
#define _DEF_P4_OSDSETTING_ITEM2     _MENU_NULL   
#define _DEF_P4_OSDSETTING_ITEM3      _MENU_NULL
#define _DEF_P4_OSDSETTING_ITEM4      _MENU_NULL
#define _DEF_P4_OSDSETTING_ITEM5      _MENU_NULL

#define _DEF_P4_AUDIO_ITEM0      _MENU_FUN_AUDOIMUTE 
#define _DEF_P4_AUDIO_ITEM1       _MENU_FUN_AUDOIVOLUME
#define _DEF_P4_AUDIO_ITEM2      _MENU_NULL   
#define _DEF_P4_AUDIO_ITEM3      _MENU_NULL
#define _DEF_P4_AUDIO_ITEM4      _MENU_NULL
#define _DEF_P4_AUDIO_ITEM5      _MENU_NULL

#define _DEF_P5_RESET_ITEM0     	 _MENU_FUN_LANGUAGE
#define _DEF_P5_RESET_ITEM1     	 _MENU_FUN_OSD_HPOSITON
#define _DEF_P5_RESET_ITEM2    	 	 _MENU_FUN_OSD_VPOSITON
#define _DEF_P5_RESET_ITEM3    	  	 _MENU_FUN_OSD_TRANS
#define _DEF_P5_RESET_ITEM4     	 _MENU_FUN_OSD_TIME
#define _DEF_P5_RESET_ITEM5      	 _MENU_FUN_OSD_RORATE

#define _DEF_P6_MISC_ITEM0      	 _MENU_FUN_FREESYNC
#define _DEF_P6_MISC_ITEM1      	 _MENU_FUN_HDR
#define _DEF_P6_MISC_ITEM2      	 _MENU_FUN_LED
#define _DEF_P6_MISC_ITEM3      	 _MENU_FUN_RESET 
#define _DEF_P6_MISC_ITEM4      	 _MENU_NULL
#define _DEF_P6_MISC_ITEM5      	 _MENU_NULL

#elif(Project_ID == ID_WCH_HK2795E08_MV270QUM_N60_4LANHBR2_UHD60HZ_20231227)

#define _LOGO_TYPE											 _NONE_LOGO

#define _DEF_HOTKEY_LEFT									_HOT_KEY_LOS_TYPE1
#define _DEF_HOTKEY_RIGHT									_MENU_FUN_BACKLIGHT

#define _EOC_RTS_FPS_SUPPORT								_OFF //情景模式不带RTS和FPS
#define _DCR_PANEL_ON_OFF									_ON //DCR打开，黑场关背光
#define	_OSD_BLUE_TYPE										_OFF //蓝色和红色 菜单选择
#define _OD_WEAK_MID_HIGH									_ON	//OD 弱中强
#define _SOURCE_AUTO_ON								        _ON	//信号切换是否带auto
#define _OSD_7PAGE											1	//菜单7页
#define _DEF_SAVING_SOURCE									_ON	//省电模式下可以选择接口通道
#define _DEF_PROGRESS_BAR_3PAGE								_ON//禁用选项延长到第三级菜单
#define _DEF_WCH_OSD_MODE									_ON	//五彩虹要求的菜单风格


#define _OD_WEAK									   		0x10
#define _OD_MID									   			0x20
#define _OD_STRONG									   		0x38//40  1.996ms      65 1.4ms

#define _DEF_LANGUAGE										_ENGLISH
#define _DEF_GAMMA											_GAMMA_22
#define _CT_DEFAULT											_CT_USER

#define _DEF_BACKLIGHT							 			80	
#define _BACKLIGHT_MAX										(0xFF-0xBB)
#define _BACKLIGHT_DEF_PWM									(0xFF-0xC0)
#define _BACKLIGHT_MIN										(0xFF-0xF1)


#define _DEF_P1_PICTURE_ITEM0      _MENU_FUN_BACKLIGHT
#define _DEF_P1_PICTURE_ITEM1      _MENU_FUN_CONTRAST
#define _DEF_P1_PICTURE_ITEM2      _MENU_FUN_DCR
#define _DEF_P1_PICTURE_ITEM3      _MENU_NULL
#define _DEF_P1_PICTURE_ITEM4      _MENU_NULL
#define _DEF_P1_PICTURE_ITEM5      _MENU_NULL

#define _DEF_P2_DISPLAY_ITEM0      _MENU_FUN_GAMMA 
#define _DEF_P2_DISPLAY_ITEM1      _MENU_FUN_ECO
#define _DEF_P2_DISPLAY_ITEM2      _MENU_FUN_COLORTEMP
#define _DEF_P2_DISPLAY_ITEM3      _MENU_FUN_HUE
#define _DEF_P2_DISPLAY_ITEM4      _MENU_FUN_SATURATION
#define _DEF_P2_DISPLAY_ITEM5      _MENU_FUN_LOWBLUE

#define _DEF_P3_COLORTEMP_ITEM0      _MENU_FUN_SHARPNESS
#define _DEF_P3_COLORTEMP_ITEM1      _MENU_FUN_OD
#define _DEF_P3_COLORTEMP_ITEM2     _MENU_FUN_BRIGHTNESS  
#define _DEF_P3_COLORTEMP_ITEM3     _MENU_NULL 
#define _DEF_P3_COLORTEMP_ITEM4      _MENU_NULL
#define _DEF_P3_COLORTEMP_ITEM5    	_MENU_NULL

#define _DEF_P4_OSDSETTING_ITEM0      _MENU_FUN_ASPECT
#define _DEF_P4_OSDSETTING_ITEM1      _MENU_NULL 
#define _DEF_P4_OSDSETTING_ITEM2     _MENU_NULL   
#define _DEF_P4_OSDSETTING_ITEM3      _MENU_NULL
#define _DEF_P4_OSDSETTING_ITEM4      _MENU_NULL
#define _DEF_P4_OSDSETTING_ITEM5      _MENU_NULL

#define _DEF_P4_AUDIO_ITEM0      _MENU_FUN_AUDOIMUTE 
#define _DEF_P4_AUDIO_ITEM1       _MENU_FUN_AUDOIVOLUME
#define _DEF_P4_AUDIO_ITEM2      _MENU_NULL   
#define _DEF_P4_AUDIO_ITEM3      _MENU_NULL
#define _DEF_P4_AUDIO_ITEM4      _MENU_NULL
#define _DEF_P4_AUDIO_ITEM5      _MENU_NULL

#define _DEF_P5_RESET_ITEM0     	 _MENU_FUN_LANGUAGE
#define _DEF_P5_RESET_ITEM1     	 _MENU_FUN_OSD_HPOSITON
#define _DEF_P5_RESET_ITEM2    	 	 _MENU_FUN_OSD_VPOSITON
#define _DEF_P5_RESET_ITEM3    	  	 _MENU_FUN_OSD_TRANS
#define _DEF_P5_RESET_ITEM4     	 _MENU_FUN_OSD_TIME
#define _DEF_P5_RESET_ITEM5      	 _MENU_FUN_OSD_RORATE

#define _DEF_P6_MISC_ITEM0      	 _MENU_FUN_FREESYNC
#define _DEF_P6_MISC_ITEM1      	 _MENU_FUN_HDR
#define _DEF_P6_MISC_ITEM2      	 _MENU_FUN_LED
#define _DEF_P6_MISC_ITEM3      	 _MENU_FUN_RESET 
#define _DEF_P6_MISC_ITEM4      	 _MENU_NULL
#define _DEF_P6_MISC_ITEM5      	 _MENU_NULL


#elif(Project_ID == ID_WCH_HK2795E04_MV270QUM_N60_4LANHBR2_UHD60HZ_20231227)

#if(_20240104_Mode1)
#define _LOGO_TYPE											 _NONE_LOGO
#define _DEF_LANGUAGE										_RUSSIAN
#define _RUSSIAN_SUPPORT									_ON  //俄语
#define _LANG_19											_ON   //更换字库
#elif(_20240307_Mode2 || _20240316_Mode3)
#define _LOGO_TYPE											 _NONE_LOGO
#define _DEF_LANGUAGE										_ENGLISH
#else
#define _LOGO_TYPE											 _NONE_LOGO
#define _DEF_LANGUAGE										_ENGLISH
#endif

#if(_20240104_Mode1)
#define _BACKLIGHT_MAX										(0xFF-0x45)
#define _BACKLIGHT_DEF_PWM									(0xFF-0x50)
#define _BACKLIGHT_MIN										(0xFF-0xF1)
#elif (_20240307_Mode2)
#define _BACKLIGHT_MAX										(0xFF-0x00)
#define _BACKLIGHT_DEF_PWM									(0xFF-0x40)
#define _BACKLIGHT_MIN										(0xFF-0xF1)
#elif (_20240316_Mode3)
#define _BACKLIGHT_MAX										(0xFF-0x7B) //360-400MA
#define _BACKLIGHT_DEF_PWM									(0xFF-0x89)
#define _BACKLIGHT_MIN										(0xFF-0xF1)
#else
#define _BACKLIGHT_MAX										(0xFF-0x8A) //400-440mA
#define _BACKLIGHT_DEF_PWM									(0xFF-0x9A)
#define _BACKLIGHT_MIN										(0xFF-0xF1)
#endif

#define _DEF_HOTKEY_LEFT									_HOT_KEY_LOS_TYPE1
#define _DEF_HOTKEY_RIGHT									_MENU_FUN_BACKLIGHT

#define _EOC_RTS_FPS_SUPPORT								_OFF //情景模式不带RTS和FPS
#define _DCR_PANEL_ON_OFF									_ON //DCR打开，黑场关背光
#define	_OSD_BLUE_TYPE										_OFF //蓝色和红色 菜单选择
#define _OD_WEAK_MID_HIGH									_ON	//OD 弱中强
#define _SOURCE_AUTO_ON								        _ON	//信号切换是否带auto
#define _OSD_7PAGE											1	//菜单7页
#define _DEF_SAVING_SOURCE									_ON	//省电模式下可以选择接口通道
#define _DEF_PROGRESS_BAR_3PAGE								_ON//禁用选项延长到第三级菜单
#define _DEF_WCH_OSD_MODE									_ON	//五彩虹要求的菜单风格


#define _OD_WEAK									   		0x10
#define _OD_MID									   			0x20
#define _OD_STRONG									   		0x38//40  1.996ms      65 1.4ms


#define _DEF_GAMMA											_GAMMA_22
#define _CT_DEFAULT											_CT_USER

#define _DEF_BACKLIGHT							 			80	



#define _DEF_P1_PICTURE_ITEM0      _MENU_FUN_BACKLIGHT
#define _DEF_P1_PICTURE_ITEM1      _MENU_FUN_CONTRAST
#define _DEF_P1_PICTURE_ITEM2      _MENU_FUN_DCR
#define _DEF_P1_PICTURE_ITEM3      _MENU_NULL
#define _DEF_P1_PICTURE_ITEM4      _MENU_NULL
#define _DEF_P1_PICTURE_ITEM5      _MENU_NULL

#define _DEF_P2_DISPLAY_ITEM0      _MENU_FUN_GAMMA 
#define _DEF_P2_DISPLAY_ITEM1      _MENU_FUN_ECO
#define _DEF_P2_DISPLAY_ITEM2      _MENU_FUN_COLORTEMP
#define _DEF_P2_DISPLAY_ITEM3      _MENU_FUN_HUE
#define _DEF_P2_DISPLAY_ITEM4      _MENU_FUN_SATURATION
#define _DEF_P2_DISPLAY_ITEM5      _MENU_FUN_LOWBLUE

#define _DEF_P3_COLORTEMP_ITEM0      _MENU_FUN_SHARPNESS
#define _DEF_P3_COLORTEMP_ITEM1      _MENU_FUN_OD
#define _DEF_P3_COLORTEMP_ITEM2     _MENU_FUN_BRIGHTNESS  
#define _DEF_P3_COLORTEMP_ITEM3     _MENU_NULL 
#define _DEF_P3_COLORTEMP_ITEM4      _MENU_NULL
#define _DEF_P3_COLORTEMP_ITEM5    	_MENU_NULL

#define _DEF_P4_OSDSETTING_ITEM0      _MENU_FUN_ASPECT
#define _DEF_P4_OSDSETTING_ITEM1      _MENU_NULL 
#define _DEF_P4_OSDSETTING_ITEM2     _MENU_NULL   
#define _DEF_P4_OSDSETTING_ITEM3      _MENU_NULL
#define _DEF_P4_OSDSETTING_ITEM4      _MENU_NULL
#define _DEF_P4_OSDSETTING_ITEM5      _MENU_NULL

#define _DEF_P4_AUDIO_ITEM0      _MENU_FUN_AUDOIMUTE 
#define _DEF_P4_AUDIO_ITEM1       _MENU_FUN_AUDOIVOLUME
#define _DEF_P4_AUDIO_ITEM2      _MENU_NULL   
#define _DEF_P4_AUDIO_ITEM3      _MENU_NULL
#define _DEF_P4_AUDIO_ITEM4      _MENU_NULL
#define _DEF_P4_AUDIO_ITEM5      _MENU_NULL

#define _DEF_P5_RESET_ITEM0     	 _MENU_FUN_LANGUAGE
#define _DEF_P5_RESET_ITEM1     	 _MENU_FUN_OSD_HPOSITON
#define _DEF_P5_RESET_ITEM2    	 	 _MENU_FUN_OSD_VPOSITON
#define _DEF_P5_RESET_ITEM3    	  	 _MENU_FUN_OSD_TRANS
#define _DEF_P5_RESET_ITEM4     	 _MENU_FUN_OSD_TIME
#define _DEF_P5_RESET_ITEM5      	 _MENU_FUN_OSD_RORATE

#define _DEF_P6_MISC_ITEM0      	 _MENU_FUN_FREESYNC
#define _DEF_P6_MISC_ITEM1      	 _MENU_FUN_HDR
#define _DEF_P6_MISC_ITEM2      	 _MENU_FUN_LED
#define _DEF_P6_MISC_ITEM3      	 _MENU_FUN_RESET 
#define _DEF_P6_MISC_ITEM4      	 _MENU_NULL
#define _DEF_P6_MISC_ITEM5      	 _MENU_NULL

#elif(Project_ID == ID_WCH_HK2795E01_MV315QUM_N20_4LANHBR2_UHD60HZ_20240109)

#define _DEF_LANGUAGE										_ENGLISH
#define _LOGO_TYPE											 _NONE_LOGO
//#define _DEF_OSD_EDID_INFO									_ON	//OSD菜单显示EDID信息



#define _BACKLIGHT_MAX										(0xFF-0xBB)
#define _BACKLIGHT_DEF_PWM									(0xFF-0xC0)
#define _BACKLIGHT_MIN										(0xFF-0xF1)


#define _DEF_HOTKEY_LEFT									_HOT_KEY_LOS_TYPE1
#define _DEF_HOTKEY_RIGHT									_MENU_FUN_BACKLIGHT

#define _EOC_RTS_FPS_SUPPORT								_OFF //情景模式不带RTS和FPS
#define _DCR_PANEL_ON_OFF									_ON //DCR打开，黑场关背光
#define	_OSD_BLUE_TYPE										_OFF //蓝色和红色 菜单选择
#define _OD_WEAK_MID_HIGH									_ON	//OD 弱中强
#define _SOURCE_AUTO_ON								        _ON	//信号切换是否带auto
#define _OSD_7PAGE											1	//菜单7页
#define _DEF_SAVING_SOURCE									_ON	//省电模式下可以选择接口通道
#define _DEF_PROGRESS_BAR_3PAGE								_ON//禁用选项延长到第三级菜单
//#define _DEF_WCH_OSD_MODE									_ON	//五彩虹要求的菜单风格


#define _OD_WEAK									   		0x10
#define _OD_MID									   			0x20
#define _OD_STRONG									   		0x38//40  1.996ms      65 1.4ms


#define _DEF_GAMMA											_GAMMA_22
#define _CT_DEFAULT											_CT_USER

#define _DEF_BACKLIGHT							 			80	



#define _DEF_P1_PICTURE_ITEM0      _MENU_FUN_BACKLIGHT
#define _DEF_P1_PICTURE_ITEM1      _MENU_FUN_CONTRAST
#define _DEF_P1_PICTURE_ITEM2      _MENU_FUN_DCR
#define _DEF_P1_PICTURE_ITEM3      _MENU_NULL
#define _DEF_P1_PICTURE_ITEM4      _MENU_NULL
#define _DEF_P1_PICTURE_ITEM5      _MENU_NULL

#define _DEF_P2_DISPLAY_ITEM0      _MENU_FUN_GAMMA 
#define _DEF_P2_DISPLAY_ITEM1      _MENU_FUN_ECO
#define _DEF_P2_DISPLAY_ITEM2      _MENU_FUN_COLORTEMP
#define _DEF_P2_DISPLAY_ITEM3      _MENU_FUN_HUE
#define _DEF_P2_DISPLAY_ITEM4      _MENU_FUN_SATURATION
#define _DEF_P2_DISPLAY_ITEM5      _MENU_FUN_LOWBLUE

#define _DEF_P3_COLORTEMP_ITEM0      _MENU_FUN_SHARPNESS
#define _DEF_P3_COLORTEMP_ITEM1      _MENU_FUN_OD
#define _DEF_P3_COLORTEMP_ITEM2     _MENU_FUN_BRIGHTNESS  
#define _DEF_P3_COLORTEMP_ITEM3     _MENU_NULL 
#define _DEF_P3_COLORTEMP_ITEM4      _MENU_NULL
#define _DEF_P3_COLORTEMP_ITEM5    	_MENU_NULL

#define _DEF_P4_OSDSETTING_ITEM0      _MENU_FUN_ASPECT
#define _DEF_P4_OSDSETTING_ITEM1      _MENU_NULL 
#define _DEF_P4_OSDSETTING_ITEM2     _MENU_NULL   
#define _DEF_P4_OSDSETTING_ITEM3      _MENU_NULL
#define _DEF_P4_OSDSETTING_ITEM4      _MENU_NULL
#define _DEF_P4_OSDSETTING_ITEM5      _MENU_NULL

#define _DEF_P4_AUDIO_ITEM0      _MENU_FUN_AUDOIMUTE 
#define _DEF_P4_AUDIO_ITEM1       _MENU_FUN_AUDOIVOLUME
#define _DEF_P4_AUDIO_ITEM2      _MENU_NULL   
#define _DEF_P4_AUDIO_ITEM3      _MENU_NULL
#define _DEF_P4_AUDIO_ITEM4      _MENU_NULL
#define _DEF_P4_AUDIO_ITEM5      _MENU_NULL

#define _DEF_P5_RESET_ITEM0     	 _MENU_FUN_LANGUAGE
#define _DEF_P5_RESET_ITEM1     	 _MENU_FUN_OSD_HPOSITON
#define _DEF_P5_RESET_ITEM2    	 	 _MENU_FUN_OSD_VPOSITON
#define _DEF_P5_RESET_ITEM3    	  	 _MENU_FUN_OSD_TRANS
#define _DEF_P5_RESET_ITEM4     	 _MENU_FUN_OSD_TIME
#define _DEF_P5_RESET_ITEM5      	 _MENU_FUN_OSD_RORATE

#define _DEF_P6_MISC_ITEM0      	 _MENU_FUN_FREESYNC
#define _DEF_P6_MISC_ITEM1      	 _MENU_FUN_HDR
#define _DEF_P6_MISC_ITEM2      	 _MENU_FUN_LED
#define _DEF_P6_MISC_ITEM3      	 _MENU_FUN_RESET 
#define _DEF_P6_MISC_ITEM4      	 _MENU_NULL
#define _DEF_P6_MISC_ITEM5      	 _MENU_NULL

#elif(Project_ID == ID_WCH_HK2795E01_MV270FHM_NF1_4LAN_HBR2_FHD240HZ_20240115)
#if(_20240312_Mode1 || _20240506_Mode2 )
#define _LOGO_TYPE											_LOGO_VORTEX//_LOGO_H5_SMALL
#define _DEF_LANGUAGE										_ARABIC//_ENGLISH
#define _ARABIC_SUPPORT										_ON
#elif(_20240617_Mode3)
#define _LOGO_TYPE											_LOGO_FYHXELE
#define _RUSSIAN_SUPPORT									_ON //俄语
#define _DEF_LANGUAGE										_RUSSIAN
#else
#define _LOGO_TYPE											_LOGO_ZOI
#define _DEF_LANGUAGE										_RUSSIAN
#define _RUSSIAN_SUPPORT									_ON  //俄语
#endif


#define _DEF_HOTKEY_LEFT									_HOT_KEY_LOS_TYPE1
#define _DEF_HOTKEY_RIGHT									_MENU_FUN_BACKLIGHT

#if(_20240506_Mode2)
#define _BACKLIGHT_MAX										(0X5F) //190 210
#define _BACKLIGHT_DEF_PWM									(0x56) 
#elif(_20240617_Mode3)
#define _BACKLIGHT_MAX										(0X6c) //220 240
#define _BACKLIGHT_DEF_PWM									(0x63)     
#else
#define _BACKLIGHT_MAX										(0XAD) //360-400MA
#define _BACKLIGHT_DEF_PWM									(0x98)    
#endif


#define _LANG_19											_ON   //更换字库


#define _BACKLIGHT_MIN										0x10

#define _OSD_7PAGE											1	//菜单7页
#define _DEF_OSD_RGV_PAGE4									_ON	//红绿蓝 4级菜单
#define _WCH_MESSAGE_ADDR									_ON	//五彩虹弹窗位置

#define _CT_DEFAULT                                    		_CT_USER
#define _DEF_GAMMA											_GAMMA_22
#define _JX_OSD_TABLE_PORTUGUESE							_ON	//捷显葡萄牙语
#define _SOURCE_AUTO_ON										_ON


#define _DEF_P1_PICTURE_ITEM0      _MENU_FUN_BACKLIGHT
#define _DEF_P1_PICTURE_ITEM1      _MENU_FUN_CONTRAST
#define _DEF_P1_PICTURE_ITEM2      _MENU_FUN_DCR
#define _DEF_P1_PICTURE_ITEM3      _MENU_NULL
#define _DEF_P1_PICTURE_ITEM4      _MENU_NULL
#define _DEF_P1_PICTURE_ITEM5      _MENU_NULL


#define _DEF_P2_DISPLAY_ITEM0      _MENU_FUN_GAMMA
#define _DEF_P2_DISPLAY_ITEM1      _MENU_FUN_ECO
#define _DEF_P2_DISPLAY_ITEM2      _MENU_FUN_COLORTEMP
#define _DEF_P2_DISPLAY_ITEM3      _MENU_FUN_HUE
#define _DEF_P2_DISPLAY_ITEM4      _MENU_FUN_SATURATION
#define _DEF_P2_DISPLAY_ITEM5      _MENU_FUN_LOWBLUE


#define _DEF_P3_COLORTEMP_ITEM0  	_MENU_FUN_SHARPNESS
#define _DEF_P3_COLORTEMP_ITEM1   	_MENU_FUN_OD
#define _DEF_P3_COLORTEMP_ITEM2     _MENU_FUN_BRIGHTNESS 
#define _DEF_P3_COLORTEMP_ITEM3     _MENU_NULL  
#define _DEF_P3_COLORTEMP_ITEM4   	_MENU_NULL
#define _DEF_P3_COLORTEMP_ITEM5  	_MENU_NULL

#define _DEF_P4_OSDSETTING_ITEM0    _MENU_FUN_ASPECT
#define _DEF_P4_OSDSETTING_ITEM1   	_MENU_NULL 
#define _DEF_P4_OSDSETTING_ITEM2    _MENU_NULL   
#define _DEF_P4_OSDSETTING_ITEM3    _MENU_NULL
#define _DEF_P4_OSDSETTING_ITEM4    _MENU_NULL
#define _DEF_P4_OSDSETTING_ITEM5    _MENU_NULL

#define _DEF_P4_AUDIO_ITEM0      _MENU_FUN_AUDOIMUTE 
#define _DEF_P4_AUDIO_ITEM1       _MENU_FUN_AUDOIVOLUME
#define _DEF_P4_AUDIO_ITEM2      _MENU_NULL   
#define _DEF_P4_AUDIO_ITEM3      _MENU_NULL
#define _DEF_P4_AUDIO_ITEM4      _MENU_NULL
#define _DEF_P4_AUDIO_ITEM5      _MENU_NULL

#define _DEF_P5_RESET_ITEM0     	 _MENU_FUN_LANGUAGE
#define _DEF_P5_RESET_ITEM1     	 _MENU_FUN_OSD_HPOSITON
#define _DEF_P5_RESET_ITEM2    	 	 _MENU_FUN_OSD_VPOSITON
#define _DEF_P5_RESET_ITEM3    	  	 _MENU_FUN_OSD_TIME
#define _DEF_P5_RESET_ITEM4     	 _MENU_FUN_OSD_TRANS
#define _DEF_P5_RESET_ITEM5      	 _MENU_FUN_OSD_RORATE


#define _DEF_P6_MISC_ITEM0      	 _MENU_FUN_FREESYNC
#define _DEF_P6_MISC_ITEM1      	 _MENU_FUN_HDR
#define _DEF_P6_MISC_ITEM2      	 _MENU_FUN_LED
#define _DEF_P6_MISC_ITEM3      	 _MENU_FUN_RESET
#define _DEF_P6_MISC_ITEM4      	 _MENU_NULL
#define _DEF_P6_MISC_ITEM5      	 _MENU_NULL

#elif(Project_ID == ID_WCH_HK2795E01_MV270FHM_NF1_4LAN_HBR2_FHD280HZ_20240429)
#define _LOGO_TYPE											_LOGO_AMBERGLOW//_LOGO_H5_SMALL
#define _DEF_LANGUAGE										_ARABIC//_ENGLISH
#define _ARABIC_SUPPORT										_ON


#define _DEF_HOTKEY_LEFT									_HOT_KEY_LOS_TYPE1
#define _DEF_HOTKEY_RIGHT									_MENU_FUN_BACKLIGHT


#define _BACKLIGHT_MAX										(0XAD) //360-400MA
#define _BACKLIGHT_DEF_PWM									(0x98)        



#define _LANG_19											_ON   //更换字库


#define _BACKLIGHT_MIN										0x10

#define _OSD_7PAGE											1	//菜单7页
#define _DEF_OSD_RGV_PAGE4									_ON	//红绿蓝 4级菜单
#define _WCH_MESSAGE_ADDR									_ON	//五彩虹弹窗位置

#define _CT_DEFAULT                                    		_CT_USER
#define _DEF_GAMMA											_GAMMA_22
#define _JX_OSD_TABLE_PORTUGUESE							_ON	//捷显葡萄牙语
#define _SOURCE_AUTO_ON										_ON


#define _DEF_P1_PICTURE_ITEM0      _MENU_FUN_BACKLIGHT
#define _DEF_P1_PICTURE_ITEM1      _MENU_FUN_CONTRAST
#define _DEF_P1_PICTURE_ITEM2      _MENU_FUN_DCR
#define _DEF_P1_PICTURE_ITEM3      _MENU_NULL
#define _DEF_P1_PICTURE_ITEM4      _MENU_NULL
#define _DEF_P1_PICTURE_ITEM5      _MENU_NULL


#define _DEF_P2_DISPLAY_ITEM0      _MENU_FUN_GAMMA
#define _DEF_P2_DISPLAY_ITEM1      _MENU_FUN_ECO
#define _DEF_P2_DISPLAY_ITEM2      _MENU_FUN_COLORTEMP
#define _DEF_P2_DISPLAY_ITEM3      _MENU_FUN_HUE
#define _DEF_P2_DISPLAY_ITEM4      _MENU_FUN_SATURATION
#define _DEF_P2_DISPLAY_ITEM5      _MENU_FUN_LOWBLUE


#define _DEF_P3_COLORTEMP_ITEM0  	_MENU_FUN_SHARPNESS
#define _DEF_P3_COLORTEMP_ITEM1   	_MENU_FUN_OD
#define _DEF_P3_COLORTEMP_ITEM2     _MENU_FUN_BRIGHTNESS 
#define _DEF_P3_COLORTEMP_ITEM3     _MENU_NULL  
#define _DEF_P3_COLORTEMP_ITEM4   	_MENU_NULL
#define _DEF_P3_COLORTEMP_ITEM5  	_MENU_NULL

#define _DEF_P4_OSDSETTING_ITEM0    _MENU_FUN_ASPECT
#define _DEF_P4_OSDSETTING_ITEM1   	_MENU_NULL 
#define _DEF_P4_OSDSETTING_ITEM2    _MENU_NULL   
#define _DEF_P4_OSDSETTING_ITEM3    _MENU_NULL
#define _DEF_P4_OSDSETTING_ITEM4    _MENU_NULL
#define _DEF_P4_OSDSETTING_ITEM5    _MENU_NULL

#define _DEF_P4_AUDIO_ITEM0      _MENU_FUN_AUDOIMUTE 
#define _DEF_P4_AUDIO_ITEM1       _MENU_FUN_AUDOIVOLUME
#define _DEF_P4_AUDIO_ITEM2      _MENU_NULL   
#define _DEF_P4_AUDIO_ITEM3      _MENU_NULL
#define _DEF_P4_AUDIO_ITEM4      _MENU_NULL
#define _DEF_P4_AUDIO_ITEM5      _MENU_NULL

#define _DEF_P5_RESET_ITEM0     	 _MENU_FUN_LANGUAGE
#define _DEF_P5_RESET_ITEM1     	 _MENU_FUN_OSD_HPOSITON
#define _DEF_P5_RESET_ITEM2    	 	 _MENU_FUN_OSD_VPOSITON
#define _DEF_P5_RESET_ITEM3    	  	 _MENU_FUN_OSD_TIME
#define _DEF_P5_RESET_ITEM4     	 _MENU_FUN_OSD_TRANS
#define _DEF_P5_RESET_ITEM5      	 _MENU_FUN_OSD_RORATE


#define _DEF_P6_MISC_ITEM0      	 _MENU_FUN_FREESYNC
#define _DEF_P6_MISC_ITEM1      	 _MENU_FUN_HDR
#define _DEF_P6_MISC_ITEM2      	 _MENU_FUN_LED
#define _DEF_P6_MISC_ITEM3      	 _MENU_FUN_RESET
#define _DEF_P6_MISC_ITEM4      	 _MENU_NULL
#define _DEF_P6_MISC_ITEM5      	 _MENU_NULL

#elif(Project_ID == ID_HANGJIA_HK2795E08_SN270ES01_1_4LAN_HBR2_QHD180HZ_20240313)
#define _LOGO_TYPE											 _NONE_LOGO
#define _DEF_LANGUAGE										_CHINESE_S

#define _DEF_HOTKEY_LEFT									_HOT_KEY_LOS_TYPE1
#define _DEF_HOTKEY_RIGHT									_MENU_FUN_BACKLIGHT

#define _BACKLIGHT_MAX										0x7C
#define _BACKLIGHT_DEF_PWM									0x70
#define _BACKLIGHT_MIN										0x0E      


#define _LANG_19											_ON   //更换字库


#define _OSD_7PAGE											1	//菜单7页
#define _DEF_OSD_RGV_PAGE4									_ON	//红绿蓝 4级菜单
#define _WCH_MESSAGE_ADDR									_ON	//五彩虹弹窗位置

#define _CT_DEFAULT                                    		_CT_6500
#define _DEF_GAMMA											_GAMMA_22
#define _JX_OSD_TABLE_PORTUGUESE							_ON	//捷显葡萄牙语
#define _SOURCE_AUTO_ON										_ON


#define _DEF_P1_PICTURE_ITEM0      _MENU_FUN_BACKLIGHT
#define _DEF_P1_PICTURE_ITEM1      _MENU_FUN_CONTRAST
#define _DEF_P1_PICTURE_ITEM2      _MENU_FUN_DCR
#define _DEF_P1_PICTURE_ITEM3      _MENU_NULL
#define _DEF_P1_PICTURE_ITEM4      _MENU_NULL
#define _DEF_P1_PICTURE_ITEM5      _MENU_NULL


#define _DEF_P2_DISPLAY_ITEM0      _MENU_FUN_GAMMA
#define _DEF_P2_DISPLAY_ITEM1      _MENU_FUN_ECO
#define _DEF_P2_DISPLAY_ITEM2      _MENU_FUN_COLORTEMP
#define _DEF_P2_DISPLAY_ITEM3      _MENU_FUN_HUE
#define _DEF_P2_DISPLAY_ITEM4      _MENU_FUN_SATURATION
#define _DEF_P2_DISPLAY_ITEM5      _MENU_FUN_LOWBLUE


#define _DEF_P3_COLORTEMP_ITEM0  	_MENU_FUN_SHARPNESS
#define _DEF_P3_COLORTEMP_ITEM1   	_MENU_FUN_OD
#define _DEF_P3_COLORTEMP_ITEM2     _MENU_FUN_BRIGHTNESS 
#define _DEF_P3_COLORTEMP_ITEM3     _MENU_NULL  
#define _DEF_P3_COLORTEMP_ITEM4   	_MENU_NULL
#define _DEF_P3_COLORTEMP_ITEM5  	_MENU_NULL

#define _DEF_P4_OSDSETTING_ITEM0    _MENU_FUN_ASPECT
#define _DEF_P4_OSDSETTING_ITEM1   	_MENU_NULL 
#define _DEF_P4_OSDSETTING_ITEM2    _MENU_NULL   
#define _DEF_P4_OSDSETTING_ITEM3    _MENU_NULL
#define _DEF_P4_OSDSETTING_ITEM4    _MENU_NULL
#define _DEF_P4_OSDSETTING_ITEM5    _MENU_NULL

#define _DEF_P4_AUDIO_ITEM0      _MENU_FUN_AUDOIMUTE 
#define _DEF_P4_AUDIO_ITEM1       _MENU_FUN_AUDOIVOLUME
#define _DEF_P4_AUDIO_ITEM2      _MENU_NULL   
#define _DEF_P4_AUDIO_ITEM3      _MENU_NULL
#define _DEF_P4_AUDIO_ITEM4      _MENU_NULL
#define _DEF_P4_AUDIO_ITEM5      _MENU_NULL

#define _DEF_P5_RESET_ITEM0     	 _MENU_FUN_LANGUAGE
#define _DEF_P5_RESET_ITEM1     	 _MENU_FUN_OSD_HPOSITON
#define _DEF_P5_RESET_ITEM2    	 	 _MENU_FUN_OSD_VPOSITON
#define _DEF_P5_RESET_ITEM3    	  	 _MENU_FUN_OSD_TIME
#define _DEF_P5_RESET_ITEM4     	 _MENU_FUN_OSD_TRANS
#define _DEF_P5_RESET_ITEM5      	 _MENU_FUN_OSD_RORATE


#define _DEF_P6_MISC_ITEM0      	 _MENU_FUN_FREESYNC
#define _DEF_P6_MISC_ITEM1      	 _MENU_FUN_HDR
#define _DEF_P6_MISC_ITEM2      	 _MENU_FUN_LED
#define _DEF_P6_MISC_ITEM3      	 _MENU_FUN_RESET
#define _DEF_P6_MISC_ITEM4      	 _MENU_NULL
#define _DEF_P6_MISC_ITEM5      	 _MENU_NULL

#elif(Project_ID == ID_ZHENGKE_HK2795E01_SG2701B02_3_VBY1_8LAN_FHD280HZ_20240315)

#define _LOGO_TYPE											_LOGO_ZZA
#define _DEF_LANGUAGE										_ENGLISH


#define _DEF_HOTKEY_LEFT									_HOT_KEY_LOS_TYPE1
#define _DEF_HOTKEY_RIGHT									_MENU_FUN_BACKLIGHT


#define _BACKLIGHT_MAX										(0XDB) //450-500MA
#define _BACKLIGHT_DEF_PWM									(0xC9)       

#define _CHINESE_S_SUPPORT									_ON
#define _JAPANESE_SUPPORT									_ON
#define _KOREAN_SUPPORT										_ON
#define _ARABIC_SUPPORT										_ON
#define _CHINESE_F_SUPPORT									_ON


#define _LANG_19											_ON   //更换字库


#define _BACKLIGHT_MIN										0x10

#define _OSD_7PAGE											1	//菜单7页
#define _DEF_OSD_RGV_PAGE4									_ON	//红绿蓝 4级菜单
#define _WCH_MESSAGE_ADDR									_ON	//五彩虹弹窗位置

#define _CT_DEFAULT                                    		_CT_7500
#define _DEF_GAMMA											_GAMMA_22
#define _JX_OSD_TABLE_PORTUGUESE							_ON	//捷显葡萄牙语
#define _SOURCE_AUTO_ON										_ON


#define _DEF_P1_PICTURE_ITEM0      _MENU_FUN_BACKLIGHT
#define _DEF_P1_PICTURE_ITEM1      _MENU_FUN_CONTRAST
#define _DEF_P1_PICTURE_ITEM2      _MENU_FUN_DCR
#define _DEF_P1_PICTURE_ITEM3      _MENU_NULL
#define _DEF_P1_PICTURE_ITEM4      _MENU_NULL
#define _DEF_P1_PICTURE_ITEM5      _MENU_NULL


#define _DEF_P2_DISPLAY_ITEM0      _MENU_FUN_GAMMA
#define _DEF_P2_DISPLAY_ITEM1      _MENU_FUN_ECO
#define _DEF_P2_DISPLAY_ITEM2      _MENU_FUN_COLORTEMP
#define _DEF_P2_DISPLAY_ITEM3      _MENU_FUN_HUE
#define _DEF_P2_DISPLAY_ITEM4      _MENU_FUN_SATURATION
#define _DEF_P2_DISPLAY_ITEM5      _MENU_FUN_LOWBLUE


#define _DEF_P3_COLORTEMP_ITEM0  	_MENU_FUN_SHARPNESS
#define _DEF_P3_COLORTEMP_ITEM1   	_MENU_FUN_OD
#define _DEF_P3_COLORTEMP_ITEM2     _MENU_FUN_BRIGHTNESS 
#define _DEF_P3_COLORTEMP_ITEM3     _MENU_NULL  
#define _DEF_P3_COLORTEMP_ITEM4   	_MENU_NULL
#define _DEF_P3_COLORTEMP_ITEM5  	_MENU_NULL

#define _DEF_P4_OSDSETTING_ITEM0    _MENU_FUN_ASPECT
#define _DEF_P4_OSDSETTING_ITEM1   	_MENU_NULL 
#define _DEF_P4_OSDSETTING_ITEM2    _MENU_NULL   
#define _DEF_P4_OSDSETTING_ITEM3    _MENU_NULL
#define _DEF_P4_OSDSETTING_ITEM4    _MENU_NULL
#define _DEF_P4_OSDSETTING_ITEM5    _MENU_NULL

#define _DEF_P4_AUDIO_ITEM0      _MENU_FUN_AUDOIMUTE 
#define _DEF_P4_AUDIO_ITEM1       _MENU_FUN_AUDOIVOLUME
#define _DEF_P4_AUDIO_ITEM2      _MENU_NULL   
#define _DEF_P4_AUDIO_ITEM3      _MENU_NULL
#define _DEF_P4_AUDIO_ITEM4      _MENU_NULL
#define _DEF_P4_AUDIO_ITEM5      _MENU_NULL

#define _DEF_P5_RESET_ITEM0     	 _MENU_FUN_LANGUAGE
#define _DEF_P5_RESET_ITEM1     	 _MENU_FUN_OSD_HPOSITON
#define _DEF_P5_RESET_ITEM2    	 	 _MENU_FUN_OSD_VPOSITON
#define _DEF_P5_RESET_ITEM3    	  	 _MENU_FUN_OSD_TIME
#define _DEF_P5_RESET_ITEM4     	 _MENU_FUN_OSD_TRANS
#define _DEF_P5_RESET_ITEM5      	 _MENU_FUN_OSD_RORATE


#define _DEF_P6_MISC_ITEM0      	 _MENU_FUN_FREESYNC
#define _DEF_P6_MISC_ITEM1      	 _MENU_FUN_HDR
#define _DEF_P6_MISC_ITEM2      	 _MENU_FUN_LED
#define _DEF_P6_MISC_ITEM3      	 _MENU_FUN_RESET
#define _DEF_P6_MISC_ITEM4      	 _MENU_NULL
#define _DEF_P6_MISC_ITEM5      	 _MENU_NULL

#elif(Project_ID == ID_ZHENGKE_HK2795E01_SG2701B01_9_VBY1_8LAN_FHD240HZ_20240418)

#define _LOGO_TYPE											_LOGO_CRUA
#define _DEF_LANGUAGE										_ENGLISH


#define _DEF_HOTKEY_LEFT									_HOT_KEY_LOS_TYPE1
#define _DEF_HOTKEY_RIGHT									_MENU_FUN_BACKLIGHT
  

#define _BACKLIGHT_MAX										(0XDB) //450-500MA
#define _BACKLIGHT_DEF_PWM									(0xC9) 


#define _LANG_19											_ON   //更换字库


#define _BACKLIGHT_MIN										0x10

#define _OSD_7PAGE											1	//菜单7页
#define _DEF_OSD_RGV_PAGE4									_ON	//红绿蓝 4级菜单
#define _WCH_MESSAGE_ADDR									_ON	//五彩虹弹窗位置

#define _CT_DEFAULT                                    		_CT_7500
#define _DEF_GAMMA											_GAMMA_22
#define _JX_OSD_TABLE_PORTUGUESE							_ON	//捷显葡萄牙语
#define _SOURCE_AUTO_ON										_ON

#define _FW_VERSION                         _F__,_W__,__,_COLON__,__,_V__,_C__,_0__,_1__,_,_2__,_0__,_2__,_4__,_0__,_4__,_2__,_7__

#define _DEF_P1_PICTURE_ITEM0      _MENU_FUN_BACKLIGHT
#define _DEF_P1_PICTURE_ITEM1      _MENU_FUN_CONTRAST
#define _DEF_P1_PICTURE_ITEM2      _MENU_FUN_DCR
#define _DEF_P1_PICTURE_ITEM3      _MENU_NULL
#define _DEF_P1_PICTURE_ITEM4      _MENU_NULL
#define _DEF_P1_PICTURE_ITEM5      _MENU_NULL


#define _DEF_P2_DISPLAY_ITEM0      _MENU_FUN_GAMMA
#define _DEF_P2_DISPLAY_ITEM1      _MENU_FUN_ECO
#define _DEF_P2_DISPLAY_ITEM2      _MENU_FUN_COLORTEMP
#define _DEF_P2_DISPLAY_ITEM3      _MENU_FUN_HUE
#define _DEF_P2_DISPLAY_ITEM4      _MENU_FUN_SATURATION
#define _DEF_P2_DISPLAY_ITEM5      _MENU_FUN_LOWBLUE


#define _DEF_P3_COLORTEMP_ITEM0  	_MENU_FUN_SHARPNESS
#define _DEF_P3_COLORTEMP_ITEM1   	_MENU_FUN_OD
#define _DEF_P3_COLORTEMP_ITEM2     _MENU_FUN_BRIGHTNESS 
#define _DEF_P3_COLORTEMP_ITEM3     _MENU_NULL  
#define _DEF_P3_COLORTEMP_ITEM4   	_MENU_NULL
#define _DEF_P3_COLORTEMP_ITEM5  	_MENU_NULL

#define _DEF_P4_OSDSETTING_ITEM0    _MENU_FUN_ASPECT
#define _DEF_P4_OSDSETTING_ITEM1   	_MENU_NULL 
#define _DEF_P4_OSDSETTING_ITEM2    _MENU_NULL   
#define _DEF_P4_OSDSETTING_ITEM3    _MENU_NULL
#define _DEF_P4_OSDSETTING_ITEM4    _MENU_NULL
#define _DEF_P4_OSDSETTING_ITEM5    _MENU_NULL

#define _DEF_P4_AUDIO_ITEM0      _MENU_FUN_AUDOIMUTE 
#define _DEF_P4_AUDIO_ITEM1       _MENU_FUN_AUDOIVOLUME
#define _DEF_P4_AUDIO_ITEM2      _MENU_NULL   
#define _DEF_P4_AUDIO_ITEM3      _MENU_NULL
#define _DEF_P4_AUDIO_ITEM4      _MENU_NULL
#define _DEF_P4_AUDIO_ITEM5      _MENU_NULL

#define _DEF_P5_RESET_ITEM0     	 _MENU_FUN_LANGUAGE
#define _DEF_P5_RESET_ITEM1     	 _MENU_FUN_OSD_HPOSITON
#define _DEF_P5_RESET_ITEM2    	 	 _MENU_FUN_OSD_VPOSITON
#define _DEF_P5_RESET_ITEM3    	  	 _MENU_FUN_OSD_TIME
#define _DEF_P5_RESET_ITEM4     	 _MENU_FUN_OSD_TRANS
#define _DEF_P5_RESET_ITEM5      	 _MENU_FUN_OSD_RORATE


#define _DEF_P6_MISC_ITEM0      	 _MENU_FUN_FREESYNC
#define _DEF_P6_MISC_ITEM1      	 _MENU_FUN_HDR
#define _DEF_P6_MISC_ITEM2      	 _MENU_FUN_LED
#define _DEF_P6_MISC_ITEM3      	 _MENU_FUN_RESET
#define _DEF_P6_MISC_ITEM4      	 _MENU_NULL
#define _DEF_P6_MISC_ITEM5      	 _MENU_NULL

#elif(Project_ID == ID_ZHENGKE_HK2795E01_SG2451B01_2_VBY1_8LAN_FHD280HZ_20240418)

#define _LOGO_TYPE											_LOGO_CRUA
#define _DEF_LANGUAGE										_ENGLISH


#define _DEF_HOTKEY_LEFT									 _HOT_KEY_LOS_TYPE1
#define _DEF_HOTKEY_RIGHT									_MENU_FUN_BACKLIGHT


#define _BACKLIGHT_MAX										(0X8e) //360-420MA
#define _BACKLIGHT_DEF_PWM									(0x84)      



#define _LANG_19											_ON   //更换字库


#define _BACKLIGHT_MIN										0x10

#define _OSD_7PAGE											1	//菜单7页
#define _DEF_OSD_RGV_PAGE4									_ON	//红绿蓝 4级菜单
#define _WCH_MESSAGE_ADDR									_ON	//五彩虹弹窗位置

#define _CT_DEFAULT                                    		_CT_7500
#define _DEF_GAMMA											_GAMMA_22
#define _JX_OSD_TABLE_PORTUGUESE							_ON	//捷显葡萄牙语
#define _SOURCE_AUTO_ON										_ON

#define _FW_VERSION                         _F__,_W__,__,_COLON__,__,_V__,_C__,_0__,_1__,_,_2__,_0__,_2__,_4__,_0__,_2__,_2__,_9__

#define _DEF_P1_PICTURE_ITEM0      _MENU_FUN_BACKLIGHT
#define _DEF_P1_PICTURE_ITEM1      _MENU_FUN_CONTRAST
#define _DEF_P1_PICTURE_ITEM2      _MENU_FUN_DCR
#define _DEF_P1_PICTURE_ITEM3      _MENU_NULL
#define _DEF_P1_PICTURE_ITEM4      _MENU_NULL
#define _DEF_P1_PICTURE_ITEM5      _MENU_NULL


#define _DEF_P2_DISPLAY_ITEM0      _MENU_FUN_GAMMA
#define _DEF_P2_DISPLAY_ITEM1      _MENU_FUN_ECO
#define _DEF_P2_DISPLAY_ITEM2      _MENU_FUN_COLORTEMP
#define _DEF_P2_DISPLAY_ITEM3      _MENU_FUN_HUE
#define _DEF_P2_DISPLAY_ITEM4      _MENU_FUN_SATURATION
#define _DEF_P2_DISPLAY_ITEM5      _MENU_FUN_LOWBLUE


#define _DEF_P3_COLORTEMP_ITEM0  	_MENU_FUN_SHARPNESS
#define _DEF_P3_COLORTEMP_ITEM1   	_MENU_FUN_OD
#define _DEF_P3_COLORTEMP_ITEM2     _MENU_FUN_BRIGHTNESS 
#define _DEF_P3_COLORTEMP_ITEM3     _MENU_NULL  
#define _DEF_P3_COLORTEMP_ITEM4   	_MENU_NULL
#define _DEF_P3_COLORTEMP_ITEM5  	_MENU_NULL

#define _DEF_P4_OSDSETTING_ITEM0    _MENU_FUN_ASPECT
#define _DEF_P4_OSDSETTING_ITEM1   	_MENU_NULL 
#define _DEF_P4_OSDSETTING_ITEM2    _MENU_NULL   
#define _DEF_P4_OSDSETTING_ITEM3    _MENU_NULL
#define _DEF_P4_OSDSETTING_ITEM4    _MENU_NULL
#define _DEF_P4_OSDSETTING_ITEM5    _MENU_NULL

#define _DEF_P4_AUDIO_ITEM0      _MENU_FUN_AUDOIMUTE 
#define _DEF_P4_AUDIO_ITEM1       _MENU_FUN_AUDOIVOLUME
#define _DEF_P4_AUDIO_ITEM2      _MENU_NULL   
#define _DEF_P4_AUDIO_ITEM3      _MENU_NULL
#define _DEF_P4_AUDIO_ITEM4      _MENU_NULL
#define _DEF_P4_AUDIO_ITEM5      _MENU_NULL

#define _DEF_P5_RESET_ITEM0     	 _MENU_FUN_LANGUAGE
#define _DEF_P5_RESET_ITEM1     	 _MENU_FUN_OSD_HPOSITON
#define _DEF_P5_RESET_ITEM2    	 	 _MENU_FUN_OSD_VPOSITON
#define _DEF_P5_RESET_ITEM3    	  	 _MENU_FUN_OSD_TIME
#define _DEF_P5_RESET_ITEM4     	 _MENU_FUN_OSD_TRANS
#define _DEF_P5_RESET_ITEM5      	 _MENU_FUN_OSD_RORATE


#define _DEF_P6_MISC_ITEM0      	 _MENU_FUN_FREESYNC
#define _DEF_P6_MISC_ITEM1      	 _MENU_FUN_HDR
#define _DEF_P6_MISC_ITEM2      	 _MENU_FUN_LED
#define _DEF_P6_MISC_ITEM3      	 _MENU_FUN_RESET
#define _DEF_P6_MISC_ITEM4      	 _MENU_NULL
#define _DEF_P6_MISC_ITEM5      	 _MENU_NULL

#elif(Project_ID == ID_JS_HK2795E15_M270DAN08_2_4LANHBR2_QHD170HZ_EDID_S2731PQ_C_20240711)
#define _LOGO_TYPE											_LOGO_U_COOL_QHD

#define _DEF_LANGUAGE										_CHINESE_S


#define _DEF_HOTKEY_LEFT									_MENU_FUN_BACKLIGHT
#define _DEF_HOTKEY_RIGHT									_MENU_FUN_ECO
#define _DEF_HDR_MODE										_HDR10_MODE_AUTO

#define _BACKLIGHT_MAX										(0XD1) //480MA
#define _BACKLIGHT_DEF_PWM									(0xBB)      



#define _LANG_19											_ON   //更换字库


#define _BACKLIGHT_MIN										0x10

#define _OSD_7PAGE											1	//菜单7页
#define _DEF_OSD_RGV_PAGE4									_ON	//红绿蓝 4级菜单
#define _WCH_MESSAGE_ADDR									_ON	//五彩虹弹窗位置

#define _CT_DEFAULT                                    		_CT_7500
#define _DEF_GAMMA											_GAMMA_22
#define _DEF_GAMMA_NO_OFF									_ON //GAMMA 不带关选项
#define _EOC_RTS_FPS_SUPPORT					     	    _OFF  //ECO模式是否带 RTS和FPS
#define _DEF_SHARPNESS_ONE									_ON//	//锐利度进度条显示100
#define _DEF_ASPECT_11										_ON	//画面比例新增1:1
#define _SOURCE_AUTO_ON								        _OFF//信号切换是否带auto


#define _DEF_P3_COLORTEMP_ITEM0  							_MENU_FUN_SHARPNESS
#define _DEF_P3_COLORTEMP_ITEM1   							_MENU_FUN_OD
#define _DEF_P3_COLORTEMP_ITEM2     						_MENU_FUN_BRIGHTNESS 
#define _DEF_P3_COLORTEMP_ITEM3     						_MENU_NULL
#define _DCR_PANEL_ON_OFF									_ON //DCR打开，黑场关背光
#define _DEF_PROGRESS_BAR_3PAGE								_ON//禁用选项延长到第三级菜单
#define _OD_WEAK_MID_HIGH									_ON	//OD 弱中强
#define _DEF_LANGUAGE_SELECT_AUTO							_ON //语言选择改为对应国家语言
#define _DEF_BURING_SN_CHECK_EDID           				_ON	//老化模式带上SN与check edid
#define _OSD_FACT_CT_SWTICH									_ON	//老化菜单 去掉 5800 sRGB User


#define _DEF_P6_MISC_ITEM1      	 						_MENU_FUN_HDR


#define _FW_VERSION                         _F__,_W__,__,_COLON__,__,_V__,_C__,_0__,_1__,_,_2__,_0__,_2__,_4__,_0__,_9__,_0__,_2__

#define _SVENSKA_SUPPORT										_OFF
#define _MAGYAR_SUPPORT											_OFF
#define _XILAYU_SUPPORT											_OFF

#define _JAPANESE_SUPPORT										_ON
#define _RUSSIAN_SUPPORT										_ON
#define _KOREAN_SUPPORT											_ON
#define _CHINESE_F_SUPPORT										_ON




#elif(Project_ID == ID_DATONG_HK2795E01_MV270QHM_NF3_8LANHBR2_QHD180HZ_20240422)

#define _LOGO_TYPE											_LOGO_CRUA
#define _DEF_LANGUAGE										_ENGLISH


#define _DEF_HOTKEY_LEFT									_HOT_KEY_LOS_TYPE1
#define _DEF_HOTKEY_RIGHT									_MENU_FUN_BACKLIGHT


#define _BACKLIGHT_MAX										(0XB9) //360-420MA
#define _BACKLIGHT_DEF_PWM									(0xA7)        



#define _LANG_19											_ON   //更换字库


#define _BACKLIGHT_MIN										0x10

#define _OSD_7PAGE											1	//菜单7页
#define _DEF_OSD_RGV_PAGE4									_ON	//红绿蓝 4级菜单
#define _WCH_MESSAGE_ADDR									_ON	//五彩虹弹窗位置

#define _CT_DEFAULT                                    		_CT_7500
#define _DEF_GAMMA											_GAMMA_22
#define _JX_OSD_TABLE_PORTUGUESE							_ON	//捷显葡萄牙语
#define _SOURCE_AUTO_ON										_ON

#elif(Project_ID == ID_ZHENGKE_HK2795E01_SG3151B05_9_VBY1_8LAN_FHD240HZ_20240523)

#define _LOGO_TYPE											_LOGO_ZZA//_LOGO_CRUA
#define _DEF_LANGUAGE										_ENGLISH


#define _DEF_HOTKEY_LEFT									_HOT_KEY_LOS_TYPE1
#define _DEF_HOTKEY_RIGHT									_MENU_FUN_BACKLIGHT
  

#define _BACKLIGHT_MAX										(0XDB) //450-500MA
#define _BACKLIGHT_DEF_PWM									(0xC9) 


#define _LANG_19											_ON   //更换字库


#define _BACKLIGHT_MIN										0x10

#define _OSD_7PAGE											1	//菜单7页
#define _DEF_OSD_RGV_PAGE4									_ON	//红绿蓝 4级菜单
#define _WCH_MESSAGE_ADDR									_ON	//五彩虹弹窗位置

#define _CT_DEFAULT                                    		_CT_7500
#define _DEF_GAMMA											_GAMMA_22
#define _JX_OSD_TABLE_PORTUGUESE							_ON	//捷显葡萄牙语
#define _SOURCE_AUTO_ON										_ON

#define _FW_VERSION                         _F__,_W__,__,_COLON__,__,_V__,_C__,_0__,_1__,_,_2__,_0__,_2__,_4__,_0__,_5__,_2__,_3__

#define _DEF_P1_PICTURE_ITEM0      _MENU_FUN_BACKLIGHT
#define _DEF_P1_PICTURE_ITEM1      _MENU_FUN_CONTRAST
#define _DEF_P1_PICTURE_ITEM2      _MENU_FUN_DCR
#define _DEF_P1_PICTURE_ITEM3      _MENU_NULL
#define _DEF_P1_PICTURE_ITEM4      _MENU_NULL
#define _DEF_P1_PICTURE_ITEM5      _MENU_NULL


#define _DEF_P2_DISPLAY_ITEM0      _MENU_FUN_GAMMA
#define _DEF_P2_DISPLAY_ITEM1      _MENU_FUN_ECO
#define _DEF_P2_DISPLAY_ITEM2      _MENU_FUN_COLORTEMP
#define _DEF_P2_DISPLAY_ITEM3      _MENU_FUN_HUE
#define _DEF_P2_DISPLAY_ITEM4      _MENU_FUN_SATURATION
#define _DEF_P2_DISPLAY_ITEM5      _MENU_FUN_LOWBLUE


#define _DEF_P3_COLORTEMP_ITEM0  	_MENU_FUN_SHARPNESS
#define _DEF_P3_COLORTEMP_ITEM1   	_MENU_FUN_OD
#define _DEF_P3_COLORTEMP_ITEM2     _MENU_FUN_BRIGHTNESS 
#define _DEF_P3_COLORTEMP_ITEM3     _MENU_NULL  
#define _DEF_P3_COLORTEMP_ITEM4   	_MENU_NULL
#define _DEF_P3_COLORTEMP_ITEM5  	_MENU_NULL

#define _DEF_P4_OSDSETTING_ITEM0    _MENU_FUN_ASPECT
#define _DEF_P4_OSDSETTING_ITEM1   	_MENU_NULL 
#define _DEF_P4_OSDSETTING_ITEM2    _MENU_NULL   
#define _DEF_P4_OSDSETTING_ITEM3    _MENU_NULL
#define _DEF_P4_OSDSETTING_ITEM4    _MENU_NULL
#define _DEF_P4_OSDSETTING_ITEM5    _MENU_NULL

#define _DEF_P4_AUDIO_ITEM0      _MENU_FUN_AUDOIMUTE 
#define _DEF_P4_AUDIO_ITEM1       _MENU_FUN_AUDOIVOLUME
#define _DEF_P4_AUDIO_ITEM2      _MENU_NULL   
#define _DEF_P4_AUDIO_ITEM3      _MENU_NULL
#define _DEF_P4_AUDIO_ITEM4      _MENU_NULL
#define _DEF_P4_AUDIO_ITEM5      _MENU_NULL

#define _DEF_P5_RESET_ITEM0     	 _MENU_FUN_LANGUAGE
#define _DEF_P5_RESET_ITEM1     	 _MENU_FUN_OSD_HPOSITON
#define _DEF_P5_RESET_ITEM2    	 	 _MENU_FUN_OSD_VPOSITON
#define _DEF_P5_RESET_ITEM3    	  	 _MENU_FUN_OSD_TIME
#define _DEF_P5_RESET_ITEM4     	 _MENU_FUN_OSD_TRANS
#define _DEF_P5_RESET_ITEM5      	 _MENU_FUN_OSD_RORATE


#define _DEF_P6_MISC_ITEM0      	 _MENU_FUN_FREESYNC
#define _DEF_P6_MISC_ITEM1      	 _MENU_FUN_HDR
#define _DEF_P6_MISC_ITEM2      	 _MENU_FUN_LED
#define _DEF_P6_MISC_ITEM3      	 _MENU_FUN_RESET
#define _DEF_P6_MISC_ITEM4      	 _MENU_NULL
#define _DEF_P6_MISC_ITEM5      	 _MENU_NULL

#elif(Project_ID == ID_MHXK_HK2795E04_BOE_MV270QHM_NF1_QHD165_EDP_20220530)
#define _DEF_BACKLIGHT							 			80	

#define _LOGO_TYPE											 _LOGO_FYHXELE//_LOGO_FYHXELE

#define _MPRT_RATIO 										50
#define _MPRT_MID_RATIO 									40
#define _MPRT_HIGH_RATIO									30

#define _DEF_HOTKEY_LEFT									_HOT_KEY_LOS_TYPE1
#define _DEF_HOTKEY_RIGHT									_MENU_FUN_AUDOIVOLUME

#define _EOC_RTS_FPS_SUPPORT								_ON//FF //情景模式不带RTS和FPS
#define _DCR_PANEL_ON_OFF									_ON //DCR打开，黑场关背光
#define	_OSD_BLUE_TYPE										_OFF //蓝色和红色 菜单选择
#define _OD_WEAK_MID_HIGH									_ON	//OD 弱中强
#define _SOURCE_AUTO_ON								        _ON	//信号切换是否带auto
#define _OSD_7PAGE											1	//菜单7页
#define _DEF_SAVING_SOURCE									_ON	//省电模式下可以选择接口通道
#define _DEF_PROGRESS_BAR_3PAGE								_ON//禁用选项延长到第三级菜单

#define _CT_DEFAULT											_CT_6500

#define _OD_WEAK									   		0x10
#define _OD_MID									   			0x20
#define _OD_STRONG									   		0x38//40  1.996ms      65 1.4ms

#define _RUSSIAN_SUPPORT									_ON
#define _LANG_19											_ON

#define _DEF_LANGUAGE										_ENGLISH// _RUSSIAN

#if 1
#define _BACKLIGHT_MAX										(0xFF-0x60)
#define _BACKLIGHT_DEF_PWM									(0xFF-0x8B)

#else
#define _BACKLIGHT_MAX										0x75
#define _BACKLIGHT_DEF_PWM									0x50
#endif
#define _BACKLIGHT_MIN										6

#define _DEF_P3_COLORTEMP_ITEM5    							_MENU_NULL//_MENU_FUN_LED


#elif(Project_ID == ID_JINGXIN_HK2795E04_LG_LM270WF9_SSA1_FHD280HZ_20220511)
#define _DEF_BACKLIGHT							 			80	

#define _LOGO_TYPE											 _LOGO_LVYUAN

#define _MPRT_RATIO 										50
#define _MPRT_MID_RATIO 									40
#define _MPRT_HIGH_RATIO									30

#define _DEF_HOTKEY_LEFT									_HOT_KEY_LOS_TYPE1
#define _DEF_HOTKEY_RIGHT									_MENU_FUN_AUDOIVOLUME

#define _OSD_BLACK_TYPE										0 //黑色菜单选择


#define _EOC_RTS_FPS_SUPPORT								_OFF //情景模式不带RTS和FPS
#define _DCR_PANEL_ON_OFF									_ON //DCR打开，黑场关背光
#define	_OSD_BLUE_TYPE										_OFF //蓝色和红色 菜单选择
#define _OD_WEAK_MID_HIGH									_ON	//OD 弱中强
#define _SOURCE_AUTO_ON								        _ON	//信号切换是否带auto
#define _OSD_7PAGE											1	//菜单7页
#define _DEF_SAVING_SOURCE									_ON	//省电模式下可以选择接口通道
#define _DEF_PROGRESS_BAR_3PAGE								_ON//禁用选项延长到第三级菜单
#define _JAPANESE_SUPPORT									_ON
#define _LANG_19											_ON
#define _DEF_DP_OVERCLOCK									_ON

#define _CT_DEFAULT											_CT_7500

#define _OD_WEAK									   		0x10
#define _OD_MID									   			0x20
#define _OD_STRONG									   		0x38//40  1.996ms      65 1.4ms

#define _DEF_LANGUAGE										 _JAPANESE

#define _BACKLIGHT_MAX										0x75
#define _BACKLIGHT_DEF_PWM									0x50
#define _BACKLIGHT_MIN										6 

#define _DEF_P1_PICTURE_ITEM3      _MENU_NULL

#define _DEF_P3_COLORTEMP_ITEM2     _MENU_FUN_BRIGHTNESS//_MENU_FUN_BRIGHTNESS 
#define _DEF_P3_COLORTEMP_ITEM3     _MENU_FUN_COLORGAMUT//_MENU_NULL  
#define _DEF_P3_COLORTEMP_ITEM4      _MENU_FUN_VIVID
#define _DEF_P3_COLORTEMP_ITEM5      _MENU_FUN_MPRT

#define _DEF_P4_OSDSETTING_ITEM1     	_MENU_NULL


#define _DEF_P6_MISC_ITEM0      	 _MENU_FUN_FREESYNC
#define _DEF_P6_MISC_ITEM1      	 _MENU_FUN_HDR 
#define _DEF_P6_MISC_ITEM2      	 _MENU_FUN_OVERCLOCK
#define _DEF_P6_MISC_ITEM3      	 _MENU_FUN_RESET
#define _DEF_P6_MISC_ITEM4      	 _MENU_NULL 
#define _DEF_P6_MISC_ITEM5      	 _MENU_NULL 

#elif(Project_ID == ID_XIASEN_HK2795E04_MV238FHM_NG2_EDP_FHD280HZ_20220922)
#define _DEF_BACKLIGHT							 			80	

#define _LOGO_TYPE											 _LOGO_CHUAN
#define _MPRT_RATIO 										50
#define _MPRT_MID_RATIO 									40
#define _MPRT_HIGH_RATIO									30

#define _DEF_HOTKEY_LEFT									_HOT_KEY_LOS_TYPE1
#define _DEF_HOTKEY_RIGHT									_MENU_FUN_AUDOIVOLUME

#define _OSD_BLACK_TYPE										0 //黑色菜单选择


#define _EOC_RTS_FPS_SUPPORT								_OFF //情景模式不带RTS和FPS
#define _DCR_PANEL_ON_OFF									_ON //DCR打开，黑场关背光
#define	_OSD_BLUE_TYPE										_OFF //蓝色和红色 菜单选择	
#define _OD_WEAK_MID_HIGH									_ON	//OD 弱中强
#define _SOURCE_AUTO_ON								        _ON	//信号切换是否带auto
#define _OSD_7PAGE											1	//菜单7页
#define _DEF_SAVING_SOURCE									_ON	//省电模式下可以选择接口通道
#define _DEF_PROGRESS_BAR_3PAGE								_ON//禁用选项延长到第三级菜单
#define _DEF_REAL_TIME_HZ									_ON	//实时刷新频率

#define _CT_DEFAULT											_CT_6500

//#define _DEF_STA_SIX_COLOR									_ON	//饱和度六色

#define _OD_WEAK									   		0x10
#define _OD_MID									   			0x20
#define _OD_STRONG									   		0x38//40  1.996ms      65 1.4ms

#define _DEF_LANGUAGE										_ENGLISH

#define _BACKLIGHT_MAX										0x75
#define _BACKLIGHT_DEF_PWM									0x50
#define _BACKLIGHT_MIN										6 


#define _DEF_P3_COLORTEMP_ITEM2     _MENU_FUN_BRIGHTNESS//_MENU_FUN_BRIGHTNESS 
#define _DEF_P3_COLORTEMP_ITEM3     _MENU_FUN_COLORGAMUT//_MENU_NULL  
#define _DEF_P3_COLORTEMP_ITEM4      _MENU_FUN_VIVID
#define _DEF_P3_COLORTEMP_ITEM5      _MENU_FUN_MPRT

#define _DEF_P4_OSDSETTING_ITEM1     	_MENU_NULL


#define _DEF_P6_MISC_ITEM0      	 _MENU_FUN_FREESYNC
#define _DEF_P6_MISC_ITEM1      	 _MENU_FUN_HDR 
#define _DEF_P6_MISC_ITEM2      	 _MENU_FUN_FV_INFORMATION//_MENU_FUN_FV_INFORMATION
#define _DEF_P6_MISC_ITEM3      	 _MENU_FUN_RESET//_MENU_FUN_OVERCLOCK
#define _DEF_P6_MISC_ITEM4      	 _MENU_NULL//_MENU_FUN_RESET 
#define _DEF_P6_MISC_ITEM5      	 _MENU_NULL


#elif(Project_ID == ID_XHX_HK2795E04_MV238FHM_NG2_EDP_FHD280HZ_EDID_24N7100_V2_20220616)
#define _DEF_BACKLIGHT							 			80	

#define _LOGO_TYPE											 _LOGO_BEZEL

#define _MPRT_RATIO 										50
#define _MPRT_MID_RATIO 									40
#define _MPRT_HIGH_RATIO									30

#define _DEF_HOTKEY_LEFT									_HOT_KEY_LOS_TYPE1
#define _DEF_HOTKEY_RIGHT									_MENU_FUN_AUDOIVOLUME

#define _OSD_BLACK_TYPE										0 //黑色菜单选择


#define _EOC_RTS_FPS_SUPPORT								_OFF //情景模式不带RTS和FPS
#define _DCR_PANEL_ON_OFF									_ON //DCR打开，黑场关背光
#define	_OSD_BLUE_TYPE										_OFF //蓝色和红色 菜单选择
#define _OD_WEAK_MID_HIGH									_ON	//OD 弱中强
#define _SOURCE_AUTO_ON								        _ON	//信号切换是否带auto
#define _OSD_7PAGE											1	//菜单7页
#define _DEF_SAVING_SOURCE									_ON	//省电模式下可以选择接口通道
#define _DEF_PROGRESS_BAR_3PAGE								_ON//禁用选项延长到第三级菜单
#define _DEF_DP_OVERCLOCK									_ON
#define _DEF_REAL_TIME_HZ									_ON	//实时刷新频率

#define _CT_DEFAULT											_CT_6500

//#define _DEF_STA_SIX_COLOR									_ON	//饱和度六色

#define _OD_WEAK									   		0x10
#define _OD_MID									   			0x20
#define _OD_STRONG									   		0x38//40  1.996ms      65 1.4ms

#define _DEF_LANGUAGE										_ENGLISH

#define _BACKLIGHT_MAX										0x75
#define _BACKLIGHT_DEF_PWM									0x50
#define _BACKLIGHT_MIN										6 


#define _DEF_P3_COLORTEMP_ITEM2     _MENU_FUN_BRIGHTNESS//_MENU_FUN_BRIGHTNESS 
#define _DEF_P3_COLORTEMP_ITEM3     _MENU_FUN_COLORGAMUT//_MENU_NULL  
#define _DEF_P3_COLORTEMP_ITEM4      _MENU_FUN_VIVID
#define _DEF_P3_COLORTEMP_ITEM5      _MENU_FUN_MPRT

#define _DEF_P4_OSDSETTING_ITEM1     	_MENU_NULL


#define _DEF_P6_MISC_ITEM0      	 _MENU_FUN_FREESYNC
#define _DEF_P6_MISC_ITEM1      	 _MENU_FUN_HDR 
#define _DEF_P6_MISC_ITEM2      	 _MENU_FUN_OVERCLOCK//_MENU_FUN_FV_INFORMATION
#define _DEF_P6_MISC_ITEM3      	 _MENU_FUN_RESET//_MENU_FUN_OVERCLOCK
#define _DEF_P6_MISC_ITEM4      	 _MENU_NULL//_MENU_FUN_RESET 
#define _DEF_P6_MISC_ITEM5      	 _MENU_NULL


#elif(Project_ID == ID_XHS_HK2795E04_MV238FHM_NG2_EDP_FHD280HZ_20220527)
#define _DEF_BACKLIGHT							 			80	

#define _LOGO_TYPE											 _NONE_LOGO

#define _MPRT_RATIO 										50
#define _MPRT_MID_RATIO 									40
#define _MPRT_HIGH_RATIO									30

#define _DEF_HOTKEY_LEFT									_HOT_KEY_LOS_TYPE1
#define _DEF_HOTKEY_RIGHT									_MENU_FUN_AUDOIVOLUME

#define _OSD_BLACK_TYPE										0 //黑色菜单选择


#define _EOC_RTS_FPS_SUPPORT								_OFF //情景模式不带RTS和FPS
#define _DCR_PANEL_ON_OFF									_ON //DCR打开，黑场关背光
#define	_OSD_BLUE_TYPE										_OFF //蓝色和红色 菜单选择
#define _OD_WEAK_MID_HIGH									_ON	//OD 弱中强
#define _SOURCE_AUTO_ON								        _ON	//信号切换是否带auto
#define _OSD_7PAGE											1	//菜单7页
#define _DEF_SAVING_SOURCE									_ON	//省电模式下可以选择接口通道
#define _DEF_PROGRESS_BAR_3PAGE								_ON//禁用选项延长到第三级菜单
#define _DEF_DP_OVERCLOCK									_ON
#define _DEF_REAL_TIME_HZ									_ON	//实时刷新频率

#define _CT_DEFAULT											_CT_6500

//#define _DEF_STA_SIX_COLOR									_ON	//饱和度六色

#define _OD_WEAK									   		0x10
#define _OD_MID									   			0x20
#define _OD_STRONG									   		0x38//40  1.996ms      65 1.4ms

#define _DEF_LANGUAGE										 _CHINESE_S//_ENGLISH

#define _BACKLIGHT_MAX										0x75
#define _BACKLIGHT_DEF_PWM									0x50
#define _BACKLIGHT_MIN										6 


#define _DEF_P3_COLORTEMP_ITEM2     _MENU_FUN_BRIGHTNESS//_MENU_FUN_BRIGHTNESS 
#define _DEF_P3_COLORTEMP_ITEM3     _MENU_FUN_COLORGAMUT//_MENU_NULL  
#define _DEF_P3_COLORTEMP_ITEM4      _MENU_FUN_VIVID
#define _DEF_P3_COLORTEMP_ITEM5      _MENU_FUN_MPRT

#define _DEF_P4_OSDSETTING_ITEM1     	_MENU_NULL


#define _DEF_P6_MISC_ITEM0      	 _MENU_FUN_FREESYNC
#define _DEF_P6_MISC_ITEM1      	 _MENU_FUN_HDR 
#define _DEF_P6_MISC_ITEM2      	 _MENU_FUN_OVERCLOCK//_MENU_FUN_FV_INFORMATION
#define _DEF_P6_MISC_ITEM3      	 _MENU_FUN_RESET//_MENU_FUN_OVERCLOCK
#define _DEF_P6_MISC_ITEM4      	 _MENU_NULL//_MENU_FUN_RESET 
#define _DEF_P6_MISC_ITEM5      	 _MENU_NULL


#elif(Project_ID == ID_JIEFEI_HK2795E04_M315HVR01_7_4LAN_HBR2_FHD240HZ_EDID_3224W_20230830)
#define _LOGO_TYPE											_NONE_LOGO
#define _DEF_BACKLIGHT                               		80
#define _DEF_HOTKEY_LEFT									_HOT_KEY_LOS_TYPE1
#define _DEF_HOTKEY_RIGHT									_MENU_FUN_AUDOIVOLUME

#define _CT_DEFAULT											_CT_6500


#define _BACKLIGHT_MAX										(0xFF-0x70)//6E)
#define _BACKLIGHT_DEF_PWM									(0xFF-0x80)///A1)
#define _BACKLIGHT_MIN										12

#define _OD_WEAK_MID_HIGH									_ON	//OD 弱中强
#define _DCR_PANEL_ON_OFF									_ON	//DCR打开，黑场是否关背光
#define	_OSD_BLUE_TYPE										_OFF//蓝色和红色 菜单选择

#define _SOURCE_AUTO_ON								        _ON	//信号切换是否带auto
#define _DEF_ECO_SET										_ON	//客户要求的ECO模式的设定值
#define _OSD_7PAGE											_ON	//菜单7页
#define _DEF_SAVING_SOURCE									_ON	//省电模式下可以选择接口通道
#define _DEF_SHARPNESS_ONE									_ON	//锐利度进度条显示100
#define _DEF_PROGRESS_BAR_3PAGE								_ON//禁用选项延长到第三级菜单
#define _EOC_RTS_FPS_SUPPORT					     	    _OFF  //ECO模式是否带 RTS和FPS
#define _DEF_PROGRESS_BAR_NEW								_ON	//进度条随ECO更新
#define _DEF_SCREEN_SWITCHING								_ON	//切换画面闪白线
#define _DEF_RESET_SOURCE_AUTO								_ON	//重置后信号还原成自动
#define _DEF_HDR_540										_ON	//HDR亮度一致
#define _KOREAN_SUPPORT										_ON
#define _LANG_19											_ON
#define _DEF_HUIXIONG_BURN_MENU								_ON //灰熊工厂菜单


//#define _OSD_BLACK_TYPE										0 //黑色菜单选择
//#define _DEF_OSD_LOGO										_DEF_OSD_LOGO_OVERPOWER//_DEF_OSD_LOGO_OVERPOWER//_DEF_OSD_LOGO_CROSSOVER	//菜单LOGO
#define _DEF_POWEROFF                                     	_AutoPowerOff_OFF

#define _DEF_HDR_MODE									     _HDR10_MODE_OFF
#define _DEF_GAMMA											_GAMMA_OFF
#define _DEF_LANGUAGE										_ENGLISH//_CHINESE_S

#define _OD_WEAK									   			 0x14
#define _OD_MID									   				 0x23
#define _OD_STRONG									   			 0x3A//

//#define _DEF_CT_USER_OSD_R									_CTUSER_RED
//#define _DEF_CT_USER_OSD_G									_CTUSER_GREEN
//#define _DEF_CT_USER_OSD_B									_CTUSER_BLUE

#define _ECO_MOVIE_BACKLIGHT					60
#define _ECO_GAME_BACKLIGHT						80
#define _ECO_TEXT_BACKLIGHT						10

#define _ECO_MOVIE_CONTRAST						56
#define _ECO_GAME_CONTRAST						62

#define _ECO_MOVIE_SHARPNESS					3
#define _ECO_GAME_SHARPNESS						4

#define _DEF_P3_COLORTEMP_ITEM3     _MENU_NULL  
#define _DEF_P3_COLORTEMP_ITEM4      _MENU_NULL

#define _DEF_P6_MISC_ITEM0      	 _MENU_FUN_FREESYNC
#define _DEF_P6_MISC_ITEM1      	 _MENU_FUN_HDR 
#define _DEF_P6_MISC_ITEM2      	 _MENU_FUN_RESET
#define _DEF_P6_MISC_ITEM3      	 _MENU_NULL
#define _DEF_P6_MISC_ITEM4      	 _MENU_NULL 
#define _DEF_P6_MISC_ITEM5      	 _MENU_NULL


#elif(Project_ID == ID_JINGXIN_HK2795E04_MV238FHM_NG2_EDP_FHD280HZ_20220429)
#define _DEF_BACKLIGHT							 			80	

#define _LOGO_TYPE											 _LOGO_MUCAI//_NONE_LOGO

#define _MPRT_RATIO 										50
#define _MPRT_MID_RATIO 									40
#define _MPRT_HIGH_RATIO									30

#define _DEF_HOTKEY_LEFT									_HOT_KEY_LOS_TYPE1
#define _DEF_HOTKEY_RIGHT									_MENU_FUN_AUDOIVOLUME

#define _OSD_BLACK_TYPE										0 //黑色菜单选择


#define _EOC_RTS_FPS_SUPPORT								_OFF //情景模式不带RTS和FPS
#define _DCR_PANEL_ON_OFF									_ON //DCR打开，黑场关背光
#define	_OSD_BLUE_TYPE										_OFF //蓝色和红色 菜单选择
#define _OD_WEAK_MID_HIGH									_ON	//OD 弱中强
#define _SOURCE_AUTO_ON								        _ON	//信号切换是否带auto
#define _OSD_7PAGE											1	//菜单7页
#define _DEF_SAVING_SOURCE									_ON	//省电模式下可以选择接口通道
#define _DEF_PROGRESS_BAR_3PAGE								_ON//禁用选项延长到第三级菜单
#define _KOREAN_SUPPORT										_ON
#define _LANG_19											_ON
#define _DEF_CT_JX											_ON	//精鑫要求得色温配置
#define _DEF_DP_OVERCLOCK									_ON
//#define _DEF_REAL_TIME_HZ									_ON	//实时刷新频率
#define _MPRT_WEAK_MID_HIGH									_ON	

#define _DEF_ECO                                             _COLOREFFECT_COLORFUL
#define _CT_DEFAULT											_CT_7500
#define _DEF_OD										         2	//中
#define _DEF_HDR_MODE									     _HDR10_MODE_AUTO


//#define _DEF_STA_SIX_COLOR									_ON	//饱和度六色
#define _DEF_COLORFUL										_ON

#define _OD_WEAK									   		0x10
#define _OD_MID									   			0x20
#define _OD_STRONG									   		0x38//40  1.996ms      65 1.4ms

#define _DEF_LANGUAGE										 _CHINESE_S//_ENGLISH

#if 1
#define _BACKLIGHT_MAX										(0xFF-0xBF) //320mA
#define _BACKLIGHT_DEF_PWM									(0xFF-0xCC)	//260mA
#define _BACKLIGHT_MIN										6

#else
#define _BACKLIGHT_MAX										0x75
#define _BACKLIGHT_DEF_PWM									0x50
#define _BACKLIGHT_MIN										6 
#endif

#define _DEF_P1_PICTURE_ITEM3      _MENU_NULL

#define _DEF_P3_COLORTEMP_ITEM2     _MENU_FUN_BRIGHTNESS//_MENU_FUN_BRIGHTNESS 
#define _DEF_P3_COLORTEMP_ITEM3     _MENU_FUN_COLORGAMUT//_MENU_NULL  
#define _DEF_P3_COLORTEMP_ITEM4      _MENU_FUN_VIVID
#define _DEF_P3_COLORTEMP_ITEM5      _MENU_FUN_MPRT

#define _DEF_P4_OSDSETTING_ITEM1     	_MENU_NULL


#define _DEF_P6_MISC_ITEM0      	 _MENU_FUN_FREESYNC
#define _DEF_P6_MISC_ITEM1      	 _MENU_FUN_HDR 
#define _DEF_P6_MISC_ITEM2      	 _MENU_FUN_HDR_COLOR
#define _DEF_P6_MISC_ITEM3      	 _MENU_FUN_OVERCLOCK
#define _DEF_P6_MISC_ITEM4      	 _MENU_FUN_FV_INFORMATION 
#define _DEF_P6_MISC_ITEM5      	 _MENU_FUN_RESET 


#elif(Project_ID == ID_HUIXIONG_HK2795E04_CSOT_SG2701G01_1_QHD165HZ_EDID_X277Q_20220907)
#define _DEF_BACKLIGHT							 			80	

#define _LOGO_TYPE											 _NONE_LOGO

#define _CT_DEFAULT											_CT_6500
#define _DEF_HOTKEY_LEFT									_HOT_KEY_LOS_TYPE1
#define _DEF_HOTKEY_RIGHT									_MENU_FUN_AUDOIVOLUME

#define _EOC_RTS_FPS_SUPPORT								_OFF //情景模式不带RTS和FPS
#define _DCR_PANEL_ON_OFF									_ON //DCR打开，黑场关背光
#define	_OSD_BLUE_TYPE										_OFF //蓝色和红色 菜单选择
#define _OD_WEAK_MID_HIGH									_ON	//OD 弱中强
#define _SOURCE_AUTO_ON								        _ON	//信号切换是否带auto
#define _OSD_7PAGE											1	//菜单7页
#define _DEF_SAVING_SOURCE									_ON	//省电模式下可以选择接口通道
#define _DEF_PROGRESS_BAR_3PAGE								_ON//禁用选项延长到第三级菜单


#define _OD_WEAK									   		0x10
#define _OD_MID									   			0x20
#define _OD_STRONG									   		0x38//40  1.996ms      65 1.4ms

#define _KOREAN_SUPPORT										_ON//韩语
#define _LANG_19											_ON
#define _DEF_LANGUAGE										_KOREAN

#define _BACKLIGHT_MAX										(0xFF-0x9F)
#define _BACKLIGHT_DEF_PWM									(0xFF-0xAC)
#define _BACKLIGHT_MIN										6

#define _DEF_P3_COLORTEMP_ITEM3     						_MENU_NULL
#define _DEF_P6_MISC_ITEM1      	 _MENU_FUN_HDR
#define _DEF_P6_MISC_ITEM2      	 _MENU_FUN_POWER_OFF
#define _DEF_P6_MISC_ITEM3      	 _MENU_FUN_RESET

#elif(Project_ID == ID_VIVID_HK2795E04_BOE_MV270QUM_N20_EDP_UHD60HZ_20220913)
#define _DEF_BACKLIGHT							 			80	

#define _LOGO_TYPE											 _NONE_LOGO

#define _CT_DEFAULT											_CT_6500
#define _DEF_HOTKEY_LEFT									_HOT_KEY_LOS_TYPE1
#define _DEF_HOTKEY_RIGHT									_MENU_FUN_AUDOIVOLUME

#define _EOC_RTS_FPS_SUPPORT								_OFF //情景模式不带RTS和FPS
#define _DCR_PANEL_ON_OFF									_ON //DCR打开，黑场关背光
#define	_OSD_BLUE_TYPE										_OFF //蓝色和红色 菜单选择
#define _OD_WEAK_MID_HIGH									_ON	//OD 弱中强
#define _SOURCE_AUTO_ON								        _ON	//信号切换是否带auto
#define _OSD_7PAGE											1	//菜单7页
#define _DEF_SAVING_SOURCE									_ON	//省电模式下可以选择接口通道
#define _DEF_PROGRESS_BAR_3PAGE								_ON//禁用选项延长到第三级菜单

#define _OD_WEAK									   		0x10
#define _OD_MID									   			0x20
#define _OD_STRONG									   		0x38//40  1.996ms      65 1.4ms

#define _DEF_OSD_DOUBLE 									_ON	//菜单放大两倍
#define _DEF_LANGUAGE										_CHINESE_S//_KOREAN

#define _BACKLIGHT_MAX										(0xFF-0xBB)
#define _BACKLIGHT_DEF_PWM									(0xFF-0xC7)
#define _BACKLIGHT_MIN										6


#define _DEF_P1_PICTURE_ITEM0      _MENU_FUN_BACKLIGHT
#define _DEF_P1_PICTURE_ITEM1      _MENU_FUN_BRIGHTNESS
#define _DEF_P1_PICTURE_ITEM2      _MENU_FUN_CONTRAST
#define _DEF_P1_PICTURE_ITEM3      _MENU_FUN_DCR

#define _DEF_P2_DISPLAY_ITEM5      	_MENU_FUN_COLORGAMUT//_MENU_FUN_LOWBLUE
#define _DEF_P3_COLORTEMP_ITEM2   	_MENU_FUN_LOWBLUE//_MENU_FUN_COLORGAMUT
#define _DEF_P3_COLORTEMP_ITEM3     _MENU_NULL
#define _DEF_P6_MISC_ITEM1      	 _MENU_FUN_HDR
#define _DEF_P6_MISC_ITEM2      	 _MENU_FUN_POWER_OFF
#define _DEF_P6_MISC_ITEM3      	 _MENU_FUN_RESET

#elif(Project_ID == ID_WCH_HK2795E04_PN270EU01_1_4LANHBR2_QHD180HZ_20231109)
#if(_Mode5_20240103)
#define _LOGO_TYPE											 _LOGO_PCCOM
#else
#define _LOGO_TYPE											 _NONE_LOGO
#endif
#define _DEF_HOTKEY_LEFT									_HOT_KEY_LOS_TYPE1
#define _DEF_HOTKEY_RIGHT									_MENU_FUN_BACKLIGHT

#if(_Mode1_English)
#define _BACKLIGHT_MAX										(0xFF-0x20)	//600
#define _BACKLIGHT_DEF_PWM									(0xFF-0x40) //560  
#define _BACKLIGHT_MIN										(0xFF-0xEA)
#define _DEF_LANGUAGE										_ENGLISH
#elif(_Mode2_Spanish)
#define _BACKLIGHT_MAX										(0xFF-0x8B)	//350
#define _BACKLIGHT_DEF_PWM									(0xFF-0x9D) //330       
#define _BACKLIGHT_MIN										(0xFF-0xFA)
#define _DEF_LANGUAGE										_SPANISH
#elif(_Mode3_Spanish)
#define _BACKLIGHT_MAX										(0xFF-0x20)	//600
#define _BACKLIGHT_DEF_PWM									(0xFF-0x40) //560  
#define _BACKLIGHT_MIN										(0xFF-0xEA)
#define _DEF_LANGUAGE										_ENGLISH

#elif(_Mode4_20231213)
#define _BACKLIGHT_MAX										(0xFF-0x20)	//600
#define _BACKLIGHT_DEF_PWM									(0xFF-0x40) //560  
#define _BACKLIGHT_MIN										(0xFF-0xEA)
#define _DEF_LANGUAGE										_RUSSIAN
#define _RUSSIAN_SUPPORT									_ON
#define _LANG_19											_ON

#elif(_Mode5_20240103)
#define _BACKLIGHT_MAX										(0xFF-0x58)	//600
#define _BACKLIGHT_DEF_PWM									(0xFF-0x5F) //560  
#define _BACKLIGHT_MIN										(0xFF-0xEA)
#define _DEF_LANGUAGE										_ENGLISH
#else

#define _BACKLIGHT_MAX										(0xFF-0x8B)	//350
#define _BACKLIGHT_DEF_PWM									(0xFF-0x9D) //330       
#define _BACKLIGHT_MIN										(0xFF-0xFA)
#define _DEF_LANGUAGE										_SPANISH
#endif

#define _OSD_7PAGE											1	//菜单7页
#define _DEF_OSD_RGV_PAGE4									_ON	//红绿蓝 4级菜单

#if(_Mode4_20231213 || _Mode5_20240103)
#define _CT_DEFAULT											_CT_USER
#define _DEF_GAMMA											_GAMMA_22
#endif
#define _CT_DEFAULT											_CT_USER
#define _SOURCE_AUTO_ON								        _ON //信号切换是否带auto
#define _WCH_MESSAGE_ADDR									_ON	//五彩虹弹窗位置


#define _DEF_P1_PICTURE_ITEM0      _MENU_FUN_BACKLIGHT
#define _DEF_P1_PICTURE_ITEM1      _MENU_FUN_CONTRAST
#define _DEF_P1_PICTURE_ITEM2      _MENU_FUN_DCR
#define _DEF_P1_PICTURE_ITEM3      _MENU_NULL
#define _DEF_P1_PICTURE_ITEM4      _MENU_NULL
#define _DEF_P1_PICTURE_ITEM5      _MENU_NULL


#define _DEF_P2_DISPLAY_ITEM0      _MENU_FUN_GAMMA
#define _DEF_P2_DISPLAY_ITEM1      _MENU_FUN_ECO
#define _DEF_P2_DISPLAY_ITEM2      _MENU_FUN_COLORTEMP
#define _DEF_P2_DISPLAY_ITEM3      _MENU_FUN_HUE
#define _DEF_P2_DISPLAY_ITEM4      _MENU_FUN_SATURATION
#define _DEF_P2_DISPLAY_ITEM5      _MENU_FUN_LOWBLUE


#define _DEF_P3_COLORTEMP_ITEM0  	_MENU_FUN_SHARPNESS
#define _DEF_P3_COLORTEMP_ITEM1   	_MENU_FUN_OD
#define _DEF_P3_COLORTEMP_ITEM2     _MENU_FUN_BRIGHTNESS 
#define _DEF_P3_COLORTEMP_ITEM3     _MENU_NULL  
#define _DEF_P3_COLORTEMP_ITEM4   	_MENU_NULL
#define _DEF_P3_COLORTEMP_ITEM5  	_MENU_NULL

#define _DEF_P4_OSDSETTING_ITEM0    _MENU_FUN_ASPECT
#define _DEF_P4_OSDSETTING_ITEM1   	_MENU_NULL 
#define _DEF_P4_OSDSETTING_ITEM2    _MENU_NULL   
#define _DEF_P4_OSDSETTING_ITEM3    _MENU_NULL
#define _DEF_P4_OSDSETTING_ITEM4    _MENU_NULL
#define _DEF_P4_OSDSETTING_ITEM5    _MENU_NULL

#define _DEF_P4_AUDIO_ITEM0      _MENU_FUN_AUDOIMUTE 
#define _DEF_P4_AUDIO_ITEM1       _MENU_FUN_AUDOIVOLUME
#define _DEF_P4_AUDIO_ITEM2      _MENU_NULL   
#define _DEF_P4_AUDIO_ITEM3      _MENU_NULL
#define _DEF_P4_AUDIO_ITEM4      _MENU_NULL
#define _DEF_P4_AUDIO_ITEM5      _MENU_NULL

#define _DEF_P5_RESET_ITEM0     	 _MENU_FUN_LANGUAGE
#define _DEF_P5_RESET_ITEM1     	 _MENU_FUN_OSD_HPOSITON
#define _DEF_P5_RESET_ITEM2    	 	 _MENU_FUN_OSD_VPOSITON
#define _DEF_P5_RESET_ITEM3    	  	 _MENU_FUN_OSD_TIME
#define _DEF_P5_RESET_ITEM4     	 _MENU_FUN_OSD_TRANS
#define _DEF_P5_RESET_ITEM5      	 _MENU_FUN_OSD_RORATE


#define _DEF_P6_MISC_ITEM0      	 _MENU_FUN_FREESYNC
#define _DEF_P6_MISC_ITEM1      	 _MENU_FUN_HDR
#define _DEF_P6_MISC_ITEM2      	 _MENU_FUN_LED
#define _DEF_P6_MISC_ITEM3      	 _MENU_FUN_RESET
#define _DEF_P6_MISC_ITEM4      	 _MENU_NULL
#define _DEF_P6_MISC_ITEM5      	 _MENU_NULL

#elif(Project_ID == ID_WCH_HK2795E01_2P2H_PN270EU01_1_4LANHBR2_QHD180HZ_20231031)
#if(_20231024_mode4)
#define _LOGO_TYPE											 _NONE_LOGO
#define _DEF_LANGUAGE										_ENGLISH
#elif(_20231031_mode5)
#define _LOGO_TYPE											 _NONE_LOGO
#define _DEF_LANGUAGE										_SPANISH
#else
#define _LOGO_TYPE											 _NONE_LOGO//_LOGO_BOETEC
#define _DEF_LANGUAGE										_ENGLISH
#endif

#define _DEF_HOTKEY_LEFT									_HOT_KEY_LOS_TYPE1
#define _DEF_HOTKEY_RIGHT									_MENU_FUN_BACKLIGHT

#if(_20231011_mode1 || _20231024_mode4)//460~500mA
#define _BACKLIGHT_MAX										(0XE2)
#define _BACKLIGHT_DEF_PWM									(0xCD)        
#elif(_20231011_mode2)//500~540mA
#define _BACKLIGHT_MAX										(0XF6)
#define _BACKLIGHT_DEF_PWM									(0xE2)      
#elif(_20231031_mode5 || _20231014_mode3)//400~440mA
#define _BACKLIGHT_MAX										(0XC5)
#define _BACKLIGHT_DEF_PWM									(0xB6)

#else
#define _BACKLIGHT_MAX										(0XC8)
#define _BACKLIGHT_DEF_PWM									(0xB0)        
#endif
#define _BACKLIGHT_MIN										0x10

#define _OSD_7PAGE											1	//菜单7页
#define _DEF_OSD_RGV_PAGE4									_ON	//红绿蓝 4级菜单


#define _DEF_COLORTEMP                                    	_CT_USER
#define _SOURCE_AUTO_ON								        _ON //信号切换是否带auto
#define _WCH_MESSAGE_ADDR									_ON	//五彩虹弹窗位置

#define _DEF_P1_PICTURE_ITEM0      _MENU_FUN_BACKLIGHT
#define _DEF_P1_PICTURE_ITEM1      _MENU_FUN_CONTRAST
#define _DEF_P1_PICTURE_ITEM2      _MENU_FUN_DCR
#define _DEF_P1_PICTURE_ITEM3      _MENU_NULL
#define _DEF_P1_PICTURE_ITEM4      _MENU_NULL
#define _DEF_P1_PICTURE_ITEM5      _MENU_NULL


#define _DEF_P2_DISPLAY_ITEM0      _MENU_FUN_GAMMA
#define _DEF_P2_DISPLAY_ITEM1      _MENU_FUN_ECO
#define _DEF_P2_DISPLAY_ITEM2      _MENU_FUN_COLORTEMP
#define _DEF_P2_DISPLAY_ITEM3      _MENU_FUN_HUE
#define _DEF_P2_DISPLAY_ITEM4      _MENU_FUN_SATURATION
#define _DEF_P2_DISPLAY_ITEM5      _MENU_FUN_LOWBLUE


#define _DEF_P3_COLORTEMP_ITEM0  	_MENU_FUN_SHARPNESS
#define _DEF_P3_COLORTEMP_ITEM1   	_MENU_FUN_OD
#define _DEF_P3_COLORTEMP_ITEM2     _MENU_FUN_BRIGHTNESS 
#define _DEF_P3_COLORTEMP_ITEM3     _MENU_NULL  
#define _DEF_P3_COLORTEMP_ITEM4   	_MENU_NULL
#define _DEF_P3_COLORTEMP_ITEM5  	_MENU_NULL

#define _DEF_P4_OSDSETTING_ITEM0    _MENU_FUN_ASPECT
#define _DEF_P4_OSDSETTING_ITEM1   	_MENU_NULL 
#define _DEF_P4_OSDSETTING_ITEM2    _MENU_NULL   
#define _DEF_P4_OSDSETTING_ITEM3    _MENU_NULL
#define _DEF_P4_OSDSETTING_ITEM4    _MENU_NULL
#define _DEF_P4_OSDSETTING_ITEM5    _MENU_NULL

#define _DEF_P4_AUDIO_ITEM0      _MENU_FUN_AUDOIMUTE 
#define _DEF_P4_AUDIO_ITEM1       _MENU_FUN_AUDOIVOLUME
#define _DEF_P4_AUDIO_ITEM2      _MENU_NULL   
#define _DEF_P4_AUDIO_ITEM3      _MENU_NULL
#define _DEF_P4_AUDIO_ITEM4      _MENU_NULL
#define _DEF_P4_AUDIO_ITEM5      _MENU_NULL

#define _DEF_P5_RESET_ITEM0     	 _MENU_FUN_LANGUAGE
#define _DEF_P5_RESET_ITEM1     	 _MENU_FUN_OSD_HPOSITON
#define _DEF_P5_RESET_ITEM2    	 	 _MENU_FUN_OSD_VPOSITON
#define _DEF_P5_RESET_ITEM3    	  	 _MENU_FUN_OSD_TIME
#define _DEF_P5_RESET_ITEM4     	 _MENU_FUN_OSD_TRANS
#define _DEF_P5_RESET_ITEM5      	 _MENU_FUN_OSD_RORATE


#define _DEF_P6_MISC_ITEM0      	 _MENU_FUN_FREESYNC
#define _DEF_P6_MISC_ITEM1      	 _MENU_FUN_HDR
#define _DEF_P6_MISC_ITEM2      	 _MENU_FUN_LED
#define _DEF_P6_MISC_ITEM3      	 _MENU_FUN_RESET
#define _DEF_P6_MISC_ITEM4      	 _MENU_NULL
#define _DEF_P6_MISC_ITEM5      	 _MENU_NULL

#elif(Project_ID == ID_WCH_HK2795E01_2P2H_PN270EU01_1_4LANHBR2_QHD180HZ_20231024)

#define _LOGO_TYPE											 _LOGO_PICHAU
#define _DEF_LANGUAGE										_PORTUGUESE

#define _DEF_HOTKEY_LEFT									_HOT_KEY_LOS_TYPE1
#define _DEF_HOTKEY_RIGHT									_MENU_FUN_BACKLIGHT

#define _BACKLIGHT_MAX										(0XE2)
#define _BACKLIGHT_DEF_PWM									(0xCD)        
#define _BACKLIGHT_MIN										0x10

#define _OSD_7PAGE											1	//菜单7页
#define _DEF_OSD_RGV_PAGE4									_ON	//红绿蓝 4级菜单
#define _WCH_MESSAGE_ADDR									_ON	//五彩虹弹窗位置


#define _DEF_COLORTEMP                                    	_CT_USER

#define _DEF_P1_PICTURE_ITEM0      _MENU_FUN_BACKLIGHT
#define _DEF_P1_PICTURE_ITEM1      _MENU_FUN_CONTRAST
#define _DEF_P1_PICTURE_ITEM2      _MENU_FUN_DCR
#define _DEF_P1_PICTURE_ITEM3      _MENU_NULL
#define _DEF_P1_PICTURE_ITEM4      _MENU_NULL
#define _DEF_P1_PICTURE_ITEM5      _MENU_NULL


#define _DEF_P2_DISPLAY_ITEM0      _MENU_FUN_GAMMA
#define _DEF_P2_DISPLAY_ITEM1      _MENU_FUN_ECO
#define _DEF_P2_DISPLAY_ITEM2      _MENU_FUN_COLORTEMP
#define _DEF_P2_DISPLAY_ITEM3      _MENU_FUN_HUE
#define _DEF_P2_DISPLAY_ITEM4      _MENU_FUN_SATURATION
#define _DEF_P2_DISPLAY_ITEM5      _MENU_FUN_LOWBLUE


#define _DEF_P3_COLORTEMP_ITEM0  	_MENU_FUN_SHARPNESS
#define _DEF_P3_COLORTEMP_ITEM1   	_MENU_FUN_OD
#define _DEF_P3_COLORTEMP_ITEM2     _MENU_FUN_BRIGHTNESS 
#define _DEF_P3_COLORTEMP_ITEM3     _MENU_NULL  
#define _DEF_P3_COLORTEMP_ITEM4   	_MENU_NULL
#define _DEF_P3_COLORTEMP_ITEM5  	_MENU_NULL

#define _DEF_P4_OSDSETTING_ITEM0    _MENU_FUN_ASPECT
#define _DEF_P4_OSDSETTING_ITEM1   	_MENU_NULL 
#define _DEF_P4_OSDSETTING_ITEM2    _MENU_NULL   
#define _DEF_P4_OSDSETTING_ITEM3    _MENU_NULL
#define _DEF_P4_OSDSETTING_ITEM4    _MENU_NULL
#define _DEF_P4_OSDSETTING_ITEM5    _MENU_NULL

#define _DEF_P4_AUDIO_ITEM0      _MENU_FUN_AUDOIMUTE 
#define _DEF_P4_AUDIO_ITEM1       _MENU_FUN_AUDOIVOLUME
#define _DEF_P4_AUDIO_ITEM2      _MENU_NULL   
#define _DEF_P4_AUDIO_ITEM3      _MENU_NULL
#define _DEF_P4_AUDIO_ITEM4      _MENU_NULL
#define _DEF_P4_AUDIO_ITEM5      _MENU_NULL

#define _DEF_P5_RESET_ITEM0     	 _MENU_FUN_LANGUAGE
#define _DEF_P5_RESET_ITEM1     	 _MENU_FUN_OSD_HPOSITON
#define _DEF_P5_RESET_ITEM2    	 	 _MENU_FUN_OSD_VPOSITON
#define _DEF_P5_RESET_ITEM3    	  	 _MENU_FUN_OSD_TIME
#define _DEF_P5_RESET_ITEM4     	 _MENU_FUN_OSD_TRANS
#define _DEF_P5_RESET_ITEM5      	 _MENU_FUN_OSD_RORATE


#define _DEF_P6_MISC_ITEM0      	 _MENU_FUN_FREESYNC
#define _DEF_P6_MISC_ITEM1      	 _MENU_FUN_HDR
#define _DEF_P6_MISC_ITEM2      	 _MENU_FUN_LED
#define _DEF_P6_MISC_ITEM3      	 _MENU_FUN_RESET
#define _DEF_P6_MISC_ITEM4      	 _MENU_NULL
#define _DEF_P6_MISC_ITEM5      	 _MENU_NULL


#elif(Project_ID == ID_WCH_HK2795E08_SG3151G02_3_4LANHBR2_QHD165HZ_20231012)
#define _DEF_BACKLIGHT										80
#define _LOGO_TYPE											_NONE_LOGO

#define _DEF_HOTKEY_LEFT									_HOT_KEY_LOS_TYPE1
#define _DEF_HOTKEY_RIGHT									_MENU_FUN_AUDOIVOLUME


#define _BACKLIGHT_MAX										(0xFF-0x59)
#define _BACKLIGHT_DEF_PWM									(0xFF-0x8C)
#define _BACKLIGHT_MIN										(0xFF-0xF0)

#define _EOC_RTS_FPS_SUPPORT					     	    _OFF //ECO模式是否带 RTS和FPS
#define _RESET_KEEP_LANGUAGE								_OFF //复位是否恢复语言
#define _DCR_PANEL_ON_OFF									_ON //DCR打开，黑场是否关背光
#define _DEF_RESET_SOURCE_AUTO								_ON //重置后信号还原成自动
#define _OD_WEAK_MID_HIGH									_ON	//OD 弱中强
#define _SOURCE_AUTO_ON								        _ON	//信号切换是否带auto
#define _DEF_SAVING_SOURCE									_ON	//省电模式下可以选择接口通道
#define _DEF_PROGRESS_BAR_3PAGE								_ON//禁用选项延长到第三级菜单
#define _OSD_7PAGE											1	//菜单7页
#define	_OSD_BLUE_TYPE										_OFF //蓝色和红色 菜单选择
#define _OSD_BLACK_TYPE										0 //黑色菜单选择
#define _DEF_HUIXIONG_BURN_MENU								_ON	//灰熊工厂菜单


#define _KOREAN_SUPPORT										_ON//韩语/
#define _LANG_19											_ON

#define _DEF_LANGUAGE										 _ENGLISH


#define _OD_WEAK									   			 0x14
#define _OD_MID									   				 0x22
#define _OD_STRONG									   			 0x3A

#elif(Project_ID == ID_JIEFEI_HK2795E04_LM270WQA_SSA2_8LAN_HBR2_QHD165HZ_EDID_27NAN5_20230824)
#define _DEF_BACKLIGHT										80
#define _LOGO_TYPE											_NONE_LOGO

#define _DEF_HOTKEY_LEFT									_HOT_KEY_LOS_TYPE1
#define _DEF_HOTKEY_RIGHT									_MENU_FUN_AUDOIVOLUME


#define _BACKLIGHT_MAX										(0xFF-0x59)
#define _BACKLIGHT_DEF_PWM									(0xFF-0x8C)
#define _BACKLIGHT_MIN										(0xFF-0xF0)

#define _EOC_RTS_FPS_SUPPORT					     	    _OFF //ECO模式是否带 RTS和FPS
#define _RESET_KEEP_LANGUAGE								_OFF //复位是否恢复语言
#define _DCR_PANEL_ON_OFF									_ON //DCR打开，黑场是否关背光
#define _DEF_RESET_SOURCE_AUTO								_ON //重置后信号还原成自动
#define _OD_WEAK_MID_HIGH									_ON	//OD 弱中强
#define _SOURCE_AUTO_ON								        _ON	//信号切换是否带auto
#define _DEF_SAVING_SOURCE									_ON	//省电模式下可以选择接口通道
#define _DEF_PROGRESS_BAR_3PAGE								_ON//禁用选项延长到第三级菜单
#define _OSD_7PAGE											1	//菜单7页
#define	_OSD_BLUE_TYPE										_OFF //蓝色和红色 菜单选择
#define _OSD_BLACK_TYPE										0 //黑色菜单选择
#define _DEF_HUIXIONG_BURN_MENU								_ON	//灰熊工厂菜单
#define _DEF_OSD_LOGO										_DEF_OSD_LOGO_CROSSOVER2	//菜单LOGO

#define _KOREAN_SUPPORT										_ON//韩语/
#define _LANG_19											_ON

#define _DEF_LANGUAGE										 _KOREAN
#define _DEF_HDR_MODE									     _HDR10_MODE_AUTO
#define _CT_DEFAULT											_CT_USER


#define _OD_WEAK									   			 0x14
#define _OD_MID									   				 0x22
#define _OD_STRONG									   			 0x3A

#elif(Project_ID == ID_HUIXIONG_HK2795E04_MV270QUM_N50_EDP_HBR2_UHD60HZ_EDID_27UHD60_20230627)
#define _DEF_BACKLIGHT							 			50	

#define _LOGO_TYPE											 _NONE_LOGO

#define _CT_DEFAULT											_CT_7500
#define _DEF_HOTKEY_LEFT									_HOT_KEY_LOS_TYPE1
#define _DEF_HOTKEY_RIGHT									_MENU_FUN_AUDOIVOLUME

#define _EOC_RTS_FPS_SUPPORT								_OFF //情景模式不带RTS和FPS
#define _DCR_PANEL_ON_OFF									_ON //DCR打开，黑场关背光
#define	_OSD_BLUE_TYPE										_OFF //蓝色和红色 菜单选择
#define _OD_WEAK_MID_HIGH									_ON	//OD 弱中强
#define _SOURCE_AUTO_ON								        _ON	//信号切换是否带auto
#define _OSD_7PAGE											1	//菜单7页
#define _DEF_SAVING_SOURCE									_ON	//省电模式下可以选择接口通道
#define _DEF_PROGRESS_BAR_3PAGE								_ON//禁用选项延长到第三级菜单


#define _OD_WEAK									   		0x10
#define _OD_MID									   			0x20
#define _OD_STRONG									   		0x38//40  1.996ms      65 1.4ms

#define _DEF_OSD_DOUBLE 									_ON	//菜单放大两倍

#define _KOREAN_SUPPORT										_ON//韩语/
#define _LANG_19											_ON
#define _DEF_LANGUAGE										_KOREAN//_CHINESE_S//_KOREAN

#define _BACKLIGHT_MAX										(0xFF-0x70)
#define _BACKLIGHT_DEF_PWM									(0xFF-0x7D)
#define _BACKLIGHT_MIN										6

#define _DEF_P3_COLORTEMP_ITEM3     						_MENU_NULL//_MENU_FUN_COLORGAMUT//_MENU_NULL
#define _DEF_P6_MISC_ITEM1      	 _MENU_FUN_HDR
#define _DEF_P6_MISC_ITEM2      	 _MENU_FUN_POWER_OFF
#define _DEF_P6_MISC_ITEM3      	 _MENU_FUN_RESET

#elif(Project_ID == ID_HUIXIONG_HK2795E04_BOE_MV270QUM_N31_EDP_UHD60HZ_EDID_B274K_20220809)
#define _DEF_BACKLIGHT							 			80	

#define _LOGO_TYPE											 _NONE_LOGO

#define _CT_DEFAULT											_CT_6500
#define _DEF_HOTKEY_LEFT									_HOT_KEY_LOS_TYPE1
#define _DEF_HOTKEY_RIGHT									_MENU_FUN_AUDOIVOLUME

#define _EOC_RTS_FPS_SUPPORT								_OFF //情景模式不带RTS和FPS
#define _DCR_PANEL_ON_OFF									_ON //DCR打开，黑场关背光
#define	_OSD_BLUE_TYPE										_OFF //蓝色和红色 菜单选择
#define _OD_WEAK_MID_HIGH									_ON	//OD 弱中强
#define _SOURCE_AUTO_ON								        _ON	//信号切换是否带auto
#define _OSD_7PAGE											1	//菜单7页
#define _DEF_SAVING_SOURCE									_ON	//省电模式下可以选择接口通道
#define _DEF_PROGRESS_BAR_3PAGE								_ON//禁用选项延长到第三级菜单


#define _OD_WEAK									   		0x10
#define _OD_MID									   			0x20
#define _OD_STRONG									   		0x38//40  1.996ms      65 1.4ms

#define _DEF_OSD_DOUBLE 									_ON	//菜单放大两倍

#define _KOREAN_SUPPORT										_ON//韩语/
#define _LANG_19											_ON
#define _DEF_LANGUAGE										_KOREAN//_CHINESE_S//_KOREAN

#define _BACKLIGHT_MAX										(0xFF-0xBB)
#define _BACKLIGHT_DEF_PWM									(0xFF-0xC7)
#define _BACKLIGHT_MIN										6

#define _DEF_P3_COLORTEMP_ITEM3     						_MENU_NULL//_MENU_FUN_COLORGAMUT//_MENU_NULL
#define _DEF_P6_MISC_ITEM1      	 _MENU_FUN_HDR
#define _DEF_P6_MISC_ITEM2      	 _MENU_FUN_POWER_OFF
#define _DEF_P6_MISC_ITEM3      	 _MENU_FUN_RESET


#elif(Project_ID == ID_jX_HK2795E04_PANDA_LC270PF1L_EDP_HBR2_UHD60HZ_20220416)
#define _DEF_BACKLIGHT							 			80	

#define _LOGO_TYPE											 _NONE_LOGO

#define _CT_DEFAULT											_CT_6500
#define _DEF_HOTKEY_LEFT									_HOT_KEY_LOS_TYPE1
#define _DEF_HOTKEY_RIGHT									_MENU_FUN_AUDOIVOLUME



#define _EOC_RTS_FPS_SUPPORT								_OFF //情景模式不带RTS和FPS
#define _DCR_PANEL_ON_OFF									_ON //DCR打开，黑场关背光
#define	_OSD_BLUE_TYPE										_OFF //蓝色和红色 菜单选择
#define _OD_WEAK_MID_HIGH									_ON	//OD 弱中强
#define _SOURCE_AUTO_ON								        _ON	//信号切换是否带auto
#define _OSD_7PAGE											1	//菜单7页
#define _DEF_SAVING_SOURCE									_ON	//省电模式下可以选择接口通道
#define _DEF_PROGRESS_BAR_3PAGE								_ON//禁用选项延长到第三级菜单
#define _KOREAN_SUPPORT										_ON
#define _LANG_19											_ON
#define _DEF_CT_JX											_ON	//精鑫要求得色温配置
#define _DEF_STA_SIX_COLOR									_ON	//饱和度六色
#define _DEF_COLORGAMUT_USER								_ON

#define _OD_WEAK									   			 0x10
#define _OD_MID									   				 0x20
#define _OD_STRONG									   			 0x38//40  1.996ms      65 1.4ms

#define _DEF_OSD_DOUBLE 									_ON	//菜单放大两倍

#define _DEF_LANGUAGE										 _CHINESE_S//_ENGLISH




#define _BACKLIGHT_MAX										0xA6//AF	//470MA
#define _BACKLIGHT_DEF_PWM									0x8F//ED	//390MA
#define _BACKLIGHT_MIN										6 

#define _DEF_P1_PICTURE_ITEM3      _MENU_NULL

#define _DEF_P3_COLORTEMP_ITEM2     _MENU_FUN_BRIGHTNESS 
#define _DEF_P3_COLORTEMP_ITEM3     _MENU_FUN_SAT_STATE//_MENU_NULL  
#define _DEF_P3_COLORTEMP_ITEM4      _MENU_FUN_VIVID

#define _DEF_P4_OSDSETTING_ITEM1     	_MENU_NULL


#define _DEF_P6_MISC_ITEM0      	 _MENU_FUN_FREESYNC
#define _DEF_P6_MISC_ITEM1      	 _MENU_FUN_HDR 
#define _DEF_P6_MISC_ITEM2      	 _MENU_FUN_KVM 	//KVM
#define _DEF_P6_MISC_ITEM3      	 _MENU_FUN_LED
#define _DEF_P6_MISC_ITEM4      	 _MENU_FUN_RESET 
#define _DEF_P6_MISC_ITEM5      	 _MENU_NULL 


#elif(Project_ID == ID_HUIXIONG_HK2795E06_BOE_MV270QUM_N50_EDP_HBR2_WQHD60HZ_20211224)
#define _DEF_BACKLIGHT							 			80	

#define _LOGO_TYPE											 _NONE_LOGO

#define _CT_DEFAULT											_CT_6500
#define _DEF_HOTKEY_LEFT									_HOT_KEY_LOS_TYPE1
#define _DEF_HOTKEY_RIGHT									_MENU_FUN_AUDOIVOLUME

#define _EOC_RTS_FPS_SUPPORT								_OFF //情景模式不带RTS和FPS
#define _LONG_PRESS_MENU_LOCK_OSD_ENABLE					_ON	//菜单锁功能
#define _LONG_PRESS_POWER_LOCK_POWER_KEY_ENABLE 			_ON	//电源锁功能

#define _DCR_PANEL_ON_OFF									_ON //DCR打开，黑场关背光
#define	_OSD_BLUE_TYPE										_OFF //蓝色和红色 菜单选择
#define _OD_WEAK_MID_HIGH									_ON	//OD 弱中强
#define _SOURCE_AUTO_ON								        _ON	//信号切换是否带auto
#define _OSD_7PAGE											1	//菜单7页
#define _DEF_SAVING_SOURCE									_ON	//省电模式下可以选择接口通道
#define _DEF_SHARPNESS_ONE									_ON	//锐利度进度条显示100
#define _DEF_ASPECT_11										_ON	//画面比例新增1:1
#define _DEF_PROGRESS_BAR_3PAGE								_ON//禁用选项延长到第三级菜单
#define _DEF_RESET_SOURCE_AUTO								_ON	//重置后信号还原成自动
#define _KOREAN_SUPPORT										_ON
#define _LANG_19											_ON


#define _OD_WEAK									   			 0x10
#define _OD_MID									   				 0x20
#define _OD_STRONG									   			 0x38//40  1.996ms      65 1.4ms

#define _DEF_OSD_DOUBLE 									_ON	//菜单放大两倍

#define _DEF_LANGUAGE										 _KOREAN//_ENGLISH

#define _KEY_IR_HUIXIONG_CROOSSOVER							_ON	//灰熊遥控按键


#define _HUIXIONG_IR_HOT10									_MENU_FUN_ASPECT
#define _HUIXIONG_IR_HOT11									_MENU_FUN_LOWBLUE
#define _HUIXIONG_IR_HOT12									_MENU_FUN_ECO
#define _HUIXIONG_IR_HOT13									_MENU_FUN_AUDOIVOLUME
#define _HUIXIONG_IR_HOT14									_MENU_FUN_AUDOIMUTE
//OD 0x0D   0x3A

#define _ECO_MOVIE_BACKLIGHT					80
#define _ECO_MOVIE_CONTRAST						50
#define _ECO_MOVIE_BLACKLEVEL					50

#define _ECO_GAME_BACKLIGHT						60//90
#define _ECO_GAME_CONTRAST						50
#define _ECO_GAME_BLACKLEVEL					50

#define _ECO_TEXT_BACKLIGHT						40//	50
#define _ECO_TEXT_CONTRAST						50//45
#define _ECO_TEXT_BLACKLEVEL					40


#define _BACKLIGHT_MAX										0xA6//AF	//470MA
#define _BACKLIGHT_DEF_PWM									0x8F//ED	//390MA
#define _BACKLIGHT_MIN										6 

#define _DEF_P1_PICTURE_ITEM3      _MENU_NULL

#define _DEF_P3_COLORTEMP_ITEM2     _MENU_FUN_BRIGHTNESS 
#define _DEF_P3_COLORTEMP_ITEM3     _MENU_FUN_VIVID//_MENU_NULL  
#define _DEF_P3_COLORTEMP_ITEM4      _MENU_NULL

#define _DEF_P4_OSDSETTING_ITEM1     	_MENU_NULL


#define _DEF_P6_MISC_ITEM0      	 _MENU_FUN_FREESYNC
#define _DEF_P6_MISC_ITEM1      	 _MENU_FUN_HDR 
#define _DEF_P6_MISC_ITEM2      	 _MENU_FUN_KVM 	//KVM
#define _DEF_P6_MISC_ITEM3      	 _MENU_FUN_LED
#define _DEF_P6_MISC_ITEM4      	 _MENU_FUN_RESET 
#define _DEF_P6_MISC_ITEM5      	 _MENU_NULL 


#elif(Project_ID == ID_HUIXIONG_HK2795E06_1T1P1H_M350QVR010_VBY_WFHD200HZ_20210926)
#define _DEF_BACKLIGHT							 			50	

#define _LOGO_TYPE											 _NONE_LOGO

#if 1	//中文版
#define _CHINESE_S_SUPPORT									_ON
#define _DEF_LANGUAGE										 _CHINESE_S
#else
#define _DEF_LANGUAGE										 _ENGLISH
#endif

#define _CT_DEFAULT											_CT_7500
//#define _DEF_COLORTEMP										_CT_7500//6500k
//#define _DEF_OSD_HPOS 										100//98
//#define _DEF_OSD_VPOS 										14

#define _ENABLE_ENERGE_NOTICE_MENU							 _ON	//能耗提示
#define _DEF_HOTKEY_LEFT									_MENU_FUN_AUDOIVOLUME
#define _DEF_HOTKEY_RIGHT									_MENU_FUN_BACKLIGHT  //_HOT_KEY_LOS_TYPE1

//#define _KEY_ICON_TYPE_SELECT         					_KEY_EMUDP_COL	//按键导航


//#define _LOW_BLUE_TYPE_SELECT								_LOW_BLUE_TYPE_ARROW	//低蓝光文字模式	晚会再做
#define _EOC_RTS_FPS_SUPPORT								_OFF

#define _LONG_PRESS_MENU_LOCK_OSD_ENABLE					_ON	//菜单锁功能
#define _LONG_PRESS_POWER_LOCK_POWER_KEY_ENABLE 			_ON	//电源锁功能
#define _RESET_KEEP_LANGUAGE								_ON //复位是否恢复语言
#define _DCR_PANEL_ON_OFF									_ON //DCR打开，黑场关背光
#define	_OSD_BLUE_TYPE										_OFF //蓝色和红色 菜单选择
#define _DEF_KEY_NAVIGATION									_ON	//按键导航
#define _OD_WEAK_MID_HIGH									_ON	//OD 弱中强
#define _SOURCE_AUTO_ON								        _ON	//信号切换是否带auto
#define _DEF_REAL_TIME_HZ									_ON	//实时刷新频率
#define _OSD_7PAGE											1	//菜单7页
#define _DEF_SAVING_SOURCE									_ON	//省电模式下可以选择接口通道
#define _DEF_SHARPNESS_ONE									_ON	//锐利度进度条显示100
#define _DEF_ASPECT_11										_ON	//画面比例新增1:1
#define _DEF_ASPECT											_OSD_ASPECT_RATIO_16_BY_9

#define _DEF_H_POS                                         100
#define _DEF_V_POS                                         6

//OD 0x0D   0x3A

#define _ECO_MOVIE_BACKLIGHT					80
#define _ECO_MOVIE_CONTRAST						50
#define _ECO_MOVIE_BLACKLEVEL					50

#define _ECO_GAME_BACKLIGHT						60//90
#define _ECO_GAME_CONTRAST						50
#define _ECO_GAME_BLACKLEVEL					50

#define _ECO_TEXT_BACKLIGHT						40//	50
#define _ECO_TEXT_CONTRAST						50//45
#define _ECO_TEXT_BLACKLEVEL					40

#if 1	//中文版
#define _BACKLIGHT_MAX										0XF0//164//(0XB0) //360MA
#define _BACKLIGHT_DEF_PWM									0x78//(0X92)//300MA
#else
#define _BACKLIGHT_MAX										0xCA//164//(0XB0) //360MA
#define _BACKLIGHT_DEF_PWM									0x65//(0X92)//300MA
#endif
#define _BACKLIGHT_MIN										6 


#define _DEF_P3_COLORTEMP_ITEM2     _MENU_FUN_VIVID 
#define _DEF_P3_COLORTEMP_ITEM3     _MENU_NULL  
#define _DEF_P3_COLORTEMP_ITEM4      _MENU_NULL

#define _DEF_P4_OSDSETTING_ITEM1     	_MENU_FUN_BRIGHTNESS


#if 1	//中文版
#define _DEF_P6_MISC_ITEM0      	 _MENU_FUN_DP_VER
#define _DEF_P6_MISC_ITEM1      	 _MENU_FUN_FV_INFORMATION 
#define _DEF_P6_MISC_ITEM2      	 _MENU_FUN_POWER_OFF 
#define _DEF_P6_MISC_ITEM3      	 _MENU_FUN_DDCCI
#define _DEF_P6_MISC_ITEM4      	 _MENU_FUN_RESET 
#define _DEF_P6_MISC_ITEM5      	 _MENU_NULL 

#else
#define _DEF_P6_MISC_ITEM0      	 _MENU_FUN_DP_VER
#define _DEF_P6_MISC_ITEM1      	 _MENU_FUN_FREESYNC 
#define _DEF_P6_MISC_ITEM2      	 _MENU_FUN_FV_INFORMATION 
#define _DEF_P6_MISC_ITEM3      	 _MENU_FUN_POWER_OFF
#define _DEF_P6_MISC_ITEM4      	 _MENU_FUN_DDCCI 
#define _DEF_P6_MISC_ITEM5      	 _MENU_FUN_RESET 
#endif

/*
#define _DEF_P1_PICTURE_ITEM0	   							_MENU_FUN_BACKLIGHT
#define _DEF_P1_PICTURE_ITEM1	   							_MENU_FUN_CONTRAST
#define _DEF_P1_PICTURE_ITEM2	   							_MENU_FUN_DCC
#define _DEF_P1_PICTURE_ITEM3	   							_MENU_FUN_DCR
#define _DEF_P1_PICTURE_ITEM4	   							_MENU_FUN_ECO
#define _DEF_P1_PICTURE_ITEM5	   							_MENU_NULL 

#define _DEF_P2_DISPLAY_ITEM0	   							_MENU_FUN_SATURATION
#define _DEF_P2_DISPLAY_ITEM1	   							_MENU_FUN_LOWBLUE
#define _DEF_P2_DISPLAY_ITEM2	   							_MENU_FUN_SHARPNESS 
#define _DEF_P2_DISPLAY_ITEM3	   							_MENU_FUN_ASPECT
#define _DEF_P2_DISPLAY_ITEM4	   							_MENU_NULL								//预留gamma位置 
#define _DEF_P2_DISPLAY_ITEM5	   							_MENU_NULL								//预留色域模式位置 

#define _DEF_P3_COLORTEMP_ITEM0 	 						_MENU_FUN_COLORTEMP
#define _DEF_P3_COLORTEMP_ITEM1 	 						_MENU_FUN_R
#define _DEF_P3_COLORTEMP_ITEM2 	 						_MENU_FUN_G
#define _DEF_P3_COLORTEMP_ITEM3 	 						_MENU_FUN_B
#define _DEF_P3_COLORTEMP_ITEM4 	 						_MENU_NULL
#define _DEF_P3_COLORTEMP_ITEM5 	 						_MENU_NULL

#define _DEF_P4_OSDSETTING_ITEM0	  						_MENU_FUN_LANGUAGE
#define _DEF_P4_OSDSETTING_ITEM1	  						_MENU_FUN_OSD_HPOSITON
#define _DEF_P4_OSDSETTING_ITEM2	  						_MENU_FUN_OSD_VPOSITON
#define _DEF_P4_OSDSETTING_ITEM3	  						_MENU_FUN_OSD_TIME
#define _DEF_P4_OSDSETTING_ITEM4	  						_MENU_FUN_OSD_TRANS
#define _DEF_P4_OSDSETTING_ITEM5	  						_MENU_NULL 

#define _DEF_P5_RESET_ITEM0 		  						_MENU_FUN_AUDOIMUTE
#define _DEF_P5_RESET_ITEM1 		  						_MENU_FUN_AUDOIVOLUME 
#define _DEF_P5_RESET_ITEM2 		  						_MENU_FUN_RESET
#define _DEF_P5_RESET_ITEM3 		  						_MENU_NULL								
#define _DEF_P5_RESET_ITEM4 		  						_MENU_NULL
#define _DEF_P5_RESET_ITEM5 		  						_MENU_NULL		

#define _DEF_P6_MISC_ITEM0			 						_MENU_FUN_SIGNAL
#define _DEF_P6_MISC_ITEM1			 						_MENU_FUN_FREESYNC  
#define _DEF_P6_MISC_ITEM2			 						_MENU_FUN_OD
#define _DEF_P6_MISC_ITEM3			 						_MENU_FUN_DDCCI 
#define _DEF_P6_MISC_ITEM4			 						_MENU_FUN_DP_VER							
#define _DEF_P6_MISC_ITEM5			 						_MENU_NULL
*/

#elif(Project_ID == ID_HUIXIONG_HK2556E01_AUO_M315HVR01_0_FHD165HZ_EDID_X321FC165_20220402)
#define _LOGO_TYPE											_NONE_LOGO
#define _DEF_BACKLIGHT                               		80
#define _DEF_HOTKEY_LEFT									_HOT_KEY_LOS_TYPE1
#define _DEF_HOTKEY_RIGHT									_MENU_FUN_AUDOIVOLUME

#define _CT_DEFAULT											_CT_6500


#define _BACKLIGHT_MAX										0xBF
#define _BACKLIGHT_DEF_PWM									0xA5
#define _BACKLIGHT_MIN										12

#define _OD_WEAK_MID_HIGH									_ON	//OD 弱中强
#define _DCR_PANEL_ON_OFF									_ON	//DCR打开，黑场是否关背光
#define	_OSD_BLUE_TYPE										_OFF//蓝色和红色 菜单选择

#define _DEF_ECO_SET										_ON	//客户要求的ECO模式的设定值
#define _OSD_7PAGE											_ON	//菜单7页
#define _DEF_SAVING_SOURCE									_ON	//省电模式下可以选择接口通道
#define _DEF_SHARPNESS_ONE									_ON	//锐利度进度条显示100
#define _DEF_PROGRESS_BAR_3PAGE								_ON//禁用选项延长到第三级菜单
#define _EOC_RTS_FPS_SUPPORT					     	    _OFF  //ECO模式是否带 RTS和FPS
#define _DEF_PROGRESS_BAR_NEW								_ON	//进度条随ECO更新
#define _DEF_HDR_540										_ON	//HDR亮度一致
#define _KOREAN_SUPPORT										_ON
#define _LANG_19											_ON
//#define _OSD_BLACK_TYPE										0 //黑色菜单选择
#define _DEF_POWEROFF                                     	_AutoPowerOff_OFF

#define _DEF_LANGUAGE										_KOREAN// _ENGLISH//_CHINESE_S

#define _OD_WEAK									   			 0x14
#define _OD_MID									   				 0x23
#define _OD_STRONG									   			 0x3A//

#define _ECO_MOVIE_BACKLIGHT					60
#define _ECO_GAME_BACKLIGHT						80
#define _ECO_TEXT_BACKLIGHT						10

#define _ECO_MOVIE_CONTRAST						56
#define _ECO_GAME_CONTRAST						62

#define _ECO_MOVIE_SHARPNESS					3
#define _ECO_GAME_SHARPNESS						4

#define _DEF_P3_COLORTEMP_ITEM3     _MENU_FUN_VIVID  
#define _DEF_P3_COLORTEMP_ITEM4      _MENU_NULL

#define _DEF_P4_OSDSETTING_ITEM1      _MENU_FUN_LED

#define _DEF_P6_MISC_ITEM0      	 _MENU_FUN_FREESYNC
#define _DEF_P6_MISC_ITEM1      	 _MENU_FUN_HDR 
#define _DEF_P6_MISC_ITEM2      	 _MENU_FUN_RESET
#define _DEF_P6_MISC_ITEM3      	 _MENU_NULL
#define _DEF_P6_MISC_ITEM4      	 _MENU_NULL 
#define _DEF_P6_MISC_ITEM5      	 _MENU_NULL 

#elif(Project_ID == ID_HUIXIONG_HK2556E02_AUO_M270HVR01_0_FHD165HZ_EDID_X27F165_20220402)
#define _LOGO_TYPE											_NONE_LOGO
#define _DEF_BACKLIGHT                               		80
#define _DEF_HOTKEY_LEFT									_HOT_KEY_LOS_TYPE1
#define _DEF_HOTKEY_RIGHT									_MENU_FUN_AUDOIVOLUME

#define _CT_DEFAULT											_CT_6500


#define _BACKLIGHT_MAX										(0xFF-0x8F)//330mA
#define _BACKLIGHT_DEF_PWM									(0xFF-0x9C)//290mA
#define _BACKLIGHT_MIN										12

#define _OD_WEAK_MID_HIGH									_ON	//OD 弱中强
#define _DCR_PANEL_ON_OFF									_ON	//DCR打开，黑场是否关背光
#define	_OSD_BLUE_TYPE										_OFF//蓝色和红色 菜单选择

#define _DEF_ECO_SET										_ON	//客户要求的ECO模式的设定值
#define _OSD_7PAGE											_ON	//菜单7页
#define _DEF_SAVING_SOURCE									_ON	//省电模式下可以选择接口通道
#define _DEF_SHARPNESS_ONE									_ON	//锐利度进度条显示100
#define _DEF_PROGRESS_BAR_3PAGE								_ON//禁用选项延长到第三级菜单
#define _EOC_RTS_FPS_SUPPORT					     	    _OFF  //ECO模式是否带 RTS和FPS
#define _DEF_PROGRESS_BAR_NEW								_ON	//进度条随ECO更新
#define _DEF_SCREEN_SWITCHING								_ON	//切换画面闪白线
#define _DEF_HDR_540										_ON	//HDR亮度一致
#define _KOREAN_SUPPORT										_ON
#define _LANG_19											_ON
#define _OSD_BLACK_TYPE										0 //黑色菜单选择
//#define _DEF_OSD_LOGO										_DEF_OSD_LOGO_OVERPOWER//_DEF_OSD_LOGO_OVERPOWER//_DEF_OSD_LOGO_CROSSOVER	//菜单LOGO
#define _DEF_POWEROFF                                     	_AutoPowerOff_OFF

#define _DEF_GAMMA											_GAMMA_22
#define _DEF_LANGUAGE										_KOREAN// _ENGLISH//_CHINESE_S

#define _OD_WEAK									   			 0x14
#define _OD_MID									   				 0x23
#define _OD_STRONG									   			 0x3A//

//#define _DEF_CT_USER_OSD_R									_CTUSER_RED
//#define _DEF_CT_USER_OSD_G									_CTUSER_GREEN
//#define _DEF_CT_USER_OSD_B									_CTUSER_BLUE

#define _ECO_MOVIE_BACKLIGHT					60
#define _ECO_GAME_BACKLIGHT						80
#define _ECO_TEXT_BACKLIGHT						10

#define _ECO_MOVIE_CONTRAST						56
#define _ECO_GAME_CONTRAST						62

#define _ECO_MOVIE_SHARPNESS					3
#define _ECO_GAME_SHARPNESS						4

#define _DEF_P3_COLORTEMP_ITEM3     _MENU_FUN_VIVID  
#define _DEF_P3_COLORTEMP_ITEM4      _MENU_NULL

#define _DEF_P6_MISC_ITEM0      	 _MENU_FUN_FREESYNC
#define _DEF_P6_MISC_ITEM1      	 _MENU_FUN_HDR 
#define _DEF_P6_MISC_ITEM2      	 _MENU_FUN_RESET
#define _DEF_P6_MISC_ITEM3      	 _MENU_NULL
#define _DEF_P6_MISC_ITEM4      	 _MENU_NULL 
#define _DEF_P6_MISC_ITEM5      	 _MENU_NULL 

#elif(Project_ID == ID_HUIXIONG_CROSSOVER_HK2556E02_M315HVR01_0_FHD165HZ_EDID_325GK5_20220611)
#define _LOGO_TYPE											_NONE_LOGO
#define _DEF_BACKLIGHT                               		80
#define _DEF_HOTKEY_LEFT									_HOT_KEY_LOS_TYPE1
#define _DEF_HOTKEY_RIGHT									_MENU_FUN_AUDOIVOLUME

#define _CT_DEFAULT											_CT_USER

#define _BACKLIGHT_MAX										(0xFF-0x5A)//(0xFF-0x65)
#define _BACKLIGHT_DEF_PWM									(0xFF-0x79)
#define _BACKLIGHT_MIN										12

#define _OD_WEAK_MID_HIGH									_ON	//OD 弱中强
#define _DCR_PANEL_ON_OFF									_ON	//DCR打开，黑场是否关背光
#define	_OSD_BLUE_TYPE										_OFF//蓝色和红色 菜单选择

#define _SOURCE_AUTO_ON								        _ON	//信号切换是否带auto
#define _DEF_ECO_SET										_ON	//客户要求的ECO模式的设定值
#define _OSD_7PAGE											_ON	//菜单7页
#define _DEF_SAVING_SOURCE									_ON	//省电模式下可以选择接口通道
#define _DEF_SHARPNESS_ONE									_ON	//锐利度进度条显示100
#define _DEF_PROGRESS_BAR_3PAGE								_ON//禁用选项延长到第三级菜单
#define _EOC_RTS_FPS_SUPPORT					     	    _OFF  //ECO模式是否带 RTS和FPS
#define _DEF_PROGRESS_BAR_NEW								_ON	//进度条随ECO更新
#define _DEF_SCREEN_SWITCHING								_ON	//切换画面闪白线
#define _DEF_RESET_SOURCE_AUTO								_ON	//重置后信号还原成自动
#define _DEF_HDR_540										_ON	//HDR亮度一致
#define _DEF_HUIXIONG_BURN_MENU								_ON	//灰熊工厂菜单

#define _KOREAN_SUPPORT										_ON
#define _LANG_19											_ON
#define _OSD_BLACK_TYPE										0 //黑色菜单选择
#define _DEF_SHAPNESS                                       3	//锐利度默认值
#define _DEF_OSD_LOGO										_DEF_OSD_LOGO_CROSSOVER2//_DEF_OSD_LOGO_OVERPOWER//_DEF_OSD_LOGO_CROSSOVER	//菜单LOGO
#define _DEF_POWEROFF                                     	_AutoPowerOff_OFF

#define _DEF_HDR_MODE									     _HDR10_MODE_AUTO
#define _DEF_GAMMA											_GAMMA_22
#define _DEF_LANGUAGE										_KOREAN// _ENGLISH//_CHINESE_S

#define _OD_WEAK									   			 0x12
#define _OD_MID									   				 0x20
#define _OD_STRONG									   			 0x2E//

//#define _DEF_CT_USER_OSD_R									_CTUSER_RED
//#define _DEF_CT_USER_OSD_G									_CTUSER_GREEN
//#define _DEF_CT_USER_OSD_B									_CTUSER_BLUE

#define _ECO_MOVIE_BACKLIGHT					60
#define _ECO_GAME_BACKLIGHT						80
#define _ECO_TEXT_BACKLIGHT						10

#define _ECO_MOVIE_CONTRAST						56
#define _ECO_GAME_CONTRAST						62

#define _ECO_MOVIE_SHARPNESS					3
#define _ECO_GAME_SHARPNESS						4

#define _DEF_P3_COLORTEMP_ITEM3      _MENU_NULL//_MENU_FUN_VIVID  
#define _DEF_P3_COLORTEMP_ITEM4      _MENU_NULL

#define _DEF_P6_MISC_ITEM0      	 _MENU_FUN_FREESYNC
#define _DEF_P6_MISC_ITEM1      	 _MENU_FUN_HDR 
#define _DEF_P6_MISC_ITEM2      	 _MENU_FUN_RESET
#define _DEF_P6_MISC_ITEM3      	 _MENU_NULL
#define _DEF_P6_MISC_ITEM4      	 _MENU_NULL 
#define _DEF_P6_MISC_ITEM5      	 _MENU_NULL 

#elif(Project_ID == ID_XHS_HK2556E06_MV257VUB_N10_WFHD120HZ_20230524)
#define _LOGO_TYPE											_NONE_LOGO
#define _DEF_LANGUAGE										_CHINESE_S
#define _DEF_BACKLIGHT                               		80
#define _DEF_HOTKEY_LEFT									_HOT_KEY_LOS_TYPE1
#define _DEF_HOTKEY_RIGHT									_MENU_FUN_AUDOIVOLUME

#define _CT_DEFAULT											_CT_6500

#define _BACKLIGHT_MAX										0x94
#define _BACKLIGHT_DEF_PWM									0x82
#define _BACKLIGHT_MIN										6

#define _OD_WEAK_MID_HIGH									_ON	//OD 弱中强
#define _DCR_PANEL_ON_OFF									_ON	//DCR打开，黑场是否关背光
#define	_OSD_BLUE_TYPE										_OFF//蓝色和红色 菜单选择

#define _SOURCE_AUTO_ON								        _ON	//信号切换是否带auto
#define _DEF_ECO_SET										_ON	//客户要求的ECO模式的设定值
#define _OSD_7PAGE											_ON	//菜单7页
#define _DEF_SAVING_SOURCE									_ON	//省电模式下可以选择接口通道
#define _DEF_SHARPNESS_ONE									_ON	//锐利度进度条显示100
#define _DEF_PROGRESS_BAR_3PAGE								_ON//禁用选项延长到第三级菜单
#define _EOC_RTS_FPS_SUPPORT					     	    _OFF  //ECO模式是否带 RTS和FPS
#define _DEF_PROGRESS_BAR_NEW								_ON	//进度条随ECO更新
#define _DEF_RESET_SOURCE_AUTO								_ON	//重置后信号还原成自动
#define _DEF_HDR_540										_ON	//HDR亮度一致

#define _OSD_BLACK_TYPE										0 //黑色菜单选择
#define _DEF_POWEROFF                                     	_AutoPowerOff_OFF


#define _OD_WEAK									   			 0x12
#define _OD_MID									   				 0x20
#define _OD_STRONG									   			 0x30//

#define _ECO_MOVIE_BACKLIGHT					60
#define _ECO_GAME_BACKLIGHT						80
#define _ECO_TEXT_BACKLIGHT						10

#define _ECO_MOVIE_CONTRAST						56
#define _ECO_GAME_CONTRAST						62

#define _ECO_MOVIE_SHARPNESS					3
#define _ECO_GAME_SHARPNESS						4

#define _DEF_P3_COLORTEMP_ITEM3      _MENU_NULL//_MENU_FUN_VIVID  
#define _DEF_P3_COLORTEMP_ITEM4      _MENU_NULL

#define _DEF_P6_MISC_ITEM0      	 _MENU_FUN_FREESYNC
#define _DEF_P6_MISC_ITEM1      	 _MENU_FUN_FV_INFORMATION 
#define _DEF_P6_MISC_ITEM2      	 _MENU_FUN_HDR
#define _DEF_P6_MISC_ITEM3      	 _MENU_FUN_HDR_COLOR
#define _DEF_P6_MISC_ITEM4      	 _MENU_FUN_RESET 
#define _DEF_P6_MISC_ITEM5      	 _MENU_NULL 

#elif(Project_ID == ID_XHS_HK2556E10_BOE_MV290VUB_N10_WFHD120HZ_20230511)
#if(_XHS_TABLE == _EDID_N2912)
#define _LOGO_TYPE											_LOGO_MUCAI
#define _DEF_LANGUAGE										_ENGLISH
#define _DEF_OSD_LOGO										_OSD_LOGO_MUCAI	//菜单LOGO


#elif(_XHS_TABLE == _EDID_D2908HZ)
#define _LOGO_TYPE											_LOGO_GUANJIE
#define _DEF_LANGUAGE										_CHINESE_S



#else //中性
#define _LOGO_TYPE											_NONE_LOGO
#define _DEF_LANGUAGE										_CHINESE_S

#endif

#define _DEF_BACKLIGHT                               		80
#define _DEF_HOTKEY_LEFT									_HOT_KEY_LOS_TYPE1
#define _DEF_HOTKEY_RIGHT									_MENU_FUN_AUDOIVOLUME

#define _CT_DEFAULT											_CT_6500


#define _BACKLIGHT_MAX										0x90
#define _BACKLIGHT_DEF_PWM									0x6D
#define _BACKLIGHT_MIN										6

#define _MPRT_RATIO 									 	50
#define _MPRT_PWM_MAX    	 								_BACKLIGHT_MAX
#define _MPRT_PWM_DEF       								_BACKLIGHT_MAX
#define _MPRT_PWM_MIN        								_BACKLIGHT_MAX


#define _OD_WEAK_MID_HIGH									_ON	//OD 弱中强
#define _DCR_PANEL_ON_OFF									_ON	//DCR打开，黑场是否关背光
#define	_OSD_BLUE_TYPE										_OFF//蓝色和红色 菜单选择

#define _SOURCE_AUTO_ON								        _ON	//信号切换是否带auto
#define _DEF_ECO_SET										_ON	//客户要求的ECO模式的设定值
#define _OSD_7PAGE											_ON	//菜单7页
#define _DEF_SAVING_SOURCE									_ON	//省电模式下可以选择接口通道
#define _DEF_SHARPNESS_ONE									_ON	//锐利度进度条显示100
#define _DEF_PROGRESS_BAR_3PAGE								_ON//禁用选项延长到第三级菜单
#define _EOC_RTS_FPS_SUPPORT					     	    _OFF  //ECO模式是否带 RTS和FPS
#define _DEF_PROGRESS_BAR_NEW								_ON	//进度条随ECO更新
#define _DEF_RESET_SOURCE_AUTO								_ON	//重置后信号还原成自动
#define _DEF_HDR_540										_ON	//HDR亮度一致

#define _OSD_BLACK_TYPE										0 //黑色菜单选择
#define _DEF_POWEROFF                                     	_AutoPowerOff_OFF


#define _OD_WEAK									   			 0x12
#define _OD_MID									   				 0x20
#define _OD_STRONG									   			 0x30//

#define _ECO_MOVIE_BACKLIGHT					60
#define _ECO_GAME_BACKLIGHT						80
#define _ECO_TEXT_BACKLIGHT						10

#define _ECO_MOVIE_CONTRAST						56
#define _ECO_GAME_CONTRAST						62

#define _ECO_MOVIE_SHARPNESS					3
#define _ECO_GAME_SHARPNESS						4

#define _DEF_P3_COLORTEMP_ITEM3      _MENU_NULL//_MENU_FUN_VIVID  
#define _DEF_P3_COLORTEMP_ITEM4      _MENU_NULL

#define _DEF_P6_MISC_ITEM0      	 _MENU_FUN_FREESYNC
#define _DEF_P6_MISC_ITEM1      	 _MENU_FUN_FV_INFORMATION 
#define _DEF_P6_MISC_ITEM2      	 _MENU_FUN_HDR
#define _DEF_P6_MISC_ITEM3      	 _MENU_FUN_RESET
#define _DEF_P6_MISC_ITEM4      	 _MENU_NULL 
#define _DEF_P6_MISC_ITEM5      	 _MENU_NULL 

#define _DEF_P4_OSDSETTING_ITEM2     _MENU_FUN_MPRT


#elif(Project_ID == ID_JIEXIAN_HK2556E10_BOE_MV290VUB_NX0_WFHD100HZ_20220830)
#define _LOGO_TYPE											_NONE_LOGO//_LOGO_PICHAU
#define _DEF_BACKLIGHT                               		60
#define _DEF_HOTKEY_LEFT									_HOT_KEY_LOS_TYPE1
#define _DEF_HOTKEY_RIGHT									_MENU_FUN_AUDOIVOLUME

#define _CT_DEFAULT											_CT_6500

#define _BACKLIGHT_MAX										0xFF
#define _BACKLIGHT_DEF_PWM									0x79
#define _BACKLIGHT_MIN										6//0x80

#define _OD_WEAK_MID_HIGH									_ON	//OD 弱中强
#define _DCR_PANEL_ON_OFF									_ON	//DCR打开，黑场是否关背光
#define	_OSD_BLUE_TYPE										_OFF//蓝色和红色 菜单选择

#define _SOURCE_AUTO_ON								        _ON	//信号切换是否带auto
#define _DEF_ECO_SET										_ON	//客户要求的ECO模式的设定值
#define _OSD_7PAGE											_ON	//菜单7页
#define _DEF_SAVING_SOURCE									_ON	//省电模式下可以选择接口通道
#define _DEF_SHARPNESS_ONE									_ON	//锐利度进度条显示100
#define _DEF_PROGRESS_BAR_3PAGE								_ON//禁用选项延长到第三级菜单
#define _EOC_RTS_FPS_SUPPORT					     	    _OFF  //ECO模式是否带 RTS和FPS
#define _DEF_PROGRESS_BAR_NEW								_ON	//进度条随ECO更新
#define _DEF_RESET_SOURCE_AUTO								_ON	//重置后信号还原成自动
#define _DEF_HDR_540										_ON	//HDR亮度一致
#define _JX_OSD_TABLE_PORTUGUESE							_ON	//捷显葡萄牙语
#define _KOREAN_SUPPORT										_ON//韩语
#define _RUSSIAN_SUPPORT									_ON  //俄语
#define _LANG_19											_ON


#define _OSD_BLACK_TYPE										0 //黑色菜单选择
#define _DEF_POWEROFF                                     	_AutoPowerOff_OFF

#define _DEF_LANGUAGE										_ENGLISH//_PORTUGUESE

#define _OD_WEAK									   			 0x12
#define _OD_MID									   				 0x20
#define _OD_STRONG									   			 0x30//

#define _ECO_MOVIE_BACKLIGHT					60
#define _ECO_GAME_BACKLIGHT						80
#define _ECO_TEXT_BACKLIGHT						10

#define _ECO_MOVIE_CONTRAST						56
#define _ECO_GAME_CONTRAST						62

#define _ECO_MOVIE_SHARPNESS					3
#define _ECO_GAME_SHARPNESS						4

#define _DEF_P3_COLORTEMP_ITEM3      _MENU_NULL//_MENU_FUN_VIVID  
#define _DEF_P3_COLORTEMP_ITEM4      _MENU_NULL

#define _DEF_P6_MISC_ITEM0      	 _MENU_FUN_FREESYNC
#define _DEF_P6_MISC_ITEM1      	 _MENU_FUN_FV_INFORMATION 
#define _DEF_P6_MISC_ITEM2      	 _MENU_FUN_HDR
#define _DEF_P6_MISC_ITEM3      	 _MENU_FUN_HDR_COLOR
#define _DEF_P6_MISC_ITEM4      	 _MENU_FUN_RESET 
#define _DEF_P6_MISC_ITEM5      	 _MENU_NULL 

#elif(Project_ID == ID_HHT_HK2556E06_BOE_MV270QHB_N50_QHD95HZ_LVDS_20221111)
#define _LOGO_TYPE											_NONE_LOGO//_LOGO_CHUANSHENG
#define _DEF_BACKLIGHT                               		80

#define _DEF_HOTKEY_LEFT									_HOT_KEY_LOS_TYPE1
#define _DEF_HOTKEY_RIGHT									_MENU_FUN_AUDOIVOLUME

#if 0
//I1 Color1
#define _BACKLIGHT_MAX										0xEA
#define _BACKLIGHT_DEF_PWM									0xDD
#define _BACKLIGHT_MIN										12

#else
//I2 color2
#define _BACKLIGHT_MAX										0x9A
#define _BACKLIGHT_DEF_PWM									0x84
#define _BACKLIGHT_MIN										12
#endif
//#define _OD_WEAK_MID_HIGH									_ON	//OD 弱中强
//#define _DCR_PANEL_ON_OFF									_ON	//DCR打开，黑场是否关背光

#define _SOURCE_AUTO_ON								        _ON	//信号切换是否带auto
#define _DEF_PAGE8											_ON
#define _DEF_SAVING_SOURCE									_ON	//省电模式下可以选择接口通道
#define _DEF_SHARPNESS_ONE									_ON	//锐利度进度条显示100
#define _DEF_PROGRESS_BAR_3PAGE								_ON//禁用选项延长到第三级菜单
#define _EOC_RTS_FPS_SUPPORT					     	    _ON  //ECO模式是否带 RTS和FPS
#define _DEF_PROGRESS_BAR_NEW								_ON	//进度条随ECO更新
#define _DEF_RESET_SOURCE_AUTO								_ON	//重置后信号还原成自动
#define _DEF_HUIXIONG_BURN_MENU								_ON	//灰熊工厂菜单
//#define _DEF_HDR_COLOR_6432									_ON	//6432HDR开启瞬间异色  (主机先开启,后菜单再开启没有关屏动作导致异色)
//#define _OSD_BLACK_TYPE										0 //黑色菜单选择
#define	_OSD_BLUE_TYPE										_OFF//蓝色和红色 菜单选择

#define _DEF_STA_SIX_COLOR									_ON	//饱和度六色
#define _DEF_HOTKEY_REPLACE									_ON	//快捷模式切换
#define _DEF_REAL_TIME_HZ									_ON	//实时刷新频率
#define _DEF_OPPOSITE_DCR									_ON	//护眼模式支持
#define _DEF_DP_OVERCLOCK									_ON	//DP超频

#define _CT_DEFAULT											_CT_USER

#define _DEF_POWEROFF                                     	_AutoPowerOff_OFF

#define _DEF_LANGUAGE										_CHINESE_S

#define _OD_WEAK									   			 0x12
#define _OD_MID									   				 0x20
#define _OD_STRONG									   			 0x38//


#define _DEF_P1_PICTURE_ITEM0      		_MENU_FUN_BACKLIGHT
#define _DEF_P1_PICTURE_ITEM1      		_MENU_FUN_CONTRAST
#define _DEF_P1_PICTURE_ITEM2      		_MENU_FUN_BRIGHTNESS
#define _DEF_P1_PICTURE_ITEM3      		_MENU_FUN_DCR
#define _DEF_P1_PICTURE_ITEM4      		_MENU_FUN_DCR_OPPOSITE
#define _DEF_P1_PICTURE_ITEM5      		_MENU_NULL

#define _DEF_P2_DISPLAY_ITEM0     	 	_MENU_FUN_GAMMA 
#define _DEF_P2_DISPLAY_ITEM1      		_MENU_FUN_ECO
#define _DEF_P2_DISPLAY_ITEM2      		_MENU_FUN_COLORTEMP
#define _DEF_P2_DISPLAY_ITEM3      		_MENU_FUN_HUE
#define _DEF_P2_DISPLAY_ITEM4      		_MENU_FUN_SATURATION
#define _DEF_P2_DISPLAY_ITEM5      		_MENU_FUN_SAT_STATE
#define _DEF_P2_DISPLAY_ITEM6      		_MENU_FUN_HUE_STATE

#define _DEF_P3_COLORTEMP_ITEM0      	_MENU_FUN_SHARPNESS
#define _DEF_P3_COLORTEMP_ITEM1     	_MENU_FUN_OD
#define _DEF_P3_COLORTEMP_ITEM2     	_MENU_FUN_VIVID 
#define _DEF_P3_COLORTEMP_ITEM3     	_MENU_FUN_COLORGAMUT  
#define _DEF_P3_COLORTEMP_ITEM4      	_MENU_FUN_LOWBLUE
#define _DEF_P3_COLORTEMP_ITEM5			_MENU_FUN_DCC
#define _DEF_P3_COLORTEMP_ITEM6      	_MENU_NULL//_MENU_FUN_MPRT

#define _DEF_P4_OSDSETTING_ITEM0      	_MENU_FUN_ASPECT
#define _DEF_P4_OSDSETTING_ITEM1      	_MENU_FUN_HOT_REPLACE_LEFT
#define _DEF_P4_OSDSETTING_ITEM2     	_MENU_FUN_HOT_REPLACE_RIGHT
#define _DEF_P4_OSDSETTING_ITEM3      	_MENU_FUN_HOT_REPLACE_EXIT
#define _DEF_P4_OSDSETTING_ITEM4      	_MENU_NULL
#define _DEF_P4_OSDSETTING_ITEM5      	_MENU_NULL

#define _DEF_P4_AUDIO_ITEM0				_MENU_FUN_AUDOIMUTE
#define _DEF_P4_AUDIO_ITEM1				_MENU_FUN_AUDOIVOLUME
#define _DEF_P4_AUDIO_ITEM2				_MENU_FUN_OVERCLOCK
#define _DEF_P4_AUDIO_ITEM3				_MENU_NULL
#define _DEF_P4_AUDIO_ITEM4				_MENU_NULL
#define _DEF_P4_AUDIO_ITEM5				_MENU_NULL

#define _DEF_P5_RESET_ITEM0     		_MENU_FUN_LANGUAGE
#define _DEF_P5_RESET_ITEM1     	 	_MENU_FUN_OSD_HPOSITON
#define _DEF_P5_RESET_ITEM2    	 	 	_MENU_FUN_OSD_VPOSITON
#define _DEF_P5_RESET_ITEM3    	  	 	_MENU_FUN_OSD_TRANS
#define _DEF_P5_RESET_ITEM4     		_MENU_FUN_OSD_TIME
#define _DEF_P5_RESET_ITEM5      	 	_MENU_FUN_OSD_RORATE

#define _DEF_P6_MISC_ITEM0      	 	_MENU_FUN_DP_VER//_MENU_FUN_POWER_OFF
#define _DEF_P6_MISC_ITEM1      		_MENU_FUN_FREESYNC//_MENU_FUN_AUDOIMUTE
#define _DEF_P6_MISC_ITEM2      	 	_MENU_FUN_FV_INFORMATION//_MENU_FUN_AUDOIVOLUME
#define _DEF_P6_MISC_ITEM3      	 	_MENU_FUN_POWER_OFF 	//十字光标
#define _DEF_P6_MISC_ITEM4      	 	_MENU_FUN_DDCCI
#define _DEF_P6_MISC_ITEM5      	 	_MENU_FUN_HDR
#define _DEF_P6_MISC_ITEM6      	 	_MENU_FUN_RESET

#elif(Project_ID == ID_HHT_HK2556E06_BOE_MV270FHM_NF2_FHD165HZ_20221219)
#define _LOGO_TYPE											_LOGO_CHUANSHENG_TEXT
#define _DEF_BACKLIGHT                               		80

#define _DEF_HOTKEY_LEFT									_HOT_KEY_LOS_TYPE1
#define _DEF_HOTKEY_RIGHT									_MENU_FUN_AUDOIVOLUME

#define _BACKLIGHT_MAX										0xA2//(0xFF-0x70)//(0xFF-0x65)
#define _BACKLIGHT_DEF_PWM									0x78//(0xFF-0x81)
#define _BACKLIGHT_MIN										12

//#define _OD_WEAK_MID_HIGH									_ON	//OD 弱中强
//#define _DCR_PANEL_ON_OFF									_ON	//DCR打开，黑场是否关背光

#define _SOURCE_AUTO_ON								        _ON	//信号切换是否带auto
#define _DEF_PAGE8									_ON
#define _DEF_SAVING_SOURCE									_ON	//省电模式下可以选择接口通道
#define _DEF_SHARPNESS_ONE									_ON	//锐利度进度条显示100
#define _DEF_PROGRESS_BAR_3PAGE								_ON//禁用选项延长到第三级菜单
#define _EOC_RTS_FPS_SUPPORT					     	    _ON  //ECO模式是否带 RTS和FPS
#define _DEF_PROGRESS_BAR_NEW								_ON	//进度条随ECO更新
#define _DEF_RESET_SOURCE_AUTO								_ON	//重置后信号还原成自动
#define _DEF_HUIXIONG_BURN_MENU								_ON	//灰熊工厂菜单
//#define _DEF_HDR_COLOR_6432									_ON	//6432HDR开启瞬间异色  (主机先开启,后菜单再开启没有关屏动作导致异色)
//#define _OSD_BLACK_TYPE										0 //黑色菜单选择
#define	_OSD_BLUE_TYPE										_OFF//蓝色和红色 菜单选择

#define _DEF_STA_SIX_COLOR									_ON	//饱和度六色
#define _DEF_HOTKEY_REPLACE									_ON	//快捷模式切换
#define _DEF_REAL_TIME_HZ									_ON	//实时刷新频率
#define _DEF_OPPOSITE_DCR									_ON	//护眼模式支持

#define _CT_DEFAULT											_CT_6500

#define _DEF_POWEROFF                                     	_AutoPowerOff_OFF

#define _DEF_LANGUAGE										_CHINESE_S

#define _OD_WEAK									   			 0x12
#define _OD_MID									   				 0x20
#define _OD_STRONG									   			 0x38//


#define _DEF_P1_PICTURE_ITEM0      		_MENU_FUN_BACKLIGHT
#define _DEF_P1_PICTURE_ITEM1      		_MENU_FUN_CONTRAST
#define _DEF_P1_PICTURE_ITEM2      		_MENU_FUN_BRIGHTNESS
#define _DEF_P1_PICTURE_ITEM3      		_MENU_FUN_DCR
#define _DEF_P1_PICTURE_ITEM4      		_MENU_FUN_DCR_OPPOSITE
#define _DEF_P1_PICTURE_ITEM5      		_MENU_NULL

#define _DEF_P2_DISPLAY_ITEM0     	 	_MENU_FUN_GAMMA 
#define _DEF_P2_DISPLAY_ITEM1      		_MENU_FUN_ECO
#define _DEF_P2_DISPLAY_ITEM2      		_MENU_FUN_COLORTEMP
#define _DEF_P2_DISPLAY_ITEM3      		_MENU_FUN_HUE
#define _DEF_P2_DISPLAY_ITEM4      		_MENU_FUN_SATURATION
#define _DEF_P2_DISPLAY_ITEM5      		_MENU_FUN_SAT_STATE
#define _DEF_P2_DISPLAY_ITEM6      		_MENU_FUN_HUE_STATE

#define _DEF_P3_COLORTEMP_ITEM0      	_MENU_FUN_SHARPNESS
#define _DEF_P3_COLORTEMP_ITEM1     	_MENU_FUN_OD
#define _DEF_P3_COLORTEMP_ITEM2     	_MENU_FUN_VIVID 
#define _DEF_P3_COLORTEMP_ITEM3     	_MENU_FUN_COLORGAMUT  
#define _DEF_P3_COLORTEMP_ITEM4      	_MENU_FUN_LOWBLUE
#define _DEF_P3_COLORTEMP_ITEM5			_MENU_FUN_DCC
#define _DEF_P3_COLORTEMP_ITEM6      	_MENU_NULL//_MENU_FUN_MPRT

#define _DEF_P4_OSDSETTING_ITEM0      	_MENU_FUN_ASPECT
#define _DEF_P4_OSDSETTING_ITEM1      	_MENU_FUN_HOT_REPLACE_LEFT
#define _DEF_P4_OSDSETTING_ITEM2     	_MENU_FUN_HOT_REPLACE_RIGHT
#define _DEF_P4_OSDSETTING_ITEM3      	_MENU_FUN_HOT_REPLACE_EXIT
#define _DEF_P4_OSDSETTING_ITEM4      	_MENU_NULL
#define _DEF_P4_OSDSETTING_ITEM5      	_MENU_NULL

#define _DEF_P4_AUDIO_ITEM0				_MENU_FUN_AUDOIMUTE
#define _DEF_P4_AUDIO_ITEM1				_MENU_FUN_AUDOIVOLUME
#define _DEF_P4_AUDIO_ITEM2				_MENU_NULL
#define _DEF_P4_AUDIO_ITEM3				_MENU_NULL
#define _DEF_P4_AUDIO_ITEM4				_MENU_NULL
#define _DEF_P4_AUDIO_ITEM5				_MENU_NULL

#define _DEF_P5_RESET_ITEM0     		_MENU_FUN_LANGUAGE
#define _DEF_P5_RESET_ITEM1     	 	_MENU_FUN_OSD_HPOSITON
#define _DEF_P5_RESET_ITEM2    	 	 	_MENU_FUN_OSD_VPOSITON
#define _DEF_P5_RESET_ITEM3    	  	 	_MENU_FUN_OSD_TRANS
#define _DEF_P5_RESET_ITEM4     		_MENU_FUN_OSD_TIME
#define _DEF_P5_RESET_ITEM5      	 	_MENU_FUN_OSD_RORATE

#define _DEF_P6_MISC_ITEM0      	 	_MENU_FUN_DP_VER//_MENU_FUN_POWER_OFF
#define _DEF_P6_MISC_ITEM1      		_MENU_FUN_FREESYNC//_MENU_FUN_AUDOIMUTE
#define _DEF_P6_MISC_ITEM2      	 	_MENU_FUN_FV_INFORMATION//_MENU_FUN_AUDOIVOLUME
#define _DEF_P6_MISC_ITEM3      	 	_MENU_FUN_POWER_OFF 	//十字光标
#define _DEF_P6_MISC_ITEM4      	 	_MENU_FUN_DDCCI
#define _DEF_P6_MISC_ITEM5      	 	_MENU_FUN_HDR
#define _DEF_P6_MISC_ITEM6      	 	_MENU_FUN_RESET

#elif(Project_ID == ID_HHT_HK2556E06_INN_M270HCA_P7B_FHD165HZ_20221219)
#define _LOGO_TYPE											_LOGO_CHUANSHENG_TEXT
#define _DEF_BACKLIGHT                               		80

#define _DEF_HOTKEY_LEFT									_HOT_KEY_LOS_TYPE1
#define _DEF_HOTKEY_RIGHT									_MENU_FUN_AUDOIVOLUME

#define _BACKLIGHT_MAX										0xA2//(0xFF-0x70)//(0xFF-0x65)
#define _BACKLIGHT_DEF_PWM									0x78//(0xFF-0x81)
#define _BACKLIGHT_MIN										12

//#define _OD_WEAK_MID_HIGH									_ON	//OD 弱中强
//#define _DCR_PANEL_ON_OFF									_ON	//DCR打开，黑场是否关背光

#define _SOURCE_AUTO_ON								        _ON	//信号切换是否带auto
#define _DEF_PAGE8									_ON
#define _DEF_SAVING_SOURCE									_ON	//省电模式下可以选择接口通道
#define _DEF_SHARPNESS_ONE									_ON	//锐利度进度条显示100
#define _DEF_PROGRESS_BAR_3PAGE								_ON//禁用选项延长到第三级菜单
#define _EOC_RTS_FPS_SUPPORT					     	    _ON  //ECO模式是否带 RTS和FPS
#define _DEF_PROGRESS_BAR_NEW								_ON	//进度条随ECO更新
#define _DEF_RESET_SOURCE_AUTO								_ON	//重置后信号还原成自动
#define _DEF_HUIXIONG_BURN_MENU								_ON	//灰熊工厂菜单
//#define _DEF_HDR_COLOR_6432									_ON	//6432HDR开启瞬间异色  (主机先开启,后菜单再开启没有关屏动作导致异色)
//#define _OSD_BLACK_TYPE										0 //黑色菜单选择
#define	_OSD_BLUE_TYPE										_OFF//蓝色和红色 菜单选择

#define _DEF_STA_SIX_COLOR									_ON	//饱和度六色
#define _DEF_HOTKEY_REPLACE									_ON	//快捷模式切换
#define _DEF_REAL_TIME_HZ									_ON	//实时刷新频率
#define _DEF_OPPOSITE_DCR									_ON	//护眼模式支持

#define _CT_DEFAULT											_CT_6500

#define _DEF_POWEROFF                                     	_AutoPowerOff_OFF

#define _DEF_LANGUAGE										_CHINESE_S

#define _OD_WEAK									   			 0x12
#define _OD_MID									   				 0x20
#define _OD_STRONG									   			 0x38//


#define _DEF_P1_PICTURE_ITEM0      		_MENU_FUN_BACKLIGHT
#define _DEF_P1_PICTURE_ITEM1      		_MENU_FUN_CONTRAST
#define _DEF_P1_PICTURE_ITEM2      		_MENU_FUN_BRIGHTNESS
#define _DEF_P1_PICTURE_ITEM3      		_MENU_FUN_DCR
#define _DEF_P1_PICTURE_ITEM4      		_MENU_FUN_DCR_OPPOSITE
#define _DEF_P1_PICTURE_ITEM5      		_MENU_NULL

#define _DEF_P2_DISPLAY_ITEM0     	 	_MENU_FUN_GAMMA 
#define _DEF_P2_DISPLAY_ITEM1      		_MENU_FUN_ECO
#define _DEF_P2_DISPLAY_ITEM2      		_MENU_FUN_COLORTEMP
#define _DEF_P2_DISPLAY_ITEM3      		_MENU_FUN_HUE
#define _DEF_P2_DISPLAY_ITEM4      		_MENU_FUN_SATURATION
#define _DEF_P2_DISPLAY_ITEM5      		_MENU_FUN_SAT_STATE
#define _DEF_P2_DISPLAY_ITEM6      		_MENU_FUN_HUE_STATE

#define _DEF_P3_COLORTEMP_ITEM0      	_MENU_FUN_SHARPNESS
#define _DEF_P3_COLORTEMP_ITEM1     	_MENU_FUN_OD
#define _DEF_P3_COLORTEMP_ITEM2     	_MENU_FUN_VIVID 
#define _DEF_P3_COLORTEMP_ITEM3     	_MENU_FUN_COLORGAMUT  
#define _DEF_P3_COLORTEMP_ITEM4      	_MENU_FUN_LOWBLUE
#define _DEF_P3_COLORTEMP_ITEM5			_MENU_FUN_DCC
#define _DEF_P3_COLORTEMP_ITEM6      	_MENU_NULL//_MENU_FUN_MPRT

#define _DEF_P4_OSDSETTING_ITEM0      	_MENU_FUN_ASPECT
#define _DEF_P4_OSDSETTING_ITEM1      	_MENU_FUN_HOT_REPLACE_LEFT
#define _DEF_P4_OSDSETTING_ITEM2     	_MENU_FUN_HOT_REPLACE_RIGHT
#define _DEF_P4_OSDSETTING_ITEM3      	_MENU_FUN_HOT_REPLACE_EXIT
#define _DEF_P4_OSDSETTING_ITEM4      	_MENU_NULL
#define _DEF_P4_OSDSETTING_ITEM5      	_MENU_NULL

#define _DEF_P4_AUDIO_ITEM0				_MENU_FUN_AUDOIMUTE
#define _DEF_P4_AUDIO_ITEM1				_MENU_FUN_AUDOIVOLUME
#define _DEF_P4_AUDIO_ITEM2				_MENU_NULL
#define _DEF_P4_AUDIO_ITEM3				_MENU_NULL
#define _DEF_P4_AUDIO_ITEM4				_MENU_NULL
#define _DEF_P4_AUDIO_ITEM5				_MENU_NULL

#define _DEF_P5_RESET_ITEM0     		_MENU_FUN_LANGUAGE
#define _DEF_P5_RESET_ITEM1     	 	_MENU_FUN_OSD_HPOSITON
#define _DEF_P5_RESET_ITEM2    	 	 	_MENU_FUN_OSD_VPOSITON
#define _DEF_P5_RESET_ITEM3    	  	 	_MENU_FUN_OSD_TRANS
#define _DEF_P5_RESET_ITEM4     		_MENU_FUN_OSD_TIME
#define _DEF_P5_RESET_ITEM5      	 	_MENU_FUN_OSD_RORATE

#define _DEF_P6_MISC_ITEM0      	 	_MENU_FUN_DP_VER//_MENU_FUN_POWER_OFF
#define _DEF_P6_MISC_ITEM1      		_MENU_FUN_FREESYNC//_MENU_FUN_AUDOIMUTE
#define _DEF_P6_MISC_ITEM2      	 	_MENU_FUN_FV_INFORMATION//_MENU_FUN_AUDOIVOLUME
#define _DEF_P6_MISC_ITEM3      	 	_MENU_FUN_POWER_OFF 	//十字光标
#define _DEF_P6_MISC_ITEM4      	 	_MENU_FUN_DDCCI
#define _DEF_P6_MISC_ITEM5      	 	_MENU_FUN_HDR
#define _DEF_P6_MISC_ITEM6      	 	_MENU_FUN_RESET

#elif(Project_ID == ID_HHT_HK2556E06_PANDA_LC270LF1F_FHD165HZ_20221025)
#define _LOGO_TYPE											_LOGO_CHUANSHENG_TEXT
#define _DEF_BACKLIGHT                               		80

#define _DEF_HOTKEY_LEFT									_HOT_KEY_LOS_TYPE1
#define _DEF_HOTKEY_RIGHT									_MENU_FUN_AUDOIVOLUME

#define _BACKLIGHT_MAX										0xA2//(0xFF-0x70)//(0xFF-0x65)
#define _BACKLIGHT_DEF_PWM									0x78//(0xFF-0x81)
#define _BACKLIGHT_MIN										12

//#define _OD_WEAK_MID_HIGH									_ON	//OD 弱中强
//#define _DCR_PANEL_ON_OFF									_ON	//DCR打开，黑场是否关背光

#define _SOURCE_AUTO_ON								        _ON	//信号切换是否带auto
#define _DEF_PAGE8									_ON
#define _DEF_SAVING_SOURCE									_ON	//省电模式下可以选择接口通道
#define _DEF_SHARPNESS_ONE									_ON	//锐利度进度条显示100
#define _DEF_PROGRESS_BAR_3PAGE								_ON//禁用选项延长到第三级菜单
#define _EOC_RTS_FPS_SUPPORT					     	    _ON  //ECO模式是否带 RTS和FPS
#define _DEF_PROGRESS_BAR_NEW								_ON	//进度条随ECO更新
#define _DEF_RESET_SOURCE_AUTO								_ON	//重置后信号还原成自动
#define _DEF_HUIXIONG_BURN_MENU								_ON	//灰熊工厂菜单
//#define _DEF_HDR_COLOR_6432									_ON	//6432HDR开启瞬间异色  (主机先开启,后菜单再开启没有关屏动作导致异色)
//#define _OSD_BLACK_TYPE										0 //黑色菜单选择
#define	_OSD_BLUE_TYPE										_OFF//蓝色和红色 菜单选择

#define _DEF_STA_SIX_COLOR									_ON	//饱和度六色
#define _DEF_HOTKEY_REPLACE									_ON	//快捷模式切换
#define _DEF_REAL_TIME_HZ									_ON	//实时刷新频率
#define _DEF_OPPOSITE_DCR									_ON	//护眼模式支持

#define _CT_DEFAULT											_CT_6500

#define _DEF_POWEROFF                                     	_AutoPowerOff_OFF

#define _DEF_LANGUAGE										_CHINESE_S

#define _OD_WEAK									   			 0x12
#define _OD_MID									   				 0x20
#define _OD_STRONG									   			 0x38//


#define _DEF_P1_PICTURE_ITEM0      		_MENU_FUN_BACKLIGHT
#define _DEF_P1_PICTURE_ITEM1      		_MENU_FUN_CONTRAST
#define _DEF_P1_PICTURE_ITEM2      		_MENU_FUN_BRIGHTNESS
#define _DEF_P1_PICTURE_ITEM3      		_MENU_FUN_DCR
#define _DEF_P1_PICTURE_ITEM4      		_MENU_FUN_DCR_OPPOSITE
#define _DEF_P1_PICTURE_ITEM5      		_MENU_NULL

#define _DEF_P2_DISPLAY_ITEM0     	 	_MENU_FUN_GAMMA 
#define _DEF_P2_DISPLAY_ITEM1      		_MENU_FUN_ECO
#define _DEF_P2_DISPLAY_ITEM2      		_MENU_FUN_COLORTEMP
#define _DEF_P2_DISPLAY_ITEM3      		_MENU_FUN_HUE
#define _DEF_P2_DISPLAY_ITEM4      		_MENU_FUN_SATURATION
#define _DEF_P2_DISPLAY_ITEM5      		_MENU_FUN_SAT_STATE
#define _DEF_P2_DISPLAY_ITEM6      		_MENU_FUN_HUE_STATE

#define _DEF_P3_COLORTEMP_ITEM0      	_MENU_FUN_SHARPNESS
#define _DEF_P3_COLORTEMP_ITEM1     	_MENU_FUN_OD
#define _DEF_P3_COLORTEMP_ITEM2     	_MENU_FUN_VIVID 
#define _DEF_P3_COLORTEMP_ITEM3     	_MENU_FUN_COLORGAMUT  
#define _DEF_P3_COLORTEMP_ITEM4      	_MENU_FUN_LOWBLUE
#define _DEF_P3_COLORTEMP_ITEM5			_MENU_FUN_DCC
#define _DEF_P3_COLORTEMP_ITEM6      	_MENU_NULL//_MENU_FUN_MPRT

#define _DEF_P4_OSDSETTING_ITEM0      	_MENU_FUN_ASPECT
#define _DEF_P4_OSDSETTING_ITEM1      	_MENU_FUN_HOT_REPLACE_LEFT
#define _DEF_P4_OSDSETTING_ITEM2     	_MENU_FUN_HOT_REPLACE_RIGHT
#define _DEF_P4_OSDSETTING_ITEM3      	_MENU_FUN_HOT_REPLACE_EXIT
#define _DEF_P4_OSDSETTING_ITEM4      	_MENU_NULL
#define _DEF_P4_OSDSETTING_ITEM5      	_MENU_NULL

#define _DEF_P4_AUDIO_ITEM0				_MENU_FUN_AUDOIMUTE
#define _DEF_P4_AUDIO_ITEM1				_MENU_FUN_AUDOIVOLUME
#define _DEF_P4_AUDIO_ITEM2				_MENU_NULL
#define _DEF_P4_AUDIO_ITEM3				_MENU_NULL
#define _DEF_P4_AUDIO_ITEM4				_MENU_NULL
#define _DEF_P4_AUDIO_ITEM5				_MENU_NULL

#define _DEF_P5_RESET_ITEM0     		_MENU_FUN_LANGUAGE
#define _DEF_P5_RESET_ITEM1     	 	_MENU_FUN_OSD_HPOSITON
#define _DEF_P5_RESET_ITEM2    	 	 	_MENU_FUN_OSD_VPOSITON
#define _DEF_P5_RESET_ITEM3    	  	 	_MENU_FUN_OSD_TRANS
#define _DEF_P5_RESET_ITEM4     		_MENU_FUN_OSD_TIME
#define _DEF_P5_RESET_ITEM5      	 	_MENU_FUN_OSD_RORATE

#define _DEF_P6_MISC_ITEM0      	 	_MENU_FUN_DP_VER//_MENU_FUN_POWER_OFF
#define _DEF_P6_MISC_ITEM1      		_MENU_FUN_FREESYNC//_MENU_FUN_AUDOIMUTE
#define _DEF_P6_MISC_ITEM2      	 	_MENU_FUN_FV_INFORMATION//_MENU_FUN_AUDOIVOLUME
#define _DEF_P6_MISC_ITEM3      	 	_MENU_FUN_POWER_OFF 	//十字光标
#define _DEF_P6_MISC_ITEM4      	 	_MENU_FUN_DDCCI
#define _DEF_P6_MISC_ITEM5      	 	_MENU_FUN_HDR
#define _DEF_P6_MISC_ITEM6      	 	_MENU_FUN_RESET


#elif(Project_ID == ID_HUIXIONG_HK2556E06_INN_M270KCJ_L5B_QHD75HZ_LVDS_20221025)
#define _LOGO_TYPE											_NONE_LOGO
#define _DEF_BACKLIGHT                               		50

#define _DEF_HOTKEY_LEFT									_HOT_KEY_LOS_TYPE1
#define _DEF_HOTKEY_RIGHT									_MENU_FUN_AUDOIVOLUME

#define _BACKLIGHT_MAX										0xF0//(0xFF-0x70)//(0xFF-0x65)
#define _BACKLIGHT_DEF_PWM									0x9D//(0xFF-0x81)
#define _BACKLIGHT_MIN										12

#define _OD_WEAK_MID_HIGH									_ON	//OD 弱中强
#define _DCR_PANEL_ON_OFF									_ON	//DCR打开，黑场是否关背光

#define _SOURCE_AUTO_ON								        _ON	//信号切换是否带auto
#define _DEF_ECO_SET										_ON	//客户要求的ECO模式的设定值
#define _OSD_7PAGE											_ON	//菜单7页
#define _DEF_SAVING_SOURCE									_ON	//省电模式下可以选择接口通道
#define _DEF_SHARPNESS_ONE									_ON	//锐利度进度条显示100
#define _DEF_PROGRESS_BAR_3PAGE								_ON//禁用选项延长到第三级菜单
#define _EOC_RTS_FPS_SUPPORT					     	    _OFF  //ECO模式是否带 RTS和FPS
#define _DEF_PROGRESS_BAR_NEW								_ON	//进度条随ECO更新
#define _DEF_RESET_SOURCE_AUTO								_ON	//重置后信号还原成自动
#define _DEF_HDR_540										_ON	//HDR亮度一致
#define _DEF_HUIXIONG_BURN_MENU								_ON	//灰熊工厂菜单
#define _DEF_HDR_COLOR_6432									_ON	//6432HDR开启瞬间异色  (主机先开启,后菜单再开启没有关屏动作导致异色)
//#define _OSD_BLACK_TYPE										0 //黑色菜单选择
#define	_OSD_BLUE_TYPE										_OFF//蓝色和红色 菜单选择

#define _CT_DEFAULT											_CT_7500

#define _DEF_POWEROFF                                     	_AutoPowerOff_OFF


#define _RUSSIAN_SUPPORT									_ON  //俄语
#define _KAZAK_SUPPORT										_ON	//哈萨克语 //俄语的一种
#define _KOREAN_SUPPORT										_ON  //俄语


#define _LANG_19											_ON
#define _DEF_LANGUAGE										_RUSSIAN

#define _OD_WEAK									   			 0x14
#define _OD_MID									   				 0x23
#define _OD_STRONG									   			 0x3A//


#define _ECO_MOVIE_BACKLIGHT					60
#define _ECO_GAME_BACKLIGHT						80
#define _ECO_TEXT_BACKLIGHT						10

#define _ECO_MOVIE_CONTRAST						56
#define _ECO_GAME_CONTRAST						62

#define _ECO_MOVIE_SHARPNESS					3
#define _ECO_GAME_SHARPNESS						4

#define _DEF_P3_COLORTEMP_ITEM3      _MENU_NULL//_MENU_FUN_VIVID  
#define _DEF_P3_COLORTEMP_ITEM4      _MENU_NULL

#define _DEF_P6_MISC_ITEM0      	 _MENU_FUN_FREESYNC
#define _DEF_P6_MISC_ITEM1      	 _MENU_FUN_HDR 
#define _DEF_P6_MISC_ITEM2      	 _MENU_FUN_RESET
#define _DEF_P6_MISC_ITEM3      	 _MENU_NULL
#define _DEF_P6_MISC_ITEM4      	 _MENU_NULL 
#define _DEF_P6_MISC_ITEM5      	 _MENU_NULL

#elif(Project_ID == ID_HUIXIONG_HK2785E06_MV315QHM_N40_QHD90HZ_10BIT_EDID_X322Q90_20230713)
#define _DEF_HOTKEY_LEFT									_HOT_KEY_LOS_TYPE1
#define _DEF_HOTKEY_RIGHT									_MENU_FUN_AUDOIVOLUME

#define _DEF_BACKLIGHT										80
#define _LOGO_TYPE											_NONE_LOGO

#define _BACKLIGHT_MAX									   	0xBF//C8
#define _BACKLIGHT_DEF_PWM								  	0xA1
#define _BACKLIGHT_MIN								        10 

#define _OD_WEAK_MID_HIGH									_ON	//OD 弱中强
#define _DCR_PANEL_ON_OFF									_ON	//DCR打开，黑场是否关背光

#define _SOURCE_AUTO_ON								        _ON	//信号切换是否带auto
#define _DEF_ECO_SET										_ON	//客户要求的ECO模式的设定值
#define _OSD_7PAGE											_ON	//菜单7页
#define _DEF_SAVING_SOURCE									_ON	//省电模式下可以选择接口通道
#define _DEF_SHARPNESS_ONE									_ON	//锐利度进度条显示100
#define _DEF_PROGRESS_BAR_3PAGE								_ON//禁用选项延长到第三级菜单
#define _EOC_RTS_FPS_SUPPORT					     	    _OFF  //ECO模式是否带 RTS和FPS
#define _DEF_PROGRESS_BAR_NEW								_ON	//进度条随ECO更新
#define _DEF_RESET_SOURCE_AUTO								_ON	//重置后信号还原成自动
#define _DEF_HDR_540										_ON	//HDR亮度一致
#define _DEF_HUIXIONG_BURN_MENU								_ON	//灰熊工厂菜单
#define _DEF_HDR_COLOR_6432									_ON	//6432HDR开启瞬间异色  (主机先开启,后菜单再开启没有关屏动作导致异色)
//#define _OSD_BLACK_TYPE										0 //黑色菜单选择
#define	_OSD_BLUE_TYPE										_OFF//蓝色和红色 菜单选择
#define _DEF_STA_SIX_COLOR									_OFF

#define _CT_DEFAULT											_CT_6500

#define _DEF_POWEROFF                                     	_AutoPowerOff_OFF

#define _KOREAN_SUPPORT										_ON//韩语
#define _RUSSIAN_SUPPORT									_ON  //俄语
#define _LANG_19											_ON
#define _DEF_LANGUAGE										_KOREAN

#define _OD_WEAK									   			 0x12
#define _OD_MID									   				 0x26
#define _OD_STRONG									   			 0x3A//


#define _ECO_MOVIE_BACKLIGHT								70
#define _ECO_FPS_BACKLIGHT									70
#define _ECO_RTS_BACKLIGHT									60

#define _ECO_MOVIE_CONTRAST									50
#define _ECO_FPS_CONTRAST									50
#define _ECO_RTS_CONTRAST									50


#define _DEF_P3_COLORTEMP_ITEM3     _MENU_NULL

#define _DEF_P6_MISC_ITEM1      	 _MENU_FUN_HDR
#define _DEF_P6_MISC_ITEM2      	 _MENU_FUN_POWER_OFF
#define _DEF_P6_MISC_ITEM3      	 _MENU_FUN_RESET

#elif(Project_ID == ID_HUIXIONG_HK2785E06_MV315QHM_N60_QHD90HZ_10BIT_EDID_X322Q90_20230618)
#define _DEF_HOTKEY_LEFT									_HOT_KEY_LOS_TYPE1
#define _DEF_HOTKEY_RIGHT									_MENU_FUN_AUDOIVOLUME

#define _DEF_BACKLIGHT										80
#define _LOGO_TYPE											_NONE_LOGO

#define _BACKLIGHT_MAX									   	0xA8
#define _BACKLIGHT_DEF_PWM								  	0x82
#define _BACKLIGHT_MIN								        10 

#define _OD_WEAK_MID_HIGH									_ON	//OD 弱中强
#define _DCR_PANEL_ON_OFF									_ON	//DCR打开，黑场是否关背光

#define _SOURCE_AUTO_ON								        _ON	//信号切换是否带auto
#define _DEF_ECO_SET										_ON	//客户要求的ECO模式的设定值
#define _OSD_7PAGE											_ON	//菜单7页
#define _DEF_SAVING_SOURCE									_ON	//省电模式下可以选择接口通道
#define _DEF_SHARPNESS_ONE									_ON	//锐利度进度条显示100
#define _DEF_PROGRESS_BAR_3PAGE								_ON//禁用选项延长到第三级菜单
#define _EOC_RTS_FPS_SUPPORT					     	    _OFF  //ECO模式是否带 RTS和FPS
#define _DEF_PROGRESS_BAR_NEW								_ON	//进度条随ECO更新
#define _DEF_RESET_SOURCE_AUTO								_ON	//重置后信号还原成自动
#define _DEF_HDR_540										_ON	//HDR亮度一致
#define _DEF_HUIXIONG_BURN_MENU								_ON	//灰熊工厂菜单
#define _DEF_HDR_COLOR_6432									_ON	//6432HDR开启瞬间异色  (主机先开启,后菜单再开启没有关屏动作导致异色)
//#define _OSD_BLACK_TYPE										0 //黑色菜单选择
#define	_OSD_BLUE_TYPE										_OFF//蓝色和红色 菜单选择
#define _DEF_STA_SIX_COLOR									_OFF

#define _CT_DEFAULT											_CT_6500

#define _DEF_POWEROFF                                     	_AutoPowerOff_OFF

#define _KOREAN_SUPPORT										_ON//韩语
#define _RUSSIAN_SUPPORT									_ON  //俄语
#define _LANG_19											_ON
#define _DEF_LANGUAGE										_KOREAN

#define _OD_WEAK									   			 0x12
#define _OD_MID									   				 0x26
#define _OD_STRONG									   			 0x3A//


#define _ECO_MOVIE_BACKLIGHT								70
#define _ECO_FPS_BACKLIGHT									70
#define _ECO_RTS_BACKLIGHT									60

#define _ECO_MOVIE_CONTRAST									50
#define _ECO_FPS_CONTRAST									50
#define _ECO_RTS_CONTRAST									50


#define _DEF_P3_COLORTEMP_ITEM3     _MENU_NULL

#define _DEF_P6_MISC_ITEM1      	 _MENU_FUN_HDR
#define _DEF_P6_MISC_ITEM2      	 _MENU_FUN_POWER_OFF
#define _DEF_P6_MISC_ITEM3      	 _MENU_FUN_RESET

#elif(Project_ID == ID_HUIXIONG_HK2556E01_AUO_M270HAN02_2_FHD165HZ_EDID_27F165_20221129)
#define _LOGO_TYPE											_NONE_LOGO
#define _DEF_BACKLIGHT                               		80
#define _DEF_BRIGHTNESS                                     55

#define _DEF_HOTKEY_LEFT									_HOT_KEY_LOS_TYPE1
#define _DEF_HOTKEY_RIGHT									_MENU_FUN_AUDOIVOLUME

#define _BACKLIGHT_MAX										(0xFF-0x9C)//0x82
#define _BACKLIGHT_DEF_PWM									(0xFF-0xC1)//0x70
#define _BACKLIGHT_MIN										12

#define _OD_WEAK_MID_HIGH									_ON	//OD 弱中强
#define _DCR_PANEL_ON_OFF									_ON	//DCR打开，黑场是否关背光

#define _SOURCE_AUTO_ON								        _ON	//信号切换是否带auto
#define _DEF_ECO_SET										_ON	//客户要求的ECO模式的设定值
#define _OSD_7PAGE											_ON	//菜单7页
#define _DEF_SAVING_SOURCE									_ON	//省电模式下可以选择接口通道
#define _DEF_SHARPNESS_ONE									_ON	//锐利度进度条显示100
#define _DEF_PROGRESS_BAR_3PAGE								_ON//禁用选项延长到第三级菜单
#define _EOC_RTS_FPS_SUPPORT					     	    _OFF  //ECO模式是否带 RTS和FPS
#define _DEF_PROGRESS_BAR_NEW								_ON	//进度条随ECO更新
#define _DEF_RESET_SOURCE_AUTO								_ON	//重置后信号还原成自动
#define _DEF_HDR_540										_ON	//HDR亮度一致
#define _DEF_HUIXIONG_BURN_MENU								_ON	//灰熊工厂菜单
#define _DEF_HDR_COLOR_6432									_ON	//6432HDR开启瞬间异色  (主机先开启,后菜单再开启没有关屏动作导致异色)
//#define _OSD_BLACK_TYPE										0 //黑色菜单选择
#define	_OSD_BLUE_TYPE										_OFF//蓝色和红色 菜单选择
#define _DEF_STA_SIX_COLOR									_OFF

#define _CT_DEFAULT											_CT_6500

#define _DEF_POWEROFF                                     	_AutoPowerOff_OFF

#define _KOREAN_SUPPORT										_ON//韩语
#define _RUSSIAN_SUPPORT									_ON  //俄语
#define _LANG_19											_ON
#define _DEF_LANGUAGE										_KOREAN

#define _OD_WEAK									   			 0x12
#define _OD_MID									   				 0x26
#define _OD_STRONG									   			 0x3A//

#define _ECO_MOVIE_BACKLIGHT					60
#define _ECO_GAME_BACKLIGHT						80
#define _ECO_TEXT_BACKLIGHT						10

#define _ECO_MOVIE_CONTRAST						56
#define _ECO_GAME_CONTRAST						62

#define _ECO_MOVIE_SHARPNESS					3
#define _ECO_GAME_SHARPNESS						4

#define _DEF_P3_COLORTEMP_ITEM3      _MENU_NULL//_MENU_FUN_VIVID  
#define _DEF_P3_COLORTEMP_ITEM4      _MENU_NULL

#define _DEF_P6_MISC_ITEM0      	 _MENU_FUN_FREESYNC
#define _DEF_P6_MISC_ITEM1      	 _MENU_FUN_HDR 
#define _DEF_P6_MISC_ITEM2      	 _MENU_FUN_RESET
#define _DEF_P6_MISC_ITEM3      	 _MENU_NULL
#define _DEF_P6_MISC_ITEM4      	 _MENU_NULL 
#define _DEF_P6_MISC_ITEM5      	 _MENU_NULL


#elif(Project_ID == ID_HUIXIONG_HK2556E06_BOE_MV270FHM_NF2_FHD165HZ_EDID_27F165_20221011)
#define _LOGO_TYPE											_NONE_LOGO
#define _DEF_BACKLIGHT                               		80
#define _DEF_BRIGHTNESS                                     55

#define _DEF_HOTKEY_LEFT									_HOT_KEY_LOS_TYPE1
#define _DEF_HOTKEY_RIGHT									_MENU_FUN_AUDOIVOLUME

#define _BACKLIGHT_MAX										0xA2//(0xFF-0x70)//(0xFF-0x65)
#define _BACKLIGHT_DEF_PWM									0x78//(0xFF-0x81)
#define _BACKLIGHT_MIN										12

#define _OD_WEAK_MID_HIGH									_ON	//OD 弱中强
#define _DCR_PANEL_ON_OFF									_ON	//DCR打开，黑场是否关背光

#define _SOURCE_AUTO_ON								        _ON	//信号切换是否带auto
#define _DEF_ECO_SET										_ON	//客户要求的ECO模式的设定值
#define _OSD_7PAGE											_ON	//菜单7页
#define _DEF_SAVING_SOURCE									_ON	//省电模式下可以选择接口通道
#define _DEF_SHARPNESS_ONE									_ON	//锐利度进度条显示100
#define _DEF_PROGRESS_BAR_3PAGE								_ON//禁用选项延长到第三级菜单
#define _EOC_RTS_FPS_SUPPORT					     	    _OFF  //ECO模式是否带 RTS和FPS
#define _DEF_PROGRESS_BAR_NEW								_ON	//进度条随ECO更新
#define _DEF_RESET_SOURCE_AUTO								_ON	//重置后信号还原成自动
#define _DEF_HDR_540										_ON	//HDR亮度一致
#define _DEF_HUIXIONG_BURN_MENU								_ON	//灰熊工厂菜单
#define _DEF_HDR_COLOR_6432									_ON	//6432HDR开启瞬间异色  (主机先开启,后菜单再开启没有关屏动作导致异色)
//#define _OSD_BLACK_TYPE										0 //黑色菜单选择
#define	_OSD_BLUE_TYPE										_OFF//蓝色和红色 菜单选择
#define _DEF_STA_SIX_COLOR									_OFF

#define _CT_DEFAULT											_CT_6500

#define _DEF_POWEROFF                                     	_AutoPowerOff_OFF

#define _KOREAN_SUPPORT										_ON//韩语
#define _RUSSIAN_SUPPORT									_ON  //俄语
#define _LANG_19											_ON
#define _DEF_LANGUAGE										_KOREAN

#define _OD_WEAK									   			 0x12
#define _OD_MID									   				 0x20
#define _OD_STRONG									   			 0x38//

#define _ECO_MOVIE_BACKLIGHT					60
#define _ECO_GAME_BACKLIGHT						80
#define _ECO_TEXT_BACKLIGHT						10

#define _ECO_MOVIE_CONTRAST						56
#define _ECO_GAME_CONTRAST						62

#define _ECO_MOVIE_SHARPNESS					3
#define _ECO_GAME_SHARPNESS						4

#define _DEF_P3_COLORTEMP_ITEM3      _MENU_NULL//_MENU_FUN_VIVID  
#define _DEF_P3_COLORTEMP_ITEM4      _MENU_NULL

#define _DEF_P6_MISC_ITEM0      	 _MENU_FUN_FREESYNC
#define _DEF_P6_MISC_ITEM1      	 _MENU_FUN_HDR 
#define _DEF_P6_MISC_ITEM2      	 _MENU_FUN_RESET
#define _DEF_P6_MISC_ITEM3      	 _MENU_NULL
#define _DEF_P6_MISC_ITEM4      	 _MENU_NULL 
#define _DEF_P6_MISC_ITEM5      	 _MENU_NULL


#elif(Project_ID == ID_HUIXIONG_HK2556E02_BOE_MV270QHM_N41_QHD75HZ_LVDS_20221011)
#define _LOGO_TYPE											_NONE_LOGO
#define _DEF_BACKLIGHT                               		70
#define _DEF_BRIGHTNESS                                     55

#define _DEF_HOTKEY_LEFT									_HOT_KEY_LOS_TYPE1
#define _DEF_HOTKEY_RIGHT									_MENU_FUN_AUDOIVOLUME

#if(_PANEL_MV270QHM_N41)//MV270QHM_N41
#define _BACKLIGHT_MAX										(0xFF-0xB7)
#define _BACKLIGHT_DEF_PWM									(0xFF-0xC5)
#else
#define _BACKLIGHT_MAX										(0xFF-0xAC)//(0xFF-0x65)
#define _BACKLIGHT_DEF_PWM									(0xFF-0xC3)
#endif
#define _BACKLIGHT_MIN										12

#define _OD_WEAK_MID_HIGH									_ON	//OD 弱中强
#define _DCR_PANEL_ON_OFF									_ON	//DCR打开，黑场是否关背光
#define	_OSD_BLUE_TYPE										_OFF//蓝色和红色 菜单选择

#define _SOURCE_AUTO_ON								        _ON	//信号切换是否带auto
#define _DEF_ECO_SET										_ON	//客户要求的ECO模式的设定值
#define _OSD_7PAGE											_ON	//菜单7页
#define _DEF_SAVING_SOURCE									_ON	//省电模式下可以选择接口通道
#define _DEF_SHARPNESS_ONE									_ON	//锐利度进度条显示100
#define _DEF_PROGRESS_BAR_3PAGE								_ON//禁用选项延长到第三级菜单
#define _EOC_RTS_FPS_SUPPORT					     	    _OFF  //ECO模式是否带 RTS和FPS
#define _DEF_PROGRESS_BAR_NEW								_ON	//进度条随ECO更新
#define _DEF_SCREEN_SWITCHING								_ON	//切换画面闪白线
#define _DEF_RESET_SOURCE_AUTO								_ON	//重置后信号还原成自动
#define _DEF_HDR_540										_ON	//HDR亮度一致
#define _DEF_HUIXIONG_BURN_MENU								_ON	//灰熊工厂菜单
#define _DEF_HDR_COLOR_6432									_ON	//6432HDR开启瞬间异色  (主机先开启,后菜单再开启没有关屏动作导致异色)
#define _OSD_BLACK_TYPE										0 //黑色菜单选择

#define _DEF_OSD_LOGO										_DEF_OSD_LOGO_CROSSOVER2	//菜单LOGO
#define _DEF_POWEROFF                                     	_AutoPowerOff_OFF
#define _DEF_HDR_MODE									     _HDR10_MODE_AUTO

#define _KOREAN_SUPPORT										_ON//韩语
#define _LANG_19											_ON
#define _DEF_LANGUAGE										_KOREAN
#define _CT_DEFAULT											_CT_USER

#define _OD_WEAK									   			 0x12
#define _OD_MID									   				 0x20
#define _OD_STRONG									   			 0x38//

#define _ECO_MOVIE_BACKLIGHT					60
#define _ECO_GAME_BACKLIGHT						80
#define _ECO_TEXT_BACKLIGHT						10

#define _ECO_MOVIE_CONTRAST						56
#define _ECO_GAME_CONTRAST						62

#define _ECO_MOVIE_SHARPNESS					3
#define _ECO_GAME_SHARPNESS						4

#define _DEF_P3_COLORTEMP_ITEM3      _MENU_NULL//_MENU_FUN_VIVID  
#define _DEF_P3_COLORTEMP_ITEM4      _MENU_NULL

#define _DEF_P6_MISC_ITEM0      	 _MENU_FUN_FREESYNC
#define _DEF_P6_MISC_ITEM1      	 _MENU_FUN_HDR 
#define _DEF_P6_MISC_ITEM2      	 _MENU_FUN_RESET
#define _DEF_P6_MISC_ITEM3      	 _MENU_NULL
#define _DEF_P6_MISC_ITEM4      	 _MENU_NULL 
#define _DEF_P6_MISC_ITEM5      	 _MENU_NULL 

#elif(Project_ID == ID_HUIXIONG_HK2556E02_INN_M270KCJ_L5Z_QHD75HZ_LVDS_EDID_BM27QY_20221219)
#if(_EDID_DX270QHD75)
#define _LOGO_TYPE											_NONE_LOGO
#define _KOREAN_SUPPORT										_ON
#define _LANG_19											_ON
#define _DEF_LANGUAGE										_KOREAN

#define _DEF_P6_MISC_ITEM0      	 _MENU_FUN_FREESYNC
#define _DEF_P6_MISC_ITEM1      	 _MENU_FUN_LED
#define _DEF_P6_MISC_ITEM2      	 _MENU_FUN_HDR
#define _DEF_P6_MISC_ITEM3      	 _MENU_FUN_RESET
#define _DEF_P6_MISC_ITEM4      	 _MENU_NULL 
#define _DEF_P6_MISC_ITEM5      	 _MENU_NULL 

#elif(_CODE_20230901_BM27QY)
#define _LOGO_TYPE											_NONE_LOGO
#define _KOREAN_SUPPORT										_ON
#define _LANG_19											_ON
#define _DEF_LANGUAGE										_KOREAN

#define _DEF_P6_MISC_ITEM0      	 _MENU_FUN_FREESYNC
#define _DEF_P6_MISC_ITEM1      	 _MENU_FUN_HDR
#define _DEF_P6_MISC_ITEM2      	 _MENU_FUN_RESET
#define _DEF_P6_MISC_ITEM3      	 _MENU_NULL
#define _DEF_P6_MISC_ITEM4      	 _MENU_NULL 
#define _DEF_P6_MISC_ITEM5      	 _MENU_NULL 

#else
#define _LOGO_TYPE											_LOGO_GREBEAR2
#define _DEF_LANGUAGE										_ENGLISH

#define _DEF_P6_MISC_ITEM0      	 _MENU_FUN_FREESYNC
#define _DEF_P6_MISC_ITEM1      	 _MENU_FUN_LED
#define _DEF_P6_MISC_ITEM2      	 _MENU_FUN_HDR
#define _DEF_P6_MISC_ITEM3      	 _MENU_FUN_RESET
#define _DEF_P6_MISC_ITEM4      	 _MENU_NULL 
#define _DEF_P6_MISC_ITEM5      	 _MENU_NULL 

#endif

#define _DEF_BACKLIGHT                               		80

#define _DEF_HOTKEY_LEFT									_HOT_KEY_LOS_TYPE1
#define _DEF_HOTKEY_RIGHT									_MENU_FUN_AUDOIVOLUME

#define _CT_DEFAULT											_CT_7500

#define _BACKLIGHT_MAX										(0xFF-0x97)
#define _BACKLIGHT_DEF_PWM									(0xFF-0xA1)
#define _BACKLIGHT_MIN										12

#define _OD_WEAK_MID_HIGH									_ON	//OD 弱中强
#define _DCR_PANEL_ON_OFF									_ON	//DCR打开，黑场是否关背光
#define	_OSD_BLUE_TYPE										_OFF//蓝色和红色 菜单选择

#define _SOURCE_AUTO_ON								        _ON	//信号切换是否带auto
#define _OSD_7PAGE											_ON	//菜单7页
#define _DEF_SAVING_SOURCE									_ON	//省电模式下可以选择接口通道
#define _DEF_SHARPNESS_ONE									_ON	//锐利度进度条显示100
#define _DEF_PROGRESS_BAR_3PAGE								_ON//禁用选项延长到第三级菜单
#define _EOC_RTS_FPS_SUPPORT					     	    _OFF  //ECO模式是否带 RTS和FPS
#define _DEF_PROGRESS_BAR_NEW								_ON	//进度条随ECO更新
#define _DEF_RESET_SOURCE_AUTO								_ON	//重置后信号还原成自动
#define _DEF_HDR_540										_ON	//HDR亮度一致
#define _DEF_HUIXIONG_BURN_MENU								_ON	//灰熊工厂菜单
#define _DEF_HDR_COLOR_6432									_ON	//6432HDR开启瞬间异色  (主机先开启,后菜单再开启没有关屏动作导致异色)
//#define _OSD_BLACK_TYPE										0 //黑色菜单选择
//#define _DEF_SHAPNESS                                       3	//锐利度默认值
//#define _DEF_OSD_LOGO										_DEF_OSD_LOGO_CROSSOVER2//_DEF_OSD_LOGO_OVERPOWER//_DEF_OSD_LOGO_CROSSOVER	//菜单LOGO
#define _DEF_POWEROFF                                     	_AutoPowerOff_OFF

#define _OD_WEAK									   			 0x12
#define _OD_MID									   				 0x20
#define _OD_STRONG									   			 0x38//

#define _ECO_MOVIE_BACKLIGHT					60
#define _ECO_GAME_BACKLIGHT						80
#define _ECO_TEXT_BACKLIGHT						10

#define _ECO_MOVIE_CONTRAST						56
#define _ECO_GAME_CONTRAST						62

#define _ECO_MOVIE_SHARPNESS					3
#define _ECO_GAME_SHARPNESS						4

#define _DEF_P3_COLORTEMP_ITEM3      _MENU_NULL//_MENU_FUN_VIVID  
#define _DEF_P3_COLORTEMP_ITEM4      _MENU_NULL

#elif(Project_ID == ID_WCH_HK2556E06_MV290VUB_N10_WFHD100HZ_EDID_PICHAU_20230908)
#if(_DEF_20230914)
#define _LOGO_TYPE											_NONE_LOGO
#else
#define _LOGO_TYPE											_LOGO_PICHAU
#endif

#define _DEF_BACKLIGHT                               		80

#define _DEF_HOTKEY_LEFT									_MENU_FUN_AUDOIVOLUME
#define _DEF_HOTKEY_RIGHT									_HOT_KEY_LOS_TYPE1

#define _CT_DEFAULT											_CT_USER

#define _BACKLIGHT_MAX										0x90//(0xFF-0x60)
#define _BACKLIGHT_DEF_PWM									0x7A//(0xFF-0x70)
#define _BACKLIGHT_MIN										12

#define _OD_WEAK_MID_HIGH									_ON	//OD 弱中强
#define _DCR_PANEL_ON_OFF									_ON	//DCR打开，黑场是否关背光
#define	_OSD_BLUE_TYPE										_OFF//蓝色和红色 菜单选择

#define _SOURCE_AUTO_ON								        _ON	//信号切换是否带auto
#define _OSD_7PAGE											_ON	//菜单7页
#define _DEF_SAVING_SOURCE									_ON	//省电模式下可以选择接口通道
#define _DEF_SHARPNESS_ONE									_ON	//锐利度进度条显示100
#define _DEF_PROGRESS_BAR_3PAGE								_ON//禁用选项延长到第三级菜单
#define _EOC_RTS_FPS_SUPPORT					     	    _OFF  //ECO模式是否带 RTS和FPS
#define _DEF_PROGRESS_BAR_NEW								_ON	//进度条随ECO更新
#define _DEF_RESET_SOURCE_AUTO								_ON	//重置后信号还原成自动
#define _DEF_HDR_540										_ON	//HDR亮度一致
//#define _DEF_HUIXIONG_BURN_MENU								_ON	//灰熊工厂菜单
#define _DEF_HDR_COLOR_6432									_ON	//6432HDR开启瞬间异色  (主机先开启,后菜单再开启没有关屏动作导致异色)
#define _JX_OSD_TABLE_PORTUGUESE							_ON	//捷显葡萄牙语


//#define _KOREAN_SUPPORT										_ON
//#define _LANG_19											_ON
#define _OSD_BLACK_TYPE										0 //黑色菜单选择
//#define _DEF_SHAPNESS                                       3	//锐利度默认值
//#define _DEF_OSD_LOGO										_DEF_OSD_LOGO_CROSSOVER2//_DEF_OSD_LOGO_OVERPOWER//_DEF_OSD_LOGO_CROSSOVER	//菜单LOGO
#define _DEF_POWEROFF                                     	_AutoPowerOff_OFF

//#define _DEF_HDR_MODE									     _HDR10_MODE_AUTO
//#define _DEF_GAMMA											_GAMMA_22
#define _DEF_LANGUAGE										_ENGLISH

#define _OD_WEAK									   			 0x12
#define _OD_MID									   				 0x20
#define _OD_STRONG									   			 0x38//

#define _ECO_MOVIE_BACKLIGHT					60
#define _ECO_GAME_BACKLIGHT						80
#define _ECO_TEXT_BACKLIGHT						10

#define _ECO_MOVIE_CONTRAST						56
#define _ECO_GAME_CONTRAST						62

#define _ECO_MOVIE_SHARPNESS					3
#define _ECO_GAME_SHARPNESS						4

#define _DEF_P3_COLORTEMP_ITEM3      _MENU_NULL//_MENU_FUN_VIVID  
#define _DEF_P3_COLORTEMP_ITEM4      _MENU_NULL

#define _DEF_P6_MISC_ITEM0      	 _MENU_FUN_FREESYNC
#define _DEF_P6_MISC_ITEM1      	 _MENU_FUN_HDR 
#define _DEF_P6_MISC_ITEM2      	 _MENU_FUN_RESET
#define _DEF_P6_MISC_ITEM3      	 _MENU_NULL
#define _DEF_P6_MISC_ITEM4      	 _MENU_NULL 
#define _DEF_P6_MISC_ITEM5      	 _MENU_NULL 

#elif(Project_ID == ID_HUIXIONG_HK2556E02_BOE_MV290VUB_N10_WFHD100HZ_EDID_BM29SY_20221219)
#define _LOGO_TYPE											_LOGO_GREBEAR2
#define _DEF_BACKLIGHT                               		80
#define _DEF_BRIGHTNESS                                     55
#define _DEF_HOTKEY_LEFT									_HOT_KEY_LOS_TYPE1
#define _DEF_HOTKEY_RIGHT									_MENU_FUN_AUDOIVOLUME

#define _CT_DEFAULT											_CT_7500

#define _BACKLIGHT_MAX										(0xFF-0x60)
#define _BACKLIGHT_DEF_PWM									(0xFF-0x70)
#define _BACKLIGHT_MIN										12

#define _OD_WEAK_MID_HIGH									_ON	//OD 弱中强
#define _DCR_PANEL_ON_OFF									_ON	//DCR打开，黑场是否关背光
#define	_OSD_BLUE_TYPE										_OFF//蓝色和红色 菜单选择

#define _SOURCE_AUTO_ON								        _ON	//信号切换是否带auto
#define _OSD_7PAGE											_ON	//菜单7页
#define _DEF_SAVING_SOURCE									_ON	//省电模式下可以选择接口通道
#define _DEF_SHARPNESS_ONE									_ON	//锐利度进度条显示100
#define _DEF_PROGRESS_BAR_3PAGE								_ON//禁用选项延长到第三级菜单
#define _EOC_RTS_FPS_SUPPORT					     	    _OFF  //ECO模式是否带 RTS和FPS
#define _DEF_PROGRESS_BAR_NEW								_ON	//进度条随ECO更新
#define _DEF_RESET_SOURCE_AUTO								_ON	//重置后信号还原成自动
#define _DEF_HDR_540										_ON	//HDR亮度一致
#define _DEF_HUIXIONG_BURN_MENU								_ON	//灰熊工厂菜单
#define _DEF_HDR_COLOR_6432									_ON	//6432HDR开启瞬间异色  (主机先开启,后菜单再开启没有关屏动作导致异色)
//#define _KOREAN_SUPPORT										_ON
//#define _LANG_19											_ON
//#define _OSD_BLACK_TYPE										0 //黑色菜单选择
//#define _DEF_SHAPNESS                                       3	//锐利度默认值
//#define _DEF_OSD_LOGO										_DEF_OSD_LOGO_CROSSOVER2//_DEF_OSD_LOGO_OVERPOWER//_DEF_OSD_LOGO_CROSSOVER	//菜单LOGO
#define _DEF_POWEROFF                                     	_AutoPowerOff_OFF

//#define _DEF_HDR_MODE									     _HDR10_MODE_AUTO
//#define _DEF_GAMMA											_GAMMA_22
#define _DEF_LANGUAGE										_ENGLISH

#define _OD_WEAK									   			 0x12
#define _OD_MID									   				 0x20
#define _OD_STRONG									   			 0x38//

#define _ECO_MOVIE_BACKLIGHT					60
#define _ECO_GAME_BACKLIGHT						80
#define _ECO_TEXT_BACKLIGHT						10

#define _ECO_MOVIE_CONTRAST						56
#define _ECO_GAME_CONTRAST						62

#define _ECO_MOVIE_SHARPNESS					3
#define _ECO_GAME_SHARPNESS						4

#define _DEF_P3_COLORTEMP_ITEM3      _MENU_NULL//_MENU_FUN_VIVID  
#define _DEF_P3_COLORTEMP_ITEM4      _MENU_NULL

#define _DEF_P6_MISC_ITEM0      	 _MENU_FUN_FREESYNC
#define _DEF_P6_MISC_ITEM1      	 _MENU_FUN_HDR 
#define _DEF_P6_MISC_ITEM2      	 _MENU_FUN_RESET
#define _DEF_P6_MISC_ITEM3      	 _MENU_NULL
#define _DEF_P6_MISC_ITEM4      	 _MENU_NULL 
#define _DEF_P6_MISC_ITEM5      	 _MENU_NULL 

#elif(Project_ID == ID_HUIXIONG_HK2556E10_BOE_MV290VUB_N10_WFHD100HZ_EDID_X29WP_20220831)
#define _LOGO_TYPE											_NONE_LOGO
#define _DEF_BACKLIGHT                               		80
#define _DEF_BRIGHTNESS                                     55
#define _DEF_HOTKEY_LEFT									_HOT_KEY_LOS_TYPE1
#define _DEF_HOTKEY_RIGHT									_MENU_FUN_AUDOIVOLUME

#define _CT_DEFAULT											_CT_6500

#define _BACKLIGHT_MAX										(0xFF-0x5C)
#define _BACKLIGHT_DEF_PWM									(0xFF-0x7A)
#define _BACKLIGHT_MIN										12

#define _OD_WEAK_MID_HIGH									_ON	//OD 弱中强
#define _DCR_PANEL_ON_OFF									_ON	//DCR打开，黑场是否关背光
#define	_OSD_BLUE_TYPE										_OFF//蓝色和红色 菜单选择

#define _SOURCE_AUTO_ON								        _ON	//信号切换是否带auto
#define _DEF_ECO_SET										_ON	//客户要求的ECO模式的设定值
#define _OSD_7PAGE											_ON	//菜单7页
#define _DEF_SAVING_SOURCE									_ON	//省电模式下可以选择接口通道
#define _DEF_SHARPNESS_ONE									_ON	//锐利度进度条显示100
#define _DEF_PROGRESS_BAR_3PAGE								_ON//禁用选项延长到第三级菜单
#define _EOC_RTS_FPS_SUPPORT					     	    _OFF  //ECO模式是否带 RTS和FPS
#define _DEF_PROGRESS_BAR_NEW								_ON	//进度条随ECO更新
#define _DEF_SCREEN_SWITCHING								_ON	//切换画面闪白线
#define _DEF_RESET_SOURCE_AUTO								_ON	//重置后信号还原成自动
#define _DEF_HDR_540										_ON	//HDR亮度一致
#define _DEF_HUIXIONG_BURN_MENU								_ON	//灰熊工厂菜单
#define _DEF_HDR_COLOR_6432									_ON	//6432HDR开启瞬间异色  (主机先开启,后菜单再开启没有关屏动作导致异色)
//#define _KOREAN_SUPPORT										_ON
//#define _LANG_19											_ON
//#define _OSD_BLACK_TYPE										0 //黑色菜单选择
//#define _DEF_SHAPNESS                                       3	//锐利度默认值
//#define _DEF_OSD_LOGO										_DEF_OSD_LOGO_CROSSOVER2//_DEF_OSD_LOGO_OVERPOWER//_DEF_OSD_LOGO_CROSSOVER	//菜单LOGO
#define _DEF_POWEROFF                                     	_AutoPowerOff_OFF

//#define _DEF_HDR_MODE									     _HDR10_MODE_AUTO
//#define _DEF_GAMMA											_GAMMA_22
#define _KOREAN_SUPPORT										_ON//韩语
#define _LANG_19											_ON
#define _DEF_LANGUAGE										_KOREAN

#define _OD_WEAK									   			 0x12
#define _OD_MID									   				 0x20
#define _OD_STRONG									   			 0x38//

//#define _DEF_CT_USER_OSD_R									_CTUSER_RED
//#define _DEF_CT_USER_OSD_G									_CTUSER_GREEN
//#define _DEF_CT_USER_OSD_B									_CTUSER_BLUE

#define _ECO_MOVIE_BACKLIGHT					60
#define _ECO_GAME_BACKLIGHT						80
#define _ECO_TEXT_BACKLIGHT						10

#define _ECO_MOVIE_CONTRAST						56
#define _ECO_GAME_CONTRAST						62

#define _ECO_MOVIE_SHARPNESS					3
#define _ECO_GAME_SHARPNESS						4

#define _DEF_P3_COLORTEMP_ITEM3      _MENU_NULL//_MENU_FUN_VIVID  
#define _DEF_P3_COLORTEMP_ITEM4      _MENU_NULL

#define _DEF_P6_MISC_ITEM0      	 _MENU_FUN_FREESYNC
#define _DEF_P6_MISC_ITEM1      	 _MENU_FUN_HDR 
#define _DEF_P6_MISC_ITEM2      	 _MENU_FUN_RESET
#define _DEF_P6_MISC_ITEM3      	 _MENU_NULL
#define _DEF_P6_MISC_ITEM4      	 _MENU_NULL 
#define _DEF_P6_MISC_ITEM5      	 _MENU_NULL 

#elif(Project_ID == ID_HUIXIONG_CROSSOVER_HK2556E01_LG_LM270WQ4_SSE1_QHD75HZ_LVDS_20230424)
#define _LOGO_TYPE											_NONE_LOGO
#define _DEF_BACKLIGHT                               		80
#define _DEF_HOTKEY_LEFT									_HOT_KEY_LOS_TYPE1
#define _DEF_HOTKEY_RIGHT									_MENU_FUN_AUDOIVOLUME

#define _CT_DEFAULT											_CT_USER

#if(_ID_NUM_DATA == _EDID_Q27LGD4W_20230906)
#define _BACKLIGHT_MAX										0x75
#define _BACKLIGHT_DEF_PWM									0x5F
#define _BACKLIGHT_MIN										12
#elif(_ID_NUM_DATA == _EDID_Q27LGD4W_20230908)||(_ID_NUM_DATA == _EDID_Q27LGD4W_20230911)
#define _BACKLIGHT_MAX										0x8E
#define _BACKLIGHT_DEF_PWM									0x79
#define _BACKLIGHT_MIN										12

#else
#define _BACKLIGHT_MAX										0x66//0x5B//(0xFF-0x5A)//(0xFF-0x65)
#define _BACKLIGHT_DEF_PWM									0x59//(0xFF-0x79)
#define _BACKLIGHT_MIN										12
#endif

#define _OD_WEAK_MID_HIGH									_ON	//OD 弱中强
#define _DCR_PANEL_ON_OFF									_ON	//DCR打开，黑场是否关背光
#define	_OSD_BLUE_TYPE										_OFF//蓝色和红色 菜单选择

#define _SOURCE_AUTO_ON								        _ON	//信号切换是否带auto
#define _DEF_ECO_SET										_ON	//客户要求的ECO模式的设定值
#define _OSD_7PAGE											_ON	//菜单7页
#define _DEF_SAVING_SOURCE									_ON	//省电模式下可以选择接口通道
#define _DEF_SHARPNESS_ONE									_ON	//锐利度进度条显示100
#define _DEF_PROGRESS_BAR_3PAGE								_ON//禁用选项延长到第三级菜单
#define _EOC_RTS_FPS_SUPPORT					     	    _OFF  //ECO模式是否带 RTS和FPS
#define _DEF_PROGRESS_BAR_NEW								_ON	//进度条随ECO更新
#define _DEF_SCREEN_SWITCHING								_ON	//切换画面闪白线
#define _DEF_RESET_SOURCE_AUTO								_ON	//重置后信号还原成自动
#define _DEF_HDR_540										_ON	//HDR亮度一致
#define _DEF_HUIXIONG_BURN_MENU								_ON	//灰熊工厂菜单
#define _DEF_HDR_COLOR_6432									_ON	//6432HDR开启瞬间异色  (主机先开启,后菜单再开启没有关屏动作导致异色)

#define _KOREAN_SUPPORT										_ON
#define _LANG_19											_ON
#define _OSD_BLACK_TYPE										0 //黑色菜单选择
#define _DEF_SHAPNESS                                       2	//锐利度默认值
#define _DEF_OSD_LOGO										_DEF_OSD_LOGO_CROSSOVER2	//菜单LOGO
#define _DEF_POWEROFF                                     	_AutoPowerOff_OFF

#define _DEF_HDR_MODE									     _HDR10_MODE_AUTO
#define _DEF_GAMMA											_GAMMA_22
#define _DEF_LANGUAGE										_KOREAN// _ENGLISH//_CHINESE_S

#define _OD_WEAK									   			 0x12
#define _OD_MID									   				 0x22
#define _OD_STRONG									   			 0x36//

//#define _DEF_CT_USER_OSD_R									_CTUSER_RED
//#define _DEF_CT_USER_OSD_G									_CTUSER_GREEN
//#define _DEF_CT_USER_OSD_B									_CTUSER_BLUE

#define _ECO_MOVIE_BACKLIGHT					60
#define _ECO_GAME_BACKLIGHT						80
#define _ECO_TEXT_BACKLIGHT						10

#define _ECO_MOVIE_CONTRAST						56
#define _ECO_GAME_CONTRAST						62

#define _ECO_MOVIE_SHARPNESS					3
#define _ECO_GAME_SHARPNESS						4

#define _DEF_P3_COLORTEMP_ITEM3      _MENU_NULL//_MENU_FUN_VIVID  
#define _DEF_P3_COLORTEMP_ITEM4      _MENU_NULL

#define _DEF_P3_COLORTEMP_ITEM2      _MENU_FUN_OD 
#define _DEF_P6_MISC_ITEM0      	 _MENU_FUN_FREESYNC
#define _DEF_P6_MISC_ITEM1      	 _MENU_FUN_HDR 
#define _DEF_P6_MISC_ITEM2      	 _MENU_FUN_RESET
#define _DEF_P6_MISC_ITEM3      	 _MENU_NULL
#define _DEF_P6_MISC_ITEM4      	 _MENU_NULL 
#define _DEF_P6_MISC_ITEM5      	 _MENU_NULL 

#elif(Project_ID == ID_SHUNWEI_HK2556E01_M270DAN09_1_4LANHBR1_QHD75HZ_EDID_27LGD4_20230824)
#define _LOGO_TYPE											_NONE_LOGO

#define _DEF_BACKLIGHT                               		70
#define _DEF_HOTKEY_LEFT									_HOT_KEY_LOS_TYPE1
#define _DEF_HOTKEY_RIGHT									_MENU_FUN_AUDOIVOLUME

#define _BACKLIGHT_MAX										(0x74)
#define _BACKLIGHT_DEF_PWM							     	(0x59)
#define _BACKLIGHT_MIN										6

#define _EOC_RTS_FPS_SUPPORT					     	    _OFF //ECO模式是否带 RTS和FPS
#define _OSD_RESET_SIGNAL_SAV								_ON	//重置保留信号选择
#define _RESET_KEEP_LANGUAGE								_OFF //复位是否恢复语言
#define _DCR_PANEL_ON_OFF									_ON //DCR打开，黑场是否关背光
#define _OD_WEAK_MID_HIGH									_ON	//OD 弱中强
#define	_OSD_BLUE_TYPE										_OFF//蓝色和红色 菜单选择
#define _SOURCE_AUTO_ON								        _ON	//信号切换是否带auto
#define _OSD_7PAGE											_ON	//菜单7页
#define _DEF_SAVING_SOURCE									_ON	//省电模式下可以选择接口通道
#define _DEF_SHARPNESS_ONE									_ON	//锐利度进度条显示100
#define _DEF_PROGRESS_BAR_3PAGE								_ON//禁用选项延长到第三级菜单
#define _DEF_PROGRESS_BAR_NEW								_ON	//进度条随ECO更新
#define _DEF_RESET_SOURCE_AUTO								_ON	//重置后信号还原成自动
#define _DEF_HDR_540										_ON	//HDR亮度一致
#define _DEF_HDR_COLOR_6432									_ON	//6432HDR开启瞬间异色  (主机先开启,后菜单再开启没有关屏动作导致异色)
#define _DEF_ECO_SET										_ON	//客户要求的ECO模式的设定值

#define _KOREAN_SUPPORT										_ON
#define _LANG_19											_ON
#define _OSD_BLACK_TYPE										0 //黑色菜单选择
#define _DEF_SHAPNESS                                       2	//锐利度默认值
#define _DEF_OSD_LOGO										_DEF_OSD_LOGO_CROSSOVER2	//菜单LOGO
#define _DEF_POWEROFF                                     	_AutoPowerOff_OFF

#define _DEF_LANGUAGE										_KOREAN
#define _DEF_HDR_MODE    									_HDR10_MODE_AUTO
#define _DEF_GAMMA											_GAMMA_22
#define _CT_DEFAULT                               			_CT_USER
//#define _DEFAULT_SATURATION                                 55
#define _DEF_CT_USER_OSD_R									122//48
#define _DEF_CT_USER_OSD_G									128//50
#define _DEF_CT_USER_OSD_B									130//51



#define _OD_WEAK									   			 0x12
#define _OD_MID									   				 0x22
#define _OD_STRONG									   			 0x3A



#define _ECO_MOVIE_BACKLIGHT					60
#define _ECO_GAME_BACKLIGHT						80
#define _ECO_TEXT_BACKLIGHT						10

#define _ECO_MOVIE_CONTRAST						56
#define _ECO_GAME_CONTRAST						62

#define _ECO_MOVIE_SHARPNESS					3
#define _ECO_GAME_SHARPNESS						4


#define _DEF_P3_COLORTEMP_ITEM1      _MENU_FUN_OD
#define _DEF_P3_COLORTEMP_ITEM2      _MENU_FUN_BRIGHTNESS 
#define _DEF_P3_COLORTEMP_ITEM3      _MENU_NULL//_MENU_FUN_VIVID  
#define _DEF_P3_COLORTEMP_ITEM4      _MENU_NULL

#define _DEF_P6_MISC_ITEM0      	 _MENU_FUN_FREESYNC
#define _DEF_P6_MISC_ITEM1      	 _MENU_FUN_HDR 
#define _DEF_P6_MISC_ITEM2      	 _MENU_FUN_RESET
#define _DEF_P6_MISC_ITEM3      	 _MENU_NULL
#define _DEF_P6_MISC_ITEM4      	 _MENU_NULL 
#define _DEF_P6_MISC_ITEM5      	 _MENU_NULL 

#elif(Project_ID == ID_HUIXIONG_CROSSOVER_HK2556E01_LG_LM270WQ8_SSA1_EDP_QHD75HZ_20220908)
#define _LOGO_TYPE											_NONE_LOGO
#define _DEF_BACKLIGHT                               		80
#define _DEF_HOTKEY_LEFT									_HOT_KEY_LOS_TYPE1
#define _DEF_HOTKEY_RIGHT									_MENU_FUN_AUDOIVOLUME

#define _CT_DEFAULT											_CT_USER

#define _BACKLIGHT_MAX										0x6A//0x5B//(0xFF-0x5A)//(0xFF-0x65)
#define _BACKLIGHT_DEF_PWM									0x4D//(0xFF-0x79)
#define _BACKLIGHT_MIN										12

#define _EOC_RTS_FPS_SUPPORT					     	    _OFF  //ECO模式是否带 RTS和FPS
#define _DCR_PANEL_ON_OFF									_ON	//DCR打开，黑场是否关背光
#define _OD_WEAK_MID_HIGH									_ON	//OD 弱中强
#define	_OSD_BLUE_TYPE										_OFF//蓝色和红色 菜单选择
#define _SOURCE_AUTO_ON								        _ON	//信号切换是否带auto
#define _DEF_ECO_SET										_ON	//客户要求的ECO模式的设定值
#define _OSD_7PAGE											_ON	//菜单7页
#define _DEF_SAVING_SOURCE									_ON	//省电模式下可以选择接口通道
#define _DEF_SHARPNESS_ONE									_ON	//锐利度进度条显示100
#define _DEF_PROGRESS_BAR_3PAGE								_ON//禁用选项延长到第三级菜单
#define _DEF_PROGRESS_BAR_NEW								_ON	//进度条随ECO更新
#define _DEF_SCREEN_SWITCHING								_ON	//切换画面闪白线
#define _DEF_RESET_SOURCE_AUTO								_ON	//重置后信号还原成自动
#define _DEF_HDR_540										_ON	//HDR亮度一致
#define _DEF_HUIXIONG_BURN_MENU								_ON	//灰熊工厂菜单
#define _DEF_HDR_COLOR_6432									_ON	//6432HDR开启瞬间异色  (主机先开启,后菜单再开启没有关屏动作导致异色)

#define _KOREAN_SUPPORT										_ON
#define _LANG_19											_ON
#define _OSD_BLACK_TYPE										0 //黑色菜单选择
#define _DEF_SHAPNESS                                       2	//锐利度默认值
#define _DEF_OSD_LOGO										_DEF_OSD_LOGO_CROSSOVER2	//菜单LOGO
#define _DEF_POWEROFF                                     	_AutoPowerOff_OFF

#define _DEF_HDR_MODE									     _HDR10_MODE_AUTO
#define _DEF_GAMMA											_GAMMA_22
#define _DEF_LANGUAGE										_KOREAN// _ENGLISH//_CHINESE_S

#define _OD_WEAK									   			 0x12
#define _OD_MID									   				 0x22
#define _OD_STRONG									   			 0x36//

//#define _DEF_CT_USER_OSD_R									_CTUSER_RED
//#define _DEF_CT_USER_OSD_G									_CTUSER_GREEN
//#define _DEF_CT_USER_OSD_B									_CTUSER_BLUE

#define _ECO_MOVIE_BACKLIGHT					60
#define _ECO_GAME_BACKLIGHT						80
#define _ECO_TEXT_BACKLIGHT						10

#define _ECO_MOVIE_CONTRAST						56
#define _ECO_GAME_CONTRAST						62

#define _ECO_MOVIE_SHARPNESS					3
#define _ECO_GAME_SHARPNESS						4

#define _DEF_P3_COLORTEMP_ITEM3      _MENU_NULL//_MENU_FUN_VIVID  
#define _DEF_P3_COLORTEMP_ITEM4      _MENU_NULL

#define _DEF_P6_MISC_ITEM0      	 _MENU_FUN_FREESYNC
#define _DEF_P6_MISC_ITEM1      	 _MENU_FUN_HDR 
#define _DEF_P6_MISC_ITEM2      	 _MENU_FUN_RESET
#define _DEF_P6_MISC_ITEM3      	 _MENU_NULL
#define _DEF_P6_MISC_ITEM4      	 _MENU_NULL 
#define _DEF_P6_MISC_ITEM5      	 _MENU_NULL 


#elif(Project_ID == ID_HUIXIONG_CROSSOVER_HK2556E02_SG3151B05_8_FHD165HZ_EDID_325GK5_20220730)
#define _LOGO_TYPE											_NONE_LOGO
#define _DEF_BACKLIGHT                               		80
#define _DEF_HOTKEY_LEFT									_HOT_KEY_LOS_TYPE1
#define _DEF_HOTKEY_RIGHT									_MENU_FUN_AUDOIVOLUME

#define _CT_DEFAULT											_CT_USER

#define _BACKLIGHT_MAX									(0xFF-0x40)//	(0xFF-0x5A)//(0xFF-0x65)
#define _BACKLIGHT_DEF_PWM								(0xFF-0x65)//	(0xFF-0x79)
#define _BACKLIGHT_MIN										12

#define _OD_WEAK_MID_HIGH									_ON	//OD 弱中强
#define _DCR_PANEL_ON_OFF									_ON	//DCR打开，黑场是否关背光
#define	_OSD_BLUE_TYPE										_OFF//蓝色和红色 菜单选择

#define _SOURCE_AUTO_ON								        _ON	//信号切换是否带auto
#define _DEF_ECO_SET										_ON	//客户要求的ECO模式的设定值
#define _OSD_7PAGE											_ON	//菜单7页
#define _DEF_SAVING_SOURCE									_ON	//省电模式下可以选择接口通道
#define _DEF_SHARPNESS_ONE									_ON	//锐利度进度条显示100
#define _DEF_PROGRESS_BAR_3PAGE								_ON//禁用选项延长到第三级菜单
#define _EOC_RTS_FPS_SUPPORT					     	    _OFF  //ECO模式是否带 RTS和FPS
#define _DEF_PROGRESS_BAR_NEW								_ON	//进度条随ECO更新
#define _DEF_SCREEN_SWITCHING								_ON	//切换画面闪白线
#define _DEF_RESET_SOURCE_AUTO								_ON	//重置后信号还原成自动
#define _DEF_HDR_540										_ON	//HDR亮度一致
#define _DEF_HUIXIONG_BURN_MENU								_ON	//灰熊工厂菜单

#define _KOREAN_SUPPORT										_ON
#define _LANG_19											_ON
#define _OSD_BLACK_TYPE										0 //黑色菜单选择
#define _DEF_SHAPNESS                                       3	//锐利度默认值
#define _DEF_OSD_LOGO										_DEF_OSD_LOGO_CROSSOVER2//_DEF_OSD_LOGO_OVERPOWER//_DEF_OSD_LOGO_CROSSOVER	//菜单LOGO
#define _DEF_POWEROFF                                     	_AutoPowerOff_OFF

#define _DEF_HDR_MODE									     _HDR10_MODE_AUTO
#define _DEF_GAMMA											_GAMMA_22
#define _DEF_LANGUAGE										_KOREAN// _ENGLISH//_CHINESE_S

#define _OD_WEAK									   			 0x12
#define _OD_MID									   				 0x20
#define _OD_STRONG									   			 0x2E//

//#define _DEF_CT_USER_OSD_R									_CTUSER_RED
//#define _DEF_CT_USER_OSD_G									_CTUSER_GREEN
//#define _DEF_CT_USER_OSD_B									_CTUSER_BLUE

#define _ECO_MOVIE_BACKLIGHT					60
#define _ECO_GAME_BACKLIGHT						80
#define _ECO_TEXT_BACKLIGHT						10

#define _ECO_MOVIE_CONTRAST						56
#define _ECO_GAME_CONTRAST						62

#define _ECO_MOVIE_SHARPNESS					3
#define _ECO_GAME_SHARPNESS						4

#define _DEF_P3_COLORTEMP_ITEM3      _MENU_NULL//_MENU_FUN_VIVID  
#define _DEF_P3_COLORTEMP_ITEM4      _MENU_NULL

#define _DEF_P6_MISC_ITEM0      	 _MENU_FUN_FREESYNC
#define _DEF_P6_MISC_ITEM1      	 _MENU_FUN_HDR 
#define _DEF_P6_MISC_ITEM2      	 _MENU_FUN_RESET
#define _DEF_P6_MISC_ITEM3      	 _MENU_NULL
#define _DEF_P6_MISC_ITEM4      	 _MENU_NULL 
#define _DEF_P6_MISC_ITEM5      	 _MENU_NULL 

#elif(Project_ID == ID_HUIXIONG_HK2556E02_HKC_SN270CU01_1_FHD165HZ_EDID_277GK4_20221118)
#define _LOGO_TYPE											_NONE_LOGO
#define _DEF_BACKLIGHT                               		80
#define _DEF_HOTKEY_LEFT									_HOT_KEY_LOS_TYPE1
#define _DEF_HOTKEY_RIGHT									_MENU_FUN_AUDOIVOLUME

#define _CT_DEFAULT											_CT_USER


#define _BACKLIGHT_MAX										(0xFF-0xB4)
#define _BACKLIGHT_DEF_PWM									(0xFF-0xBF)
#define _BACKLIGHT_MIN										12

#define _OD_WEAK_MID_HIGH									_ON	//OD 弱中强
#define _DCR_PANEL_ON_OFF									_ON	//DCR打开，黑场是否关背光
#define	_OSD_BLUE_TYPE										_OFF//蓝色和红色 菜单选择

#define _SOURCE_AUTO_ON								        _ON	//信号切换是否带auto
#define _DEF_ECO_SET										_ON	//客户要求的ECO模式的设定值
#define _OSD_7PAGE											_ON	//菜单7页
#define _DEF_SAVING_SOURCE									_ON	//省电模式下可以选择接口通道
#define _DEF_SHARPNESS_ONE									_ON	//锐利度进度条显示100
#define _DEF_PROGRESS_BAR_3PAGE								_ON//禁用选项延长到第三级菜单
#define _EOC_RTS_FPS_SUPPORT					     	    _OFF  //ECO模式是否带 RTS和FPS
#define _DEF_PROGRESS_BAR_NEW								_ON	//进度条随ECO更新
#define _DEF_SCREEN_SWITCHING								_ON	//切换画面闪白线
#define _DEF_RESET_SOURCE_AUTO								_ON	//重置后信号还原成自动
#define _DEF_HDR_540										_ON	//HDR亮度一致
#define _KOREAN_SUPPORT										_ON
#define _LANG_19											_ON
#define _OSD_BLACK_TYPE										0 //黑色菜单选择
#define _DEF_OSD_LOGO										_DEF_OSD_LOGO_OVERPOWER//_DEF_OSD_LOGO_OVERPOWER//_DEF_OSD_LOGO_CROSSOVER	//菜单LOGO
#define _DEF_POWEROFF                                     	_AutoPowerOff_OFF

#define _DEF_HDR_MODE									     _HDR10_MODE_AUTO
#define _DEF_GAMMA											_GAMMA_22
#define _DEF_LANGUAGE										_KOREAN// _ENGLISH//_CHINESE_S

#define _OD_WEAK									   			 0x14
#define _OD_MID									   				 0x23
#define _OD_STRONG									   			 0x3A//

//#define _DEF_CT_USER_OSD_R									_CTUSER_RED
//#define _DEF_CT_USER_OSD_G									_CTUSER_GREEN
//#define _DEF_CT_USER_OSD_B									_CTUSER_BLUE

#define _ECO_MOVIE_BACKLIGHT					60
#define _ECO_GAME_BACKLIGHT						80
#define _ECO_TEXT_BACKLIGHT						10

#define _ECO_MOVIE_CONTRAST						56
#define _ECO_GAME_CONTRAST						62

#define _ECO_MOVIE_SHARPNESS					3
#define _ECO_GAME_SHARPNESS						4

#define _DEF_P3_COLORTEMP_ITEM3     _MENU_FUN_VIVID  
#define _DEF_P3_COLORTEMP_ITEM4      _MENU_NULL

#define _DEF_P6_MISC_ITEM0      	 _MENU_FUN_FREESYNC
#define _DEF_P6_MISC_ITEM1      	 _MENU_FUN_HDR 
#define _DEF_P6_MISC_ITEM2      	 _MENU_FUN_RESET
#define _DEF_P6_MISC_ITEM3      	 _MENU_NULL
#define _DEF_P6_MISC_ITEM4      	 _MENU_NULL 
#define _DEF_P6_MISC_ITEM5      	 _MENU_NULL 


#elif(Project_ID == ID_HUIXIONG_HK2556E02_INN_M270HTN02_B_FHD165HZ_EDID_277P165B_20230830)
#define _LOGO_TYPE											_LOGO_PICHAU//_NONE_LOGO
#define _DEF_BACKLIGHT                               		80
#define _DEF_HOTKEY_LEFT									_HOT_KEY_LOS_TYPE1
#define _DEF_HOTKEY_RIGHT									_MENU_FUN_AUDOIVOLUME

#define _CT_DEFAULT											_CT_6500


#define _BACKLIGHT_MAX										(0xFF-0x70)//6E)
#define _BACKLIGHT_DEF_PWM									(0xFF-0x80)///A1)
#define _BACKLIGHT_MIN										12

#define _OD_WEAK_MID_HIGH									_ON	//OD 弱中强
#define _DCR_PANEL_ON_OFF									_ON	//DCR打开，黑场是否关背光
#define	_OSD_BLUE_TYPE										_OFF//蓝色和红色 菜单选择

#define _SOURCE_AUTO_ON								        _ON	//信号切换是否带auto
#define _DEF_ECO_SET										_ON	//客户要求的ECO模式的设定值
#define _OSD_7PAGE											_ON	//菜单7页
#define _DEF_SAVING_SOURCE									_ON	//省电模式下可以选择接口通道
#define _DEF_SHARPNESS_ONE									_ON	//锐利度进度条显示100
#define _DEF_PROGRESS_BAR_3PAGE								_ON//禁用选项延长到第三级菜单
#define _EOC_RTS_FPS_SUPPORT					     	    _OFF  //ECO模式是否带 RTS和FPS
#define _DEF_PROGRESS_BAR_NEW								_ON	//进度条随ECO更新
#define _DEF_SCREEN_SWITCHING								_ON	//切换画面闪白线
#define _DEF_RESET_SOURCE_AUTO								_ON	//重置后信号还原成自动
#define _DEF_HDR_540										_ON	//HDR亮度一致
#define _KOREAN_SUPPORT										_ON
#define _LANG_19											_ON
#define _DEF_HUIXIONG_BURN_MENU								_ON //灰熊工厂菜单


//#define _OSD_BLACK_TYPE										0 //黑色菜单选择
//#define _DEF_OSD_LOGO										_DEF_OSD_LOGO_OVERPOWER//_DEF_OSD_LOGO_OVERPOWER//_DEF_OSD_LOGO_CROSSOVER	//菜单LOGO
#define _DEF_POWEROFF                                     	_AutoPowerOff_OFF

#define _DEF_HDR_MODE									     _HDR10_MODE_OFF
#define _DEF_GAMMA											_GAMMA_OFF
#define _DEF_LANGUAGE										 _ENGLISH//_CHINESE_S

#define _OD_WEAK									   			 0x14
#define _OD_MID									   				 0x23
#define _OD_STRONG									   			 0x3A//

//#define _DEF_CT_USER_OSD_R									_CTUSER_RED
//#define _DEF_CT_USER_OSD_G									_CTUSER_GREEN
//#define _DEF_CT_USER_OSD_B									_CTUSER_BLUE

#define _ECO_MOVIE_BACKLIGHT					60
#define _ECO_GAME_BACKLIGHT						80
#define _ECO_TEXT_BACKLIGHT						10

#define _ECO_MOVIE_CONTRAST						56
#define _ECO_GAME_CONTRAST						62

#define _ECO_MOVIE_SHARPNESS					3
#define _ECO_GAME_SHARPNESS						4

#define _DEF_P3_COLORTEMP_ITEM3     _MENU_NULL  
#define _DEF_P3_COLORTEMP_ITEM4      _MENU_NULL

#define _DEF_P6_MISC_ITEM0      	 _MENU_FUN_FREESYNC
#define _DEF_P6_MISC_ITEM1      	 _MENU_FUN_HDR 
#define _DEF_P6_MISC_ITEM2      	 _MENU_FUN_RESET
#define _DEF_P6_MISC_ITEM3      	 _MENU_NULL
#define _DEF_P6_MISC_ITEM4      	 _MENU_NULL 
#define _DEF_P6_MISC_ITEM5      	 _MENU_NULL


#elif(Project_ID == ID_HUIXIONG_HK2556E02_INN_M270HCA_L7B_FHD165HZ_EDID_BG275F_2023304)
#define _LOGO_TYPE											_NONE_LOGO
#define _DEF_BACKLIGHT                               		80
#define _DEF_HOTKEY_LEFT									_HOT_KEY_LOS_TYPE1
#define _DEF_HOTKEY_RIGHT									_MENU_FUN_AUDOIVOLUME

#define _CT_DEFAULT											_CT_6500

#if(_EDID_27F165)
#define _BACKLIGHT_MAX										(0xFF-0x50)//(0xFF-0x60)
#define _BACKLIGHT_DEF_PWM									(0xFF-0x70)//(0xFF-0x94)
#define _BACKLIGHT_MIN										12
#else
#define _BACKLIGHT_MAX										(0xFF-0x70)//6E)
#define _BACKLIGHT_DEF_PWM									(0xFF-0x80)///A1)
#define _BACKLIGHT_MIN										12
#endif

#define _OD_WEAK_MID_HIGH									_ON	//OD 弱中强
#define _DCR_PANEL_ON_OFF									_ON	//DCR打开，黑场是否关背光
#define	_OSD_BLUE_TYPE										_OFF//蓝色和红色 菜单选择

#define _SOURCE_AUTO_ON								        _ON	//信号切换是否带auto
#define _DEF_ECO_SET										_ON	//客户要求的ECO模式的设定值
#define _OSD_7PAGE											_ON	//菜单7页
#define _DEF_SAVING_SOURCE									_ON	//省电模式下可以选择接口通道
#define _DEF_SHARPNESS_ONE									_ON	//锐利度进度条显示100
#define _DEF_PROGRESS_BAR_3PAGE								_ON//禁用选项延长到第三级菜单
#define _EOC_RTS_FPS_SUPPORT					     	    _OFF  //ECO模式是否带 RTS和FPS
#define _DEF_PROGRESS_BAR_NEW								_ON	//进度条随ECO更新
#define _DEF_SCREEN_SWITCHING								_ON	//切换画面闪白线
#define _DEF_RESET_SOURCE_AUTO								_ON	//重置后信号还原成自动
#define _DEF_HDR_540										_ON	//HDR亮度一致
#define _KOREAN_SUPPORT										_ON
#define _LANG_19											_ON
#define _DEF_HUIXIONG_BURN_MENU								_ON //灰熊工厂菜单


//#define _OSD_BLACK_TYPE										0 //黑色菜单选择
//#define _DEF_OSD_LOGO										_DEF_OSD_LOGO_OVERPOWER//_DEF_OSD_LOGO_OVERPOWER//_DEF_OSD_LOGO_CROSSOVER	//菜单LOGO
#define _DEF_POWEROFF                                     	_AutoPowerOff_OFF

#define _DEF_HDR_MODE									     _HDR10_MODE_OFF
#define _DEF_GAMMA											_GAMMA_OFF
#define _DEF_LANGUAGE										_KOREAN// _ENGLISH//_CHINESE_S

#define _OD_WEAK									   			 0x14
#define _OD_MID									   				 0x23
#define _OD_STRONG									   			 0x3A//

//#define _DEF_CT_USER_OSD_R									_CTUSER_RED
//#define _DEF_CT_USER_OSD_G									_CTUSER_GREEN
//#define _DEF_CT_USER_OSD_B									_CTUSER_BLUE

#define _ECO_MOVIE_BACKLIGHT					60
#define _ECO_GAME_BACKLIGHT						80
#define _ECO_TEXT_BACKLIGHT						10

#define _ECO_MOVIE_CONTRAST						56
#define _ECO_GAME_CONTRAST						62

#define _ECO_MOVIE_SHARPNESS					3
#define _ECO_GAME_SHARPNESS						4

#define _DEF_P3_COLORTEMP_ITEM3     _MENU_NULL  
#define _DEF_P3_COLORTEMP_ITEM4      _MENU_NULL

#define _DEF_P6_MISC_ITEM0      	 _MENU_FUN_FREESYNC
#define _DEF_P6_MISC_ITEM1      	 _MENU_FUN_HDR 
#define _DEF_P6_MISC_ITEM2      	 _MENU_FUN_RESET
#define _DEF_P6_MISC_ITEM3      	 _MENU_NULL
#define _DEF_P6_MISC_ITEM4      	 _MENU_NULL 
#define _DEF_P6_MISC_ITEM5      	 _MENU_NULL

#elif(Project_ID == ID_HUIXIONG_HK2556E02_AUO_M270HAN02_6_FHD165HZ_EDID_BG275F_20221226)
#define _LOGO_TYPE											_NONE_LOGO
#define _DEF_BACKLIGHT                               		80
#define _DEF_HOTKEY_LEFT									_HOT_KEY_LOS_TYPE1
#define _DEF_HOTKEY_RIGHT									_MENU_FUN_AUDOIVOLUME

#define _CT_DEFAULT											_CT_6500


#define _BACKLIGHT_MAX										(0xFF-0x58)
#define _BACKLIGHT_DEF_PWM									(0xFF-0x95)
#define _BACKLIGHT_MIN										12

#define _OD_WEAK_MID_HIGH									_ON	//OD 弱中强
#define _DCR_PANEL_ON_OFF									_ON	//DCR打开，黑场是否关背光
#define	_OSD_BLUE_TYPE										_OFF//蓝色和红色 菜单选择

#define _SOURCE_AUTO_ON								        _ON	//信号切换是否带auto
#define _DEF_ECO_SET										_ON	//客户要求的ECO模式的设定值
#define _OSD_7PAGE											_ON	//菜单7页
#define _DEF_SAVING_SOURCE									_ON	//省电模式下可以选择接口通道
#define _DEF_SHARPNESS_ONE									_ON	//锐利度进度条显示100
#define _DEF_PROGRESS_BAR_3PAGE								_ON//禁用选项延长到第三级菜单
#define _EOC_RTS_FPS_SUPPORT					     	    _OFF  //ECO模式是否带 RTS和FPS
#define _DEF_PROGRESS_BAR_NEW								_ON	//进度条随ECO更新
#define _DEF_SCREEN_SWITCHING								_ON	//切换画面闪白线
#define _DEF_RESET_SOURCE_AUTO								_ON	//重置后信号还原成自动
#define _DEF_HDR_540										_ON	//HDR亮度一致
#define _KOREAN_SUPPORT										_ON
#define _LANG_19											_ON
#define _DEF_HUIXIONG_BURN_MENU								_ON //灰熊工厂菜单


//#define _OSD_BLACK_TYPE										0 //黑色菜单选择
//#define _DEF_OSD_LOGO										_DEF_OSD_LOGO_OVERPOWER//_DEF_OSD_LOGO_OVERPOWER//_DEF_OSD_LOGO_CROSSOVER	//菜单LOGO
#define _DEF_POWEROFF                                     	_AutoPowerOff_OFF

#define _DEF_HDR_MODE									     _HDR10_MODE_OFF
#define _DEF_GAMMA											_GAMMA_OFF
#define _DEF_LANGUAGE										_KOREAN// _ENGLISH//_CHINESE_S

#define _OD_WEAK									   			 0x14
#define _OD_MID									   				 0x23
#define _OD_STRONG									   			 0x3A//

//#define _DEF_CT_USER_OSD_R									_CTUSER_RED
//#define _DEF_CT_USER_OSD_G									_CTUSER_GREEN
//#define _DEF_CT_USER_OSD_B									_CTUSER_BLUE

#define _ECO_MOVIE_BACKLIGHT					60
#define _ECO_GAME_BACKLIGHT						80
#define _ECO_TEXT_BACKLIGHT						10

#define _ECO_MOVIE_CONTRAST						56
#define _ECO_GAME_CONTRAST						62

#define _ECO_MOVIE_SHARPNESS					3
#define _ECO_GAME_SHARPNESS						4

#define _DEF_P3_COLORTEMP_ITEM3     _MENU_NULL  
#define _DEF_P3_COLORTEMP_ITEM4      _MENU_NULL

#define _DEF_P6_MISC_ITEM0      	 _MENU_FUN_FREESYNC
#define _DEF_P6_MISC_ITEM1      	 _MENU_FUN_HDR 
#define _DEF_P6_MISC_ITEM2      	 _MENU_FUN_RESET
#define _DEF_P6_MISC_ITEM3      	 _MENU_NULL
#define _DEF_P6_MISC_ITEM4      	 _MENU_NULL 
#define _DEF_P6_MISC_ITEM5      	 _MENU_NULL 

#elif(Project_ID == ID_HUIXIONG_HK2556E02_AUO_M270HVR01_0_FHD165HZ_EDID_277GK4_20221123)
#define _LOGO_TYPE											_NONE_LOGO
#define _DEF_BACKLIGHT                               		80
#define _DEF_HOTKEY_LEFT									_HOT_KEY_LOS_TYPE1
#define _DEF_HOTKEY_RIGHT									_MENU_FUN_AUDOIVOLUME

#define _CT_DEFAULT											_CT_USER


#define _BACKLIGHT_MAX										(0xFF-0x8F)//350mA		//(0xFF-0x8F)//330mA
#define _BACKLIGHT_DEF_PWM									(0xFF-0x9B)//290mA
#define _BACKLIGHT_MIN										12

#define _OD_WEAK_MID_HIGH									_ON	//OD 弱中强
#define _DCR_PANEL_ON_OFF									_ON	//DCR打开，黑场是否关背光
#define	_OSD_BLUE_TYPE										_OFF//蓝色和红色 菜单选择

#define _SOURCE_AUTO_ON								        _ON	//信号切换是否带auto
#define _DEF_ECO_SET										_ON	//客户要求的ECO模式的设定值
#define _OSD_7PAGE											_ON	//菜单7页
#define _DEF_SAVING_SOURCE									_ON	//省电模式下可以选择接口通道
#define _DEF_SHARPNESS_ONE									_ON	//锐利度进度条显示100
#define _DEF_PROGRESS_BAR_3PAGE								_ON//禁用选项延长到第三级菜单
#define _EOC_RTS_FPS_SUPPORT					     	    _OFF  //ECO模式是否带 RTS和FPS
#define _DEF_PROGRESS_BAR_NEW								_ON	//进度条随ECO更新
#define _DEF_SCREEN_SWITCHING								_ON	//切换画面闪白线
#define _DEF_RESET_SOURCE_AUTO								_ON	//重置后信号还原成自动
#define _DEF_HDR_540										_ON	//HDR亮度一致
#define _KOREAN_SUPPORT										_ON
#define _LANG_19											_ON
#define _OSD_BLACK_TYPE										0 //黑色菜单选择
#define _DEF_OSD_LOGO										_DEF_OSD_LOGO_OVERPOWER//_DEF_OSD_LOGO_OVERPOWER//_DEF_OSD_LOGO_CROSSOVER	//菜单LOGO
#define _DEF_POWEROFF                                     	_AutoPowerOff_OFF

#define _DEF_HDR_MODE									     _HDR10_MODE_AUTO
#define _DEF_GAMMA											_GAMMA_22
#define _DEF_LANGUAGE										_KOREAN// _ENGLISH//_CHINESE_S

#define _OD_WEAK									   			 0x14
#define _OD_MID									   				 0x23
#define _OD_STRONG									   			 0x3A//

//#define _DEF_CT_USER_OSD_R									_CTUSER_RED
//#define _DEF_CT_USER_OSD_G									_CTUSER_GREEN
//#define _DEF_CT_USER_OSD_B									_CTUSER_BLUE

#define _ECO_MOVIE_BACKLIGHT					60
#define _ECO_GAME_BACKLIGHT						80
#define _ECO_TEXT_BACKLIGHT						10

#define _ECO_MOVIE_CONTRAST						56
#define _ECO_GAME_CONTRAST						62

#define _ECO_MOVIE_SHARPNESS					3
#define _ECO_GAME_SHARPNESS						4

#define _DEF_P3_COLORTEMP_ITEM3     _MENU_FUN_VIVID  
#define _DEF_P3_COLORTEMP_ITEM4      _MENU_NULL

#define _DEF_P6_MISC_ITEM0      	 _MENU_FUN_FREESYNC
#define _DEF_P6_MISC_ITEM1      	 _MENU_FUN_HDR 
#define _DEF_P6_MISC_ITEM2      	 _MENU_FUN_RESET
#define _DEF_P6_MISC_ITEM3      	 _MENU_NULL
#define _DEF_P6_MISC_ITEM4      	 _MENU_NULL 
#define _DEF_P6_MISC_ITEM5      	 _MENU_NULL 

#elif(Project_ID == ID_HUIXIONG_HK2556E02_AUO_M270HVR01_6_FHD165HZ_EDID_277GK4_20230303)
#define _LOGO_TYPE											_NONE_LOGO
#define _DEF_BACKLIGHT                               		80
#define _DEF_HOTKEY_LEFT									_HOT_KEY_LOS_TYPE1
#define _DEF_HOTKEY_RIGHT									_MENU_FUN_AUDOIVOLUME

#define _CT_DEFAULT											_CT_USER


#define _BACKLIGHT_MAX										(0xFF-0x8A)//350mA		//(0xFF-0x8F)//330mA
#define _BACKLIGHT_DEF_PWM									(0xFF-0x9C)//290mA
#define _BACKLIGHT_MIN										12

#define _OD_WEAK_MID_HIGH									_ON	//OD 弱中强
#define _DCR_PANEL_ON_OFF									_ON	//DCR打开，黑场是否关背光
#define	_OSD_BLUE_TYPE										_OFF//蓝色和红色 菜单选择

#define _SOURCE_AUTO_ON								        _ON	//信号切换是否带auto
#define _DEF_ECO_SET										_ON	//客户要求的ECO模式的设定值
#define _OSD_7PAGE											_ON	//菜单7页
#define _DEF_SAVING_SOURCE									_ON	//省电模式下可以选择接口通道
#define _DEF_SHARPNESS_ONE									_ON	//锐利度进度条显示100
#define _DEF_PROGRESS_BAR_3PAGE								_ON//禁用选项延长到第三级菜单
#define _EOC_RTS_FPS_SUPPORT					     	    _OFF  //ECO模式是否带 RTS和FPS
#define _DEF_PROGRESS_BAR_NEW								_ON	//进度条随ECO更新
#define _DEF_SCREEN_SWITCHING								_ON	//切换画面闪白线
#define _DEF_RESET_SOURCE_AUTO								_ON	//重置后信号还原成自动
#define _DEF_HDR_540										_ON	//HDR亮度一致
#define _KOREAN_SUPPORT										_ON
#define _LANG_19											_ON
#define _OSD_BLACK_TYPE										0 //黑色菜单选择
#define _DEF_OSD_LOGO										_DEF_OSD_LOGO_OVERPOWER//_DEF_OSD_LOGO_OVERPOWER//_DEF_OSD_LOGO_CROSSOVER	//菜单LOGO
#define _DEF_POWEROFF                                     	_AutoPowerOff_OFF

#define _DEF_HDR_MODE									     _HDR10_MODE_AUTO
#define _DEF_GAMMA											_GAMMA_22
#define _DEF_LANGUAGE										_KOREAN// _ENGLISH//_CHINESE_S

#define _OD_WEAK									   			 0x14
#define _OD_MID									   				 0x23
#define _OD_STRONG									   			 0x3A//

//#define _DEF_CT_USER_OSD_R									_CTUSER_RED
//#define _DEF_CT_USER_OSD_G									_CTUSER_GREEN
//#define _DEF_CT_USER_OSD_B									_CTUSER_BLUE

#define _ECO_MOVIE_BACKLIGHT					60
#define _ECO_GAME_BACKLIGHT						80
#define _ECO_TEXT_BACKLIGHT						10

#define _ECO_MOVIE_CONTRAST						56
#define _ECO_GAME_CONTRAST						62

#define _ECO_MOVIE_SHARPNESS					3
#define _ECO_GAME_SHARPNESS						4

#define _DEF_P3_COLORTEMP_ITEM3     _MENU_FUN_VIVID  
#define _DEF_P3_COLORTEMP_ITEM4      _MENU_NULL

#define _DEF_P6_MISC_ITEM0      	 _MENU_FUN_FREESYNC
#define _DEF_P6_MISC_ITEM1      	 _MENU_FUN_HDR 
#define _DEF_P6_MISC_ITEM2      	 _MENU_FUN_RESET
#define _DEF_P6_MISC_ITEM3      	 _MENU_NULL
#define _DEF_P6_MISC_ITEM4      	 _MENU_NULL 
#define _DEF_P6_MISC_ITEM5      	 _MENU_NULL 

#elif(Project_ID == ID_HUIXIONG_HK2556E02_AUO_M270HVR01_1_FHD165HZ_EDID_277GK4_20220328)
#define _LOGO_TYPE											_NONE_LOGO
#define _DEF_BACKLIGHT                               		80
#define _DEF_HOTKEY_LEFT									_HOT_KEY_LOS_TYPE1
#define _DEF_HOTKEY_RIGHT									_MENU_FUN_AUDOIVOLUME

#define _CT_DEFAULT											_CT_USER


#define _BACKLIGHT_MAX										(0xFF-0x8A)//350mA		//(0xFF-0x8F)//330mA
#define _BACKLIGHT_DEF_PWM									(0xFF-0x9C)//290mA
#define _BACKLIGHT_MIN										12

#define _OD_WEAK_MID_HIGH									_ON	//OD 弱中强
#define _DCR_PANEL_ON_OFF									_ON	//DCR打开，黑场是否关背光
#define	_OSD_BLUE_TYPE										_OFF//蓝色和红色 菜单选择

#define _SOURCE_AUTO_ON								        _ON	//信号切换是否带auto
#define _DEF_ECO_SET										_ON	//客户要求的ECO模式的设定值
#define _OSD_7PAGE											_ON	//菜单7页
#define _DEF_SAVING_SOURCE									_ON	//省电模式下可以选择接口通道
#define _DEF_SHARPNESS_ONE									_ON	//锐利度进度条显示100
#define _DEF_PROGRESS_BAR_3PAGE								_ON//禁用选项延长到第三级菜单
#define _EOC_RTS_FPS_SUPPORT					     	    _OFF  //ECO模式是否带 RTS和FPS
#define _DEF_PROGRESS_BAR_NEW								_ON	//进度条随ECO更新
#define _DEF_SCREEN_SWITCHING								_ON	//切换画面闪白线
#define _DEF_RESET_SOURCE_AUTO								_ON	//重置后信号还原成自动
#define _DEF_HDR_540										_ON	//HDR亮度一致
#define _KOREAN_SUPPORT										_ON
#define _LANG_19											_ON
#define _OSD_BLACK_TYPE										0 //黑色菜单选择
#define _DEF_OSD_LOGO										_DEF_OSD_LOGO_OVERPOWER//_DEF_OSD_LOGO_OVERPOWER//_DEF_OSD_LOGO_CROSSOVER	//菜单LOGO
#define _DEF_POWEROFF                                     	_AutoPowerOff_OFF

#define _DEF_HDR_MODE									     _HDR10_MODE_AUTO
#define _DEF_GAMMA											_GAMMA_22
#define _DEF_LANGUAGE										_KOREAN// _ENGLISH//_CHINESE_S

#define _OD_WEAK									   			 0x14
#define _OD_MID									   				 0x23
#define _OD_STRONG									   			 0x3A//

//#define _DEF_CT_USER_OSD_R									_CTUSER_RED
//#define _DEF_CT_USER_OSD_G									_CTUSER_GREEN
//#define _DEF_CT_USER_OSD_B									_CTUSER_BLUE

#define _ECO_MOVIE_BACKLIGHT					60
#define _ECO_GAME_BACKLIGHT						80
#define _ECO_TEXT_BACKLIGHT						10

#define _ECO_MOVIE_CONTRAST						56
#define _ECO_GAME_CONTRAST						62

#define _ECO_MOVIE_SHARPNESS					3
#define _ECO_GAME_SHARPNESS						4

#define _DEF_P3_COLORTEMP_ITEM3     _MENU_FUN_VIVID  
#define _DEF_P3_COLORTEMP_ITEM4      _MENU_NULL

#define _DEF_P6_MISC_ITEM0      	 _MENU_FUN_FREESYNC
#define _DEF_P6_MISC_ITEM1      	 _MENU_FUN_HDR 
#define _DEF_P6_MISC_ITEM2      	 _MENU_FUN_RESET
#define _DEF_P6_MISC_ITEM3      	 _MENU_NULL
#define _DEF_P6_MISC_ITEM4      	 _MENU_NULL 
#define _DEF_P6_MISC_ITEM5      	 _MENU_NULL 


#elif(Project_ID == ID_HUIXIONG_HK2556E01_INN_M270KCJ_LB5_LVDS_QHD75HZ_20211221)
#define _LOGO_TYPE											_NONE_LOGO
#define _DEF_BACKLIGHT                               		80
#define _DEF_HOTKEY_LEFT									_HOT_KEY_LOS_TYPE1
#define _DEF_HOTKEY_RIGHT									_MENU_FUN_AUDOIVOLUME

#define _CT_DEFAULT											_CT_USER


#define _BACKLIGHT_MAX										0xBD//350mA
#define _BACKLIGHT_DEF_PWM									0x9B//430mA
#define _BACKLIGHT_MIN										12

#define _OD_WEAK_MID_HIGH									_ON	//OD 弱中强
#define _DCR_PANEL_ON_OFF									_ON	//DCR打开，黑场是否关背光
#define	_OSD_BLUE_TYPE										_OFF//蓝色和红色 菜单选择
#define _OSD_BLACK_TYPE										0 //黑色菜单选择

//#define _DEF_KEY_NAVIGATION									_ON	//按键导航
//#define _DCC_PROGRESS_BAR									_OFF//DCC进度条模式
#define _SOURCE_AUTO_ON								        _ON	//信号切换是否带auto
#define _DEF_ECO_SET										_ON	//客户要求的ECO模式的设定值
//#define _DEF_REAL_TIME_HZ									_ON	//实时刷新频率
#define _OSD_7PAGE											_ON	//菜单7页
#define _DEF_SAVING_SOURCE									_ON	//省电模式下可以选择接口通道
#define _DEF_SHARPNESS_ONE									_ON	//锐利度进度条显示100
#define _DEF_PROGRESS_BAR_3PAGE								_ON//禁用选项延长到第三级菜单
#define _EOC_RTS_FPS_SUPPORT					     	    _OFF  //ECO模式是否带 RTS和FPS
#define _DEF_PROGRESS_BAR_NEW								_ON	//进度条随ECO更新
#define _DEF_HDR_540										_ON	//HDR亮度一致
#define _KOREAN_SUPPORT										_ON
#define _LANG_19											_ON
#define _DEF_OSD_LOGO										_DEF_OSD_LOGO_OVERPOWER//_DEF_OSD_LOGO_OVERPOWER//_DEF_OSD_LOGO_CROSSOVER	//菜单LOGO
#define _DEF_POWEROFF                                     	_AutoPowerOff_OFF//_AutoPowerOff_4


#define _DEF_HDR_MODE									     _HDR10_MODE_AUTO
#define _DEF_GAMMA											_GAMMA_22
#define _DEF_LANGUAGE										_KOREAN// _ENGLISH//_CHINESE_S

#define _OD_WEAK									   			 0x14
#define _OD_MID									   				 0x23
#define _OD_STRONG									   			 0x3A//

//#define _DEF_CT_USER_OSD_R									_CTUSER_RED
//#define _DEF_CT_USER_OSD_G									_CTUSER_GREEN
//#define _DEF_CT_USER_OSD_B									_CTUSER_BLUE


#define _ECO_MOVIE_BACKLIGHT					60
#define _ECO_GAME_BACKLIGHT						80
#define _ECO_TEXT_BACKLIGHT						10

#define _ECO_MOVIE_CONTRAST						56
#define _ECO_GAME_CONTRAST						62

#define _ECO_MOVIE_SHARPNESS					3
#define _ECO_GAME_SHARPNESS						4

#define _DEF_P3_COLORTEMP_ITEM3     _MENU_FUN_VIVID  
#define _DEF_P3_COLORTEMP_ITEM4      _MENU_NULL

#define _DEF_P6_MISC_ITEM0      	 _MENU_FUN_FREESYNC
#define _DEF_P6_MISC_ITEM1      	 _MENU_FUN_HDR 
#define _DEF_P6_MISC_ITEM2      	 _MENU_FUN_RESET
#define _DEF_P6_MISC_ITEM3      	 _MENU_NULL
#define _DEF_P6_MISC_ITEM4      	 _MENU_NULL 
#define _DEF_P6_MISC_ITEM5      	 _MENU_NULL 

#elif(Project_ID == ID_WF_HK2556E01_INN_M238HCA_L7Z_FHD165HZ_20220811)
#define _LOGO_TYPE											_NONE_LOGO
#define _DEF_BACKLIGHT                               		80
#define _DEF_HOTKEY_LEFT									_MENU_FUN_BACKLIGHT
#define _DEF_HOTKEY_RIGHT									_HOT_KEY_LOS_TYPE1

#define _BACKLIGHT_MAX										(0xFF-0x6D)
#define _BACKLIGHT_DEF_PWM							        (0xFF-0x9E)
#define _BACKLIGHT_MIN										12

#define _OD_WEAK_MID_HIGH									_ON	//OD 弱中强
#define _DCR_PANEL_ON_OFF									_ON	//DCR打开，黑场是否关背光
#define	_OSD_BLUE_TYPE										_OFF//蓝色和红色 菜单选择
#define _SOURCE_AUTO_ON								        _ON	//信号切换是否带auto
#define _OSD_7PAGE											1	//菜单7页
#define _DEF_SAVING_SOURCE									_ON	//省电模式下可以选择接口通道
#define _DEF_PROGRESS_BAR_3PAGE								_ON//禁用选项延长到第三级菜单
#define _DEF_LANGUAGE										_CHINESE_S

#define _DEF_POWEROFF                                     	_AutoPowerOff_OFF

#elif(Project_ID == ID_SHYS_HK2556E01_SG2701B01_8_FHD165HZ_20220115)
#define _LOGO_TYPE											_NONE_LOGO
#define _DEF_BACKLIGHT                               		80
#define _DEF_HOTKEY_LEFT									_MENU_FUN_BACKLIGHT
#define _DEF_HOTKEY_RIGHT									_HOT_KEY_LOS_TYPE1

#define _BACKLIGHT_MAX										(0xFF-0x6D)//0x92 (0xFF-0x4F)
#define _BACKLIGHT_DEF_PWM							        (0xFF-0x9E)
#define _BACKLIGHT_MIN										12

#define _ENABLE_ENERGE_NOTICE_MENU							_ON	//能耗提醒
#define _LONG_PRESS_MENU_LOCK_OSD_ENABLE					_ON	//菜单锁
#define _LONG_PRESS_POWER_LOCK_POWER_KEY_ENABLE  			_ON	//电源键锁功能
#define _OD_WEAK_MID_HIGH									_ON	//OD 弱中强
#define _DCR_PANEL_ON_OFF									_ON	//DCR打开，黑场是否关背光
#define	_OSD_BLUE_TYPE										_OFF//蓝色和红色 菜单选择
#define _SOURCE_AUTO_ON								        _ON	//信号切换是否带auto
#define _OSD_7PAGE											1	//菜单7页
#define _DEF_SAVING_SOURCE									_ON	//省电模式下可以选择接口通道
#define _DEF_PROGRESS_BAR_3PAGE								_ON//禁用选项延长到第三级菜单

#define _DEF_POWEROFF                                     	_AutoPowerOff_OFF

#define _DEF_P3_COLORTEMP_ITEM2     _MENU_FUN_VIVID 
#define _DEF_P3_COLORTEMP_ITEM3     _MENU_FUN_LED
#define _DEF_P3_COLORTEMP_ITEM4      _MENU_NULL

#define _DEF_P4_OSDSETTING_ITEM1     	_MENU_FUN_BRIGHTNESS


#define _DEF_P6_MISC_ITEM0      	 _MENU_FUN_DP_VER
#define _DEF_P6_MISC_ITEM1      	 _MENU_FUN_FREESYNC 
#define _DEF_P6_MISC_ITEM2      	 _MENU_FUN_POWER_OFF 
#define _DEF_P6_MISC_ITEM3      	 _MENU_FUN_DDCCI
#define _DEF_P6_MISC_ITEM4      	 _MENU_FUN_RESET 
#define _DEF_P6_MISC_ITEM5      	 _MENU_NULL 


#elif(Project_ID == ID_HUIXIONG_HK2556E01_AUO_M250HTN01_C_FHD165HZ_EDID_HG250PFB_20210904)
#define _LOGO_TYPE											_NONE_LOGO
#define _DEF_BACKLIGHT                               		65//70//60//80
#define _DEF_HOTKEY_LEFT									_MENU_FUN_AUDOIVOLUME
#define _DEF_HOTKEY_RIGHT									_MENU_FUN_BACKLIGHT

#define _BACKLIGHT_MAX										(0xFF-0x6D)//0x92 (0xFF-0x4F)
#define _BACKLIGHT_DEF_PWM							        (0xFF-0x9E)
#define _BACKLIGHT_MIN										0x11//12
//GET_MDOMAIN_INPUT_HSTART()
#define _CT_DEFAULT											_CT_7500

#define _RESET_KEEP_LANGUAGE								_ON //复位是否恢复语言

#define _ENABLE_ENERGE_NOTICE_MENU							_ON	//能耗提醒
#define _LONG_PRESS_MENU_LOCK_OSD_ENABLE					_ON	//菜单锁
#define _LONG_PRESS_POWER_LOCK_POWER_KEY_ENABLE  			_ON	//电源键锁功能
#define _OD_WEAK_MID_HIGH									_ON	//OD 弱中强
#define _DCR_PANEL_ON_OFF									_ON	//DCR打开，黑场是否关背光
#define	_OSD_BLUE_TYPE										_OFF//蓝色和红色 菜单选择
#define _DEF_KEY_NAVIGATION									_ON	//按键导航
#define _DCC_PROGRESS_BAR									_OFF//DCC进度条模式
#define _SOURCE_AUTO_ON								        _ON	//信号切换是否带auto
#define _DEF_ECO_SET										_ON	//客户要求的ECO模式的设定值
#define _DEF_REAL_TIME_HZ									_ON	//实时刷新频率
#define _OSD_7PAGE											1	//菜单7页
#define _DEF_SAVING_SOURCE									_ON	//省电模式下可以选择接口通道
#define _DEF_SHARPNESS_ONE									_ON	//锐利度进度条显示100
#define _DEF_PROGRESS_BAR_3PAGE								_ON//禁用选项延长到第三级菜单
#define _EOC_RTS_FPS_SUPPORT					     	    _OFF  //ECO模式是否带 RTS和FPS
#define _DEF_PROGRESS_BAR_NEW								_ON	//进度条随ECO更新
#define _DEF_ASPECT_11										_ON	//画面比例新增1:1
#define _DEF_RESET_SOURCE_AUTO								_ON	//重置后信号还原成自动
#define _DEF_HSBL											_ON //瀚斯宝丽

#define _DEF_ASPECT											_OSD_ASPECT_RATIO_16_BY_9
#define _DEF_POWEROFF                                     	_AutoPowerOff_OFF
#define _DEF_H_POS                                         100
#define _DEF_V_POS                                         0

#define _DEF_LANGUAGE										_ENGLISH// _ENGLISH//_CHINESE_S

#define _OD_WEAK									   			 0x18
#define _OD_MID									   				 0x30
#define _OD_STRONG									   			 0x40//40  1.996ms      65 1.4ms


#define _ECO_MOVIE_BACKLIGHT					60
#define _ECO_GAME_BACKLIGHT						80
#define _ECO_TEXT_BACKLIGHT						10

#define _ECO_MOVIE_CONTRAST						56
#define _ECO_GAME_CONTRAST						62

#define _ECO_MOVIE_SHARPNESS					3
#define _ECO_GAME_SHARPNESS						4

//#define _DEF_P4_OSDSETTING_ITEM0      	_MENU_FUN_DP_VER
//#define _DEF_P4_OSDSETTING_ITEM1     	_MENU_FUN_FV_INFORMATION
//#define _DEF_P4_OSDSETTING_ITEM2     	_MENU_FUN_ASPECT
/*
#define _DEF_P4_AUDIO_ITEM0     		_MENU_FUN_DP_VER   
#define _DEF_P4_AUDIO_ITEM1     		_MENU_FUN_FREESYNC
#define _DEF_P4_AUDIO_ITEM2     		_MENU_FUN_FV_INFORMATION
#define _DEF_P4_AUDIO_ITEM3      		_MENU_FUN_AUDOIMUTE 
#define _DEF_P4_AUDIO_ITEM4       		_MENU_FUN_AUDOIVOLUME


#define _DEF_P3_COLORTEMP_ITEM2     _MENU_FUN_BRIGHTNESS 
#define _DEF_P3_COLORTEMP_ITEM3     _MENU_FUN_VIVID  
#define _DEF_P3_COLORTEMP_ITEM4      _MENU_FUN_DCC

*/

#define _DEF_P3_COLORTEMP_ITEM2     _MENU_FUN_VIVID 
#define _DEF_P3_COLORTEMP_ITEM3     _MENU_NULL//_MENU_FUN_CHAOPING_TISHI//_MENU_NULL  
#define _DEF_P3_COLORTEMP_ITEM4      _MENU_NULL

#define _DEF_P4_OSDSETTING_ITEM1     	_MENU_FUN_BRIGHTNESS//_MENU_FUN_BRIGHTNESS


#define _DEF_P6_MISC_ITEM0      	 _MENU_FUN_DP_VER
#define _DEF_P6_MISC_ITEM1      	 _MENU_FUN_FREESYNC 
#define _DEF_P6_MISC_ITEM2      	 _MENU_FUN_FV_INFORMATION 
#define _DEF_P6_MISC_ITEM3      	 _MENU_FUN_POWER_OFF
#define _DEF_P6_MISC_ITEM4      	 _MENU_FUN_DDCCI 
#define _DEF_P6_MISC_ITEM5      	 _MENU_FUN_RESET 

//#define _DEF_P6_MISC_ITEM0      	 _MENU_FUN_POWER_OFF
//#define _DEF_P6_MISC_ITEM1      	 _MENU_FUN_DDCCI 

#elif(Project_ID == ID_CHUANGHONG_HK2556E01_1P1H_M270HAN02_6_FHD165HZ_20210816)
#define _LOGO_TYPE											_NONE_LOGO
#define _DEF_BACKLIGHT                               		50//80
#define _DEF_HOTKEY_LEFT									_MENU_FUN_AUDOIVOLUME
#define _DEF_HOTKEY_RIGHT									_MENU_FUN_BACKLIGHT

#if 1
#define _BACKLIGHT_MAX										0xAF//400mA	 //0xA1->370mA
#define _BACKLIGHT_DEF_PWM							        0x59//0x54			//0x6A//240mA  //0x90->330mA
#else
#define _BACKLIGHT_MAX										 (0xFF-0x95)	//320mA
#define _BACKLIGHT_DEF_PWM							        (0xFF-0XA1)		//290mA
#endif

#define _BACKLIGHT_MIN										12


#define _RESET_KEEP_LANGUAGE								_ON //复位是否恢复语言

#define _ENABLE_ENERGE_NOTICE_MENU							_ON	//能耗提醒
#define _LONG_PRESS_MENU_LOCK_OSD_ENABLE					_ON	//菜单锁
#define _LONG_PRESS_POWER_LOCK_POWER_KEY_ENABLE  			_ON	//电源键锁功能
#define _DEF_REAL_TIME_HZ									_ON	//实时刷新频率
#define _OD_WEAK_MID_HIGH									_ON	//OD 弱中强
#define _DCR_PANEL_ON_OFF									_ON	//DCR打开，黑场是否关背光
#define	_OSD_BLUE_TYPE										_OFF //蓝色和红色 菜单选择
#define _DEF_KEY_NAVIGATION									_ON	//按键导航
#define _DCC_PROGRESS_BAR									_ON	//DCC进度条模式
#define _SOURCE_AUTO_ON								        _ON	//信号切换是否带auto
//#define _DEF_PROGRESS_BAR_3PAGE								_ON	//禁用选项延长到第三级菜单
//#define _DEF_AUDIO_SOURCE_SELECT							_ON//带音频源选择
#define _DEF_ECO_SET										_ON	//客户要求的ECO模式的设定值
#define _OSD_7PAGE											1	//菜单7页
#define _DEF_SAVING_SOURCE									_ON	//省电模式下可以选择接口通道
#define _DEF_ASPECT_11										_ON	//画面比例新增1:1
#define _DEF_POWEROFF                                     	_AutoPowerOff_OFF
#define _DEF_LANGUAGE										 _ENGLISH//_CHINESE_S
#define _DEF_H_POS                                         100
#define _DEF_V_POS                                         0

#define _CT_DEFAULT											_CT_7500
#define _ECO_MOVIE_BACKLIGHT					60
#define _ECO_GAME_BACKLIGHT						80
#define _ECO_TEXT_BACKLIGHT						20

#define _ECO_MOVIE_CONTRAST						56
#define _ECO_GAME_CONTRAST						62

#define _ECO_MOVIE_SHARPNESS					3
#define _ECO_GAME_SHARPNESS						4

/*
#define _ECO_MOVIE_BACKLIGHT					60
#define _ECO_GAME_BACKLIGHT						80
#define _ECO_TEXT_BACKLIGHT						20

#define _ECO_MOVIE_CONTRAST						56
#define _ECO_GAME_CONTRAST						62

#define _ECO_MOVIE_SHARPNESS					3
#define _ECO_GAME_SHARPNESS						4
*/

#define _DEF_P1_PICTURE_ITEM0      		_MENU_FUN_BACKLIGHT
#define _DEF_P1_PICTURE_ITEM1      		_MENU_FUN_CONTRAST
#define _DEF_P1_PICTURE_ITEM2      		_MENU_FUN_DCR
#define _DEF_P1_PICTURE_ITEM3      		_MENU_NULL
#define _DEF_P1_PICTURE_ITEM4      		_MENU_NULL
#define _DEF_P1_PICTURE_ITEM5      		_MENU_NULL

#define _DEF_P2_DISPLAY_ITEM0     	 	_MENU_FUN_GAMMA 
#define _DEF_P2_DISPLAY_ITEM1      		_MENU_FUN_ECO
#define _DEF_P2_DISPLAY_ITEM2      		_MENU_FUN_COLORTEMP
#define _DEF_P2_DISPLAY_ITEM3      		_MENU_FUN_HUE
#define _DEF_P2_DISPLAY_ITEM4      		_MENU_FUN_SATURATION
#define _DEF_P2_DISPLAY_ITEM5      		_MENU_FUN_LOWBLUE

#define _DEF_P3_COLORTEMP_ITEM0      	_MENU_FUN_SHARPNESS
#define _DEF_P3_COLORTEMP_ITEM1     	_MENU_FUN_OD
#define _DEF_P3_COLORTEMP_ITEM2     	_MENU_FUN_VIVID 
#define _DEF_P3_COLORTEMP_ITEM3     	_MENU_FUN_COLORGAMUT  
#define _DEF_P3_COLORTEMP_ITEM4      	_MENU_FUN_MPRT//_MENU_FUN_BRIGHTNESS
#define _DEF_P3_COLORTEMP_ITEM5			_MENU_FUN_DCC
#define _DEF_P3_COLORTEMP_ITEM6      	_MENU_FUN_BRIGHTNESS

#define _DEF_P4_OSDSETTING_ITEM0      	_MENU_FUN_ASPECT
#define _DEF_P4_OSDSETTING_ITEM1      	_MENU_NULL
#define _DEF_P4_OSDSETTING_ITEM2     	_MENU_NULL
#define _DEF_P4_OSDSETTING_ITEM3      	_MENU_NULL
#define _DEF_P4_OSDSETTING_ITEM4      	_MENU_NULL
#define _DEF_P4_OSDSETTING_ITEM5      	_MENU_NULL

#define _DEF_P4_AUDIO_ITEM0				_MENU_FUN_AUDOIMUTE
#define _DEF_P4_AUDIO_ITEM1				_MENU_FUN_AUDOIVOLUME
#define _DEF_P4_AUDIO_ITEM2				_MENU_NULL
#define _DEF_P4_AUDIO_ITEM3				_MENU_NULL
#define _DEF_P4_AUDIO_ITEM4				_MENU_NULL
#define _DEF_P4_AUDIO_ITEM5				_MENU_NULL

#define _DEF_P5_RESET_ITEM0     		_MENU_FUN_LANGUAGE
#define _DEF_P5_RESET_ITEM1     	 	_MENU_FUN_OSD_HPOSITON
#define _DEF_P5_RESET_ITEM2    	 	 	_MENU_FUN_OSD_VPOSITON
#define _DEF_P5_RESET_ITEM3    	  	 	_MENU_FUN_OSD_TRANS
#define _DEF_P5_RESET_ITEM4     		_MENU_FUN_OSD_TIME
#define _DEF_P5_RESET_ITEM5      	 	_MENU_FUN_OSD_RORATE

#define _DEF_P6_MISC_ITEM0      	 	_MENU_FUN_DP_VER//_MENU_FUN_POWER_OFF
#define _DEF_P6_MISC_ITEM1      		_MENU_FUN_FREESYNC//_MENU_FUN_AUDOIMUTE
#define _DEF_P6_MISC_ITEM2      	 	_MENU_FUN_FV_INFORMATION//_MENU_FUN_AUDOIVOLUME
#define _DEF_P6_MISC_ITEM3      	 	_MENU_FUN_POWER_OFF 	//十字光标
#define _DEF_P6_MISC_ITEM4      	 	_MENU_FUN_DDCCI
#define _DEF_P6_MISC_ITEM5      	 	_MENU_FUN_RESET


#elif(Project_ID == ID_CHANGHONG_HK2556E11_1DP1HDMI_PANDA_LC238LF1F_GERMAN_20210609)
#define	_OSD_BLUE_TYPE								_OFF 

#define _LOGO_TYPE										_LOGO_PEAQ//	
#define _DEF_HOTKEY_LEFT						_HOT_KEY_LOS_TYPE1//		_MENU_FUN_ECO	
#define _DEF_HOTKEY_RIGHT						_MENU_FUN_BACKLIGHT//		_HOT_KEY_LOS_TYPE1	

#define _DEF_HOTKEY_UP                 				  _MENU_FUN_ECO
#define _BACKLIGHT_MAX						     		   155//255//	(0XFF - 0Xb0)// (118)	
#define _BACKLIGHT_DEF_PWM							125//205//		(0XFF - 0Xc4)//111
#define _BACKLIGHT_MIN										0X10
 
#define _MPRT_RATIO 								 50
#define _MPRT_PWM_MAX     _BACKLIGHT_MAX//     (0xff)
#define _MPRT_PWM_DEF       _BACKLIGHT_MAX//   0xD0
#define _MPRT_PWM_MIN        _BACKLIGHT_MAX//  0x60

#define _DEF_LANGUAGE										 _ENGLISH 
#define _DEF_P4_OSDSETTING_ITEM2							_MENU_FUN_OD
#define _REMIND_ENERGY_EFFICIENCY_FUNCTION				_ON//	_OFF

#define _JAPANESE_SUPPORT										_ON
#define _CHINESE_S_SUPPORT										_ON
#define _RUSSIAN_SUPPORT										_ON
#define _KOREAN_SUPPORT										_ON
#define _CHINESE_F_SUPPORT										_ON
#define _FINNISH_SUPPORT										_ON
#define _CZECH_SUPPORT											_ON

#define _LANG_19									_ON
#define _EDID_MESSAGE_SUPPROT               _OFF
#define _DEF_HDR_MODE								_HDR10_MODE_OFF//	     _HDR10_MODE_AUTO
#define _TEST_FOR_FREESYNC        _ON// _ON

#elif(Project_ID == ID_CHANGHONG_HK2556E11_1DP1HDMI_PANDA_LC238LF1F_24P980FG_SPANISH_20210710)
#define _DEF_POWEROFF                                     	_AutoPowerOff_OFF

#define	_OSD_BLUE_TYPE								_OFF 


#define _LOGO_TYPE										_LOGO_XDIGITAL

//0x4F   0x45   0x10     79  69    16 59
#define _DEF_HOTKEY_LEFT									_HOT_KEY_LOS_TYPE1
#define _DEF_HOTKEY_RIGHT									_MENU_FUN_BACKLIGHT
#define _DEF_HOTKEY_UP                 				  _MENU_FUN_ECO

#define _BACKLIGHT_MAX						     		   155//255//	(0XFF - 0Xb0)// (118)	
#define _BACKLIGHT_DEF_PWM							125//205//		(0XFF - 0Xc4)//111
#define _BACKLIGHT_MIN										0X10


 
#define _MPRT_RATIO 								 50

#define _MPRT_PWM_MAX     _BACKLIGHT_MAX//     (0xff)

#define _MPRT_PWM_DEF       _BACKLIGHT_MAX//   0xD0

#define _MPRT_PWM_MIN        _BACKLIGHT_MAX//  0x60

#define _DEF_LANGUAGE										 _SPANISH 

#define _DEF_P4_OSDSETTING_ITEM2							_MENU_FUN_OD
#define _REMIND_ENERGY_EFFICIENCY_FUNCTION					_OFF

#define _JAPANESE_SUPPORT										_ON
#define _CHINESE_S_SUPPORT										_ON
#define _RUSSIAN_SUPPORT										_ON
#define _KOREAN_SUPPORT										_ON
#define _CHINESE_F_SUPPORT										_ON
#define _FINNISH_SUPPORT										_ON
#define _CZECH_SUPPORT											_ON

#define _LANG_19									_ON

#define _EDID_MESSAGE_SUPPROT               _OFF

#define _DEF_HDR_MODE									     _HDR10_MODE_OFF



#elif(Project_ID == ID_TRD_HK2556_1DP1HDMI__PANDA_LC270LF1F_FHD144HZ__20200801)




#define _LOGO_TYPE											_LOGO_IPASON//_ZORO_LOGO//_3G_LOGO// 


#define _DEF_HOTKEY_LEFT									_MENU_FUN_BACKLIGHT
#define _DEF_HOTKEY_RIGHT									_MENU_FUN_AUDOIVOLUME

#define _BACKLIGHT_DEF_PWM									 81//111
#define _BACKLIGHT_MAX										93// (118)	
#define _BACKLIGHT_MIN										0X10

#define _DEF_LANGUAGE										 _CHINESE_S
#elif(Project_ID == ID_CTX_HK2775E01_CSOT_SG2701B02_3_VBY_FHD300HZ_20260421)					
#define _DEF_OSD_MODEL_NAME									_C_,_T_,_X_
#define _DEF_MODEL_NAME                                     _C_,_T_,_X_
#define _DEF_LANGUAGE										_CHINESE_S//_CHINESE_F-1

#define _SKIP_CHS_SUPPORT									_OFF//跳过简体中文
#define _RESOLUTION_PROMPT_SUPPORT							_OFF//解析度提示
#define _ENABLE_ENERGE_NOTICE_MENU         					_OFF//能耗提醒

#define _BACKLIGHT_MAX										0xAC//300MA
#define _BACKLIGHT_DEF_PWM									(_BACKLIGHT_MAX+_BACKLIGHT_MIN)/2
//_MCCS_DISABLE _SOURCE_DEFAULT_SEARCH_TIME_HDMI
#define _LOGO_TYPE											_NONE_LOGO
#define _DEF_HOTKEY_LEFT									_MENU_FUN_BACKLIGHT
#define _DEF_HOTKEY_RIGHT									_MENU_FUN_AUDOIVOLUME

#define _BACKLIGHT_MIN										0x14

#define _OD_WEAK_MID_HIGH									_ON	//OD 弱中强
#define _OD_WEAK									   		0x12
#define _OD_MID									   			0x22
#define _OD_STRONG									   		0x36

#define _DEF_GAMMA											_GAMMA_22

#define _FW_VERSION											_2__,_0__,_2__,_6__,_0__,_4__,_2__,_1__,__,__,__,_V__,_1__,_DOT__,_0__

#define _PORTUGUESE_SUPPORT										_OFF
#define _DUTCH_SUPPORT											_OFF
#define _TURKISH_SUPPORT										_OFF
#define _SVENSKA_SUPPORT										_OFF
#define _XILAYU_SUPPORT											_OFF
#define _MAGYAR_SUPPORT											_OFF
#define _CHINESE_S_SUPPORT										_ON//简体
#define _JAPANESE_SUPPORT										_ON //日语
#define _RUSSIAN_SUPPORT										_ON //俄语
#define _CZECH_SUPPORT											_ON //捷克语
#define _CHINESE_F_SUPPORT										_ON //繁体
#define _LANG_19												_ON
#define _OSD_MAIN_MENU_RESOLUTION_POSTION						0


#define _CT_DEFAULT											_CT_7500
#define _DEF_DDCCI											_ON


#elif(Project_ID == ID_CTX_HK2557E02_CSOT_SG2701G03_2_LVDS_QHD120HZ_20250818)


#if _EDID_MODE == _WPV
#define _DEF_OSD_MODEL_NAME									_T_,_E_,_R_,_R_,_A_,_,_2_,_7_,_7_,_1_,_W_
#define _DEF_MODEL_NAME                                     _T_,_E_,_R_,_R_,_A_,_,_2_,_7_,_7_,_1_,_W_
/*
#define _GERMAN_SUPPORT										_ON //德语
*/
//#define _DEF_BACKLIGHT							 			65	

#define _DEF_LANGUAGE										_GERMAN//_GERMAN-1
#define _BACKLIGHT_MAX										0xAC//300MA
#define _BACKLIGHT_DEF_PWM									(_BACKLIGHT_MAX+_BACKLIGHT_MIN)/2
//#define _BACKLIGHT_DEF_PWM									0x66

#define _DEF_PD_FW											_OFF
#else
								
#define _DEF_OSD_MODEL_NAME									_T_,_E_,_R_,_R_,_A_,_,_2_,_7_,_7_,_1_,_W_

#define _DEF_MODEL_NAME                                     _T_,_E_,_R_,_R_,_A_,_,_2_,_7_,_7_,_1_,_W_

#define _DEF_LANGUAGE										_CHINESE_F-1//_CHINESE_F-1
#define _BACKLIGHT_MAX										0xAC//300MA
#define _BACKLIGHT_DEF_PWM									(_BACKLIGHT_MAX+_BACKLIGHT_MIN)/2
#define _DEF_PD_FW											_OFF
#endif


//_MCCS_DISABLE _SOURCE_DEFAULT_SEARCH_TIME_HDMI
#define _LOGO_TYPE											_LOGO_TERRA_QHD
#define _DEF_HOTKEY_LEFT									_MENU_FUN_BACKLIGHT
#define _DEF_HOTKEY_RIGHT									_MENU_FUN_AUDOIVOLUME

#define _BACKLIGHT_MIN										0x14

#define _OD_WEAK_MID_HIGH									_ON	//OD 弱中强
#define _OD_WEAK									   		0x12
#define _OD_MID									   			0x22
#define _OD_STRONG									   		0x36

#define _DEF_GAMMA											_GAMMA_22

#define _FW_VERSION											_2__,_0__,_2__,_6__,_0__,_3__,_1__,_7__,__,__,__,_V__,_1__,_DOT__,_0__

#define _PORTUGUESE_SUPPORT										_OFF
#define _DUTCH_SUPPORT											_OFF
#define _TURKISH_SUPPORT										_OFF
#define _SVENSKA_SUPPORT										_OFF
#define _XILAYU_SUPPORT											_OFF
#define _MAGYAR_SUPPORT											_OFF
//#define _CHINESE_S_SUPPORT										_OFF//简体
#define _JAPANESE_SUPPORT										_ON //日语
#define _RUSSIAN_SUPPORT										_ON //俄语
#define _CZECH_SUPPORT											_ON //捷克语
#define _CHINESE_F_SUPPORT										_ON //繁体
#define _DEF_ECO_TO_PICTUREMODE									_ON 
#define _LANG_19												_ON
#define _OSD_MAIN_MENU_RESOLUTION_POSTION						0


#define _CT_DEFAULT											_CT_7500
#define _DEF_DDCCI											_ON
#elif(Project_ID == ID_CHANGHONG_HK2525E04_1V1P1H_HKC_PN238CT02_FHD75_20201021)
#define _LOGO_TYPE											_CHANGHONG_LOGO  


#define _DEF_HOTKEY_LEFT									_MENU_FUN_BACKLIGHT
#define _DEF_HOTKEY_RIGHT									_HOT_KEY_LOS_TYPE1

#define _BACKLIGHT_DEF_PWM									 0x80//111
#define _BACKLIGHT_MAX										0xff// (118)	
#define _BACKLIGHT_MIN										0X10

#define _DEF_LANGUAGE										 _ENGLISH
#define _DEF_P3_COLORTEMP_ITEM2     _MENU_NULL 

#define _DEF_P3_COLORTEMP_ITEM3     _MENU_NULL  

#define _DEF_P3_COLORTEMP_ITEM4     _MENU_NULL

#define  _OSD_BLUE_TYPE                _OFF

#define _DEF_P1_PICTURE_ITEM0		_MENU_FUN_OSD_RORATE
_DEF_P1_PICTURE_ITEM0


#elif(Project_ID == ID_CHANGHONG_2513_TEST)
#define _LOGO_TYPE											_LOGO_PICHAU  

#define _REMIND_ENERGY_EFFICIENCY_FUNCTION					_ON

#define _DEF_HOTKEY_LEFT									_MENU_FUN_BACKLIGHT
#define _DEF_HOTKEY_RIGHT									_HOT_KEY_LOS_TYPE1

#define _BACKLIGHT_DEF_PWM									 (0xFF-0xA0)//111
#define _BACKLIGHT_MAX										(0xFF-0x80)// (118)	
#define _BACKLIGHT_MIN										0X10

#define _DEF_LANGUAGE										 _ENGLISH
#define _DEF_P3_COLORTEMP_ITEM2     _MENU_NULL 

#define _DEF_P3_COLORTEMP_ITEM3     _MENU_NULL  

#define _DEF_P3_COLORTEMP_ITEM4     _MENU_NULL

#define ENERGY_NOTICE_MENU_SUPPORT                          _ON

#elif(Project_ID == ID_TEST_20221102)
#define _LOGO_TYPE											_NONE_LOGO
#define _DEF_BACKLIGHT                               		80
#define _DEF_HOTKEY_LEFT									_MENU_FUN_AUDOIVOLUME
#define _DEF_HOTKEY_RIGHT									_MENU_FUN_BACKLIGHT

#if 0
#define _BACKLIGHT_MAX										0xAF
#define _BACKLIGHT_DEF_PWM							        0x59
#else
#define _BACKLIGHT_MAX										 (0xFF-0x95)
#define _BACKLIGHT_DEF_PWM							        (0xFF-0XA1)
#endif

#define _BACKLIGHT_MIN										12


#define _RESET_KEEP_LANGUAGE								_ON //复位是否恢复语言

#define _OD_WEAK_MID_HIGH									_ON	//OD 弱中强
#define _DCR_PANEL_ON_OFF									_ON	//DCR打开，黑场是否关背光
#define	_OSD_BLUE_TYPE										_OFF //蓝色和红色 菜单选择
#define _SOURCE_AUTO_ON								        _ON	//信号切换是否带auto
#define _DEF_ECO_SET										_OFF//N	//客户要求的ECO模式的设定值
#define _OSD_7PAGE											1	//菜单7页
#define _DEF_PAGE8											_ON
#define _DEF_SAVING_SOURCE									_ON	//省电模式下可以选择接口通道
#define _DEF_POWEROFF                                     	_AutoPowerOff_OFF
#define _LANG_19											_ON
#define _KAZAK_SUPPORT										_ON	//哈萨克语 //俄语的一种
#define _DEF_LANGUAGE										_CHINESE_S
#define _DEF_H_POS                                         100
#define _DEF_V_POS                                         0


#define _DEF_STA_SIX_COLOR									_ON	//饱和度六色
#define _DEF_OPPOSITE_DCR									_ON	//护眼模式支持
#define _DEF_REAL_TIME_HZ									_ON	//实时刷新频率
#define _DEF_HOTKEY_REPLACE									_ON	//快捷模式切换



#define _CT_DEFAULT											_CT_7500
#define _ECO_MOVIE_BACKLIGHT					60
#define _ECO_GAME_BACKLIGHT						80
#define _ECO_TEXT_BACKLIGHT						20

#define _ECO_MOVIE_CONTRAST						56
#define _ECO_GAME_CONTRAST						62

#define _ECO_MOVIE_SHARPNESS					3
#define _ECO_GAME_SHARPNESS						4

/*
#define _ECO_MOVIE_BACKLIGHT					60
#define _ECO_GAME_BACKLIGHT						80
#define _ECO_TEXT_BACKLIGHT						20

#define _ECO_MOVIE_CONTRAST						56
#define _ECO_GAME_CONTRAST						62

#define _ECO_MOVIE_SHARPNESS					3
#define _ECO_GAME_SHARPNESS						4
*/

#define _DEF_P1_PICTURE_ITEM0      		_MENU_FUN_BACKLIGHT
#define _DEF_P1_PICTURE_ITEM1      		_MENU_FUN_CONTRAST
#define _DEF_P1_PICTURE_ITEM2      		_MENU_FUN_BRIGHTNESS
#define _DEF_P1_PICTURE_ITEM3      		_MENU_FUN_DCR
#define _DEF_P1_PICTURE_ITEM4      		_MENU_FUN_DCR_OPPOSITE
#define _DEF_P1_PICTURE_ITEM5      		_MENU_NULL

#define _DEF_P2_DISPLAY_ITEM0     	 	_MENU_FUN_GAMMA 
#define _DEF_P2_DISPLAY_ITEM1      		_MENU_FUN_ECO
#define _DEF_P2_DISPLAY_ITEM2      		_MENU_FUN_COLORTEMP
#define _DEF_P2_DISPLAY_ITEM3      		_MENU_FUN_HUE
#define _DEF_P2_DISPLAY_ITEM4      		_MENU_FUN_SATURATION
#define _DEF_P2_DISPLAY_ITEM5      		_MENU_FUN_SAT_STATE
#define _DEF_P2_DISPLAY_ITEM6      		_MENU_FUN_HUE_STATE

#define _DEF_P3_COLORTEMP_ITEM0      	_MENU_FUN_SHARPNESS
#define _DEF_P3_COLORTEMP_ITEM1     	_MENU_FUN_OD
#define _DEF_P3_COLORTEMP_ITEM2     	_MENU_FUN_VIVID 
#define _DEF_P3_COLORTEMP_ITEM3     	_MENU_FUN_COLORGAMUT  
#define _DEF_P3_COLORTEMP_ITEM4      	_MENU_FUN_LOWBLUE
#define _DEF_P3_COLORTEMP_ITEM5			_MENU_FUN_DCC
#define _DEF_P3_COLORTEMP_ITEM6      	_MENU_FUN_MPRT

#define _DEF_P4_OSDSETTING_ITEM0      	_MENU_FUN_ASPECT
#define _DEF_P4_OSDSETTING_ITEM1      	_MENU_FUN_HOT_REPLACE_LEFT
#define _DEF_P4_OSDSETTING_ITEM2     	_MENU_FUN_HOT_REPLACE_RIGHT
#define _DEF_P4_OSDSETTING_ITEM3      	_MENU_FUN_HOT_REPLACE_EXIT
#define _DEF_P4_OSDSETTING_ITEM4      	_MENU_NULL
#define _DEF_P4_OSDSETTING_ITEM5      	_MENU_NULL

#define _DEF_P4_AUDIO_ITEM0				_MENU_FUN_AUDOIMUTE
#define _DEF_P4_AUDIO_ITEM1				_MENU_FUN_AUDOIVOLUME
#define _DEF_P4_AUDIO_ITEM2				_MENU_NULL
#define _DEF_P4_AUDIO_ITEM3				_MENU_NULL
#define _DEF_P4_AUDIO_ITEM4				_MENU_NULL
#define _DEF_P4_AUDIO_ITEM5				_MENU_NULL

#define _DEF_P5_RESET_ITEM0     		_MENU_FUN_LANGUAGE
#define _DEF_P5_RESET_ITEM1     	 	_MENU_FUN_OSD_HPOSITON
#define _DEF_P5_RESET_ITEM2    	 	 	_MENU_FUN_OSD_VPOSITON
#define _DEF_P5_RESET_ITEM3    	  	 	_MENU_FUN_OSD_TRANS
#define _DEF_P5_RESET_ITEM4     		_MENU_FUN_OSD_TIME
#define _DEF_P5_RESET_ITEM5      	 	_MENU_FUN_OSD_RORATE

#define _DEF_P6_MISC_ITEM0      	 	_MENU_FUN_DP_VER//_MENU_FUN_POWER_OFF
#define _DEF_P6_MISC_ITEM1      		_MENU_FUN_FREESYNC//_MENU_FUN_AUDOIMUTE
#define _DEF_P6_MISC_ITEM2      	 	_MENU_FUN_FV_INFORMATION//_MENU_FUN_AUDOIVOLUME
#define _DEF_P6_MISC_ITEM3      	 	_MENU_FUN_POWER_OFF 	//十字光标
#define _DEF_P6_MISC_ITEM4      	 	_MENU_FUN_DDCCI
#define _DEF_P6_MISC_ITEM5      	 	_MENU_FUN_RESET





#endif

#ifndef _OSD_7PAGE
#define _OSD_7PAGE										_OFF	//菜单7页
#endif


#ifndef _DEF_PAGE8
#define _DEF_PAGE8									_OFF
#endif

#ifndef _DEF_DDCCI
#define _DEF_DDCCI									_OFF
#endif


#ifndef _BURN_CHECKSUM_NOSHOW_0x
#define _BURN_CHECKSUM_NOSHOW_0x				_OFF
#endif

#ifndef _DEF_PD_FW
#define _DEF_PD_FW											_OFF
#endif


