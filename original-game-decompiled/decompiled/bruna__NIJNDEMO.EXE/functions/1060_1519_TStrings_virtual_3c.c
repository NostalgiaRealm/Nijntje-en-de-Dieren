
/* ==== TStrings_virtual_3c @ 1060:1519 ==== 
 * signature: undefined __stdcall16far TStrings_virtual_3c(void)
 * body: 1060:1519-1060:15e5
 */

undefined1 * __stdcall16far TStrings_virtual_3c(undefined4 *param_1)

{
  undefined2 *puVar1;
  undefined2 unaff_SS;
  undefined1 *puVar2;
  undefined2 uVar3;
  undefined1 *puVar4;
  undefined2 uVar5;
  undefined1 local_116 [2];
  byte local_114;
  uint local_16;
  undefined4 local_14;
  uint local_10;
  int local_e;
  int local_c;
  uint local_a;
  int local_8;
  undefined1 *local_6;
  
  local_8 = 1;
  puVar1 = (undefined2 *)((int)*param_1 + 0x10);
  local_c = (*(code *)*puVar1)();
  for (local_e = 0; local_e < local_c; local_e = local_e + 1) {
    puVar1 = (undefined2 *)((int)*param_1 + 0xc);
    (*(code *)*puVar1)();
    local_a = local_114 + 2;
    if (-local_8 - 0x10U < local_a) break;
    local_8 = local_8 + local_a;
  }
  local_14 = (undefined1 *)FUN_1068_0b0f(local_8);
  local_16 = local_e - 1;
  local_6 = local_14;
  if (local_16 < 0x8000) {
    local_10 = 0;
    while( true ) {
      puVar2 = local_116;
      puVar1 = (undefined2 *)((int)*param_1 + 0xc);
      uVar3 = unaff_SS;
      puVar4 = (undefined1 *)local_14;
      uVar5 = local_14._2_2_;
      (*(code *)*puVar1)(0x1068,(undefined4 *)param_1,(int)((ulong)param_1 >> 0x10),local_10,puVar2)
      ;
      local_14 = (undefined1 *)FUN_1060_122b(puVar2,uVar3,puVar4,uVar5);
      if (local_10 == local_16) break;
      local_10 = local_10 + 1;
    }
  }
  *local_14 = 0;
  return local_6;
}


