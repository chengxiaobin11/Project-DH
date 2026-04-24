
// RTDOsdLogoDefine.h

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
// ID Code      : Logo_define.h No.0001
// Update Note  :
//----------------------------------------------------------------------------------------------------
#if(_LOGO_TYPE == _REALTEK_LOGO)
	#define _LOGO_FG_COLOR                                      _LOGO_CP_BG
	#define _LOGO_BG_COLOR                                      _LOGO_CP_BLUE
	
	#define _LOGO_COL_SIZE										70
	#define _LOGO_ROW_SIZE										10


	#define _LOGO_ROW_START1 										0  //不是�?段载的logo不需要定�?
	#define _LOGO_COL_START1 									    19 //不是�?段载的logo不需要定�?

	#define _LOGO_BG_RED                                                       0
	#define _LOGO_BG_GREEN                                                   0
	#define _LOGO_BG_BLUE                                                     0     
#elif(_LOGO_TYPE == _MAG_LOGO)
	#define _LOGO_FG_COLOR                                      _LOGO_CP_BG
	#define _LOGO_BG_COLOR                                      _LOGO_CP_RED
	
	#define _LOGO_COL_SIZE										58
	#define _LOGO_ROW_SIZE										11

	#define _LOGO_BG_RED                                                       0
	#define _LOGO_BG_GREEN                                                   0
	#define _LOGO_BG_BLUE                                                     0     
#elif(_LOGO_TYPE == _TOPUSHENN)
	#define _LOGO_FG_COLOR                                      _LOGO_CP_WHITE
	#define _LOGO_BG_COLOR                                      _LOGO_CP_BG
	
	#define _LOGO_COL_SIZE										50
	#define _LOGO_ROW_SIZE										10

	#define _LOGO_BG_RED                                                       0
	#define _LOGO_BG_GREEN                                                   0
	#define _LOGO_BG_BLUE                                                     0                         
#elif(_LOGO_TYPE == _CHANGHONG_LOGO)
#define _LOGO_FG_COLOR									   _LOGO_CP_BLUE_1 
#define _LOGO_BG_COLOR										_LOGO_CP_WHITE
					
#define _LOGO_COL_SIZE										69
#define _LOGO_ROW_SIZE										8
				
#define _LOGO_BG_RED													   1
#define _LOGO_BG_GREEN													 123
#define _LOGO_BG_BLUE													  188

	
#elif(_LOGO_TYPE == _LOGO_CHIQ_FHD)
#define _LOGO_FG_COLOR									   _LOGO_CP_BLUE_1 
#define _LOGO_BG_COLOR										_LOGO_CP_WHITE
							
#define _LOGO_COL_SIZE										40
#define _LOGO_ROW_SIZE										8
						
#define _LOGO_BG_RED													   1
#define _LOGO_BG_GREEN													 123
#define _LOGO_BG_BLUE	                                                 188

#elif(_LOGO_TYPE == _LOGO_RECO_FHD)
#define _LOGO_FG_COLOR									   _LOGO_CP_WHITE
#define _LOGO_BG_COLOR										_LOGO_CP_BLUE//_LOGO_CP_WHITE
							
#define _LOGO_COL_SIZE										59
#define _LOGO_ROW_SIZE										10
						
#define _LOGO_BG_RED													 255
#define _LOGO_BG_GREEN													 255
#define _LOGO_BG_BLUE	                                                 255

#elif(_LOGO_TYPE ==_LOGO_CHIQ_QHD)
#define _LOGO_FG_COLOR									   _LOGO_CP_BLUE_1 
#define _LOGO_BG_COLOR										_LOGO_CP_WHITE
							
#define _LOGO_COL_SIZE										57
#define _LOGO_ROW_SIZE										11
						
#define _LOGO_BG_RED													   1
#define _LOGO_BG_GREEN													 123
#define _LOGO_BG_BLUE	                                                 188

#elif(_LOGO_TYPE ==_LOGO_SUNWIND_QHD)
#define _LOGO_FG_COLOR									   _LOGO_CP_ORANGE_L 
#define _LOGO_BG_COLOR										_LOGO_CP_WHITE
							
#define _LOGO_COL_SIZE										77
#define _LOGO_ROW_SIZE										8
						
#define _LOGO_BG_RED													 243
#define _LOGO_BG_GREEN													 112
#define _LOGO_BG_BLUE	                                                  32

