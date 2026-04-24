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
// ID Code      : LuoGang_ProjectDefine.h No.0000  //IDO
// Update Note  :
//----------------------------------------------------------------------------------------------------
/*_RL6369_PROJECT                0x0xxx
 *_RL6410_PROJECT                0x1xxx
 *_RL6432_PROJECT                0x2xxx //156Pin
 *_RL6432_PROJECT                0x3xxx //216Pin
 *_RL6449_PROJECT                0x4xxx
 *_RL6463_PROJECT                0x5xxx
 *_RL6492_PROJECT                0x6xxx
 */
#define ID_COMMON												               0xFFFF
	 /*********************RL6369*********************************************/
	 
	 
	 /*********************RL6410*********************************************/
	 
	 
	 /*********************RL6432 156Pin**************************************/
#define ID_HXSX_HK2556_1DP1HDMI__LSM270HP04_FHD165HZ__20200420			       0x2001
#define ID_HXSX_HK2556_1DP1HDMI__CSOT_SG2701B01_FHD165HZ__20200425		       0x2002
#define ID_TRD_HK2556_1DP1HDMI__PANDA_LC270LF1F_FHD144HZ__20200801		       0x2003
#define ID_TRD_HK2556_1DP1HDMI__BOE_MV270QHB_N50__20201020		       		   0x2004
#define ID_CHANGHONG_HK2556_1DP1HDMI__PANDA_LC238LF1F__20201021		       	   0x2005
#define ID_CHANGHONG_HK2556E02_1DP1HDMI_SG2701B01_8_20210401		       	   0x2006
#define ID_CHANGHONG_HK2556E11_1DP1HDMI_PANDA_LC238LF1F_GERMAN_20210609		       	   0x2007
	 
	 //日本新能效软件，CE 认证 色域、GAMMA那里需要增加提示语，无信号提示改为15秒，默认定时关机是4小时
#define ID_CHANGHONG_HK2556E03_1DP1HDMI_M270HVR01_JAP_20210609		       	   0x2008  // 分CE 认证 和不认证两版
#define ID_CHANGHONG_HK2556E11_1DP1HDMI_PANDA_LC238LF1F_24P980FG_SPANISH_20210710	       	   0x2009  //智利
	 
	 
#define ID_CHUANGHONG_HK2556E01_1P1H_M270HAN02_6_FHD165HZ_20210816				0x200A
	 
	 
	 
	 //灰熊
#define ID_HUIXIONG_HK2556E01_AUO_M250HTN01_C_FHD165HZ_EDID_HG250PFB_20210904	0x200B
#define ID_HUIXIONG_HK2556E01_INN_M270KCJ_LB5_LVDS_QHD75HZ_20211221				0x200C
#define ID_HUIXIONG_HK2556E02_AUO_M270HVR01_1_FHD165HZ_EDID_277GK4_20220328		0x200D
#define ID_HUIXIONG_HK2556E01_AUO_M315HVR01_0_FHD165HZ_EDID_X321FC165_20220402	0x200E
#define ID_HUIXIONG_HK2556E02_AUO_M270HVR01_0_FHD165HZ_EDID_X27F165_20220402	0x200F
#define ID_HUIXIONG_CROSSOVER_HK2556E02_M315HVR01_0_FHD165HZ_EDID_325GK5_20220611	0x2010
#define ID_HUIXIONG_CROSSOVER_HK2556E02_SG3151B05_8_FHD165HZ_EDID_325GK5_20220730   0x2011
	 
#define ID_JIEXIAN_HK2556E10_BOE_MV290VUB_NX0_WFHD100HZ_20220830					0x2012
#define ID_HUIXIONG_HK2556E10_BOE_MV290VUB_N10_WFHD100HZ_EDID_X29WP_20220831		0x2013
#define ID_HUIXIONG_CROSSOVER_HK2556E01_LG_LM270WQ8_SSA1_EDP_QHD75HZ_20220908	0x2014	//带IR
#define ID_HUIXIONG_HK2556E02_BOE_MV270QHM_N41_QHD75HZ_LVDS_20221011			0x2015	//带IR
#define ID_HUIXIONG_HK2556E06_BOE_MV270FHM_NF2_FHD165HZ_EDID_27F165_20221011	0x2016
#define ID_HHT_HK2556E06_PANDA_LC270LF1F_FHD165HZ_20221025						0x2017
#define ID_HUIXIONG_HK2556E06_INN_M270KCJ_L5B_QHD75HZ_LVDS_20221025				0x2018
#define ID_HHT_HK2556E06_BOE_MV270QHB_N50_QHD95HZ_LVDS_20221111					0x2019
#define ID_HUIXIONG_HK2556E02_HKC_SN270CU01_1_FHD165HZ_EDID_277GK4_20221118		0x201A
#define ID_HUIXIONG_HK2556E02_AUO_M270HVR01_0_FHD165HZ_EDID_277GK4_20221123		0x201B
#define ID_HUIXIONG_HK2556E02_INN_M270KCJ_L5Z_QHD75HZ_LVDS_EDID_BM27QY_20221219	0x201C	//GreBear
#define ID_HUIXIONG_HK2556E02_BOE_MV290VUB_N10_WFHD100HZ_EDID_BM29SY_20221219	0x201D	//GreBear
#define ID_HHT_HK2556E06_INN_M270HCA_P7B_FHD165HZ_20221219						0x201E
#define ID_HHT_HK2556E06_BOE_MV270FHM_NF2_FHD165HZ_20221219						0x201F
#define ID_HUIXIONG_HK2556E02_AUO_M270HAN02_6_FHD165HZ_EDID_BG275F_20221226		0x2020	//NEW SYNC
#define ID_HUIXIONG_HK2556E02_AUO_M270HVR01_6_FHD165HZ_EDID_277GK4_20230303		0x2021
#define ID_HUIXIONG_HK2556E02_INN_M270HCA_L7B_FHD165HZ_EDID_BG275F_2023304		0x2022	//NEW SYNC
#define ID_HUIXIONG_CROSSOVER_HK2556E01_LG_LM270WQ4_SSE1_QHD75HZ_LVDS_20230424	0x2023
#define ID_XHS_HK2556E10_BOE_MV290VUB_N10_WFHD120HZ_20230511					0x2024
#define ID_XHS_HK2556E06_MV257VUB_N10_WFHD120HZ_20230524						0x2025
	 
	 
#define ID_SHUNWEI_HK2556E01_M270DAN09_1_4LANHBR1_QHD75HZ_EDID_27LGD4_20230824		0x2026
#define ID_HUIXIONG_HK2556E02_INN_M270HTN02_B_FHD165HZ_EDID_277P165B_20230830		0x2027	
	 
#define ID_WCH_HK2556E06_MV290VUB_N10_WFHD100HZ_EDID_PICHAU_20230908						0x2028
	 
// 中强
#define ID_CTX_HK2557E02_CSOT_SG2701G03_2_LVDS_QHD120HZ_20250818				0x2029




	 //上海业声
#define ID_SHYS_HK2556E01_SG2701B01_8_FHD165HZ_20220115						0x2200
	 
#define ID_WF_HK2556E01_INN_M238HCA_L7Z_FHD165HZ_20220811					0x2201
	 
	 
	 
	 
	 
#define ID_TEST_20221102														0x2999
	 /*********************RL6432 216Pin**************************************/
#define ID_CHANGHONG_HK27851DP2HDMI__CSOT_SG2701B01_FHD165HZ__20200505		   0x3001
	 
#define ID_HXSX_HK27851DP3HDMI__CSOT_SG2701B01_FHD165HZ__20200507		       0x3002
	 
#define ID_SHUNWEI_HK27851DP3HDMI__AUO_M270HAN02_2_FHD165HZ__20200521		   0x3003
	 
#define ID_CHANGHONG_HK27851DP2HDMI__CSOT_SG2701B01_8_FHD165HZ__20201123	   0x3004//参考3001
	 
#define ID_FKX_HK27851DP3HDMI_MV270QHB_N50_QHD75_20210121                      0x3005
	 
#define ID_CHANGHONG_HK2785E06_M270VR010_20210205                              0x3006
	 
	 
#define ID_CHANGHONG_2785E02_C270Y20_SX_27P900FG_20210401						0x3007
	 
#define ID_CHANGHONG_HK2785E06_M315QHB_N10_QHD75_20210224                      0x3008
	 
	 
#define ID_CHANGHONG_HK2785E06_M315QHB_N10_QHD75_ITALY_32P620Q_LOGO_RECO_20210413    0x3009		//意大利
#define ID_CHANGHONG_HK2785E06_M315QHB_N10_QHD75_EUROPE_32P626Q_20210413              0x300A	//欧洲
#define ID_CHANGHONG_HK2785E06_M315QHB_N10_QHD75_GERMANY_LOGO_PEAQ_20210413         0x300B	//德国  EDID:PMO S321-IQSC  
	 
#define ID_CHANGHONG_HK2785E06_M315QHB_N10_QHD75_RUSSIAN_SUN_M32BF101_20210506              0x300C	//俄罗斯
#define ID_CHANGHONG_HK2785E06_M315QHB_N10_QHD75_JANPA_LOGO_JAPANEXT_20210517         0x300D	//日本 JN-IPS315WQHDR
	 
#define ID_CHANGHONG_HK2785E06_M315HVR01_0_FHD165_20210515              0x300E	//
	 
#define ID_CHANGHONG_HK2785E06_M270HVR01_0_FHD165_20210515              0x300F	//
	 
	 
#define ID_CHANGHONG_HK2785E06_M315HVR01_0_FHD165_EDID_27P900FG_TAIWAN_20210819              0x3010	//
#define ID_CHANGHONG_HK2785E06_M315HVR01_0_FHD165_EDID_27P900FG_JAP_20210819              0x3011	//
#define ID_HUIXIONG_HK2556E01_AUO_M270HAN02_2_FHD165HZ_EDID_27F165_20221129		0x3012
#define ID_HUIXIONG_HK2785E06_MV315QHM_N60_QHD90HZ_10BIT_EDID_X322Q90_20230618	0x3013
#define ID_HUIXIONG_HK2785E06_MV315QHM_N40_QHD90HZ_10BIT_EDID_X322Q90_20230713	0x3014
	 
	 
	 
	 /*********************RL6449*********************************************/
#define ID_CHANGHONG_HK27951DP2HDMI1USB__HSMB270_1QAN02_UHD60HZ__20200505	   0x4001
#define ID_TIEMU_HK2795E03_1DP2HDMI__AUO_M315DVR01_3_QHD165HZ__20200604		   0x4002
#define ID_CHANGHONG_HK27951DP1HDMI1TYPEC1USB__M300DVR010_WFHD200HZ__20200619  0x4003
#define ID_CHANGHONG_HK2795E03_1DP2HDMI__AUO_M315DVR01_9_QHD165HZ__20201130    0x4004//copy 0x4002
	 //#define ID_CHANGHONG_HK2795E04_1DP2HDMI_SG2701G01_1_QHD165HZ__20200604			0x4005
	 
#define ID_YIYUAN_HK2795E04_1DP2HDMI__INNO_M315DJJ_Q01_UHD60HZ__20200810	   0x4010
#define ID_CHANGHONG_HK2795E04_1DP2HDMI_SG2701G01_1_QHD165HZ__20200604		   0x4011
#define ID_ZBH_JY27X5T_2P2H_WS_R10_3__2DP2H__eDPVB1_M250HTN012                 0x4012           
	 
	 
	 
	 
#define ID_HUIXIONG_CROSSOVER_2795E06_1T1P1H_M350QVR010_VBY_WQHD100HZ_20210427		    0x4420
#define ID_HUIXIONG_HK2795E06_1T1P1H_M350QVR010_VBY_WFHD200HZ_20210926		    		0x4421
#define ID_HUIXIONG_HK2795E06_BOE_MV270QUM_N50_EDP_HBR2_WQHD60HZ_20211224				0x4422 	//NEWSYNC X27U
	 
#define ID_HONGXIA_HK2795E06_AUO_M320QAN02_1_EDP_HBR1_UHD60HZ_20220216					0x4423
	 
#define ID_jX_HK2795E04_PANDA_LC270PF1L_EDP_HBR2_UHD60HZ_20220416								0x4424
#define ID_JINGXIN_HK2795E04_MV238FHM_NG2_EDP_FHD280HZ_20220429					0x4425
	 
