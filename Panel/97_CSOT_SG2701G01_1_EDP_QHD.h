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

#if(_PANEL_TYPE == _CSOT_SG2701G01_1_EDP_QHD)
//----------------------------------------------------------------------------------------------------
// ID Code      : 47_AUO_M270DTR01_0_EDP_165HZ.h No.0000
// Update Note  :


#define _PANEL_PRESET_MODE_FRAME_RATE            1650

//////////////////
// General Info // 
//////////////////

#if(Project_ID == ID_WCH_HK2795E01_2P2H_PN270EU01_1_4LANHBR2_QHD180HZ_20231024)||(Project_ID == ID_WCH_HK2795E01_2P2H_PN270EU01_1_4LANHBR2_QHD180HZ_20231031)\
	||(Project_ID == ID_WCH_HK2795E04_PN270EU01_1_4LANHBR2_QHD180HZ_20231109)
#define _PANNEL_NAME                        _P__,_a__,_n__,_e__,_l__,__,_COLON__,__,_P__,_N__,_2__,_7__,_0__,_E__,_U__,_0__,_1__,_SLINE__,_1__
#elif(Project_ID == ID_MHXK_HK2795E04_BOE_MV270QHM_NF1_QHD165_EDP_20220530)
#define _PANNEL_NAME                            _P_,_N_,_L_,_,_COLON__,_,_M_,_V_,_2_,_7_,_0_,_Q_,_H_,_M_,_SLINE__,_N_,_F_,_1_
#elif(Project_ID == ID_WCH_HK2795E01_2P2H_PN270EU01_1_4LANHBR2_QHD180HZ_20230831)
#define _PANNEL_NAME                        _P__,_a__,_n__,_e__,_l__,__,_COLON__,__,_P__,_N__,_2__,_7__,_0__,_E__,_U__,_0__,_1__,_SLINE__,_1__
#else
#define _PANNEL_NAME                            _P__,_N__,_L__,_,_COLON__,__,_S__,_G__,_2__,_7__,_0__,_1__,_G__,_0__,_1__,_SLINE__,_1__
#endif

//--------------------------------------------------
// Definitions for Panel Style
//--------------------------------------------------
#define _PANEL_STYLE                            _PANEL_DPTX

//--------------------------------------------------
// Definitions for DPTx Panel Configuration
//--------------------------------------------------
#define _PANEL_DPTX_LINK_RATE                   _PANEL_DPTX_LINK_HBR2
#define _PANEL_DPTX_LANE_NUMBER                 _PANEL_DPTX_LANE_NUMBER_4
#define _PANEL_DPTX_VENDOR_SPECIFIC_TYPE        _PANEL_DPTX_VENDOR_SPECIFIC_NONE

//--------------------------------------------------
// Definitions for MultiPanel Support
//--------------------------------------------------
#define _PANEL_EXIST_MULTIPANEL                 _OFF


//--------------------------------------------------
// Definitions for Panel Manufacturer
//--------------------------------------------------
#define _PANEL_MANUFACTURER                     _PANEL_SAMSUNG

//--------------------------------------------------
// Definitions for Panel Display Color Depth
//--------------------------------------------------
#define _PANEL_DISP_BIT_MODE                    _PANEL_DISP_24_BIT

//--------------------------------------------------
// Definitions for Maximum Panel Frame Rate (Unit: 0.1 Hz)
//--------------------------------------------------
#if(Project_ID == ID_WCH_HK2795E01_2P2H_PN270EU01_1_4LANHBR2_QHD180HZ_20230831)
#if(_20240506_mode23)// //真180hz
#define _PANEL_TYP_FRAME_RATE                 600
#define _PANEL_MAX_FRAME_RATE                 1810
#define _PANEL_MIN_FRAME_RATE                 480
#else
#define _PANEL_TYP_FRAME_RATE                 600
#define _PANEL_MAX_FRAME_RATE                 1660
#define _PANEL_MIN_FRAME_RATE                 480
#endif
#else
#define _PANEL_TYP_FRAME_RATE                 600
#define _PANEL_MAX_FRAME_RATE                 1660
#define _PANEL_MIN_FRAME_RATE                 480
#endif