#elif(_LOGO_TYPE ==_LOGO_JAPANEXT_QHD)
#define _LOGO_FG_COLOR									   _LOGO_CP_BLACK 
#define _LOGO_BG_COLOR										_LOGO_CP_WHITE
							
#define _LOGO_COL_SIZE										42
#define _LOGO_ROW_SIZE										4
						
#define _LOGO_BG_RED													 0
#define _LOGO_BG_GREEN													 0
#define _LOGO_BG_BLUE	                                                 0

#elif(_LOGO_TYPE == _LOGO_XDIGITAL)
#define _LOGO_FG_COLOR										_LOGO_CP_BLACK
#define _LOGO_BG_COLOR										_LOGO_CP_WHITE//_LOGO_CP_WHITE		
			
#define _LOGO_COL_SIZE										46
#define _LOGO_ROW_SIZE										9

#define _LOGO_BG_RED										0
#define _LOGO_BG_GREEN										0
#define _LOGO_BG_BLUE										0


#elif(_LOGO_TYPE == _LOGO_PEAQ)
	
#define _LOGO_FG_COLOR							_LOGO_CP_WHITE
#define _LOGO_BG_COLOR						      _LOGO_CP_BLACK 		  		     
							
#define _LOGO_COL_SIZE										78
#define _LOGO_ROW_SIZE										16
						
#define _LOGO_BG_RED													  0
#define _LOGO_BG_GREEN													 0
#define _LOGO_BG_BLUE													  0	  

#elif(_LOGO_TYPE == _LOGO_LVYUAN)
#define _LOGO_FG_COLOR						    				_LOGO_CP_BG 	
#define _LOGO_BG_COLOR						   					_LOGO_CP_WHITE  		  		     
								
#define _LOGO_COL_SIZE											78
#define _LOGO_ROW_SIZE											8
							
#define _LOGO_BG_RED											255
#define _LOGO_BG_GREEN											255
#define _LOGO_BG_BLUE											255 

#elif(_LOGO_TYPE == _LOGO_FYHXELE)
#define _LOGO_FG_COLOR						    				_LOGO_CP_BG 	
#define _LOGO_BG_COLOR						   					_LOGO_CP_WHITE  		  		     
								
#define _LOGO_COL_SIZE											74
#define _LOGO_ROW_SIZE											9
							
#define _LOGO_BG_RED											255
#define _LOGO_BG_GREEN											255
#define _LOGO_BG_BLUE											255 

#elif(_LOGO_TYPE == _LOGO_GREBEAR2)
#define _LOGO_FG_COLOR									 _LOGO_CP_BLACK
#define _LOGO_BG_COLOR									  _LOGO_CP_WHITE     
							
#define _LOGO_COL_SIZE										67
#define _LOGO_ROW_SIZE										9
						
#define _LOGO_BG_RED										255
#define _LOGO_BG_GREEN										255
#define _LOGO_BG_BLUE										255

#elif(_LOGO_TYPE == _LOGO_PICHAU)
#define _LOGO_FG_COLOR						    				_LOGO_CP_BG 	
#define _LOGO_BG_COLOR						   					_LOGO_CP_WHITE  		  		     
								
#define _LOGO_COL_SIZE											62
#define _LOGO_ROW_SIZE											14
							
#define _LOGO_BG_RED											0
#define _LOGO_BG_GREEN											0
#define _LOGO_BG_BLUE											0 

#elif(_LOGO_TYPE == _LOGO_TECMIYO)
#define _LOGO_FG_COLOR							 			_LOGO_CP_BLUE
#define _LOGO_BG_COLOR										_LOGO_CP_BLACK  
		
#define _LOGO_FG_COLOR1 									 _LOGO_CP_BLACK				
#define _LOGO_BG_COLOR1 									_LOGO_CP_YELLOW
				
				
#define _LOGO_COL_SIZE										74
#define _LOGO_ROW_SIZE									    17
			
#define _LOGO_BG_RED										255
#define _LOGO_BG_GREEN										255
#define _LOGO_BG_BLUE										255
	
#define _LOGO_ROW_START1									0  
#define _LOGO_COL_START1									60

#elif(_LOGO_TYPE == _LOGO_JBEE)
#define _LOGO_FG_COLOR						    				_LOGO_CP_BG 	
#define _LOGO_BG_COLOR						   					_LOGO_CP_WHITE  		  		     
								
#define _LOGO_COL_SIZE											65
#define _LOGO_ROW_SIZE											15
							
#define _LOGO_BG_RED											255
#define _LOGO_BG_GREEN											255
#define _LOGO_BG_BLUE											255 

