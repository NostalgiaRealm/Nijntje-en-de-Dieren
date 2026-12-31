
/* ==== TCustomGroupBox_virtual_7c @ 1038:2441 ==== 
 * signature: undefined __stdcall16far TCustomGroupBox_virtual_7c(void)
 * body: 1038:2441-1038:25f8
 */

void __stdcall16far TCustomGroupBox_virtual_7c(undefined4 param_1)

{
  int iVar1;
  undefined2 uVar2;
  undefined2 unaff_SS;
  undefined1 *puVar3;
  undefined2 uVar4;
  char *pcVar5;
  undefined2 uVar6;
  undefined1 local_212 [248];
  undefined1 local_11a [8];
  int local_112;
  undefined2 uStack_110;
  undefined2 local_10e;
  char local_10c [256];
  int local_c;
  int local_a;
  int local_4;
  
  uVar2 = (undefined2)((ulong)param_1 >> 0x10);
  iVar1 = (int)param_1;
  uStack_110 = (undefined2)((ulong)*(undefined4 *)(iVar1 + 0xd8) >> 0x10);
  local_112 = (int)*(undefined4 *)(iVar1 + 0xd8);
  FUN_1040_1fa3(local_112,uStack_110,*(undefined2 *)(iVar1 + 0x34),*(undefined2 *)(iVar1 + 0x36));
  local_4 = FUN_1040_1f58(local_112,uStack_110,0x243f,0x1040);
  puVar3 = local_11a;
  uVar4 = unaff_SS;
  FUN_1060_0688(*(undefined2 *)(iVar1 + 0x24),*(undefined2 *)(iVar1 + 0x22),local_4 / 2 + -1,0);
  FUN_1068_3218(8,&local_c,unaff_SS,puVar3,uVar4);
  if (*(char *)(iVar1 + 0xa5) == '\0') {
    FUN_1040_1656((int)*(undefined4 *)(local_112 + 0xf),
                  (int)((ulong)*(undefined4 *)(local_112 + 0xf) >> 0x10),0xfff9,0xffff);
  }
  else {
    local_c = local_c + 1;
    local_a = local_a + 1;
    FUN_1040_1656((int)*(undefined4 *)(local_112 + 0xf),
                  (int)((ulong)*(undefined4 *)(local_112 + 0xf) >> 0x10),0xffeb,0xffff);
    FUN_1040_1d0e(local_112,uStack_110,&local_c,unaff_SS);
    OFFSETRECT(0x1040,0xffff,0xffff,&local_c);
    FUN_1040_1656((int)*(undefined4 *)(local_112 + 0xf),
                  (int)((ulong)*(undefined4 *)(local_112 + 0xf) >> 0x10),0xffef,0xffff);
  }
  FUN_1040_1d0e(local_112,uStack_110,&local_c,unaff_SS);
  pcVar5 = local_10c;
  puVar3 = local_212;
  uVar4 = unaff_SS;
  uVar6 = unaff_SS;
  FUN_1050_1d53(iVar1,uVar2);
  FUN_1068_09cc(puVar3,uVar4,pcVar5,uVar6);
  if (local_10c[0] != '\0') {
    pcVar5 = local_10c;
    puVar3 = local_212;
    uVar4 = unaff_SS;
    uVar6 = unaff_SS;
    FUN_1050_1d53(iVar1,uVar2);
    FUN_1068_09cc(puVar3,uVar4,pcVar5,uVar6);
    local_10e = FUN_1068_090c(local_10c,unaff_SS);
    puVar3 = local_11a;
    uVar4 = unaff_SS;
    FUN_1060_0688(local_4,0,0,8);
    FUN_1068_3218(8,&local_c,unaff_SS,puVar3,uVar4);
    FUN_1040_20b8(local_112,uStack_110);
    DRAWTEXT(0x1040,0x420,&local_c,unaff_SS,local_10e,local_10c,unaff_SS);
    FUN_1040_1656((int)*(undefined4 *)(local_112 + 0xf),
                  (int)((ulong)*(undefined4 *)(local_112 + 0xf) >> 0x10),
                  *(undefined2 *)(iVar1 + 0x38),*(undefined2 *)(iVar1 + 0x3a));
    FUN_1040_20b8(local_112,uStack_110);
    DRAWTEXT(0x1040,0x20,&local_c,unaff_SS,local_10e,local_10c,unaff_SS);
  }
  return;
}