#define ID_JINGXIN_HK2795E03_M280DCA_E3B_HBR2_EDP_UHD60HZ_20220429				0x4426
#define ID_JINGXIN_HK2795E04_LG_LM270WF9_SSA1_FHD280HZ_20220511					0x4427	//解决了精鑫特殊屏_烧入程序后能亮—开关机或切换分辨率后有问题
	 
	 
#define ID_XHS_HK2795E04_MV238FHM_NG2_EDP_FHD280HZ_20220527						0x4428
#define ID_MHXK_HK2795E04_BOE_MV270QHM_NF1_QHD165_EDP_20220530					0x4429	//LED灯效  文峰
#define ID_XHX_HK2795E04_MV238FHM_NG2_EDP_FHD280HZ_EDID_24N7100_V2_20220616		0x442A	//280Hz  Test
#define ID_CW_HK2795E08_VBY_8LAN_UHD60HZ_20220713								0x442B
#define ID_JINGXIN_HK2795E04_BOE_MV270QHM_NF2_QHD165_EDP_EDID_AMO_2700_20220715	0x442C
	 
#define ID_WF_HK2795E04_CSOT_SG2701G01_1_QHD165_EDP_HBR2_4LAN_20220809			0x442D
#define ID_HUIXIONG_HK2795E04_BOE_MV270QUM_N31_EDP_UHD60HZ_EDID_B274K_20220809	0x442E
#define ID_JINGXIN_HK2795E04_BOE_MV270QHM_NF2_QHD165_EDP_EDID_SOOANN_20220810	0x442F
#define ID_JIEXIAN_HK2795E04_BOE_MV238QHM_NF0_QHD165HZ_20220901					0x4430
#define ID_HUIXIONG_HK2795E04_CSOT_SG2701G01_1_QHD165HZ_EDID_X277Q_20220907		0x4431	//客户NEW
#define ID_VIVID_HK2795E04_BOE_MV270QUM_N20_EDP_UHD60HZ_20220913				0x4432
#define ID_XIASEN_HK2795E04_MV238FHM_NG2_EDP_FHD280HZ_20220922					0x4433
#define ID_HUIXIONG_HK2795E04_MV270QUM_N50_EDP_HBR2_UHD60HZ_EDID_27UHD60_20230627			0x4434
#define ID_JIEFEI_HK2795E04_LM270WQA_SSA2_8LAN_HBR2_QHD165HZ_EDID_27NAN5_20230824		0x4435
#define ID_JIEFEI_HK2795E04_M315HVR01_7_4LAN_HBR2_FHD240HZ_EDID_3224W_20230830		0x4436
	 
#define ID_WCH_HK2795E08_SG3151G02_3_4LANHBR2_QHD165HZ_20231012					0x4437
	 
#define ID_WCH_HK2795E01_2P2H_PN270EU01_1_4LANHBR2_QHD180HZ_20231024		   0x4438

#define ID_WCH_HK2795E01_2P2H_PN270EU01_1_4LANHBR2_QHD180HZ_20231031		   0x4439
#define ID_WCH_HK2795E04_PN270EU01_1_4LANHBR2_QHD180HZ_20231109		   			0x443A

#define ID_WCH_HK2795E01_2P2H_PN270EU01_1_4LANHBR2_QHD180HZ_20230831		   0x443B
#define ID_WCH_HK2795E04_MV270QUM_N60_4LANHBR2_UHD60HZ_20231027					0x443C //heihong0520移植
#define ID_WCH_HK2795E08_MV270QUM_N60_4LANHBR2_UHD60HZ_20231227					0x443D //假75hz
#define ID_WCH_HK2795E04_MV270QUM_N60_4LANHBR2_UHD60HZ_20231227					0x443E //假75hz  
#define ID_WCH_HK2795E01_MV315QUM_N20_4LANHBR2_UHD60HZ_20240109					0x443F // 基哥 点屏
#define ID_WCH_HK2795E01_MV270FHM_NF1_4LAN_HBR2_FHD240HZ_20240115				0x4440
#define ID_WCH_HK2795E01_MV270FHM_NF1_4LAN_HBR2_FHD280HZ_20240429				0x4441 // 假280HZ


#define ID_HANGJIA_HK2795E08_SN270ES01_1_4LAN_HBR2_QHD180HZ_20240313			0x4541 // 付哥给的 航嘉

#define ID_ZHENGKE_HK2795E01_SG2701B02_3_VBY1_8LAN_FHD280HZ_20240315		0x4542 // 基哥给的 正科
#define ID_ZHENGKE_HK2795E01_SG2701B01_9_VBY1_8LAN_FHD240HZ_20240418			0x4543 
#define ID_ZHENGKE_HK2795E01_SG2451B01_2_VBY1_8LAN_FHD280HZ_20240418			0x4544  
#define ID_DATONG_HK2795E01_MV270QHM_NF3_8LANHBR2_QHD180HZ_20240422				0x4545 //正通
#define ID_ZHENGKE_HK2795E01_SG3151B05_9_VBY1_8LAN_FHD240HZ_20240523			0x4546

// 嘉视
#define ID_JS_HK2795E15_M270DAN08_2_4LANHBR2_QHD170HZ_EDID_S2731PQ_C_20240711			0x4547

//*******************************中强*****************************************/
#define	ID_CTX_HK2775E01_CSOT_SG2701B02_3_VBY_FHD300HZ_20260421 				0x4600


	 /*********************RL6463*********************************************/
#define ID_CHANGHONG_HK2525E04_1V1P1H_HKC_PN238CT02_FHD75_20201021	   0x5001
#define ID_CHANGHONG_2513_TEST                                         0x5002
	 //////////////////////////////////////////////////////////////////////////
	 
	 /*********************RL6492*********************************************/
	 
	 
#define _NONE_CUSTOMER                                 0
#define _FKX_CUSTOMER                                  1
#define _HUASHUOHUI_CUSTOMER                           8
	 
#define _DEF_HUIXIONG_GCCD								1//灰熊工厂菜单
	 
	 //#define _OSD_7PAGE										 1	 //菜单7页 UserAdjustColorEffectMode
	 //_FW_VERSION	改日期	_CHECKSUM	UserCommonInterfaceCheckNoSupport  ScalerDisplayDPTx1LinkConfig ScalerDisplaySelectDVFMode
	 
	 //(Test_BM29SY)HUIXIONG_HK2556E02_BOE_MV290VUB_N10_WFHD75HZ_EDID_BM29SY_LOGO_GREBEAR2_ENGLISH_Code_Heihong_XW_CHECKSUM_7CB6_20230202
	 //DrawEDIDInfo  带修复
	 /*********************************** ***********************************************************/
#define Project_ID       										ID_CTX_HK2775E01_CSOT_SG2701B02_3_VBY_FHD300HZ_20260421
	  
 /**********************************************************************************************/	 

#if(Project_ID == ID_JS_HK2795E15_M270DAN08_2_4LANHBR2_QHD170HZ_EDID_S2731PQ_C_20240711)
#define _PCB_TYPE												_RL6449__216PIN__HKMRT2795E15__1USB1DP2H__eDPVB1
#define _PANEL_TYPE 											_AUO_M270DAN_2_EDP_HBR2_QHD165HZ
#define _FRC_SUPPORT											_ON	
#define _MPRT_SUPPORT											_OFF
#define _OVERCLOCK												_ON 
#define _HDMI_24C02_SUPPORT										_ON
#define _DEF_DDCCI_EDID_TOOL									_ON  // 外烧edid
#define _DEF_DDCCI_WB_TOOL										_ON  // 自动白平衡

#define _Panel_M270DAN08_B										_ON //新屏支持180hz	

#elif(Project_ID == ID_WCH_HK2795E01_2P2H_PN270EU01_1_4LANHBR2_QHD180HZ_20230831)
#define _PCB_TYPE												_RL6449__216PIN__HK_M_RTD2795E01__2DP2H__eDPVB1
#define _PANEL_TYPE 											_CSOT_SG2701G01_1_EDP_QHD//_HKC_PN270EU01_1_4LANHBR2_QHD180HZ
#define _FRC_SUPPORT											_ON	
#define _MPRT_SUPPORT											_OFF
#define _OVERCLOCK												_ON 
#define _WCH_PIN129_PIN_200_PP									_ON  //五彩虹 2795E01 pp模式配置

#define _20231011_mode1											_OFF		//460~500mA
#define _20231011_mode2											_OFF		//500~540mA
#define _20231014_mode3											_OFF		//400~440mA
#define _20231024_mode4											_OFF			//Mode1+Logo+葡萄牙语
#define _20231031_mode5											_OFF		//400~440mA
#define _20231121_mode6											_OFF	//Mode1+Logo
#define _20231130_mode7											_OFF	//500-540MA+Logo
#define _20231215_mode8											_OFF		//400~440mA 按键
#define _20231221_mode9											_OFF	//Mode1+Logo 假180hz
#define _20231226_mode10										_OFF		//新俄语 380~420mA
#define _20240108_mode11										_OFF		//按键 380~420mA
#define _20240119_mode12										_OFF		//按键 logo
#define _20240122_mode13										_OFF		//电流 logo
#define _20240123_mode14										_OFF		//logo 按键
#define _20240126_mode15										_OFF				//logo 按键 语言 假的180hz
#define _20240311_mode16										_OFF		
#define _20240318_mode17										_OFF	
#define _20240322_mode18										_OFF
#define _20240328_mode19										_OFF
#define _20240407_mode20										_OFF			//假 180hz 380ma-400ma										
#define _20240412_mode21										_ON			//假 180hz 480ma-520ma										
#define _20240417_mode22										_OFF			
#define _20240506_mode23										_OFF	
#define _20240518_mode24										_OFF
#define _20240617_mode25										_OFF

#elif(Project_ID == ID_WCH_HK2795E04_MV270QUM_N60_4LANHBR2_UHD60HZ_20231027)
#define _PCB_TYPE												_RL6449__216PIN__HKMRT2795E04__1USB1DP2H__eDPVB1
#define _PANEL_TYPE 											_BOE_MV270QUM_N10_EDP_UHD				
#define _FRC_SUPPORT											_ON		
#define _MPRT_SUPPORT											_OFF
#define _HDMI_24C02_SUPPORT										_OFF

#define _20231111_Mode1											_OFF
#define _20231227_Mode2											_OFF   // 10月27 改按键电流
#define _20240307_Mode3											_OFF   // 3月7 改按键 电流
#define _20240321_Mode4											_OFF
#define _20240422_Mode5											_ON


#elif(Project_ID == ID_WCH_HK2795E08_MV270QUM_N60_4LANHBR2_UHD60HZ_20231227)
#define _PCB_TYPE												_RL6449__216PIN__HK_M_RTD2795E06__1T1DP1H__eDPVB1
#define _PANEL_TYPE 											_BOE_MV270QUM_N10_EDP_UHD				
#define _FRC_SUPPORT											_ON		
#define _MPRT_SUPPORT											_OFF
#define _HDMI_24C02_SUPPORT										_OFF


#elif(Project_ID == ID_WCH_HK2795E04_MV270QUM_N60_4LANHBR2_UHD60HZ_20231227)
#define _PCB_TYPE												_RL6449__216PIN__HKMRT2795E04__1USB1DP2H__eDPVB1
#define _PANEL_TYPE 											_BOE_MV270QUM_N10_EDP_UHD//_BOE_MV270QUM_N10_EDP_UHD				
#define _FRC_SUPPORT											_ON		
#define _MPRT_SUPPORT											_OFF
#define _HDMI_24C02_SUPPORT										_OFF

#define _20240104_Mode1											_OFF
#define _20240307_Mode2											_OFF   // 3月7 改按键 电流 客户临时加假的 75hz
#define _20240316_Mode3											_OFF

#elif(Project_ID == ID_WCH_HK2795E01_MV315QUM_N20_4LANHBR2_UHD60HZ_20240109)
#define _PCB_TYPE												_RL6449__216PIN__HK_M_RTD2795E01__2DP2H__eDPVB1
#define _PANEL_TYPE 											_BOE_MV270QUM_N10_EDP_UHD				
#define _FRC_SUPPORT											_ON		
#define _MPRT_SUPPORT											_OFF
#define _HDMI_24C02_SUPPORT										_OFF
#define _WCH_PIN129_PIN_200_PP									_ON  //五彩虹 2795E01 pp模式配置

#elif(Project_ID == ID_WCH_HK2795E01_MV270FHM_NF1_4LAN_HBR2_FHD240HZ_20240115)
#define _PCB_TYPE												_RL6449__216PIN__HK_M_RTD2795E01__2DP2H__eDPVB1
#define _PANEL_TYPE 											_AUO_M315HVR01_7_4HBR2_FHD240
#define _FRC_SUPPORT											_ON	
#define _MPRT_SUPPORT											_OFF
#define _OVERCLOCK												_ON 
#define _WCH_PIN129_PIN_200_PP									_ON  //五彩虹 2795E01 pp模式配置

#define _20240312_Mode1											_OFF //改按键 默认英语
#define _20240506_Mode2											_OFF //改按键 默认英语
#define _20240617_Mode3											_ON 


