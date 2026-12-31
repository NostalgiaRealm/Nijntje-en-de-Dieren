
/* ==== TBitmap_virtual_38 @ 1040:5ea0 ==== 
 * signature: undefined __stdcall16far TBitmap_virtual_38(void)
 * body: 1040:5ea0-1040:5ee4
 */

void __stdcall16far TBitmap_virtual_38(undefined4 param_1,undefined4 param_2)

{
  undefined2 uVar1;
  undefined2 uVar2;
  undefined2 uVar3;
  undefined2 uVar4;
  long lVar5;
  long lVar6;
  
  uVar3 = (undefined2)((ulong)param_2 >> 0x10);
  uVar1 = (undefined2)param_2;
  lVar5 = FUN_1060_222c(uVar1,uVar3);
  lVar6 = FUN_1060_226d(uVar1,uVar3);
  uVar4 = (undefined2)((ulong)param_1 >> 0x10);
  uVar2 = (undefined2)param_1;
  FUN_1040_5ff1(uVar2,uVar4,uVar1,uVar3,lVar6 - lVar5);
  FUN_1040_3f84(uVar2,uVar4,uVar2,uVar4);
  return;
}


