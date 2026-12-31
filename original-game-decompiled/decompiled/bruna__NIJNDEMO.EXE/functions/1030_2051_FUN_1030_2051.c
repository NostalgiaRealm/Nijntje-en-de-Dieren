
/* ==== FUN_1030_2051 @ 1030:2051 ==== 
 * signature: undefined __stdcall16far FUN_1030_2051(void)
 * body: 1030:2051-1030:2078
 */

void __stdcall16far FUN_1030_2051(undefined4 *param_1,undefined2 param_2,undefined2 param_3)

{
  undefined2 *puVar1;
  undefined4 uVar2;
  undefined2 uVar3;
  
  uVar3 = (undefined2)((ulong)param_1 >> 0x10);
  uVar2 = ((undefined4 *)param_1)[0x24];
  FUN_1030_0fd3((int)uVar2,(int)((ulong)uVar2 >> 0x10),param_2,param_3);
  puVar1 = (undefined2 *)((int)*param_1 + 0x44);
  (*(code *)*puVar1)(0x1030,(undefined4 *)param_1,uVar3);
  return;
}