#elif(Project_ID == ID_WCH_HK2795E01_MV270FHM_NF1_4LAN_HBR2_FHD280HZ_20240429)
#define _PCB_TYPE												_RL6449__216PIN__HK_M_RTD2795E01__2DP2H__eDPVB1
#define _PANEL_TYPE 											_BOE_MV270FHM_NF1_EDP_HBR2_FHD280HZ
#define _FRC_SUPPORT											_ON	
#define _MPRT_SUPPORT											_OFF
#define _OVERCLOCK												_ON 
#define _WCH_PIN129_PIN_200_PP									_ON  //五彩虹 2795E01 pp模式配置

#define _20240312_Mode1											_ON //改按键 默认英语

#elif(Project_ID == ID_HANGJIA_HK2795E08_SN270ES01_1_4LAN_HBR2_QHD180HZ_20240313)
#define _PCB_TYPE												_RL6449__216PIN__HK_M_RTD2795E06__1T1DP1H__eDPVB1
#define _PANEL_TYPE 											_HKC_SN270ES01_1_EDP_QHD180HZ
#define _FRC_SUPPORT											_ON	
#define _MPRT_SUPPORT											_OFF
#define _OVERCLOCK												_ON 

#define _DEF_2795E06											_ON


#elif(Project_ID == ID_ZHENGKE_HK2795E01_SG2701B02_3_VBY1_8LAN_FHD280HZ_20240315)
#define _PCB_TYPE												_RL6449__216PIN__HK_M_RTD2795E01__2DP2H__eDPVB1
#define _PANEL_TYPE 											_CSOT_SG2701B02_3_VBY1_FHD280HZ
#define _FRC_SUPPORT											_ON	
#define _MPRT_SUPPORT											_OFF
#define _OVERCLOCK												_ON 

#elif(Project_ID == ID_ZHENGKE_HK2795E01_SG2701B01_9_VBY1_8LAN_FHD240HZ_20240418)
#define _PCB_TYPE												_RL6449__216PIN__HK_M_RTD2795E01__2DP2H__eDPVB1
#define _PANEL_TYPE 											_CSOT_SG2701B01_9_VBY_FHD240HZ
#define _FRC_SUPPORT											_ON		
#define _MPRT_SUPPORT											_OFF
#define _OVERCLOCK												_ON 

#elif(Project_ID == ID_ZHENGKE_HK2795E01_SG2451B01_2_VBY1_8LAN_FHD280HZ_20240418)
#define _PCB_TYPE												_RL6449__216PIN__HK_M_RTD2795E01__2DP2H__eDPVB1
#define _PANEL_TYPE 											_CSOT_SG2451B01_2_VBY1_FHD280HZ
#define _FRC_SUPPORT											_ON	
#define _MPRT_SUPPORT											_OFF
#define _OVERCLOCK												_ON 

#elif(Project_ID == ID_DATONG_HK2795E01_MV270QHM_NF3_8LANHBR2_QHD180HZ_20240422)
#define _PCB_TYPE												_RL6449__216PIN__HK_M_RTD2795E01__2DP2H__eDPVB1
#define _PANEL_TYPE 											_BOE_MV270QHM_NF2_EDP_HBR2_QHD165HZ
#define _FRC_SUPPORT											_ON	
#define _MPRT_SUPPORT											_OFF
#define _OVERCLOCK												_ON 

#elif(Project_ID == ID_ZHENGKE_HK2795E01_SG3151B05_9_VBY1_8LAN_FHD240HZ_20240523)
#define _PCB_TYPE												_RL6449__216PIN__HK_M_RTD2795E01__2DP2H__eDPVB1
#define _PANEL_TYPE 											_CSOT_SG2701B01_9_VBY_FHD240HZ
#define _FRC_SUPPORT											_ON		
#define _MPRT_SUPPORT											_OFF
#define _OVERCLOCK												_ON 

#elif(Project_ID == ID_HUIXIONG_HK2795E04_MV270QUM_N50_EDP_HBR2_UHD60HZ_EDID_27UHD60_20230627)
#define _PCB_TYPE												_RL6449__216PIN__HKMRT2795E04__1USB1DP2H__eDPVB1
#define _PANEL_TYPE 											_INX_M280DCA_P3B_EDP_HBR2_UHD60					
#define _FRC_SUPPORT											_ON 	
#define _MPRT_SUPPORT											_OFF
#define _HDMI_24C02_SUPPORT 									_OFF
	 
#elif(Project_ID == ID_VIVID_HK2795E04_BOE_MV270QUM_N20_EDP_UHD60HZ_20220913)
#define _PCB_TYPE												_RL6449__216PIN__HKMRT2795E04__1USB1DP2H__eDPVB1
#define _PANEL_TYPE 											_INX_M280DCA_P3B_EDP_HBR2_UHD60					
#define _FRC_SUPPORT											_ON 	
#define _MPRT_SUPPORT											_OFF
#define _HDMI_24C02_SUPPORT 									_OFF
	 
#elif(Project_ID == ID_HUIXIONG_HK2795E04_CSOT_SG2701G01_1_QHD165HZ_EDID_X277Q_20220907)
#define _PCB_TYPE												_RL6449__216PIN__HKMRT2795E04__1USB1DP2H__eDPVB1
#define _PANEL_TYPE 											_CSOT_SG2701G01_1_EDP_QHD//_INX_M280DCA_P3B_EDP_HBR2_UHD60					
#define _FRC_SUPPORT											_ON 	
#define _MPRT_SUPPORT											_OFF
#define _HDMI_24C02_SUPPORT 									_OFF
	 
#elif(Project_ID == ID_JINGXIN_HK2795E04_LG_LM270WF9_SSA1_FHD280HZ_20220511)
#define _PCB_TYPE												_RL6449__216PIN__HKMRT2795E04__1USB1DP2H__eDPVB1
#define _PANEL_TYPE 											_LG_LM270WF9_SSA1_EDP_HBR2_FHD280HZ			
#define _FRC_SUPPORT											_ON 	
#define _MPRT_SUPPORT											_ON
#define _HDMI_24C02_SUPPORT 									_OFF
	 
#elif(Project_ID == ID_MHXK_HK2795E04_BOE_MV270QHM_NF1_QHD165_EDP_20220530)
#define _PCB_TYPE												_RL6449__216PIN__HKMRT2795E04__1USB1DP2H__eDPVB1
#define _PANEL_TYPE 											_CSOT_SG2701G01_1_EDP_QHD			
#define _FRC_SUPPORT											_ON 	
#define _MPRT_SUPPORT											_OFF
#define _HDMI_24C02_SUPPORT 									_OFF
	 
#elif(Project_ID == ID_WF_HK2795E04_CSOT_SG2701G01_1_QHD165_EDP_HBR2_4LAN_20220809)
#define _PCB_TYPE												_RL6449__216PIN__HKMRT2795E04__1USB1DP2H__eDPVB1
#define _PANEL_TYPE 											_CSOT_SG2701G01_1_EDP_QHD			
#define _FRC_SUPPORT											_ON 	
#define _MPRT_SUPPORT											_OFF
#define _HDMI_24C02_SUPPORT 									_OFF
	 
#elif(Project_ID == ID_JINGXIN_HK2795E04_BOE_MV270QHM_NF2_QHD165_EDP_EDID_AMO_2700_20220715)
#define _PCB_TYPE												_RL6449__216PIN__HKMRT2795E04__1USB1DP2H__eDPVB1
#define _PANEL_TYPE 											_BOE_MV270QHM_NF2_EDP_HBR2_QHD165HZ//_BOE_MV270QHM_NF2_EDP_HBR2_QHD165HZ			
#define _FRC_SUPPORT											_ON 	
#define _MPRT_SUPPORT											_OFF
#define _HDMI_24C02_SUPPORT 									_OFF
	 
#elif(Project_ID == ID_JINGXIN_HK2795E04_BOE_MV270QHM_NF2_QHD165_EDP_EDID_SOOANN_20220810)
#define _PCB_TYPE												_RL6449__216PIN__HKMRT2795E04__1USB1DP2H__eDPVB1
#define _PANEL_TYPE 											_BOE_MV270QHM_NF2_EDP_HBR2_QHD165HZ//_BOE_MV270QHM_NF2_EDP_HBR2_QHD165HZ			
#define _FRC_SUPPORT											_ON 	
#define _MPRT_SUPPORT											_OFF
#define _HDMI_24C02_SUPPORT 									_OFF
	 
#elif(Project_ID == ID_JIEXIAN_HK2795E04_BOE_MV238QHM_NF0_QHD165HZ_20220901)
#define _PCB_TYPE												_RL6449__216PIN__HKMRT2795E04__1USB1DP2H__eDPVB1
#define _PANEL_TYPE 											_BOE_MV238QHM_NF0_EDP_HBR2_QHD165HZ			
#define _FRC_SUPPORT											_ON 	
#define _MPRT_SUPPORT											_OFF
#define _HDMI_24C02_SUPPORT 									_OFF
	 
#elif(Project_ID == ID_XHS_HK2795E04_MV238FHM_NG2_EDP_FHD280HZ_20220527)
#define _PCB_TYPE												_RL6449__216PIN__HKMRT2795E04__1USB1DP2H__eDPVB1
#define _PANEL_TYPE 											_BOE_MV238FHM_NG2_EDP_FHD280HZ			
#define _FRC_SUPPORT											_ON 	
#define _MPRT_SUPPORT											_ON
#define _HDMI_24C02_SUPPORT 									_OFF
	 
#elif(Project_ID == ID_XHX_HK2795E04_MV238FHM_NG2_EDP_FHD280HZ_EDID_24N7100_V2_20220616)
#define _PCB_TYPE												_RL6449__216PIN__HKMRT2795E04__1USB1DP2H__eDPVB1
#define _PANEL_TYPE 											_BOE_MV238FHM_NG2_EDP_FHD280HZ			
#define _FRC_SUPPORT											_ON 	
#define _MPRT_SUPPORT											_ON
#define _HDMI_24C02_SUPPORT 									_OFF
	 
	 
#elif(Project_ID == ID_JIEFEI_HK2795E04_M315HVR01_7_4LAN_HBR2_FHD240HZ_EDID_3224W_20230830)
#define _PCB_TYPE												_RL6449__216PIN__HKMRT2795E04__1USB1DP2H__eDPVB1
#define _PANEL_TYPE 											_AUO_M315HVR01_7_4HBR2_FHD240
#define _FRC_SUPPORT											_ON
#define _OVERCLOCK												_ON
#define _MPRT_SUPPORT											_OFF
#define _OD_SUPPORT                                             _ON
#define _HDMI_24C02_SUPPORT										_OFF
#define _DAC_HP_OUTPUT_SWAP                                     _ON//耳机左右反向开关
	 
	 
#elif(Project_ID == ID_XIASEN_HK2795E04_MV238FHM_NG2_EDP_FHD280HZ_20220922)
#define _PCB_TYPE												_RL6449__216PIN__HKMRT2795E04__1USB1DP2H__eDPVB1
#define _PANEL_TYPE 											_BOE_MV238FHM_NG2_EDP_FHD280HZ			
#define _FRC_SUPPORT											_ON 	
#define _MPRT_SUPPORT											_ON
#define _HDMI_24C02_SUPPORT 									_OFF
	 
#elif(Project_ID == ID_JINGXIN_HK2795E04_MV238FHM_NG2_EDP_FHD280HZ_20220429)
#if 1
#define _PCB_TYPE												_RL6449__216PIN__HKMRT2795E04__1USB1DP2H__eDPVB1
#define _PANEL_TYPE 											_BOE_MV238FHM_NG2_EDP_FHD280HZ			
#define _FRC_SUPPORT											_ON 	
#define _MPRT_SUPPORT											_ON
#define _HDMI_24C02_SUPPORT 									_OFF
#define _HDR10_COLOR_ENHANCE_SUPPORT                            _ON	//HDR色彩增强的一个宏
	 
#else//测试
#define _PCB_TYPE												_RL6432__156PIN__HKMRT2556E06__1H1DP__LVDS
#define _PANEL_TYPE 											_INNOLUX_M270KCJ_L5B_LVDS_QHD
#define _FRC_SUPPORT											_ON 	
#define _MPRT_SUPPORT											_OFF
#define _HDMI_24C02_SUPPORT 									_OFF
#define _OVERCLOCK												_ON 
#define _OD_SUPPORT                                             _ON
#define _HDR10_COLOR_ENHANCE_SUPPORT                            _ON	//HDR色彩增强的一个宏
#endif
#elif(Project_ID == ID_JINGXIN_HK2795E03_M280DCA_E3B_HBR2_EDP_UHD60HZ_20220429)
#define _PCB_TYPE												_RL6449__216PIN__HKMRT2795E04__1USB1DP2H__eDPVB1//_RL6449__216PIN__HKMRT2795E03__1USB1DP2H__eDPVB1
#define _PANEL_TYPE 											_INX_M280DCA_P3B_EDP_HBR2_UHD60					
#define _FRC_SUPPORT											_ON 	
#define _MPRT_SUPPORT											_OFF
#define _HDMI_24C02_SUPPORT 									_OFF
	 
