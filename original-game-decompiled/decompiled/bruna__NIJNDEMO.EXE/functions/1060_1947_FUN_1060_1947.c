
/* ==== FUN_1060_1947 @ 1060:1947 ==== 
 * signature: undefined __stdcall16far FUN_1060_1947(void)
 * body: 1060:1947-1060:199a
 */

void __stdcall16far FUN_1060_1947(undefined4 *param_1,undefined4 param_2)

{
  undefined2 *puVar1;
  char cVar2;
  undefined2 uVar3;
  undefined2 uVar4;
  undefined2 uVar5;
  undefined1 *puVar6;
  undefined1 local_102 [256];
  
  uVar4 = (undefined2)((ulong)param_2 >> 0x10);
  uVar3 = (undefined2)param_2;
  FUN_1060_3439(uVar3,uVar4);
  uVar5 = (undefined2)((ulong)param_1 >> 0x10);
  puVar1 = (undefined2 *)((int)*param_1 + 0x30);
  (*(code *)*puVar1)(0x1060,(undefined4 *)param_1,uVar5);
  while( true ) {
    cVar2 = FUN_1060_2c6a(uVar3,uVar4);
    if (cVar2 != '\0') break;
    puVar6 = local_102;
    FUN_1060_3d29(uVar3,uVar4);
    puVar1 = (undefined2 *)((int)*param_1 + 0x24);
    (*(code *)*puVar1)(0x1060,(undefined4 *)param_1,uVar5,puVar6);
  }
  FUN_1060_344c(uVar3,uVar4);
  return;
}