#elif(_LOGO_TYPE == _LOGO_ZOI)
#define _LOGO_FG_COLOR						    				 	_LOGO_CP_RED_1
#define _LOGO_BG_COLOR						   					  	_LOGO_CP_BG	  		     
								
#define _LOGO_COL_SIZE											38
#define _LOGO_ROW_SIZE											10
							
#define _LOGO_BG_RED											255
#define _LOGO_BG_GREEN											255
#define _LOGO_BG_BLUE											255 


#elif(_LOGO_TYPE == _LOGO_NEWGEN)
#define _LOGO_FG_COLOR						    				 	_LOGO_CP_GRAY
#define _LOGO_BG_COLOR						   					  	_LOGO_CP_BG	  		     
								
#define _LOGO_COL_SIZE											74
#define _LOGO_ROW_SIZE											6
							
#define _LOGO_BG_RED											255
#define _LOGO_BG_GREEN											255
#define _LOGO_BG_BLUE											255 

#elif(_LOGO_TYPE == _LOGO_MTC)
#define _LOGO_FG_COLOR						    				 _LOGO_CP_BLUE_1
#define _LOGO_BG_COLOR						   					 _LOGO_CP_BG	  		     
								
#define _LOGO_COL_SIZE											59
#define _LOGO_ROW_SIZE											20
							
#define _LOGO_BG_RED											0
#define _LOGO_BG_GREEN											0
#define _LOGO_BG_BLUE											0 


#elif(_LOGO_TYPE == _LOGO_MANCER)
#define _LOGO_FG_COLOR						    				 _LOGO_CP_BLUE_1
#define _LOGO_BG_COLOR						   					 _LOGO_CP_BG	  		     
								
#define _LOGO_COL_SIZE											61
#define _LOGO_ROW_SIZE											11
							
#define _LOGO_BG_RED											0
#define _LOGO_BG_GREEN											0
#define _LOGO_BG_BLUE											0 

#elif(_LOGO_TYPE == _LOGO_H5_SMALL)
#define _LOGO_FG_COLOR						    				 _LOGO_CP_WHITE
#define _LOGO_BG_COLOR						   					 _LOGO_CP_BG	  		     
								
#define _LOGO_COL_SIZE											43
#define _LOGO_ROW_SIZE											30
							
#define _LOGO_BG_RED											0
#define _LOGO_BG_GREEN											0
#define _LOGO_BG_BLUE											0 

#elif(_LOGO_TYPE ==  _LOGO_CRUA)
	#define _LOGO_FG_COLOR									_LOGO_CP_WHITE
	#define _LOGO_BG_COLOR									_LOGO_CP_BG
											
	#define _LOGO_COL_SIZE									49
	#define _LOGO_ROW_SIZE									9
		
	#define _LOGO_BG_RED									122
	#define _LOGO_BG_GREEN									44
	#define _LOGO_BG_BLUE									182

#elif(_LOGO_TYPE ==  _LOGO_ZZA)
	#define _LOGO_FG_COLOR									_LOGO_CP_WHITE
	#define _LOGO_BG_COLOR									_LOGO_CP_BG
											
	#define _LOGO_COL_SIZE									55
	#define _LOGO_ROW_SIZE									14
		
	#define _LOGO_BG_RED									0
	#define _LOGO_BG_GREEN									0
	#define _LOGO_BG_BLUE									255
	
#elif(_LOGO_TYPE ==  _LOGO_EE)
	#define _LOGO_FG_COLOR                                       _LOGO_CP_RED
	#define _LOGO_BG_COLOR                                      _LOGO_CP_BLACK

	#define _LOGO_FG_COLOR1										_LOGO_CP_WHITE
	#define _LOGO_BG_COLOR1										 _LOGO_CP_BLACK
		
		
	#define _LOGO_COL_SIZE										50
	#define _LOGO_ROW_SIZE										19
	
	#define _LOGO_BG_RED                                        	 0
	#define _LOGO_BG_GREEN                                      	0
	#define _LOGO_BG_BLUE                                       	0                         

#elif(_LOGO_TYPE ==  _LOGO_MATHIEY_DI)
	#define _LOGO_FG_COLOR                                       _LOGO_CP_BLACK
	#define _LOGO_BG_COLOR                                      _LOGO_CP_WHITE

		
		
	#define _LOGO_COL_SIZE										92
	#define _LOGO_ROW_SIZE										12
	
	#define _LOGO_BG_RED                                        	 255
	#define _LOGO_BG_GREEN                                      	255
	#define _LOGO_BG_BLUE                                       	255 


