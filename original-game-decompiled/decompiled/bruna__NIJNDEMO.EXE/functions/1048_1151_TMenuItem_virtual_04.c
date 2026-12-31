
/* ==== TMenuItem_virtual_04 @ 1048:1151 ==== 
 * signature: undefined __stdcall16far TMenuItem_virtual_04(void)
 * body: 1048:1151-1048:119f
 */

void __stdcall16far TMenuItem_virtual_04(undefined4 param_1,undefined4 *param_2)

{
  undefined2 uVar1;
  int iVar2;
  undefined2 uVar3;
  
  uVar3 = (undefined2)((ulong)param_1 >> 0x10);
  iVar2 = (int)param_1;
  TComponent_virtual_04(iVar2,uVar3,(undefined4 *)param_2,param_2._2_2_);
  uVar1 = 0x1000;
  if (*(int *)(iVar2 + 0x2f) != 0) {
    uVar1 = 0x1001;
  }
  (*(code *)*(undefined2 *)(undefined2 *)*param_2)
            (0x1060,(undefined4 *)param_2,param_2._2_2_,uVar1,0x1078,0x1048,iVar2,uVar3,0xf3b,0x1048
             ,iVar2,uVar3,0x1144,0x1060);
  return;
}


