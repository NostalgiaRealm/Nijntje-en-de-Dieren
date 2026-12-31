
/* ==== FUN_1038_7868 @ 1038:7868 ==== 
 * signature: undefined __stdcall16far FUN_1038_7868(undefined4 * param_1, undefined2 param_2, int * param_3, undefined2 param_4)
 * body: 1038:7868-1038:78ec
 */

void __stdcall16far
FUN_1038_7868(undefined4 *param_1,undefined2 param_2,int *param_3,undefined2 param_4)

{
  undefined2 *puVar1;
  uint extraout_DX;
  undefined2 unaff_CS;
  long lVar2;
  undefined2 uVar3;
  
  param_3[1] = 0;
  *param_3 = 0;
  uVar3 = *(undefined2 *)(param_1 + 5);
  GETWINDOWLONG(unaff_CS,0xfff0);
  puVar1 = (undefined2 *)((int)*param_1 + 0x40);
  lVar2 = (*(code *)*puVar1)((char *)s_Show_Status_Bar_1058_1326 + 2,param_1,param_2,1,uVar3);
  if ((lVar2 == 0) && (*param_3 = DAT_1058_82aa, (extraout_DX & 0x80) != 0)) {
    *param_3 = *param_3 + -1;
  }
  puVar1 = (undefined2 *)((int)*param_1 + 0x40);
  lVar2 = (*(code *)*puVar1)((char *)s_Show_Status_Bar_1058_1326 + 2,param_1,param_2,0);
  if ((lVar2 == 0) && (param_3[1] = DAT_1058_82ac, (extraout_DX & 0x80) != 0)) {
    param_3[1] = param_3[1] + -1;
  }
  return;
}