#elif(_LOGO_TYPE ==  _LOGO_U_COOL_QHD)
	#define _LOGO_FG_COLOR                                        _LOGO_CP_WHITE
	#define _LOGO_BG_COLOR                                      	_LOGO_CP_BLACK

		
		
	#define _LOGO_COL_SIZE										66
	#define _LOGO_ROW_SIZE										12
	
	#define _LOGO_BG_RED                                        	 0
	#define _LOGO_BG_GREEN                                      	0
	#define _LOGO_BG_BLUE                                       	0 
	
#elif(_LOGO_TYPE ==  _LOGO_VORTEX)
	#define _LOGO_FG_COLOR									_LOGO_CP_WHITE
	#define _LOGO_BG_COLOR									_LOGO_CP_BG
											
	#define _LOGO_COL_SIZE									56
	#define _LOGO_ROW_SIZE									22
		
	#define _LOGO_BG_RED									0
	#define _LOGO_BG_GREEN									0
	#define _LOGO_BG_BLUE									0

#elif(_LOGO_TYPE == _LOGO_CHUANSHENG_TEXT)
#define _LOGO_FG_COLOR						    				_LOGO_CP_BG 	
#define _LOGO_BG_COLOR						   					_LOGO_CP_WHITE  		  		     
								
#define _LOGO_COL_SIZE											60
#define _LOGO_ROW_SIZE											5
							
#define _LOGO_BG_RED											0
#define _LOGO_BG_GREEN											0
#define _LOGO_BG_BLUE											0 

#elif(_LOGO_TYPE == _LOGO_BEZEL)
#define _LOGO_FG_COLOR											_LOGO_CP_WHITE
#define _LOGO_BG_COLOR											_LOGO_CP_GRAY

#define _LOGO_COL_SIZE											53
#define _LOGO_ROW_SIZE											10
										
#define _LOGO_BG_RED											255
#define _LOGO_BG_GREEN											255
#define _LOGO_BG_BLUE											255

#elif(_LOGO_TYPE == _LOGO_MUCAI)
#define _LOGO_FG_COLOR									 	_LOGO_CP_WHITE    	  
#define _LOGO_BG_COLOR										_LOGO_CP_BLUE_1
										
#define _LOGO_COL_SIZE										43
#define _LOGO_ROW_SIZE										14
									
#define _LOGO_BG_RED										255
#define _LOGO_BG_GREEN										255
#define _LOGO_BG_BLUE										255	

#elif(_LOGO_TYPE == _LOGO_AIWA)


#define _LOGO_FG_COLOR						    _LOGO_CP_RED 	
#define _LOGO_BG_COLOR						   _LOGO_CP_WHITE  		  		     
							
#define _LOGO_COL_SIZE										58
#define _LOGO_ROW_SIZE										8
						
#define _LOGO_BG_RED													255
#define _LOGO_BG_GREEN													255
#define _LOGO_BG_BLUE													255 


#elif(_LOGO_TYPE == _LOGO_IPASON)
#define _LOGO_FG_COLOR									   _LOGO_CP_BLACK 
#define _LOGO_BG_COLOR										_LOGO_CP_WHITE
					
#define _LOGO_COL_SIZE										70
#define _LOGO_ROW_SIZE										9
				
#define _LOGO_BG_RED													  0
#define _LOGO_BG_GREEN													 0
#define _LOGO_BG_BLUE													  0	


#elif(_LOGO_TYPE == _LOGO_SKY)
#define _LOGO_FG_COLOR									  _LOGO_CP_BLUE_1    
#define _LOGO_BG_COLOR										_LOGO_CP_WHITE
					
#define _LOGO_COL_SIZE										78
#define _LOGO_ROW_SIZE										6
				
#define _LOGO_BG_RED													  0
#define _LOGO_BG_GREEN													 99
#define _LOGO_BG_BLUE													  177	




#elif(_LOGO_TYPE == _LOGO_TIEMU)
	#define _LOGO_FG_COLOR                                  _LOGO_CP_BLACK    
	#define _LOGO_BG_COLOR                                    _LOGO_CP_WHITE   
								
	#define _LOGO_COL_SIZE									21//	30
	#define _LOGO_ROW_SIZE									18//	21
							
	#define _LOGO_BG_RED                                                       0
	#define _LOGO_BG_GREEN                                                   0
	#define _LOGO_BG_BLUE                                                     0    





