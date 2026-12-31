
/* ==== TBitmap_virtual_20 @ 1040:5fa5 ==== 
 * signature: undefined __stdcall16far TBitmap_virtual_20(void)
 * body: 1040:5fa5-1040:5fe6
 */

void __stdcall16far TBitmap_virtual_20(undefined4 param_1,undefined4 *param_2)

{
  undefined2 uVar1;
  undefined2 uVar2;
  undefined2 local_6;
  undefined2 local_4;
  
  (*(code *)*(undefined2 *)(undefined2 *)*param_2)();
  uVar2 = (undefined2)((ulong)param_1 >> 0x10);
  uVar1 = (undefined2)param_1;
  FUN_1040_5ff1(uVar1,uVar2,(undefined4 *)param_2,(int)((ulong)param_2 >> 0x10),local_6,local_4);
  FUN_1040_3f84(uVar1,uVar2,uVar1,uVar2);
  return;
}


