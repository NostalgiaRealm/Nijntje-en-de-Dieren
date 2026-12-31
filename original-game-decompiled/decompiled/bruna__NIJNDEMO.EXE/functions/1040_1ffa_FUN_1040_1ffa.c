
/* ==== FUN_1040_1ffa @ 1040:1ffa ==== 
 * signature: undefined __stdcall16far FUN_1040_1ffa(void)
 * body: 1040:1ffa-1040:2024
 */

undefined4 __stdcall16far FUN_1040_1ffa(undefined4 param_1)

{
  undefined2 unaff_SS;
  undefined2 local_6;
  undefined2 local_4;
  
  FUN_1040_21a8((int)param_1,(int)((ulong)param_1 >> 0x10),1);
  GETCURRENTPOSITIONEX(0x1040,&local_6,unaff_SS);
  return CONCAT22(local_4,local_6);
}