#elif(Project_ID == ID_HONGXIA_HK2795E06_AUO_M320QAN02_1_EDP_HBR1_UHD60HZ_20220216)
#define _PCB_TYPE												_RL6449__216PIN__HK_M_RTD2795E06__1T1DP1H__eDPVB1
#define _PANEL_TYPE 											_AUO_M270QAN021_EDP_UHD_60HZ//_BOE_MV270QUM_N20_EDP_UHD					
#define _FRC_SUPPORT											_ON 	
#define _MPRT_SUPPORT											_OFF
#define _HDMI_24C02_SUPPORT 									_ON
#define _CUSTOMER_TYPE											_HUASHUOHUI_CUSTOMER
#define _DEF_2795E06											_ON
	 
#elif(Project_ID == ID_CW_HK2795E08_VBY_8LAN_UHD60HZ_20220713)
#define _PCB_TYPE												_RL6449__216PIN__HK_M_RTD2795E06__1T1DP1H__eDPVB1
#define _PANEL_TYPE 											_INN_M315DJJ_Q01_VBY1_60HZ
#define _FRC_SUPPORT											_ON 	
#define _MPRT_SUPPORT											_OFF
#define _HDMI_24C02_SUPPORT 									_ON
#define _DEF_2795E06											_ON
	 
	 
#elif(Project_ID == ID_HUIXIONG_HK2795E06_1T1P1H_M350QVR010_VBY_WFHD200HZ_20210926)
#if 1	//测试用
#define _PCB_TYPE												_RL6432__156PIN__HKMRT2556E01__2H1DP__LVDS
#define _PANEL_TYPE 											_AUO_M270HAN02_6_LVDS_FHD165HZ
#define _FRC_SUPPORT											_ON
#define _OVERCLOCK												_ON
#define _MPRT_SUPPORT											_OFF
#define _OD_SUPPORT                                             _ON
#define _HDMI_24C02_SUPPORT										_ON
#define _HDMI2_SUPPORT											_ON
	 
#else
	 
#define _PCB_TYPE												_RL6449__216PIN__HK_M_RTD2795E06__1T1DP1H__eDPVB1
#define _PANEL_TYPE 											_AUO_M300DVR01V0_VBY_QHD
#define _FRC_SUPPORT											_ON		
#define _MPRT_SUPPORT											_OFF
#define _HDMI_24C02_SUPPORT										_ON
#define _CUSTOMER_TYPE											_HUASHUOHUI_CUSTOMER 
#define _DEF_2795E06											_ON
	 
#endif
#elif(Project_ID == ID_CHANGHONG_2785E02_C270Y20_SX_27P900FG_20210401)
#define _PCB_TYPE												_RL6432__216PIN__HK_M_RT2785E02_1DP2HDMI_LVDS
#define _PANEL_TYPE 											_CSOT_SG2701B01_3_165HZ
#define _FRC_SUPPORT											_ON
#define _MPRT_SUPPORT					   						_ON
	 
#elif(Project_ID == ID_HXSX_HK27851DP3HDMI__CSOT_SG2701B01_FHD165HZ__20200507)
#define _PCB_TYPE												_RL6432__216PIN__HK_M_RT2785E02_1DP3HDMI_LVDS
#define _PANEL_TYPE 											_CSOT_SG2701B01_3_165HZ
#define _FRC_SUPPORT											_ON		
#define _OVERCLOCK												_ON 
#define _MPRT_SUPPORT											_ON
#define _OD_SUPPORT                                             _ON
	 
#elif(Project_ID == ID_FKX_HK27851DP3HDMI_MV270QHB_N50_QHD75_20210121)
#define _PCB_TYPE												_RL6432__216PIN__HK_M_RT2785E03_1DP3HDMI_eDP //_RL6432__216PIN__HK_M_RT2785E02_1DP3HDMI_LVDS
#define _PANEL_TYPE 											_AUO_M315DVR012_EPD_HBR1_QHD75 //_BOE_MV270QHB_N50_LVDS_75H //_CSOT_SG2701B01_3_165HZ
#define _FRC_SUPPORT											_ON		
	 
#elif(Project_ID == ID_SHUNWEI_HK27851DP3HDMI__AUO_M270HAN02_2_FHD165HZ__20200521)
#define _PCB_TYPE												_RL6432__216PIN__HK_M_RT2785E03_1DP3HDMI_eDP
#define _PANEL_TYPE 											_AUO_M270HAN02_2_165HZ
#define _FRC_SUPPORT											_ON		
#define _OVERCLOCK												_OFF
#define _MPRT_SUPPORT											_ON
#define _OD_SUPPORT                                             _ON
	 
#elif(Project_ID == ID_CHANGHONG_HK27851DP2HDMI__CSOT_SG2701B01_FHD165HZ__20200505)
#define _PCB_TYPE												_RL6432__216PIN__HK_M_RT2785E02_1DP2HDMI_LVDS
#define _PANEL_TYPE 											_CSOT_SG2701B01_3_165HZ
#define _FRC_SUPPORT											_ON		
#define _OVERCLOCK												_ON
#define _MPRT_SUPPORT											_ON
#define _OD_SUPPORT                                             _ON
	 
#elif(Project_ID ==ID_CHANGHONG_HK27851DP2HDMI__CSOT_SG2701B01_8_FHD165HZ__20201123)||(Project_ID ==ID_CHANGHONG_2785E02_C270Y20_SX_27P900FG_20210401)
#define _PCB_TYPE												_RL6432__216PIN__HK_M_RT2785E02_1DP3HDMI_LVDS
#define _PANEL_TYPE 											_CSOT_SG2701B01_3_165HZ
#define _FRC_SUPPORT											_ON		
#define _OVERCLOCK												_ON
#define _MPRT_SUPPORT											_ON
#define _OD_SUPPORT                                             _ON
	 
#elif(Project_ID == ID_CHANGHONG_HK2785E06_M270VR010_20210205)
#define _PCB_TYPE												_RL6432__216PIN__HK_M_RT2785E06_1DP2HDMI1USB_LVDS
#define _PANEL_TYPE 										  	_AUO_M270HVR01_LVDS_FHD165 //  _BOE_MV315QHB_N10_LVDS_75HZ //
#define _FRC_SUPPORT											_ON		
#define _OVERCLOCK												_ON
#define _MPRT_SUPPORT											_ON
#define _OD_SUPPORT                                             _ON
	 
#elif(Project_ID == ID_CHANGHONG_HK2785E06_M315QHB_N10_QHD75_20210224)
#define _PCB_TYPE												_RL6432__216PIN__HK_M_RT2785E06_1DP2HDMI1USB_LVDS
#define _PANEL_TYPE 										  	_BOE_MV315QHB_N10_LVDS_75HZ 
#define _FRC_SUPPORT											_ON		
#define _OVERCLOCK												_ON
#define _MPRT_SUPPORT											_ON
#define _OD_SUPPORT                                             _ON
	 
#elif(Project_ID == ID_CHANGHONG_HK2785E06_M315HVR01_0_FHD165_EDID_27P900FG_JAP_20210819)
#define _PCB_TYPE												_RL6432__216PIN__HK_M_RT2785E06_1DP2HDMI1USB_LVDS
#define _PANEL_TYPE 									  	_AUO_M315HVR01_LVDS_FHD165 
#define _FRC_SUPPORT											_ON		
#define _OVERCLOCK												_ON
#define _MPRT_SUPPORT											_ON
#define _OD_SUPPORT                                             _ON
	 
#elif(Project_ID == ID_CHANGHONG_HK2785E06_M315HVR01_0_FHD165_EDID_27P900FG_TAIWAN_20210819)
#define _PCB_TYPE												_RL6432__216PIN__HK_M_RT2785E06_1DP2HDMI1USB_LVDS
#define _PANEL_TYPE 								  	_AUO_M315HVR01_LVDS_FHD165 
#define _FRC_SUPPORT											_ON		
#define _OVERCLOCK												_ON
#define _MPRT_SUPPORT											_ON
#define _OD_SUPPORT                                             _ON
	 
#elif(Project_ID == ID_CHANGHONG_HK2785E06_M315HVR01_0_FHD165_20210515)
#define _PCB_TYPE												_RL6432__216PIN__HK_M_RT2785E06_1DP2HDMI1USB_LVDS
#define _PANEL_TYPE 										  	_AUO_M315HVR01_LVDS_FHD165 
#define _FRC_SUPPORT											_ON		
#define _OVERCLOCK												_ON
#define _MPRT_SUPPORT											_ON
#define _OD_SUPPORT                                             _ON
	 
#elif(Project_ID == ID_CHANGHONG_HK2785E06_M270HVR01_0_FHD165_20210515)
#define _PCB_TYPE												_RL6432__216PIN__HK_M_RT2785E06_1DP2HDMI1USB_LVDS
#define _PANEL_TYPE 										  	_AUO_M270HVR01_LVDS_FHD165 
#define _FRC_SUPPORT											_ON		
#define _OVERCLOCK												_ON
#define _MPRT_SUPPORT											_ON
#define _OD_SUPPORT                                             _ON
	 
#elif(Project_ID == ID_CHANGHONG_HK2785E06_M315QHB_N10_QHD75_RUSSIAN_SUN_M32BF101_20210506)
#define _PCB_TYPE												_RL6432__216PIN__HK_M_RT2785E06_1DP2HDMI1USB_LVDS
#define _PANEL_TYPE 										  	_BOE_MV315QHB_N10_LVDS_75HZ 
#define _FRC_SUPPORT											_ON		
#define _OVERCLOCK												_ON
#define _MPRT_SUPPORT											_ON
#define _OD_SUPPORT                                             _ON
	 
#elif(Project_ID == ID_CHANGHONG_HK2785E06_M315QHB_N10_QHD75_ITALY_32P620Q_LOGO_RECO_20210413)
#define _PCB_TYPE												_RL6432__216PIN__HK_M_RT2785E06_1DP2HDMI1USB_LVDS
#define _PANEL_TYPE 										  	_BOE_MV315QHB_N10_LVDS_75HZ 
#define _FRC_SUPPORT											_ON		
#define _OVERCLOCK												_ON
#define _MPRT_SUPPORT											_ON
#define _OD_SUPPORT                                             _ON
	 
#elif(Project_ID == ID_CHANGHONG_HK2785E06_M315QHB_N10_QHD75_EUROPE_32P626Q_20210413)
#define _PCB_TYPE												_RL6432__216PIN__HK_M_RT2785E06_1DP2HDMI1USB_LVDS
#define _PANEL_TYPE 										  	_BOE_MV315QHB_N10_LVDS_75HZ 
#define _FRC_SUPPORT											_ON		
#define _OVERCLOCK												_ON
#define _MPRT_SUPPORT											_ON
#define _OD_SUPPORT                                             _ON
	 
#elif(Project_ID == ID_CHANGHONG_HK2785E06_M315QHB_N10_QHD75_GERMANY_LOGO_PEAQ_20210413)
#define _PCB_TYPE												_RL6432__216PIN__HK_M_RT2785E06_1DP2HDMI1USB_LVDS
#define _PANEL_TYPE 										  	_BOE_MV315QHB_N10_LVDS_75HZ 
#define _FRC_SUPPORT											_ON		
#define _OVERCLOCK												_ON
#define _MPRT_SUPPORT											_ON
#define _OD_SUPPORT                                             _ON
#define _OSD_VFREQ_CHANGE         _ON
	 
#elif(Project_ID == ID_CHANGHONG_HK2785E06_M315QHB_N10_QHD75_JANPA_LOGO_JAPANEXT_20210517)
#define _PCB_TYPE												_RL6432__216PIN__HK_M_RT2785E06_1DP2HDMI1USB_LVDS
#define _PANEL_TYPE 										  	_BOE_MV315QHB_N10_LVDS_75HZ 
#define _FRC_SUPPORT											_ON		
#define _OVERCLOCK												_ON
#define _MPRT_SUPPORT											_ON
#define _OD_SUPPORT                                             _ON
	 
#elif(Project_ID == ID_CHANGHONG_HK27951DP2HDMI1USB__HSMB270_1QAN02_UHD60HZ__20200505)
#define _PCB_TYPE												_RL6449__216PIN__HKMRT2795E03__1USB1DP2H__eDPVB1
#define _PANEL_TYPE 											_HSMB270_1QAN02_UHD60HZ
#define _FRC_SUPPORT											_ON		
#define _MPRT_SUPPORT											_ON
	 
