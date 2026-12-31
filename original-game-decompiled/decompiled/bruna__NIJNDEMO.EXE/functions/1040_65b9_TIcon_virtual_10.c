
/* ==== TIcon_virtual_10 @ 1040:65b9 ==== 
 * signature: undefined __stdcall16far TIcon_virtual_10(void)
 * body: 1040:65b9-1040:65f6
 */

void __stdcall16far TIcon_virtual_10(undefined4 param_1,undefined2 *param_2,undefined4 param_3)

{
  undefined2 uVar1;
  undefined2 uVar2;
  undefined2 uVar3;
  
  FUN_1040_21a8((int)param_3,(int)((ulong)param_3 >> 0x10),1);
  uVar3 = *param_2;
  uVar2 = ((undefined2 *)param_2)[1];
  uVar1 = FUN_1040_6623((int)param_1,(int)((ulong)param_1 >> 0x10));
  DRAWICON(0x1040,uVar1,uVar2,uVar3);
  return;
}


