
/* ==== FUN_1050_1d8c @ 1050:1d8c ==== 
 * signature: undefined __stdcall16far FUN_1050_1d8c(void)
 * body: 1050:1d8c-1050:1dcb
 */

void __stdcall16far FUN_1050_1d8c(undefined4 param_1,undefined4 param_2)

{
  undefined2 uVar1;
  undefined2 uVar2;
  undefined2 unaff_SS;
  undefined1 in_ZF;
  undefined4 uVar3;
  undefined1 *puVar4;
  undefined2 uVar5;
  undefined1 local_202 [256];
  undefined1 local_102 [256];
  
  puVar4 = local_202;
  uVar1 = (undefined2)((ulong)param_1 >> 0x10);
  uVar5 = unaff_SS;
  FUN_1050_1d53((int)param_1,uVar1);
  uVar2 = (undefined2)((ulong)param_2 >> 0x10);
  FUN_1068_344a((int)param_2,uVar2,puVar4,uVar5);
  if (!(bool)in_ZF) {
    uVar3 = FUN_1068_09cc((int)param_2,uVar2,local_102,unaff_SS);
    FUN_1050_1d25((int)param_1,uVar1,uVar3);
  }
  return;
}


