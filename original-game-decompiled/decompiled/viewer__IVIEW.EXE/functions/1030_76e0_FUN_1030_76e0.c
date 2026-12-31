
/* ==== FUN_1030_76e0 @ 1030:76e0 ==== 
 * signature: undefined __stdcall16far FUN_1030_76e0(undefined4 * param_1, undefined2 param_2, undefined4 * param_3, undefined2 param_4)
 * body: 1030:76e0-1030:7708
 */

void __stdcall16far
FUN_1030_76e0(undefined4 *param_1,undefined2 param_2,undefined4 *param_3,undefined2 param_4)

{
  int iVar1;
  undefined2 uVar2;
  
  uVar2 = (undefined2)((ulong)*param_3 >> 0x10);
  iVar1 = (int)*param_3;
  FUN_1030_5076((undefined4 *)CONCAT22(param_2,param_1),*(undefined2 *)(iVar1 + 0x16),
                *(undefined2 *)(iVar1 + 0x18),param_3,param_4);
  return;
}


