
/* ==== FUN_1010_07a8 @ 1010:07a8 ==== 
 * signature: undefined2 __cdecl16near FUN_1010_07a8(int param_1)
 * body: 1010:07a8-1010:0968;1010:096c-1010:09b3
 */

undefined2 __cdecl16near FUN_1010_07a8(int param_1)

{
  int *piVar1;
  int *piVar2;
  uint uVar3;
  int iVar4;
  undefined2 uVar5;
  int *piVar6;
  int *piVar7;
  undefined2 unaff_CS;
  undefined2 unaff_SS;
  undefined4 uVar8;
  int local_2e;
  uint local_2c;
  int local_2a [3];
  uint local_24;
  undefined2 local_22;
  uint local_20;
  int local_1e;
  uint local_1c;
  undefined2 local_1a;
  uint local_14;
  undefined2 local_12;
  uint local_10;
  undefined2 local_e;
  uint local_c;
  int local_a;
  uint local_8;
  undefined2 local_6;
  
  if (DAT_1018_0170 == 0) {
    uVar5 = 0;
  }
  else {
    for (local_2c = 0; local_2c < 8; local_2c = local_2c + 1) {
      unaff_CS = 0x1030;
      uVar8 = GETSYSCOLOR();
      local_2a[local_2c * 2 + 3] = (int)uVar8;
      local_2a[local_2c * 2 + 4] = (int)((ulong)uVar8 >> 0x10);
    }
    if (DAT_1018_0186 == 0x300) {
      local_24 = 0xffff;
      local_22 = 0xff;
    }
    if (((local_c == 0) && (local_a == 0)) || ((local_c == local_20 && (local_a == local_1e)))) {
      if ((local_20 == 0x8080) && (local_1e == 0x80)) {
        local_c = 0xc0c0;
        local_a = 0xc0;
      }
      else {
        local_c = 0x8080;
        local_a = 0x80;
      }
    }
    if (param_1 == 0) {
      unaff_CS = 0x1008;
      uVar3 = FUN_1008_40d8((byte *)&DAT_1018_018a,(byte *)CONCAT22(unaff_SS,local_2a + 3),0x20);
      if (uVar3 == 0) {
        return 1;
      }
    }
    local_2e = FUN_1010_0b56(local_8,local_6,local_14,local_12,local_24,local_22,local_1c,local_1a,
                             local_20,local_1e,local_10,local_e,0x67c7,0,DAT_1018_0182);
    for (local_2c = 0; local_2c < 3; local_2c = local_2c + 1) {
      iVar4 = CREATESOLIDBRUSH(unaff_CS,local_2a[local_2c * 2 + 3]);
      local_2a[local_2c] = iVar4;
      unaff_CS = 0x1030;
    }
    for (local_2c = 0; local_2c < 3; local_2c = local_2c + 1) {
      if (local_2a[local_2c] == 0) goto LAB_1010_096c;
    }
    if (local_2e == 0) {
LAB_1010_096c:
      for (local_2c = 0; local_2c < 3; local_2c = local_2c + 1) {
        FUN_1010_0000((int *)CONCAT22(unaff_SS,local_2a + local_2c));
      }
      FUN_1010_0000((int *)CONCAT22(unaff_SS,&local_2e));
      uVar5 = 0;
    }
    else {
      FUN_1010_002e();
      DAT_1018_01aa = local_2a[0];
      DAT_1018_01ac = local_2a[1];
      DAT_1018_01ae = local_2a[2];
      piVar6 = local_2a + 3;
      piVar7 = (int *)&DAT_1018_018a;
      for (iVar4 = 0x10; iVar4 != 0; iVar4 = iVar4 + -1) {
        piVar2 = piVar7;
        piVar7 = piVar7 + 1;
        piVar1 = piVar6;
        piVar6 = piVar6 + 1;
        *piVar2 = *piVar1;
      }
      DAT_1018_01b0 = local_2e;
      uVar5 = 1;
    }
  }
  return uVar5;
}


