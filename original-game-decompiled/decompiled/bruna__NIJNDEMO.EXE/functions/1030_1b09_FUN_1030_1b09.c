
/* ==== FUN_1030_1b09 @ 1030:1b09 ==== 
 * signature: undefined __cdecl16near FUN_1030_1b09(void)
 * body: 1030:1b09-1030:1bfa
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __cdecl16near FUN_1030_1b09(void)

{
  undefined2 *puVar1;
  undefined4 uVar2;
  undefined2 uVar3;
  undefined2 uVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  undefined2 uVar7;
  undefined2 uVar8;
  undefined1 local_12 [8];
  undefined4 local_a;
  int local_6;
  int local_4;
  
  _DAT_1070_1466 = (undefined4 *)TBitmap_virtual_0c(0x83f,0x1040,1);
  puVar1 = (undefined2 *)((int)*_DAT_1070_1466 + 0x28);
  (*(code *)*puVar1)(0x1040,_DAT_1070_1466,8);
  puVar1 = (undefined2 *)((int)*_DAT_1070_1466 + 0x24);
  (*(code *)*puVar1)(0x1040,(undefined4 *)_DAT_1070_1466,(int)((ulong)_DAT_1070_1466 >> 0x10),8);
  local_a = FUN_1040_5a9e((undefined4 *)_DAT_1070_1466,(int)((ulong)_DAT_1070_1466 >> 0x10));
  uVar2 = *(undefined4 *)((int)local_a + 0xf);
  FUN_1040_174e((int)uVar2,(int)((ulong)uVar2 >> 0x10),0);
  FUN_1040_1656((int)*(undefined4 *)((int)local_a + 0xf),
                (int)((ulong)*(undefined4 *)((int)local_a + 0xf) >> 0x10),0xfff0,0xffff);
  uVar7 = (undefined2)((ulong)_DAT_1070_1466 >> 0x10);
  puVar5 = (undefined4 *)_DAT_1070_1466;
  puVar1 = (undefined2 *)((int)*_DAT_1070_1466 + 0x1c);
  uVar3 = (*(code *)*puVar1)(0x1040,puVar5,uVar7,0,0,local_12);
  uVar8 = (undefined2)((ulong)_DAT_1070_1466 >> 0x10);
  puVar6 = (undefined4 *)_DAT_1070_1466;
  puVar1 = (undefined2 *)((int)*_DAT_1070_1466 + 0x18);
  uVar4 = (*(code *)*puVar1)(0x1040,puVar6,uVar8,uVar3);
  FUN_1060_0688(uVar4,puVar6,uVar8,uVar3);
  FUN_1040_1c74(local_a,puVar5,uVar7);
  local_6 = 0;
  while( true ) {
    local_4 = 0;
    while( true ) {
      if (local_6 % 2 == local_4 % 2) {
        FUN_1040_206e(local_a,0xffff,0xff,local_6,local_4);
      }
      if (local_4 == 7) break;
      local_4 = local_4 + 1;
    }
    if (local_6 == 7) break;
    local_6 = local_6 + 1;
  }
  return;
}


