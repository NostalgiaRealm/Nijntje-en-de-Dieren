
/* ==== TWinControl_WMEraseBkgnd @ 1050:4c51 ==== 
 * signature: undefined __stdcall16far TWinControl_WMEraseBkgnd(void)
 * body: 1050:4c51-1050:4c94
 */

void __stdcall16far TWinControl_WMEraseBkgnd(undefined4 *param_1,undefined4 param_2)

{
  undefined2 *puVar1;
  undefined4 uVar2;
  undefined2 uVar3;
  undefined2 uVar4;
  undefined4 *puVar5;
  undefined2 uVar6;
  
  uVar3 = (undefined2)((ulong)param_2 >> 0x10);
  uVar4 = (undefined2)((ulong)param_1 >> 0x10);
  puVar1 = (undefined2 *)((int)*param_1 + 0x34);
  puVar5 = (undefined4 *)param_1;
  uVar6 = uVar4;
  (*(code *)*puVar1)();
  uVar2 = *(undefined4 *)((int)(undefined4 *)param_1 + 0x9e);
  uVar4 = FUN_1040_1692((int)uVar2,(int)((ulong)uVar2 >> 0x10));
  FILLRECT(0x1040,uVar4,puVar5,uVar6);
  *(undefined2 *)((int)param_2 + 8) = 1;
  *(undefined2 *)((int)param_2 + 10) = 0;
  return;
}


