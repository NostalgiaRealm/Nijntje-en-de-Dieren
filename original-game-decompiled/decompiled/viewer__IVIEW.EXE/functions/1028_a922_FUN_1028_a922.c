
/* ==== FUN_1028_a922 @ 1028:a922 ==== 
 * signature: undefined2 * __stdcall16far FUN_1028_a922(undefined2 * param_1, undefined2 param_2, undefined2 param_3, undefined2 param_4, undefined2 param_5)
 * body: 1028:a922-1028:a969
 */

undefined2 * __stdcall16far
FUN_1028_a922(undefined2 *param_1,undefined2 param_2,undefined2 param_3,undefined2 param_4,
             undefined2 param_5)

{
  FUN_1030_4222(param_1,(char *)s_Sound_Files____wav__1058_1053 + 5,10);
  FUN_1030_4222(param_1 + 0xb,(char *)s_Sound_Files____wav__1058_1053 + 5,4);
  FUN_1030_426a((int)(param_1 + 0xb),(char *)s_Sound_Files____wav__1058_1053 + 5,7);
  param_1[0x16] = param_4;
  param_1[0x17] = param_5;
  param_1[0x18] = param_3;
  param_1[0x19] = param_2;
  return param_1;
}