#elif(_LOGO_TYPE == _3G_LOGO)
	#define _LOGO_FG_COLOR                                     _LOGO_CP_PINK 
	#define _LOGO_BG_COLOR                                      _LOGO_CP_BG
						
	#define _LOGO_COL_SIZE										31
	#define _LOGO_ROW_SIZE										21
					
	#define _LOGO_BG_RED                                                       255
	#define _LOGO_BG_GREEN                                                   255
	#define _LOGO_BG_BLUE													  255 						
		
#elif(_LOGO_TYPE == _ZORO_LOGO)
	#define _LOGO_FG_COLOR                                      _LOGO_CP_BG
	#define _LOGO_BG_COLOR                                      _LOGO_CP_WHITE
				
	#define _LOGO_COL_SIZE										65
	#define _LOGO_ROW_SIZE										13
			
	#define _LOGO_BG_RED                                                       255
	#define _LOGO_BG_GREEN                                                   255
	#define _LOGO_BG_BLUE													  255 						


#elif(_LOGO_TYPE == _HYINGDA_LOGO)
	#define _LOGO_FG_COLOR                                      _LOGO_CP_BG
	#define _LOGO_BG_COLOR                                      _LOGO_CP_BLUE_1
		
	#define _LOGO_COL_SIZE										85
	#define _LOGO_ROW_SIZE										9
	
	#define _LOGO_BG_RED                                                       255
	#define _LOGO_BG_GREEN                                                   255
	#define _LOGO_BG_BLUE                                                     255        

#elif(_LOGO_TYPE == _BIG_ELECTRIQ_LOGO)
	#define _LOGO_FG_COLOR                                      _LOGO_CP_WHITE
	#define _LOGO_BG_COLOR                                      _LOGO_CP_GRAY

	#define _LOGO_FG_COLOR1										_LOGO_CP_WHITE
	#define _LOGO_BG_COLOR1										_LOGO_CP_GRAY
		
		
	#define _LOGO_COL_SIZE										75
	#define _LOGO_ROW_SIZE										11
	
	#define _LOGO_BG_RED                                                       255
	#define _LOGO_BG_GREEN                                                   255
	#define _LOGO_BG_BLUE                                                     255                         

	#define _LOGO_ROW_START1										0  //不是�?段载的logo不需要定�?
	#define _LOGO_COL_START1										36 //不是�?段载的logo不需要定�?



#elif(_LOGO_TYPE == _LOGO_KGAN)

	#define _LOGO_FG_COLOR                                        _CP_WHITE
	#define _LOGO_BG_COLOR                                  _LOGO_CP_BLACK  

	#define _LOGO_FG_COLOR1								_CP_WHITE		
	#define _LOGO_BG_COLOR1						_LOGO_CP_BLACK				
		
		
	#define _LOGO_COL_SIZE										56
	#define _LOGO_ROW_SIZE										13
	
	#define _LOGO_BG_RED                                                       0
	#define _LOGO_BG_GREEN                                                   0
	#define _LOGO_BG_BLUE                                                     0                         

	#define _LOGO_ROW_START1										0  //???2???logo?????
	#define _LOGO_COL_START1										28 //???2???logo?????


	
	
#elif(_LOGO_TYPE == _LOGO_PEAQ_2K)
	
	#define _LOGO_FG_COLOR                                        _LOGO_CP_BLACK
	#define _LOGO_BG_COLOR                                  _CP_WHITE//_LOGO_CP_BLACK  
	
	#define _LOGO_FG_COLOR1								_LOGO_CP_BLACK		
	#define _LOGO_BG_COLOR1						_CP_WHITE				
			
			
	#define _LOGO_COL_SIZE										94
	#define _LOGO_ROW_SIZE										21
		
	#define _LOGO_BG_RED                                                       0
	#define _LOGO_BG_GREEN                                                   0
	#define _LOGO_BG_BLUE                                                     0                         
	
	#define _LOGO_ROW_START1										0  //???2???logo?????
	#define _LOGO_COL_START1										47 //???2???logo?????
	


#elif(_LOGO_TYPE == _LOGO_AMOI_XIAXIN)
#define _LOGO_FG_COLOR						_CP_WHITE
#define _LOGO_BG_COLOR						_LOGO_CP_BLUE_1
	
#define _LOGO_COL_SIZE							(71)
#define _LOGO_ROW_SIZE							(10)
	
#define _LOGO_ROW_START1						0
#define _LOGO_COL_START1						41
	