#elif(Project_ID == ID_CHANGHONG_HK27951DP1HDMI1TYPEC1USB__M300DVR010_WFHD200HZ__20200619)
#define _PCB_TYPE												_RL6449__216PIN__HK_M_RTD2795E02__1T1DP1H__eDPVB1
#define _PANEL_TYPE 											_AUO_M300DVR01V0_VBY_QHD
#define _FRC_SUPPORT											_ON		
#define _MPRT_SUPPORT											_ON
	 
#elif(Project_ID == ID_TIEMU_HK2795E03_1DP2HDMI__AUO_M315DVR01_3_QHD165HZ__20200604)
#define _PCB_TYPE												_RL6449__216PIN__HKMRT2795E03__1USB1DP2H__eDPVB1
#define _PANEL_TYPE 											_AUO_M315DVR01_0_EDP_165HZ
#define _FRC_SUPPORT											_ON		
#define _MPRT_SUPPORT											_OFF
	 
#elif(Project_ID == ID_CHANGHONG_HK2795E03_1DP2HDMI__AUO_M315DVR01_9_QHD165HZ__20201130)
#define _PCB_TYPE												_RL6449__216PIN__HKMRT2795E03__1USB1DP2H__eDPVB1
#define _PANEL_TYPE 										_AUO_M315DVR01_9_EDP_165HZ //
#define _FRC_SUPPORT											_ON		
#define _MPRT_SUPPORT											_OFF
	 
#elif(Project_ID == ID_CHANGHONG_HK2795E04_1DP2HDMI_SG2701G01_1_QHD165HZ__20200604)
#define _PCB_TYPE												_RL6449__216PIN__HKMRT2795E04__1USB1DP2H__eDPVB1
#define _PANEL_TYPE 										 	_CSOT_SG2701G01_1_EDP_QHD
#define _FRC_SUPPORT											_ON		
#define _MPRT_SUPPORT											_OFF
	 
#elif(Project_ID == ID_YIYUAN_HK2795E04_1DP2HDMI__INNO_M315DJJ_Q01_UHD60HZ__20200810)
#define _PCB_TYPE												_RL6449__216PIN__HKMRT2795E04__1USB1DP2H__eDPVB1
#define _PANEL_TYPE 											_M315DJJ_VBO_UHD60
#define _FRC_SUPPORT											_ON		
#define _MPRT_SUPPORT											_OFF
	 
#elif(Project_ID == ID_HXSX_HK2556_1DP1HDMI__CSOT_SG2701B01_FHD165HZ__20200425)
#define _PCB_TYPE												_RL6432__156PIN__HKMRT2556E02__1H1DP__LVDS
#define _PANEL_TYPE 											_CSOT_SG2701B01_3_165HZ
#define _FRC_SUPPORT											_OFF
#define _OVERCLOCK												_ON 
#define _MPRT_SUPPORT											_ON
		 
#elif(Project_ID == ID_CHANGHONG_HK2556_1DP1HDMI__PANDA_LC238LF1F__20201021)
#define _PCB_TYPE												_RL6432__156PIN__HKMRT2556E02__1H1DP__LVDS
#define _PANEL_TYPE 											_PANDA_LC238LF1F_LVDS
#define _FRC_SUPPORT											_ON
#define _OVERCLOCK												_OFF 
#define _MPRT_SUPPORT											_OFF
#define _OD_SUPPORT                                             _ON
		 
#elif(Project_ID == ID_CHANGHONG_HK2556E02_1DP1HDMI_SG2701B01_8_20210401)
#define _PCB_TYPE												_RL6432__156PIN__HKMRT2556E02__1H1DP__LVDS
#define _PANEL_TYPE 											_PANDA_LC238LF1F_LVDS
#define _FRC_SUPPORT											_ON
#define _OVERCLOCK												_OFF 
#define _MPRT_SUPPORT											_OFF
#define _OD_SUPPORT                                             _ON
	 
#elif(Project_ID == ID_CHANGHONG_HK2556E11_1DP1HDMI_PANDA_LC238LF1F_GERMAN_20210609)
#define _PCB_TYPE						_RL6432__156PIN__HKMRT2556E11__1H1DP__LVDS
#define _PANEL_TYPE 					_PANDA_M270HCA_L7B_LVDS_FHD_165HZ//	_PANDA_LC238LF1F_LVDS
#define _FRC_SUPPORT										_ON	
#define _OVERCLOCK											_ON//	_OFF 
#define _MPRT_SUPPORT											_ON
#define _OD_SUPPORT                                             _ON
#define _OSD_VFREQ_CHANGE    					_ON
	 
#elif(Project_ID == ID_CHUANGHONG_HK2556E01_1P1H_M270HAN02_6_FHD165HZ_20210816)
#define _PCB_TYPE												_RL6432__156PIN__HKMRT2556E01__2H1DP__LVDS
#define _PANEL_TYPE 											_AUO_M270HAN02_6_LVDS_FHD165HZ
#define _FRC_SUPPORT											_ON	
#define _OVERCLOCK												_ON
#define _MPRT_SUPPORT											_ON
#define _OD_SUPPORT                                             _ON
#define _HDMI_24C02_SUPPORT										_ON
#define _CUSTOMER_TYPE											_HUASHUOHUI_CUSTOMER 
	 
#elif(Project_ID == ID_HUIXIONG_HK2556E01_AUO_M250HTN01_C_FHD165HZ_EDID_HG250PFB_20210904)
#define _PCB_TYPE												_RL6432__156PIN__HKMRT2556E01__2H1DP__LVDS
#define _PANEL_TYPE 											_AUO_M270HAN02_6_LVDS_FHD165HZ
#define _FRC_SUPPORT											_ON
#define _OVERCLOCK												_ON
#define _OD_SUPPORT                                             _ON
#define _HDMI_24C02_SUPPORT										_ON
#define _DEF_HDCP1_4											_ON	//HDCP1.4
#define _MPRT_SUPPORT											_OFF
	 
#elif(Project_ID == ID_SHYS_HK2556E01_SG2701B01_8_FHD165HZ_20220115)
#define _PCB_TYPE												_RL6432__156PIN__HKMRT2556E01__2H1DP__LVDS
#define _PANEL_TYPE 											_AUO_M270HAN02_6_LVDS_FHD165HZ
#define _FRC_SUPPORT											_ON
#define _OVERCLOCK												_ON
#define _MPRT_SUPPORT											_OFF
#define _OD_SUPPORT                                             _ON
#define _HDMI_24C02_SUPPORT										_OFF//N
#define _HDMI2_SUPPORT											_ON
	 
#elif(Project_ID == ID_WF_HK2556E01_INN_M238HCA_L7Z_FHD165HZ_20220811)
#define _PCB_TYPE												_RL6432__156PIN__HKMRT2556E01__2H1DP__LVDS
#define _PANEL_TYPE 											_AUO_M270HAN02_6_LVDS_FHD165HZ
#define _FRC_SUPPORT											_ON
#define _OVERCLOCK												_ON
#define _MPRT_SUPPORT											_OFF
#define _OD_SUPPORT                                             _ON
#define _HDMI_24C02_SUPPORT										_OFF
#define _HDMI2_SUPPORT											_ON
	 
#elif(Project_ID == ID_HUIXIONG_HK2556E01_INN_M270KCJ_LB5_LVDS_QHD75HZ_20211221)
#define _PCB_TYPE												_RL6432__156PIN__HKMRT2556E01__2H1DP__LVDS
#define _PANEL_TYPE 											_INNOLUX_M270KCJ_L5B_LVDS_QHD
#define _FRC_SUPPORT											_OFF
#define _OVERCLOCK												_ON//FF
#define _MPRT_SUPPORT											_OFF
#define _OD_SUPPORT                                             _ON
#define _HDMI_24C02_SUPPORT										_OFF//N
#define _HDMI2_SUPPORT											_ON
	 
#elif(Project_ID == ID_HUIXIONG_HK2556E02_AUO_M270HVR01_1_FHD165HZ_EDID_277GK4_20220328)
#define _PCB_TYPE												_RL6432__156PIN__HKMRT2556E02__1H1DP__LVDS
#define _PANEL_TYPE 											_AUO_M270HVR01_LVDS_FHD165
#define _FRC_SUPPORT											_ON
#define _OVERCLOCK												_ON
#define _MPRT_SUPPORT											_OFF
#define _OD_SUPPORT                                             _ON
#define _HDMI_24C02_SUPPORT										_OFF
#define _HDMI2_SUPPORT											_OFF
#define _DAC_HP_OUTPUT_SWAP                                     _ON//耳机左右反向开关
	 
#elif(Project_ID == ID_HUIXIONG_HK2556E02_AUO_M270HVR01_6_FHD165HZ_EDID_277GK4_20230303)
#define _PCB_TYPE												_RL6432__156PIN__HKMRT2556E02__1H1DP__LVDS
#define _PANEL_TYPE 											_AUO_M270HVR01_LVDS_FHD165
#define _FRC_SUPPORT											_ON
#define _OVERCLOCK												_ON
#define _MPRT_SUPPORT											_OFF
#define _OD_SUPPORT                                             _ON
#define _HDMI_24C02_SUPPORT										_OFF
#define _HDMI2_SUPPORT											_OFF
#define _DAC_HP_OUTPUT_SWAP                                     _ON//耳机左右反向开关
	 
#elif(Project_ID == ID_HUIXIONG_HK2556E02_AUO_M270HVR01_0_FHD165HZ_EDID_277GK4_20221123)
#define _PCB_TYPE												_RL6432__156PIN__HKMRT2556E02__1H1DP__LVDS
#define _PANEL_TYPE 											_AUO_M270HVR01_LVDS_FHD165
#define _FRC_SUPPORT											_ON
#define _OVERCLOCK												_ON
#define _MPRT_SUPPORT											_OFF
#define _OD_SUPPORT                                             _ON
#define _HDMI_24C02_SUPPORT										_OFF
#define _HDMI2_SUPPORT											_OFF
#define _DAC_HP_OUTPUT_SWAP                                     _ON//耳机左右反向开关
	 
	 
	 
#elif(Project_ID == ID_HUIXIONG_HK2556E02_INN_M270HTN02_B_FHD165HZ_EDID_277P165B_20230830)
#define _PCB_TYPE												_RL6432__156PIN__HKMRT2556E02__1H1DP__LVDS
#define _PANEL_TYPE 											_PANDA_M270HCA_L7B_LVDS_FHD_165HZ
#define _FRC_SUPPORT											_ON
#define _OVERCLOCK												_ON
#define _MPRT_SUPPORT											_OFF
#define _OD_SUPPORT                                             _ON
#define _HDMI_24C02_SUPPORT										_OFF
#define _HDMI2_SUPPORT											_OFF
#define _DAC_HP_OUTPUT_SWAP                                     _ON//耳机左右反向开关
	 //#define _EDID_27F165 										 _ON
	 
	 
	 
	 
#elif(Project_ID == ID_HUIXIONG_HK2556E02_INN_M270HCA_L7B_FHD165HZ_EDID_BG275F_2023304)
#define _PCB_TYPE												_RL6432__156PIN__HKMRT2556E02__1H1DP__LVDS
#define _PANEL_TYPE 											_PANDA_M270HCA_L7B_LVDS_FHD_165HZ
#define _FRC_SUPPORT											_ON
#define _OVERCLOCK												_ON
#define _MPRT_SUPPORT											_OFF
#define _OD_SUPPORT                                             _ON
#define _HDMI_24C02_SUPPORT										_OFF
#define _HDMI2_SUPPORT											_OFF
#define _DAC_HP_OUTPUT_SWAP                                     _ON//耳机左右反向开关
#define _EDID_27F165											_ON
	 
#elif(Project_ID == ID_HUIXIONG_HK2556E02_AUO_M270HAN02_6_FHD165HZ_EDID_BG275F_20221226)
#define _PCB_TYPE												_RL6432__156PIN__HKMRT2556E02__1H1DP__LVDS
#define _PANEL_TYPE 											_AUO_M270HAN02_6_LVDS_FHD165HZ
#define _FRC_SUPPORT											_ON
#define _OVERCLOCK												_ON
#define _MPRT_SUPPORT											_OFF
#define _OD_SUPPORT                                             _ON
#define _HDMI_24C02_SUPPORT										_OFF
#define _HDMI2_SUPPORT											_OFF
#define _DAC_HP_OUTPUT_SWAP                                     _ON//耳机左右反向开关
#define _EDID_BG275F165											_ON
	 
#elif(Project_ID == ID_HUIXIONG_HK2556E02_HKC_SN270CU01_1_FHD165HZ_EDID_277GK4_20221118)
#define _PCB_TYPE												_RL6432__156PIN__HKMRT2556E02__1H1DP__LVDS
#define _PANEL_TYPE 											_AUO_M270HVR01_LVDS_FHD165
#define _FRC_SUPPORT											_ON
#define _OVERCLOCK												_ON
#define _MPRT_SUPPORT											_OFF
#define _OD_SUPPORT                                             _ON
#define _HDMI_24C02_SUPPORT										_OFF
#define _HDMI2_SUPPORT											_OFF
#define _DAC_HP_OUTPUT_SWAP                                     _ON//耳机左右反向开关
	 
