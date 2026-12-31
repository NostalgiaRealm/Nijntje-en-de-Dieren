
/* ==== TBitmap_virtual_38 @ 1050:5ea0 ==== 
 * signature: undefined __stdcall16far TBitmap_virtual_38(undefined4 param_1, undefined4 * param_2)
 * body: 1050:5ea0-1050:5ee4
 */

void __stdcall16far TBitmap_virtual_38(undefined4 param_1,undefined4 *param_2)

{
  undefined2 uVar1;
  undefined4 uVar2;
  long lVar3;
  undefined2 uVar4;
  
  uVar2 = FUN_1068_222c(param_2);
  uVar1 = (undefined2)uVar2;
  uVar4 = (undefined2)((ulong)uVar2 >> 0x10);
  lVar3 = FUN_1068_226d(param_2);
  lVar3 = lVar3 - CONCAT22(uVar4,uVar1);
  FUN_1050_5ff1(param_1,param_2,(int)lVar3,(int)((ulong)lVar3 >> 0x10));
  FUN_1050_3f84(param_1);
  return;
}