#define _LOGO_BG_RED							255
#define _LOGO_BG_GREEN							255
#define _LOGO_BG_BLUE							255

#elif(_LOGO_TYPE == _LOGO_SOOANN)
#define _LOGO_FG_COLOR						_LOGO_CP_BLUE_1
#define _LOGO_BG_COLOR						_CP_WHITE
		
#define _LOGO_COL_SIZE							(98)
#define _LOGO_ROW_SIZE							(10)
		
#define _LOGO_ROW_START1						0
#define _LOGO_COL_START1						30
		
#define _LOGO_BG_RED							255
#define _LOGO_BG_GREEN							255
#define _LOGO_BG_BLUE							255

#elif(_LOGO_TYPE == _LOGO_CHUANSHENG)
#define _LOGO_FG_COLOR							 			_LOGO_CP_WHITE
#define _LOGO_BG_COLOR										_LOGO_CP_BLUE_1
	
#define _LOGO_FG_COLOR1 									_LOGO_CP_WHITE				
#define _LOGO_BG_COLOR1 									_LOGO_CP_BLUE_1
			
			
#define _LOGO_COL_SIZE										74
#define _LOGO_ROW_SIZE										15
		
#define _LOGO_BG_RED										255
#define _LOGO_BG_GREEN										255
#define _LOGO_BG_BLUE										255

#define _LOGO_ROW_START1										0  
#define _LOGO_COL_START1										37

#elif(_LOGO_TYPE == _LOGO_GUANJIE)
#define _LOGO_FG_COLOR                                       _CP_WHITE
#define _LOGO_BG_COLOR                                     _LOGO_CP_BLUE_1
			
#define _LOGO_FG_COLOR1						                _CP_WHITE			
#define _LOGO_BG_COLOR1						                _LOGO_CP_BLUE_1					
					
					
#define _LOGO_COL_SIZE										50
#define _LOGO_ROW_SIZE										27
				
#define _LOGO_BG_RED                                                        255
#define _LOGO_BG_GREEN                                                   255
#define _LOGO_BG_BLUE                                                     255                    
			
#define _LOGO_ROW_START1										0
#define _LOGO_COL_START1										25

#elif(_LOGO_TYPE == _LOGO_PICHAU_BIG)
#define _LOGO_FG_COLOR							 			_LOGO_CP_WHITE
#define _LOGO_BG_COLOR										_LOGO_CP_BLACK  
		
#define _LOGO_FG_COLOR1 									_LOGO_CP_WHITE 				
#define _LOGO_BG_COLOR1 									_LOGO_CP_BLACK
				
				
#define _LOGO_COL_SIZE										88
#define _LOGO_ROW_SIZE									    22
			
#define _LOGO_BG_RED										0
#define _LOGO_BG_GREEN										0
#define _LOGO_BG_BLUE										0
	
#define _LOGO_ROW_START1									0  
#define _LOGO_COL_START1									42

#elif(_LOGO_TYPE == _LOGO_DEQDSKULL)
#define _LOGO_FG_COLOR							 			_LOGO_CP_YELLOW
#define _LOGO_BG_COLOR										_LOGO_CP_BLACK  
		
#define _LOGO_FG_COLOR1 									_LOGO_CP_YELLOW 				
#define _LOGO_BG_COLOR1 									_LOGO_CP_BLACK
				
				
#define _LOGO_COL_SIZE										88
#define _LOGO_ROW_SIZE									    30
			
#define _LOGO_BG_RED										0
#define _LOGO_BG_GREEN										0
#define _LOGO_BG_BLUE										0
	
#define _LOGO_ROW_START1									0  
#define _LOGO_COL_START1									44

#elif(_LOGO_TYPE == _LOGO_H5)
#define _LOGO_FG_COLOR							 			_LOGO_CP_WHITE
#define _LOGO_BG_COLOR										_LOGO_CP_BLACK  
		
#define _LOGO_FG_COLOR1 									 _LOGO_CP_BLACK				
#define _LOGO_BG_COLOR1 									_LOGO_CP_WHITE
				
				
#define _LOGO_COL_SIZE										54
#define _LOGO_ROW_SIZE									    39
			
#define _LOGO_BG_RED										0
#define _LOGO_BG_GREEN										0
#define _LOGO_BG_BLUE										0
	
#define _LOGO_ROW_START1									0  
#define _LOGO_COL_START1									27