#elif(Project_ID == ID_HUIXIONG_CROSSOVER_HK2556E02_M315HVR01_0_FHD165HZ_EDID_325GK5_20220611)
#define _PCB_TYPE												_RL6432__156PIN__HKMRT2556E02__1H1DP__LVDS//_RL6432__156PIN__HKMRT2556E02__1H1DP__LVDS//_RL6432__156PIN__HKMRT2556E01__2H1DP__LVDS
#define _PANEL_TYPE 											_AUO_M270HVR01_LVDS_FHD165
#define _FRC_SUPPORT											_ON
#define _OVERCLOCK												_ON
#define _MPRT_SUPPORT											_OFF
#define _OD_SUPPORT                                             _ON
#define _HDMI_24C02_SUPPORT										_OFF
#define _HDMI2_SUPPORT											_OFF
#define _DAC_HP_OUTPUT_SWAP                                     _ON//耳机左右反向开关
	 
#elif(Project_ID == ID_HUIXIONG_CROSSOVER_HK2556E01_LG_LM270WQ4_SSE1_QHD75HZ_LVDS_20230424)
#define _PCB_TYPE												_RL6432__156PIN__HKMRT2556E01__2H1DP__LVDS
#define _PANEL_TYPE 											_LG_LM270WQ4_SSA1_LVDS_QHD_60HZ
#define _FRC_SUPPORT											_ON
#define _OVERCLOCK												_ON
#define _MPRT_SUPPORT											_OFF
#define _OD_SUPPORT                                             _ON
#define _HDMI_24C02_SUPPORT										_OFF
#define _HDMI2_SUPPORT											_ON
#define _IR_VIRTUAL 											_ON
	 
#define _EDID_27LGD4											1
#define _EDID_Q27LGD4W_20230906									2	//亮度修改
#define _EDID_Q27LGD4W_20230908									3	//亮度色温修改
#define _EDID_Q27LGD4W_20230911									4	//亮度色温修改
	 
#define _ID_NUM_DATA											_OFF//_EDID_Q27LGD4W_20230911
	 
	 
	 
#elif(Project_ID == ID_SHUNWEI_HK2556E01_M270DAN09_1_4LANHBR1_QHD75HZ_EDID_27LGD4_20230824)
#define _PCB_TYPE												_RL6432__156PIN__HKMRT2556E01__2H1DP__LVDS
#define _PANEL_TYPE 											_AUO_M270DAN09_1_EDP_4LANHBR_QHD75HZ
#define _FRC_SUPPORT											_ON	
#define _OVERCLOCK												_ON
#define _MPRT_SUPPORT											_OFF
#define _OD_SUPPORT 											_OFF
#define _HDMI2_SUPPORT											_ON
#define _IR_VIRTUAL 											_ON
	 
#elif(Project_ID == ID_HUIXIONG_CROSSOVER_HK2556E01_LG_LM270WQ8_SSA1_EDP_QHD75HZ_20220908)
#define _PCB_TYPE												_RL6432__156PIN__HKMRT2556E01__2H1DP__LVDS
#define _PANEL_TYPE 											_AUO_M315DVR012_EPD_HBR1_QHD75
#define _FRC_SUPPORT											_ON
#define _OVERCLOCK												_ON
#define _MPRT_SUPPORT											_OFF
#define _OD_SUPPORT                                             _ON
#define _HDMI_24C02_SUPPORT										_OFF
#define _HDMI2_SUPPORT											_ON
#define _IR_VIRTUAL 											_ON
#define _EDID_Q27LGD4W											_ON
	 
#elif(Project_ID == ID_HUIXIONG_CROSSOVER_HK2556E02_SG3151B05_8_FHD165HZ_EDID_325GK5_20220730)
#define _PCB_TYPE												_RL6432__156PIN__HKMRT2556E02__1H1DP__LVDS//_RL6432__156PIN__HKMRT2556E02__1H1DP__LVDS//_RL6432__156PIN__HKMRT2556E01__2H1DP__LVDS
#define _PANEL_TYPE 											_AUO_M270HVR01_LVDS_FHD165
#define _FRC_SUPPORT											_ON
#define _OVERCLOCK												_ON
#define _MPRT_SUPPORT											_OFF
#define _OD_SUPPORT                                             _ON
#define _HDMI_24C02_SUPPORT										_OFF
#define _HDMI2_SUPPORT											_OFF
#define _DAC_HP_OUTPUT_SWAP                                     _ON//耳机左右反向开关
	 
#elif(Project_ID == ID_HUIXIONG_HK2556E10_BOE_MV290VUB_N10_WFHD100HZ_EDID_X29WP_20220831)
#define _PCB_TYPE												_RL6432__156PIN__HKMRT2556E02__1H1DP__LVDS
#define _PANEL_TYPE 											_BOE_MV290VUB_NX0_LVDS_WFHD100HZ
#define _FRC_SUPPORT											_ON
#define _OVERCLOCK												_ON
#define _MPRT_SUPPORT											_OFF
#define _OD_SUPPORT                                             _ON
#define _HDMI_24C02_SUPPORT										_OFF
#define _HDMI2_SUPPORT											_OFF
#define _DAC_HP_OUTPUT_SWAP                                     _OFF//耳机左右反向开关
#define _DEF_LED_COLOR_OPPOSITE									_ON //指示灯颜色相反
	 
#elif(Project_ID == ID_WCH_HK2556E06_MV290VUB_N10_WFHD100HZ_EDID_PICHAU_20230908)
#define _PCB_TYPE												_RL6432__156PIN__HKMRT2556E06__1H1DP__LVDS
#define _PANEL_TYPE 											_BOE_MV290VUB_NX0_LVDS_WFHD100HZ
#define _FRC_SUPPORT											_OFF
#define _OVERCLOCK												_ON
#define _MPRT_SUPPORT											_OFF
#define _OD_SUPPORT                                             _OFF
#define _HDMI_24C02_SUPPORT										_OFF
#define _HDMI2_SUPPORT											_OFF
#define _DEF_LED_COLOR_OPPOSITE									_ON //指示灯颜色相反
	 
#define _DEF_20230914											_ON
	 
	 
#elif(Project_ID == ID_HUIXIONG_HK2556E02_BOE_MV290VUB_N10_WFHD100HZ_EDID_BM29SY_20221219)
#define _PCB_TYPE												_RL6432__156PIN__HKMRT2556E02__1H1DP__LVDS
#define _PANEL_TYPE 											_BOE_MV290VUB_NX0_LVDS_WFHD100HZ
#define _FRC_SUPPORT											_ON
#define _OVERCLOCK												_ON
#define _MPRT_SUPPORT											_OFF
#define _OD_SUPPORT                                             _ON
#define _HDMI_24C02_SUPPORT										_OFF
#define _HDMI2_SUPPORT											_OFF
#define _DAC_SPEAKER_OUTPUT_SWAP                            _OFF//    _ON	//喇叭左右声道
#define _DAC_HP_OUTPUT_SWAP                                     _ON//耳机左右反向开关
	 
	 
#elif(Project_ID == ID_HUIXIONG_HK2556E02_BOE_MV270QHM_N41_QHD75HZ_LVDS_20221011)
#define _PCB_TYPE												_RL6432__156PIN__HKMRT2556E01__2H1DP__LVDS
#define _PANEL_TYPE 											_BOE_MV315QHB_N10_LVDS_75HZ//_AUO_M270DAN07_2_LVDS_QHD75HZ//_BOE_MV315QHB_N10_LVDS_75HZ
#define _FRC_SUPPORT											_ON
#define _OVERCLOCK												_ON
#define _MPRT_SUPPORT											_OFF
#define _OD_SUPPORT                                             _ON
#define _HDMI_24C02_SUPPORT										_OFF
#define _HDMI2_SUPPORT											_OFF
#define _DAC_HP_OUTPUT_SWAP                                     _ON//耳机左右反向开关
#define _IR_VIRTUAL 											_ON	//遥控
#define _PANEL_MV270QHM_N41										_ON
	 
	 
	 
#elif(Project_ID == ID_HUIXIONG_HK2556E06_BOE_MV270FHM_NF2_FHD165HZ_EDID_27F165_20221011)
#define _PCB_TYPE												_RL6432__156PIN__HKMRT2556E02__1H1DP__LVDS//_RL6432__156PIN__HKMRT2556E06__1H1DP__LVDS
#define _PANEL_TYPE 											_INNOLUX_M270KCJ_L5B_LVDS_QHD//_AUO_M270HVR01_LVDS_FHD165
#define _FRC_SUPPORT											_ON
#define _OVERCLOCK												_ON
#define _MPRT_SUPPORT											_OFF
#define _OD_SUPPORT                                             _ON
#define _HDMI_24C02_SUPPORT										_OFF
#define _HDMI2_SUPPORT											_OFF
#define _DAC_HP_OUTPUT_SWAP                                     _ON//耳机左右反向开关
	 
#elif(Project_ID == ID_HUIXIONG_HK2785E06_MV315QHM_N40_QHD90HZ_10BIT_EDID_X322Q90_20230713)
#define _PCB_TYPE												_RL6432__216PIN__HK_M_RT2785E06_1DP2HDMI1USB_LVDS
#define _PANEL_TYPE 											_BOE_MV315QHM_N40_LVDS_QHD75HZ
#define _FRC_SUPPORT											_ON
#define _OVERCLOCK												_ON
#define _MPRT_SUPPORT											_OFF
#define _OD_SUPPORT                                             _ON
#define _HDMI_24C02_SUPPORT										_OFF
#define _PANEL_QHD90HZ											_ON
	 
#elif(Project_ID == ID_HUIXIONG_HK2785E06_MV315QHM_N60_QHD90HZ_10BIT_EDID_X322Q90_20230618)
#define _PCB_TYPE												_RL6432__216PIN__HK_M_RT2785E06_1DP2HDMI1USB_LVDS
#define _PANEL_TYPE 											_BOE_MV315QHM_N40_LVDS_QHD75HZ
#define _FRC_SUPPORT											_ON
#define _OVERCLOCK												_ON
#define _MPRT_SUPPORT											_OFF
#define _OD_SUPPORT                                             _ON
#define _HDMI_24C02_SUPPORT										_OFF
#define _PANEL_QHD90HZ											_ON
	 
#elif(Project_ID == ID_HUIXIONG_HK2556E01_AUO_M270HAN02_2_FHD165HZ_EDID_27F165_20221129)
#define _PCB_TYPE												_RL6432__216PIN__HK_M_RT2785E03_1DP3HDMI_eDP
#define _PANEL_TYPE 											_AUO_M270HAN02_2_165HZ
#define _FRC_SUPPORT											_ON
#define _OVERCLOCK												_ON
#define _MPRT_SUPPORT											_OFF
#define _OD_SUPPORT                                             _ON
#define _HDMI_24C02_SUPPORT										_OFF
#define _HDMI2_SUPPORT											_ON
#define _EDID_FHD165HZ											_OFF
#elif(Project_ID == ID_HUIXIONG_HK2556E06_INN_M270KCJ_L5B_QHD75HZ_LVDS_20221025)
#define _PCB_TYPE												_RL6432__156PIN__HKMRT2556E02__1H1DP__LVDS//_RL6432__156PIN__HKMRT2556E06__1H1DP__LVDS
#define _PANEL_TYPE 											_INNOLUX_M270KCJ_L5B_LVDS_QHD
#define _FRC_SUPPORT											_ON
#define _OVERCLOCK												_ON
#define _MPRT_SUPPORT											_OFF
#define _OD_SUPPORT                                             _ON
#define _HDMI_24C02_SUPPORT										_OFF
#define _HDMI2_SUPPORT											_OFF
	 
#elif(Project_ID == ID_HUIXIONG_HK2556E02_INN_M270KCJ_L5Z_QHD75HZ_LVDS_EDID_BM27QY_20221219)
#define _PCB_TYPE												_RL6432__156PIN__HKMRT2556E02__1H1DP__LVDS
#define _PANEL_TYPE 											_INNOLUX_M270KCJ_L5B_LVDS_QHD
#define _FRC_SUPPORT											_ON
#define _OVERCLOCK												_ON
#define _MPRT_SUPPORT											_OFF
#define _OD_SUPPORT                                             _ON
#define _HDMI_24C02_SUPPORT										_OFF
#define _HDMI2_SUPPORT											_OFF
#define _DAC_HP_OUTPUT_SWAP                                     _ON//耳机左右反向开关
#define _EDID_DX270QHD75										_OFF
#define _CODE_20230901_BM27QY									_ON
	 
	 
#elif(Project_ID == ID_HHT_HK2556E06_PANDA_LC270LF1F_FHD165HZ_20221025)
#define _PCB_TYPE												_RL6432__156PIN__HKMRT2556E06__1H1DP__LVDS
#define _PANEL_TYPE 											_LC270LF1F_LVDS_FHD144
#define _FRC_SUPPORT											_ON
#define _OVERCLOCK												_ON
#define _MPRT_SUPPORT											_OFF
#define _OD_SUPPORT                                             _ON
#define _HDMI_24C02_SUPPORT										_OFF
#define _HDMI2_SUPPORT											_OFF
	 
