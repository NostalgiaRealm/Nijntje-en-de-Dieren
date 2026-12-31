
/* ==== FUN_1058_575a @ 1058:575a ==== 
 * signature: undefined __cdecl16far FUN_1058_575a(void)
 * body: 1058:575a-1058:58d8
 */

void __cdecl16far FUN_1058_575a(undefined4 param_1)

{
  int iVar1;
  undefined2 uVar2;
  int iVar3;
  undefined2 uVar4;
  undefined2 uVar5;
  undefined1 *puStack_12c;
  undefined1 *puStack_12a;
  int iStack_128;
  undefined2 uStack_126;
  undefined2 uStack_124;
  undefined1 *puStack_122;
  undefined2 uStack_120;
  undefined2 uStack_11e;
  undefined2 uStack_11c;
  undefined2 uStack_11a;
  
  uVar4 = (undefined2)((ulong)param_1 >> 0x10);
  iVar3 = (int)param_1;
  if ((((*(char *)(iVar3 + 0x29) != '\0') || (*(char *)(iVar3 + 0x2a) == '\0')) ||
      ((*(byte *)(iVar3 + 0xf5) & 8) != 0)) || (*(char *)(iVar3 + 0xf2) == '\x01')) {
    uStack_11a = 0x578d;
    FUN_1068_0796();
    uStack_11a = 0x52;
    uStack_11c = 0x1068;
    uStack_11e = 0x579d;
    FUN_1068_12f8();
    FUN_1068_2f96();
  }
  iVar1 = GETCAPTURE();
  if (iVar1 != 0) {
    GETCAPTURE();
    uStack_11a = 0;
    uStack_11c = 0;
    uStack_11e = 0;
    uStack_120 = 0x1340;
    puStack_122 = (undefined1 *)0x57c0;
    SENDMESSAGE();
  }
  uStack_11a = 0x57c5;
  RELEASECAPTURE();
  *(byte *)(iVar3 + 0xf5) = *(byte *)(iVar3 + 0xf5) | 8;
  uStack_11a = 0x1340;
  uStack_11c = 0x57d3;
  GETACTIVEWINDOW();
  uVar5 = (undefined2)((ulong)DAT_1070_1584 >> 0x10);
  iVar1 = (int)DAT_1070_1584;
  *(int *)(iVar1 + 0x3c) = iVar3;
  *(undefined2 *)(iVar1 + 0x3e) = uVar4;
  uStack_11c = 0;
  uStack_11e = 0x1340;
  uStack_120 = 0x5807;
  FUN_1058_0eb2();
  uStack_11e = 0x1058;
  uStack_120 = 0x5754;
  uStack_124 = DAT_1070_0bbe;
  puStack_12a = (undefined1 *)0x1058;
  puStack_12c = (undefined1 *)0x5825;
  DAT_1070_0bbe = (undefined1 **)&uStack_124;
  iStack_128 = iVar3;
  uStack_126 = uVar4;
  puStack_122 = &stack0xfffe;
  FUN_1058_56e1();
  uStack_126 = 0x1058;
  iStack_128 = 0x574e;
  puStack_12c = (undefined1 *)DAT_1070_0bbe;
  DAT_1070_0bbe = &puStack_12c;
  puStack_12a = &stack0xfffe;
  FUN_1050_61ac(iVar3,uVar4);
  SENDMESSAGE(0x1050,0,0,0,0xf00);
  *(undefined2 *)(iVar3 + 0x104) = 0;
  do {
    FUN_1058_6e33((int)DAT_1070_1580,(int)((ulong)DAT_1070_1580 >> 0x10));
    if (*(char *)((int)DAT_1070_1580 + 0x59) == '\0') {
      if (*(int *)(iVar3 + 0x104) != 0) {
        FUN_1058_5640(iVar3,uVar4);
      }
    }
    else {
      *(undefined2 *)(iVar3 + 0x104) = 2;
    }
  } while (*(int *)(iVar3 + 0x104) == 0);
  uVar2 = FUN_1050_61ac(iVar3,uVar4);
  SENDMESSAGE(0x1050,0,0,0,0xf01);
  uVar5 = FUN_1050_61ac(iVar3,uVar4);
  GETACTIVEWINDOW(0x1050,uVar5,uVar2);
  DAT_1070_0bbe = (undefined1 **)uVar5;
  puStack_12c = (undefined1 *)0x1340;
  FUN_1058_56ce(iVar3,uVar4);
  return;
}