#elif(_LOGO_TYPE == _LOGO_PCCOM)
#define _LOGO_FG_COLOR							 			_LOGO_CP_WHITE
#define _LOGO_BG_COLOR										_LOGO_CP_BLACK  
		
#define _LOGO_FG_COLOR1 									_LOGO_CP_WHITE				
#define _LOGO_BG_COLOR1 									_LOGO_CP_BLACK
				
				
#define _LOGO_COL_SIZE										66
#define _LOGO_ROW_SIZE									    32
			
#define _LOGO_BG_RED										0
#define _LOGO_BG_GREEN										0
#define _LOGO_BG_BLUE										0
	
#define _LOGO_ROW_START1									0  
#define _LOGO_COL_START1									33

#elif(_LOGO_TYPE == _LOGO_HYXH)
#define _LOGO_FG_COLOR							 			_LOGO_CP_WHITE
#define _LOGO_BG_COLOR										_LOGO_CP_BG
		
#define _LOGO_FG_COLOR1 									_LOGO_CP_WHITE				
#define _LOGO_BG_COLOR1 									_LOGO_CP_BG
				
				
#define _LOGO_COL_SIZE										37
#define _LOGO_ROW_SIZE									    24
			
#define _LOGO_BG_RED										0
#define _LOGO_BG_GREEN										54
#define _LOGO_BG_BLUE										116
	
#define _LOGO_ROW_START1									14  
#define _LOGO_COL_START1									0

#elif(_LOGO_TYPE == _LOGO_ATAS)
#define _LOGO_FG_COLOR							 			_LOGO_CP_RED
#define _LOGO_BG_COLOR										_LOGO_CP_BG
		
#define _LOGO_FG_COLOR1 									_LOGO_CP_BLACK			
#define _LOGO_BG_COLOR1 									_LOGO_CP_BG
				
				
#define _LOGO_COL_SIZE										87
#define _LOGO_ROW_SIZE									    24
			
#define _LOGO_BG_RED										255
#define _LOGO_BG_GREEN										255
#define _LOGO_BG_BLUE										255
	
#define _LOGO_ROW_START1									0 
#define _LOGO_COL_START1									31

#elif(_LOGO_TYPE == _LOGO_PRNTER)
#define _LOGO_FG_COLOR							 			_LOGO_CP_RED
#define _LOGO_BG_COLOR										_LOGO_CP_BG
		
#define _LOGO_FG_COLOR1 									_LOGO_CP_GRAY			
#define _LOGO_BG_COLOR1 									_LOGO_CP_BG
				
				
#define _LOGO_COL_SIZE										52
#define _LOGO_ROW_SIZE									    29
			
#define _LOGO_BG_RED										0
#define _LOGO_BG_GREEN										0
#define _LOGO_BG_BLUE										0
	
#define _LOGO_ROW_START1									20 
#define _LOGO_COL_START1									0

#elif(_LOGO_TYPE == _LOGO_KUNYOCO)
#define _LOGO_FG_COLOR							 				_LOGO_CP_WHITE
#define _LOGO_BG_COLOR											_LOGO_CP_BG
			
#define _LOGO_FG_COLOR1 										_LOGO_CP_RED			
#define _LOGO_BG_COLOR1 										_LOGO_CP_BG	  		     
								
#define _LOGO_COL_SIZE											66
#define _LOGO_ROW_SIZE											12
							
#define _LOGO_BG_RED											0
#define _LOGO_BG_GREEN											0
#define _LOGO_BG_BLUE											0 

#define _LOGO_ROW_START1									9 
#define _LOGO_COL_START1									0

#elif(_LOGO_TYPE == _LOGO_MAXILUM)
#define _LOGO_FG_COLOR							 				_LOGO_CP_RED
#define _LOGO_BG_COLOR											_LOGO_CP_BG
			
#define _LOGO_FG_COLOR1 										_LOGO_CP_YELLOW			
#define _LOGO_BG_COLOR1 										_LOGO_CP_BG	  		     
								
#define _LOGO_COL_SIZE											80
#define _LOGO_ROW_SIZE											14
							
#define _LOGO_BG_RED											0
#define _LOGO_BG_GREEN											0
#define _LOGO_BG_BLUE											0 

#define _LOGO_ROW_START1									9 
#define _LOGO_COL_START1									0

#elif(_LOGO_TYPE == _LOGO_VARG)
#define _LOGO_FG_COLOR							 				_LOGO_CP_WHITE
#define _LOGO_BG_COLOR											_LOGO_CP_BG
			