#if(_FREESYNC_SUPPORT == _ON)
//--------------------------------------------------
// FREESYNC Maximum Panel Frame Rate (Unit: 0.1 Hz)
//--------------------------------------------------
#if(Project_ID == ID_WCH_HK2795E01_2P2H_PN270EU01_1_4LANHBR2_QHD180HZ_20230831)
#if( _20231221_mode9 || _20240126_mode15 || _20240407_mode20 || _20240412_mode21 || _20240506_mode23) // 假180hz 与真180hz 都需设置 1810
#define _PANEL_FREESYNC_MAX_FRAME_RATE        1810
#define _PANEL_FREESYNC_MIN_FRAME_RATE        480
#else
#define _PANEL_FREESYNC_MAX_FRAME_RATE        1650
#define _PANEL_FREESYNC_MIN_FRAME_RATE        480
#endif

#else
#define _PANEL_FREESYNC_MAX_FRAME_RATE        1650
#define _PANEL_FREESYNC_MIN_FRAME_RATE        480
#endif

#endif

///////////////
// Parameter //
///////////////

//--------------------------------------------------
// Definitions for Panel Parameter
//--------------------------------------------------
#define _PANEL_DH_START                         48
#define _PANEL_DH_WIDTH                         2560
#define _PANEL_DH_END                           2608

#define _PANEL_DH_TOTAL              			2720//   2696//       2720
#define _PANEL_DH_TOTAL_MAX       				8184 // 2760//  2960//  
#define _PANEL_DH_TOTAL_MIN            			2656//  2680//  2648

#define _PANEL_DV_START                         6
#define _PANEL_DV_HEIGHT                        1440
#define _PANEL_DV_END                           1446

#define _PANEL_DV_TOTAL                      1490
#define _PANEL_DV_TOTAL_MAX    8100   //   8190//  4470// 8190
#define _PANEL_DV_TOTAL_MIN     1452//  1466//    1452// 1470

#define _PANEL_DH_SYNC_WIDTH                    8
#define _PANEL_DV_SYNC_HEIGHT                   2

#define _PANEL_PIXEL_CLOCK                 243
#define _PANEL_PIXEL_CLOCK_MAX          720//   668
#define _PANEL_PIXEL_CLOCK_MIN        180//   189
//640x480异场---邋邋DCLK:559MHz


#define _PANEL_POWER_ON_T1                      10  //20                // Panel Power On T1 (ms)
#define _PANEL_POWER_ON_T2                      200                  // Panel Power On T2 (ms)
#define _PANEL_POWER_ON_T3                      500                 // Panel Power On T3 (ms)

#define _PANEL_POWER_OFF_T4                     250                 // Panel Power Off T4 (ms)
#define _PANEL_POWER_OFF_T5                     40  //30                // Panel Power Off T5 (ms)
#define _PANEL_POWER_OFF_T6                     1200  //1100              // Panel Power Off T6 (ms)

/////////////
// Display //
/////////////

//--------------------------------------------------
// Definitions for Last Line Finetune Target
//--------------------------------------------------
#define _LAST_LINE_TARGET                       (_PANEL_DH_TOTAL - 150)

//--------------------------------------------------
// Definitions for Frame Sync Margin (Unit: 0.1Hz)
//--------------------------------------------------
#define _FRAME_SYNC_MARGIN                      20

//--------------------------------------------------
// Definitions for Panel DCLK Unit
//--------------------------------------------------
#define _PANEL_PIXEL_CLOCK_UNIT                 _PANEL_CLOCK_MHZ

//--------------------------------------------------
// Definitions for video compensation
//-------------------------------------------------
#define BYPASS_VIDEO_COMPENSATION(Vin, Vout)    ((Vin) == ((Vout) >> 1))


////////////////////
// VGA Auto Color //
////////////////////

//--------------------------------------------------
// Definitions for ADC Gain/Offset Adjust
//--------------------------------------------------
#define _PANEL_ADC_OFFSET_BIAS                  (0)
#define _PANEL_ADC_GAIN_BIAS                    (0)


///////////////////////////
// Color Characteristics //
///////////////////////////
#define _PANEL_MAX_LUMINANCE                    0x62 // from OGC Tool
#define _PANEL_MAX_FRAME_AVERAGE_LUMINANCE      0x62 // from OGC Tool



/////////////////////////
// Color Default Table //
/////////////////////////

//--------------------------------------------------
// Color Default Value
//--------------------------------------------------
#include "./RTDColorDefaultTable/ColorTableInclude.h"

#endif // End of #if(_PANEL_TYPE == _AUO_M270DAN02V0_LVDS_QHD)

