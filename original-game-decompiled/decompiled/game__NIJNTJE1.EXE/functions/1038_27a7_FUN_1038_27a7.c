
/* ==== FUN_1038_27a7 @ 1038:27a7 ==== 
 * signature: undefined __cdecl16near FUN_1038_27a7(void)
 * body: 1038:27a7-1038:2898
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __cdecl16near FUN_1038_27a7(void)

{
  undefined2 *puVar1;
  undefined2 uVar2;
  undefined2 uVar3;
  undefined2 uVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  undefined4 *puVar7;
  int local_6;
  int local_4;
  
  _DAT_1078_1678 = (undefined4 *)TBitmap_virtual_0c(&UNK_1050_083f,'\x01');
  puVar1 = (undefined2 *)((int)*_DAT_1078_1678 + 0x28);
  (*(code *)*puVar1)(0x1050,(undefined4 *)_DAT_1078_1678,(int)((ulong)_DAT_1078_1678 >> 0x10),8);
  puVar1 = (undefined2 *)((int)*_DAT_1078_1678 + 0x24);
  (*(code *)*puVar1)(0x50,(undefined4 *)_DAT_1078_1678,(int)((ulong)_DAT_1078_1678 >> 0x10),8);
  puVar5 = (undefined4 *)FUN_1050_5a9e(_DAT_1078_1678);
  uVar2 = (undefined2)((ulong)puVar5 >> 0x10);
  FUN_1050_174e(*(undefined4 *)((int)(undefined4 *)puVar5 + 0xf),'\0');
  FUN_1050_1656(*(undefined4 *)((int)(undefined4 *)puVar5 + 0xf),0xfff0,0xffff);
  puVar1 = (undefined2 *)((int)*_DAT_1078_1678 + 0x1c);
  puVar7 = _DAT_1078_1678;
  uVar2 = (*(code *)*puVar1)();
  uVar4 = (undefined2)((ulong)_DAT_1078_1678 >> 0x10);
  puVar6 = (undefined4 *)_DAT_1078_1678;
  puVar1 = (undefined2 *)((int)*_DAT_1078_1678 + 0x18);
  uVar3 = (*(code *)*puVar1)(0x1050);
  FUN_1068_0688(uVar3,puVar6,uVar4,uVar2,(undefined2 *)puVar7);
  FUN_1050_1c74(puVar5,puVar7);
  local_6 = 0;
  while( true ) {
    local_4 = 0;
    while( true ) {
      if (local_6 % 2 == local_4 % 2) {
        FUN_1050_206e(puVar5,0xffff,0xff,local_6,local_4);
      }
      if (local_4 == 7) break;
      local_4 = local_4 + 1;
    }
    if (local_6 == 7) break;
    local_6 = local_6 + 1;
  }
  return;
}


