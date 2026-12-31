
/* ==== FUN_1028_804e @ 1028:804e ==== 
 * signature: undefined2 __stdcall16far FUN_1028_804e(undefined2 param_1, int param_2, undefined2 param_3)
 * body: 1028:804e-1028:8074
 */

undefined2 __stdcall16far FUN_1028_804e(undefined2 param_1,int param_2,undefined2 param_3)

{
  *(undefined2 *)(param_2 + 0x10) = DAT_1058_62f4;
  *(undefined2 *)(param_2 + 0x12) = DAT_1058_62f6;
  DAT_1058_62f4 = param_2;
  DAT_1058_62f6 = param_3;
  return param_1;
}


