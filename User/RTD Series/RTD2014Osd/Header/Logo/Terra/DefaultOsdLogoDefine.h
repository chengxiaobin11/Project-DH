/********************************************************************************/
/*   Copyright (c) 2021 Realtek Semiconductor Corp. All rights reserved.        */
/*                                                                              */
/*   SPDX-License-Identifier: LicenseRef-Realtek-Proprietary                    */
/*                                                                              */
/*   This software component is confidential and proprietary to Realtek         */
/*   Semiconductor Corp. Disclosure, reproduction, redistribution, in whole     */
/*   or in part, of this work and its derivatives without express permission    */
/*   is prohibited.                                                             */
/********************************************************************************/

//----------------------------------------------------------------------------------------------------
// ID Code      : TERRAOsdLogoDefine.h
// Update Note  :
//----------------------------------------------------------------------------------------------------
#ifndef _OSD_EXTEND_256_2BIT_FONTS
#define _OSD_EXTEND_256_2BIT_FONTS                  _ENABLE
#endif

#ifndef _USER_OSD_GEN_4
#define _USER_OSD_GEN_4                             3
#endif

#if(_OSD_EXTEND_256_2BIT_FONTS == _ENABLE)
#define _OSD_2_FONT_FUNCTION_LOGO                   _OFF

#define _OSD_LOGOA_WIDTH                            660
#define _OSD_LOGOA_HEIGHT                           234

#define _OSD_LOGOB_WIDTH                            660
#define _OSD_LOGOB_HEIGHT                           234

#define _OSD_LOGO_2BIT_OFFSET                       11
#define _OSD_LOGO_4BIT_OFFSET                       0

#if(_OSD_REG_MAPPING_GEN == _USER_OSD_GEN_4)
#define _OSD_LOGO_FONT_BASE_ADDRESS                 732
#define _OSD_LOGO_FONT_END_ADDRESS                  7068

#define _OSD_LOGOA_ADDRESS_ROWCOMMAND               0
#define _OSD_LOGOA_ADDRESS_CHARCOMMAND              14

#elif(_OSD_REG_MAPPING_GEN == _USER_OSD_GEN_3)
#define _OSD_LOGO_FONT_BASE_ADDRESS                 732
#define _OSD_LOGO_FONT_END_ADDRESS                  7068

#define _OSD_LOGOA_ADDRESS_ROWCOMMAND               0
#define _OSD_LOGOA_ADDRESS_CHARCOMMAND              14

#else
#define _OSD_LOGO_FONT_BASE_ADDRESS                 729
#define _OSD_LOGO_FONT_END_ADDRESS                  7065

#define _OSD_LOGOA_ADDRESS_ROWCOMMAND               0
#define _OSD_LOGOA_ADDRESS_CHARCOMMAND              14

#endif // End of #if(_OSD_REG_MAPPING_GEN == _USER_OSD_GEN_4)
#endif // End of #if(_OSD_EXTEND_256_2BIT_FONTS == _ENABLE)

#if(_OSD_EXTEND_256_2BIT_FONTS == _DISABLE)
#define _OSD_2_FONT_FUNCTION_LOGO                   _OFF

#define _OSD_LOGOA_WIDTH                            660
#define _OSD_LOGOA_HEIGHT                           234

#define _OSD_LOGOB_WIDTH                            660
#define _OSD_LOGOB_HEIGHT                           234

#define _OSD_LOGO_2BIT_OFFSET                       11
#define _OSD_LOGO_4BIT_OFFSET                       0

#if(_OSD_REG_MAPPING_GEN == _USER_OSD_GEN_4)
#define _OSD_LOGO_FONT_BASE_ADDRESS                 732
#define _OSD_LOGO_FONT_END_ADDRESS                  9372

#define _OSD_LOGOA_ADDRESS_ROWCOMMAND               0
#define _OSD_LOGOA_ADDRESS_CHARCOMMAND              14

#elif(_OSD_REG_MAPPING_GEN == _USER_OSD_GEN_3)
#define _OSD_LOGO_FONT_BASE_ADDRESS                 732
#define _OSD_LOGO_FONT_END_ADDRESS                  9372

#define _OSD_LOGOA_ADDRESS_ROWCOMMAND               0
#define _OSD_LOGOA_ADDRESS_CHARCOMMAND              14

#else
#define _OSD_LOGO_FONT_BASE_ADDRESS                 729
#define _OSD_LOGO_FONT_END_ADDRESS                  9369

#define _OSD_LOGOA_ADDRESS_ROWCOMMAND               0
#define _OSD_LOGOA_ADDRESS_CHARCOMMAND              14

#endif // End of #if(_OSD_REG_MAPPING_GEN == _USER_OSD_GEN_4)
#endif // End of #if(_OSD_EXTEND_256_2BIT_FONTS == _DISABLE)

