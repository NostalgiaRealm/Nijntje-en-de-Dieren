
/* ==== FUN_1060_073b @ 1060:073b ==== 
 * signature: undefined __stdcall16far FUN_1060_073b(void)
 * body: 1060:073b-1060:07da
 */

undefined4 __stdcall16far FUN_1060_073b(undefined4 param_1)

{
  undefined2 *puVar1;
  int iVar2;
  undefined2 uVar3;
  undefined2 unaff_CS;
  undefined2 unaff_SS;
  undefined1 *puVar4;
  undefined2 uVar5;
  undefined1 local_10a [256];
  uint local_a;
  uint local_8;
  undefined4 local_6;
  
  local_a = *(int *)((int)DAT_1070_0aa0 + 8) - 1;
  uVar3 = (undefined2)((ulong)param_1 >> 0x10);
  if (local_a < 0x8000) {
    local_8 = 0;
    while( true ) {
      local_6 = FUN_1060_0dd0((int)DAT_1070_0aa0,(int)((ulong)DAT_1070_0aa0 >> 0x10),local_8);
      puVar4 = local_10a;
      uVar5 = unaff_SS;
      FUN_1068_3a16(local_6);
      unaff_CS = 0x1068;
      iVar2 = FUN_1068_05d2((int)param_1,uVar3,puVar4,uVar5);
      if (iVar2 == 0) break;
      if (local_8 == local_a) goto LAB_1060_0796;
      local_8 = local_8 + 1;
    }
  }
  else {
LAB_1060_0796:
    puVar1 = (undefined2 *)((int)*DAT_1070_0aa4 + 0x40);
    local_8 = (*(code *)*puVar1)(unaff_CS,(undefined4 *)DAT_1070_0aa4,
                                 (int)((ulong)DAT_1070_0aa4 >> 0x10),(int)param_1,uVar3);
    if ((int)local_8 < 0) {
      local_6 = 0;
    }
    else {
      puVar1 = (undefined2 *)((int)*DAT_1070_0aa4 + 0x14);
      local_6 = (*(code *)*puVar1)(unaff_CS,(undefined4 *)DAT_1070_0aa4,
                                   (int)((ulong)DAT_1070_0aa4 >> 0x10),local_8);
    }
  }
  return local_6;
}


