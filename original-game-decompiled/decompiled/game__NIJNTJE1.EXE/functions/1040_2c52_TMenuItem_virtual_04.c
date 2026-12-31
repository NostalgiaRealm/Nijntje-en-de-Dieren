
/* ==== TMenuItem_virtual_04 @ 1040:2c52 ==== 
 * signature: undefined __stdcall16far TMenuItem_virtual_04(undefined4 param_1, undefined4 * param_2)
 * body: 1040:2c52-1040:2ca0
 */

void __stdcall16far TMenuItem_virtual_04(undefined4 param_1,undefined4 *param_2)

{
  undefined2 uVar1;
  undefined2 uVar2;
  
  uVar2 = (undefined2)((ulong)param_1 >> 0x10);
  TComponent_virtual_04((int)param_1,uVar2,param_2);
  uVar1 = 0x1000;
  if (*(int *)((int)param_1 + 0x2f) != 0) {
    uVar1 = 0x1001;
  }
  (*(code *)*(undefined2 *)(undefined2 *)*param_2)
            (0x1068,param_2,uVar1,0x2b79,0x1040,param_1,0x2a3c,0x1040,param_1,0x2c45,0x1068);
  return;
}