#define _LOGO_FG_COLOR1 										_LOGO_CP_WHITE			
#define _LOGO_BG_COLOR1 										_LOGO_CP_BG	  		     
								
#define _LOGO_COL_SIZE											74
#define _LOGO_ROW_SIZE											18
							
#define _LOGO_BG_RED											0
#define _LOGO_BG_GREEN											0
#define _LOGO_BG_BLUE											0 

#define _LOGO_ROW_START1									15 
#define _LOGO_COL_START1									0

#elif(_LOGO_TYPE == _LOGO_SELECTRON)
#define _LOGO_FG_COLOR							 				_LOGO_CP_WHITE
#define _LOGO_BG_COLOR											_LOGO_CP_BG
			
#define _LOGO_FG_COLOR1 										_LOGO_CP_WHITE			
#define _LOGO_BG_COLOR1 										_LOGO_CP_BG	  		     
								
#define _LOGO_COL_SIZE											140
#define _LOGO_ROW_SIZE											10
							
#define _LOGO_BG_RED											0
#define _LOGO_BG_GREEN											0
#define _LOGO_BG_BLUE											0 

#define _LOGO_ROW_START1									0 
#define _LOGO_COL_START1									70

#elif(_LOGO_TYPE == _LOGO_VORTEX_BIG)
#define _LOGO_FG_COLOR							 				_LOGO_CP_WHITE
#define _LOGO_BG_COLOR											_LOGO_CP_BG
			
#define _LOGO_FG_COLOR1 										_LOGO_CP_WHITE			
#define _LOGO_BG_COLOR1 										_LOGO_CP_BG	  		     
								
#define _LOGO_COL_SIZE											86
#define _LOGO_ROW_SIZE											33
							
#define _LOGO_BG_RED											0
#define _LOGO_BG_GREEN											0
#define _LOGO_BG_BLUE											0 

#define _LOGO_ROW_START1									0
#define _LOGO_COL_START1									43


#elif(_LOGO_TYPE == _LOGO_AMBERGLOW)
#define _LOGO_FG_COLOR							 				_LOGO_CP_WHITE
#define _LOGO_BG_COLOR											_LOGO_CP_BG
			
#define _LOGO_FG_COLOR1 										_LOGO_CP_YELLOW		
#define _LOGO_BG_COLOR1 										_LOGO_CP_BG	  		     
								
#define _LOGO_COL_SIZE											124
#define _LOGO_ROW_SIZE											15
							
#define _LOGO_BG_RED											0
#define _LOGO_BG_GREEN											0
#define _LOGO_BG_BLUE											0 

#define _LOGO_ROW_START1									0
#define _LOGO_COL_START1									47

#endif





#if(_LOGO_TYPE == _LOGO_AOC)
#define _RTD_OSD_COMPOSER_TOOL								_ON

#define _LOGO_PALETTE_PATH									"Logo/AOC/DefaultOsdLogoPalette.h"
#define _LOGO_DEFINE_PATH									"Logo/AOC/DefaultOsdLogoDefine.h"
#define _LOGO_DRAW_PATH										"Logo/AOC/DefaultOsdLogoDraw.h"

#define _LOGO_BG_RED										0
#define _LOGO_BG_GREEN										0
#define _LOGO_BG_BLUE										0

#endif

#if(_LOGO_TYPE == _LOGO_TERRA_QHD)
#define _RTD_OSD_COMPOSER_TOOL								_ON

#define _LOGO_PALETTE_PATH									"Logo/Terra/DefaultOsdLogoPalette.h"
#define _LOGO_DEFINE_PATH									"Logo/Terra/DefaultOsdLogoDefine.h"
#define _LOGO_DRAW_PATH										"Logo/Terra/DefaultOsdLogoDraw.h"

#define _LOGO_BG_RED										0
#define _LOGO_BG_GREEN										0
#define _LOGO_BG_BLUE										0

#endif


/***************************************************************************/

#ifndef _LOGO_POS_H
#define _LOGO_POS_H                				  			50
#endif

#ifndef _LOGO_POS_V
#define _LOGO_POS_V                							50
#endif

#ifndef _LOGO_FG_COLOR1
#define _LOGO_FG_COLOR1                						_LOGO_FG_COLOR
#endif

#ifndef _LOGO_BG_COLOR1
#define _LOGO_BG_COLOR1                						_LOGO_BG_COLOR
#endif

#ifndef _RTD_OSD_COMPOSER_TOOL
#define _RTD_OSD_COMPOSER_TOOL								_OFF
#endif