#elif(Project_ID == ID_HHT_HK2556E06_INN_M270HCA_P7B_FHD165HZ_20221219)
#define _PCB_TYPE												_RL6432__156PIN__HKMRT2556E06__1H1DP__LVDS
#define _PANEL_TYPE 											_LC270LF1F_LVDS_FHD144
#define _FRC_SUPPORT											_ON
#define _OVERCLOCK												_ON
#define _MPRT_SUPPORT											_OFF
#define _OD_SUPPORT                                             _ON
#define _HDMI_24C02_SUPPORT										_OFF
#define _HDMI2_SUPPORT											_OFF
	 
#elif(Project_ID == ID_HHT_HK2556E06_BOE_MV270FHM_NF2_FHD165HZ_20221219)
#define _PCB_TYPE												_RL6432__156PIN__HKMRT2556E06__1H1DP__LVDS
#define _PANEL_TYPE 											_LC270LF1F_LVDS_FHD144
#define _FRC_SUPPORT											_ON
#define _OVERCLOCK												_ON
#define _MPRT_SUPPORT											_OFF
#define _OD_SUPPORT                                             _ON
#define _HDMI_24C02_SUPPORT										_OFF
#define _HDMI2_SUPPORT											_OFF
	 
#elif(Project_ID == ID_HHT_HK2556E06_BOE_MV270QHB_N50_QHD95HZ_LVDS_20221111)
#define _PCB_TYPE												_RL6432__156PIN__HKMRT2556E06__1H1DP__LVDS
#define _PANEL_TYPE 											_BOE_MV270QHB_N50_LVDS_75H
#define _FRC_SUPPORT											_ON
#define _OVERCLOCK												_ON
#define _MPRT_SUPPORT											_OFF
#define _OD_SUPPORT                                             _ON
#define _HDMI_24C02_SUPPORT										_OFF
#define _HDMI2_SUPPORT											_OFF
	 
#elif(Project_ID == ID_JIEXIAN_HK2556E10_BOE_MV290VUB_NX0_WFHD100HZ_20220830)
#define _PCB_TYPE												_RL6432__156PIN__HKMRT2556E06__1H1DP__LVDS//_RL6432__156PIN__HKMRT2556E01__2H1DP__LVDS//_RL6432__156PIN__HKMRT2556E06__1H1DP__LVDS
#define _PANEL_TYPE 											_BOE_MV290VUB_NX0_LVDS_WFHD100HZ//_AUO_M270DAN07_2_LVDS_QHD75HZ//_BOE_MV290VUB_NX0_LVDS_WFHD100HZ
#define _OD_SUPPORT 											_OFF//N
#define _FRC_SUPPORT											_OFF//N 	
#define _MPRT_SUPPORT											_OFF//N
#define _OVERCLOCK												_ON
#define _HDMI_24C02_SUPPORT 									_OFF
#define _HDR10_COLOR_ENHANCE_SUPPORT                            _ON	//HDR色彩增强的一个宏
#define _DAC_SPEAKER_OUTPUT_SWAP                                _OFF	//喇叭左右声道
#define _EDID_120HZ												_ON
#define _DEF_LED_COLOR_OPPOSITE									_ON //指示灯颜色相反
	 
#elif(Project_ID == ID_XHS_HK2556E06_MV257VUB_N10_WFHD120HZ_20230524)
#define _PCB_TYPE												_RL6432__156PIN__HKMRT2556E06__1H1DP__LVDS
#define _PANEL_TYPE 											_BOE_MV290VUB_NX0_LVDS_WFHD100HZ
#define _OD_SUPPORT 											_OFF
#define _FRC_SUPPORT											_OFF	
#define _MPRT_SUPPORT											_OFF
#define _OVERCLOCK												_ON
#define _HDMI_24C02_SUPPORT 									_OFF
#define _HDR10_COLOR_ENHANCE_SUPPORT                            _ON	//HDR色彩增强的一个宏
#define _DEF_EDID_120HZ											_OFF
	 
#elif(Project_ID == ID_XHS_HK2556E10_BOE_MV290VUB_N10_WFHD120HZ_20230511)
#define _PCB_TYPE												_RL6432__156PIN__HKMRT2556E06__1H1DP__LVDS//_RL6432__156PIN__HKMRT2556E01__2H1DP__LVDS//_RL6432__156PIN__HKMRT2556E06__1H1DP__LVDS
#define _PANEL_TYPE 											_BOE_MV290VUB_NX0_LVDS_WFHD100HZ//_AUO_M270HAN02_6_LVDS_FHD165HZ//_BOE_MV290VUB_NX0_LVDS_WFHD100HZ
#define _OD_SUPPORT 											_OFF
#define _FRC_SUPPORT											_OFF	
#define _MPRT_SUPPORT											_ON//FF
#define _OVERCLOCK												_ON
#define _HDMI_24C02_SUPPORT 									_OFF
#define _HDR10_COLOR_ENHANCE_SUPPORT                            _ON	//HDR色彩增强的一个宏
	 
#define _XHS_TABLE												_EDID_N2912
#define _EDID_N2912												1	//牧彩LOGO + OSD 牧彩LOGO	中文
#define _EDID_D2908HZ											2 	//易美逊LOGO 中文
#define _XHS_ZHONGXIN											3	//无LOGO 默认中文
	 
#elif(Project_ID == ID_HUIXIONG_HK2556E02_AUO_M270HVR01_0_FHD165HZ_EDID_X27F165_20220402)
#define _PCB_TYPE												_RL6432__156PIN__HKMRT2556E02__1H1DP__LVDS
#define _PANEL_TYPE 											_AUO_M270HVR01_LVDS_FHD165
#define _FRC_SUPPORT											_ON
#define _OVERCLOCK												_ON
#define _MPRT_SUPPORT											_OFF
#define _OD_SUPPORT                                             _ON
#define _HDMI_24C02_SUPPORT										_OFF
#define _HDMI2_SUPPORT											_OFF
#define _DAC_HP_OUTPUT_SWAP                                     _ON//耳机左右反向开关
	 
#elif(Project_ID == ID_HUIXIONG_HK2556E01_AUO_M315HVR01_0_FHD165HZ_EDID_X321FC165_20220402)
#define _PCB_TYPE												_RL6432__156PIN__HKMRT2556E01__2H1DP__LVDS
#define _PANEL_TYPE 											_AUO_M315HVR01_LVDS_FHD165
#define _FRC_SUPPORT											_ON
#define _OVERCLOCK												_ON
#define _MPRT_SUPPORT											_OFF
#define _OD_SUPPORT                                             _ON
#define _HDMI_24C02_SUPPORT										_OFF
#define _HDMI2_SUPPORT											_ON
#define _DEF_LED_COLOR_OPPOSITE								_ON	//指示灯颜色相反
	 
#elif(Project_ID == ID_CHANGHONG_HK2556E11_1DP1HDMI_PANDA_LC238LF1F_24P980FG_SPANISH_20210710)
#define _PCB_TYPE												_RL6432__156PIN__HKMRT2556E11__1H1DP__LVDS
#define _PANEL_TYPE 											_PANDA_LC238LF1F_LVDS
#define _FRC_SUPPORT											_ON
#define _OVERCLOCK												_ON 
#define _MPRT_SUPPORT											_ON
#define _OD_SUPPORT                                             _ON
	 
#elif(Project_ID == ID_CHANGHONG_HK2556E03_1DP1HDMI_M270HVR01_JAP_20210609)
#define _PCB_TYPE												_RL6432__156PIN__HKMRT2556E02__1H1DP__LVDS
#define _PANEL_TYPE 								_AUO_M270HVR01_0_LVDS_FHD_144
#define _FRC_SUPPORT											_ON
#define _OVERCLOCK												_OFF 
#define _MPRT_SUPPORT											_OFF
#define _OD_SUPPORT                                             _ON
	 
#elif(Project_ID == ID_TRD_HK2556_1DP1HDMI__PANDA_LC270LF1F_FHD144HZ__20200801)
#define _PCB_TYPE												_RL6432__156PIN__HKMRT2556E02__1H1DP__LVDS
#define _PANEL_TYPE 											_LC270LF1F_LVDS_FHD144
#define _FRC_SUPPORT											_ON
#define _OVERCLOCK												_OFF 
#define _MPRT_SUPPORT											_OFF
	 
#elif(Project_ID == ID_TRD_HK2556_1DP1HDMI__BOE_MV270QHB_N50__20201020)
#define _PCB_TYPE												_RL6432__156PIN__HKMRT2556E02__1H1DP__LVDS
#define _PANEL_TYPE 											_BOE_MV270QHB_N50_LVDS_75H
#define _FRC_SUPPORT											_ON
#define _OVERCLOCK												_OFF 
#define _MPRT_SUPPORT											_OFF

#elif(Project_ID == ID_CTX_HK2775E01_CSOT_SG2701B02_3_VBY_FHD300HZ_20260421)
#define _PCB_TYPE												_RL6449__216PIN__HK_M_RTD2775E01__2DP2H__eDPVB1
#define _PANEL_TYPE 											_CSOT_SG2701B02_3_VBY1_FHD280HZ

#define _FRC_SUPPORT											_ON
#define _OVERCLOCK												_OFF
#define _MPRT_SUPPORT											_ON
#define _OD_SUPPORT                                             _ON
#define _HDMI_24C02_SUPPORT										_ON
#define _CTX_TPV												_ON								
#define _ENABLE_WRITE_EDID_CTX									_ON	
#define _SOURCE_D0_D3_EXCHANGE_SUPPORT							_OFF

/*
#define _HDMI2_SUPPORT											_ON
#define _MCCS_DISABLE											_ON // disable ddcci, but don't turn off ddcci status
#define _SOURCE_D0_D3_EXCHANGE_SUPPORT							_ON
#define _OSD_VFREQ_CHANGE    									_ON
#define _DIGITAL_VOLUME_MAX                                    	0x1866//0x1686                     // MAX: 0x3FFF
#define _DIGITAL_VOLUME_MIN                                     0x0000
#define _BURN_CHECKSUM_NOSHOW_0x								_ON
#define _DP_HDMI_COMPATIBLE_MODE                                _ON//_ON//DP开关机不重新抓信号，避免窗口回弹
//#define _DP_POWER_OFF_HDCP_SUPPORT                              _OFF
//_FLASH_ITEMID_OSD_DATA_2
//UserDdcciHandler ScalerPinshareInitial _D0_DP_MAIN_LINK_LANES Edid_SN_READ

*/
#elif(Project_ID == ID_CTX_HK2557E02_CSOT_SG2701G03_2_LVDS_QHD120HZ_20250818)
#define HK_TEST                                                 _OFF//_OFF
//**************************************************************更换PCB请确认下面配置  1->E02相关配置，0->E03相关配置
#if 	0
#define _EDID_MODE    											_WOR
#define _PCB_TYPE												_RL6432__156PIN__HKMRT2557E02__2H1DP__LVDS
#define _SOURCE_D0_D3_EXCHANGE_SUPPORT							_ON
#else
#define _PCB_TYPE												_RL6432__156PIN__HKMRT2557E03__1H1DP1USBC__LVDS
#define _EDID_MODE    											_WPV
#define _DEF_LED_COLOR_OPPOSITE									_ON//2557E03灯效是反的
#define _SOURCE_D0_D3_EXCHANGE_SUPPORT							_OFF

#endif
#if(HK_TEST==_OFF)
#define _PANEL_TYPE 											_CSOT_SG2701G03_2_LVDS_QHD120HZ//_CSOT_SG2701G03_2_LVDS_QHD120HZ//_CSOT_SG2701G03_2_LVDS_QHD120HZ
#else
#define _PANEL_TYPE 											_PANDA_M270HCA_L7B_LVDS_FHD_165HZ//_CSOT_SG2701G03_2_LVDS_QHD120HZ//_CSOT_SG2701G03_2_LVDS_QHD120HZ
#endif
#define _FRC_SUPPORT											_ON
#define _OVERCLOCK												_OFF
#define _MPRT_SUPPORT											_ON
#define _OD_SUPPORT                                             _ON
#define _HDMI_24C02_SUPPORT										_ON
#define _HDMI2_SUPPORT											_ON
#define _OSD_VFREQ_CHANGE    									_ON

#define _MCCS_DISABLE											_ON // disable ddcci, but don't turn off ddcci status

#define _WOR     0
#define _WPV     1
//UserDdcciHandler ScalerPinshareInitial _D0_DP_MAIN_LINK_LANES Edid_SN_READ
#define _CTX_TPV												_ON								
#define _ENABLE_WRITE_EDID_CTX									_ON	

#define _DIGITAL_VOLUME_MAX                                    	0x1866//0x1686                     // MAX: 0x3FFF
#define _DIGITAL_VOLUME_MIN                                     0x0000
#define _BURN_CHECKSUM_NOSHOW_0x								_ON
#define _DP_HDMI_COMPATIBLE_MODE                                _ON//_ON//DP开关机不重新抓信号，避免窗口回弹
//#define _DP_POWER_OFF_HDCP_SUPPORT                              _OFF
//_FLASH_ITEMID_OSD_DATA_2
#elif(Project_ID == ID_CHANGHONG_HK2525E04_1V1P1H_HKC_PN238CT02_FHD75_20201021)
#define _PCB_TYPE												_RL6463__128PIN__HKMRT2525E04__1A1P1H__LVDS
#define _PANEL_TYPE 											_HKC_PN238CT02_14_LVDS_FHD75
#define _FRC_SUPPORT											_OFF
#define _MPRT_SUPPORT											_OFF
#define _OD_SUPPORT                                             _ON
#define _HDMI_24C02_SUPPORT 								   _ON
	 
#elif(Project_ID == ID_CHANGHONG_2513_TEST)
#define _PCB_TYPE												_RL6463__128PIN__HKMRT2513E01__1A1H__LVDS
#define _PANEL_TYPE 											_HKC_PN238CT02_14_LVDS_FHD75
#define _FRC_SUPPORT											_OFF
#define _MPRT_SUPPORT											_OFF
#define _OD_SUPPORT                                             _OFF
	 
#elif(Project_ID == ID_ZBH_JY27X5T_2P2H_WS_R10_3__2DP2H__eDPVB1_M250HTN012)
#define _PCB_TYPE												_RL6449__216PIN__JY27X5T_2P2H_WS_R10_3__2DP2H__eDPVB1
#define _PANEL_TYPE 											_AUO_M250HTN01_6_VBY_144HZ//_HKC_PN238CT02_14_LVDS_FHD75
#define _FRC_SUPPORT											_ON
#define _MPRT_SUPPORT											_OFF
#define _OD_SUPPORT                                             _ON
	 
#elif(Project_ID == ID_TEST_20221102)
#define _PCB_TYPE												_RL6432__156PIN__HKMRT2556E02__1H1DP__LVDS
#define _PANEL_TYPE 											_BOE_MV315QHB_N10_LVDS_75HZ
#define _FRC_SUPPORT											_ON
#define _OVERCLOCK												_ON
#define _MPRT_SUPPORT											_OFF
#define _OD_SUPPORT                                             _ON
#define _HDMI_24C02_SUPPORT										_OFF
#define _HDMI2_SUPPORT											_OFF
#define _DAC_HP_OUTPUT_SWAP                                     _ON//耳机左右反向开关
	 
#elif(Project_ID == ID_HXSX_HK2556_1DP1HDMI__LSM270HP04_FHD165HZ__20200420)
#define _PCB_TYPE												_RL6432__156PIN__HKMRT2556E02__1H1DP__LVDS
#define _PANEL_TYPE 											_SAMSUNG_LSM270HP06_LVDS
#define _FRC_SUPPORT											_OFF
#define _OVERCLOCK												_ON 
#define _MPRT_SUPPORT											_ON
	 
#elif(Project_ID == ID_HUIXIONG_CROSSOVER_2795E06_1T1P1H_M350QVR010_VBY_WQHD100HZ_20210427)
#define _PCB_TYPE												_RL6449__216PIN__HK_M_RTD2795E06__1T1DP1H__eDPVB1
#define _PANEL_TYPE 											_AUO_M350QVR010_EDP_WQHD100HZ//_AUO_M350QVR010_EDP_WQHD100HZ//_BOE_MV270QUM_N20_EDP_UHD//_AUO_M350QVR010_EDP_WQHD100HZ//_INL_M280DGJ_L30_VBY_UHD_60HZ 					
#define _FRC_SUPPORT											_ON		
#define _MPRT_SUPPORT											_OFF
#define _HDMI_24C02_SUPPORT										_ON
#define _CUSTOMER_TYPE											_HUASHUOHUI_CUSTOMER
#define _DEF_2795E06											_ON
	 
#elif(Project_ID == ID_HUIXIONG_HK2795E06_BOE_MV270QUM_N50_EDP_HBR2_WQHD60HZ_20211224)
#define _PCB_TYPE												_RL6449__216PIN__HK_M_RTD2795E06__1T1DP1H__eDPVB1
#define _PANEL_TYPE 											_BOE_MV270QUM_N20_EDP_UHD					
#define _FRC_SUPPORT											_ON 	
#define _MPRT_SUPPORT											_OFF
#define _HDMI_24C02_SUPPORT 									_ON
#define _CUSTOMER_TYPE											_HUASHUOHUI_CUSTOMER
#define _DEF_2795E06											_ON
#define _DEF_FREESYNC_BUG_SMEAR									_ON//某些分辨率开启Freesync后有拖尾
	 
#elif(Project_ID == ID_jX_HK2795E04_PANDA_LC270PF1L_EDP_HBR2_UHD60HZ_20220416)
#define _PCB_TYPE												_RL6449__216PIN__HKMRT2795E04__1USB1DP2H__eDPVB1//_RL6449__216PIN__HKMRT2795E04__1USB1DP2H__eDPVB1
#define _PANEL_TYPE 											_INX_M280DCA_P3B_EDP_HBR2_UHD60					
#define _FRC_SUPPORT											_ON 	
#define _MPRT_SUPPORT											_OFF
#define _HDMI_24C02_SUPPORT 									_OFF
	 
#elif(Project_ID == ID_HUIXIONG_HK2795E04_BOE_MV270QUM_N31_EDP_UHD60HZ_EDID_B274K_20220809)
#define _PCB_TYPE												_RL6449__216PIN__HKMRT2795E04__1USB1DP2H__eDPVB1
#define _PANEL_TYPE 											_INX_M280DCA_P3B_EDP_HBR2_UHD60					
#define _FRC_SUPPORT											_ON 	
#define _MPRT_SUPPORT											_OFF
#define _HDMI_24C02_SUPPORT 									_OFF
#define _DAC_SPEAKER_OUTPUT_SWAP                             	_OFF	//喇叭反向
	 
#elif(Project_ID == ID_JIEFEI_HK2795E04_LM270WQA_SSA2_8LAN_HBR2_QHD165HZ_EDID_27NAN5_20230824)
#define _PCB_TYPE												_RL6449__216PIN__HKMRT2795E04__1USB1DP2H__eDPVB1
#define _PANEL_TYPE 											_LG_LM270WQA_SSA1_EDP_QHD165HZ					
#define _FRC_SUPPORT											_ON 	
#define _MPRT_SUPPORT											_OFF
#define _HDMI_24C02_SUPPORT 									_OFF

#elif(Project_ID == ID_WCH_HK2795E08_SG3151G02_3_4LANHBR2_QHD165HZ_20231012)
#define _PCB_TYPE												_RL6449__216PIN__HK_M_RTD2795E06__1T1DP1H__eDPVB1
#define _PANEL_TYPE 											_INN_M315KCA_E7B_EDP_HBR2_QHD165HZ
#define _FRC_SUPPORT											_ON		
#define _MPRT_SUPPORT											_OFF
#define _HDMI_24C02_SUPPORT										_OFF

#elif(Project_ID == ID_WCH_HK2795E01_2P2H_PN270EU01_1_4LANHBR2_QHD180HZ_20231024)
#define _PCB_TYPE												_RL6449__216PIN__HK_M_RTD2795E01__2DP2H__eDPVB1
#define _PANEL_TYPE 											_CSOT_SG2701G01_1_EDP_QHD//_HKC_PN270EU01_1_4LANHBR2_QHD180HZ
#define _FRC_SUPPORT											_OFF	
#define _MPRT_SUPPORT											_OFF
#define _OVERCLOCK												_ON 

#elif(Project_ID == ID_WCH_HK2795E04_PN270EU01_1_4LANHBR2_QHD180HZ_20231109)
#define _PCB_TYPE												_RL6449__216PIN__HKMRT2795E04__1USB1DP2H__eDPVB1
#define _PANEL_TYPE 											_HKC_PN270EU01_1_4LANHBR2_QHD180HZ
#define _FRC_SUPPORT											_ON	
#define _MPRT_SUPPORT											_OFF
#define _OVERCLOCK												_OFF


#define _Mode1_English											_OFF	//560-600mA  英语
#define _Mode2_Spanish											_OFF//300-350mA  西班牙语
#define _Mode3_Spanish											_ON//400-440mA  西班牙语
#define _Mode4_20231213											_OFF//400-440mA  俄语
#define _Mode5_20240103											_OFF	//480-500mA  英语 按键


#elif(Project_ID == ID_WCH_HK2795E01_2P2H_PN270EU01_1_4LANHBR2_QHD180HZ_20231031)
#define _PCB_TYPE												_RL6449__216PIN__HK_M_RTD2795E01__2DP2H__eDPVB1
#define _PANEL_TYPE 											_BOE_ME270QHM_NF2_EDP_HBR2_QHD180HZ//_HKC_PN270EU01_1_4LANHBR2_QHD180HZ
#define _FRC_SUPPORT											_ON	
#define _MPRT_SUPPORT											_OFF
#define _OVERCLOCK												_OFF


#define _20231011_mode1											_OFF		//460~500mA
#define _20231011_mode2											_OFF		//500~540mA
#define _20231014_mode3											_OFF		//400~440mA
#define _20231024_mode4											_OFF			//Mode1+Logo+葡萄牙语
#define _20231031_mode5											_OFF		//400~440mA	 
	 
#endif
	 
#ifndef _CUSTOMER_TYPE
#define _CUSTOMER_TYPE			_NONE_CUSTOMER 
#endif
	 
#ifndef _DEF_2795E06
#define _DEF_2795E06			_OFF
#endif
	 
#ifndef _DEF_HDCP1_4
#define _DEF_HDCP1_4										_OFF //HDCP1.4
#endif
	 
#ifndef _DEF_FREESYNC_BUG_SMEAR
#define _DEF_FREESYNC_BUG_SMEAR								_OFF //某些分辨率开启Freesync后有拖尾
#endif
	 
#define _DEF_OSD_LOGO_CROSSOVER								1//Cross Over菜单LOGO
#define _DEF_OSD_LOGO_OVERPOWER								2//OVER power菜单LOGO
#define _DEF_OSD_LOGO_CROSSOVER2							3//Cross Over菜单LOGO	缩小版
#define _OSD_LOGO_MUCAI										4//MU CAI
	 
	 
#ifndef _DEF_LED_COLOR_OPPOSITE
#define _DEF_LED_COLOR_OPPOSITE								_OFF //指示灯颜色相反
#endif
	 
#ifndef _EDID_FHD165HZ
#define _EDID_FHD165HZ										_OFF	//M270 2.2  165走HBR2
#endif
	 
#ifndef _DEF_EDID_120HZ
#define _DEF_EDID_120HZ										_OFF
#endif
	 
#ifndef _PANEL_QHD90HZ
#define _PANEL_QHD90HZ										_OFF
#endif
	 
#ifndef _PANEL_MV270QHM_N41
#define _PANEL_MV270QHM_N41										_OFF
#endif
	 
#ifndef _DEF_LED_COLOR_OPPOSITE
#define _DEF_LED_COLOR_OPPOSITE								_OFF //指示灯颜色相反
#endif

#ifndef _IR_VIRTUAL
#define _IR_VIRTUAL								_OFF
#endif

#ifndef _HDMI2_SUPPORT
#define _HDMI2_SUPPORT								_OFF
#endif

#ifndef _HDMI_24C02_SUPPORT
#define _HDMI_24C02_SUPPORT								_OFF
#endif

 #ifndef _WCH_PIN129_PIN_200_PP
 #define _WCH_PIN129_PIN_200_PP								_OFF // 五彩虹 2795E01 pp模式配置
#endif

#ifndef _DEF_DDCCI_EDID_TOOL
#define _DEF_DDCCI_EDID_TOOL							_ON  // 外烧edid
#endif

#ifndef _DEF_DDCCI_WB_TOOL
#define _DEF_DDCCI_WB_TOOL								_OFF  // 自动白平衡
#endif

#ifndef _MCCS_DISABLE
#define _MCCS_DISABLE											_OFF // disable ddcci, but don't turn off ddcci status
#endif




