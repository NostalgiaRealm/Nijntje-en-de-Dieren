
/* ==== TShowtext_virtual_54 @ 1018:2dba ==== 
 * signature: undefined __stdcall16far TShowtext_virtual_54(void)
 * body: 1018:2dba-1018:32d3
 */

void __stdcall16far TShowtext_virtual_54(undefined4 param_1)

{
  undefined2 *puVar1;
  undefined4 *puVar2;
  undefined1 extraout_AH;
  int iVar3;
  int iVar4;
  int iVar5;
  undefined4 *puVar6;
  undefined2 uVar7;
  undefined2 unaff_SS;
  undefined4 uVar8;
  undefined1 *puVar9;
  byte *pbVar10;
  undefined1 *puVar11;
  undefined2 uVar12;
  undefined2 uVar13;
  undefined2 uVar14;
  undefined2 uVar15;
  undefined1 local_418 [3];
  char local_415;
  undefined1 local_318 [2];
  char local_316;
  undefined1 local_218;
  char local_217;
  int local_118;
  undefined4 local_116;
  int local_112;
  int local_110;
  char local_10d;
  int local_10c;
  byte local_10a [256];
  undefined2 local_a;
  int local_8;
  int local_6;
  int iVar16;
  
  local_6 = 0x2dc5;
  FUN_1068_27e3();
  local_116 = (undefined4 *)TBitmap_virtual_0c(0x83f,0x1040,CONCAT11(extraout_AH,1));
  uVar7 = (undefined2)((ulong)param_1 >> 0x10);
  iVar5 = (int)param_1;
  puVar1 = (undefined2 *)((int)*local_116 + 0x28);
  (*(code *)*puVar1)(0x1040,local_116,*(undefined2 *)(iVar5 + 0x22));
  puVar1 = (undefined2 *)((int)*local_116 + 0x24);
  (*(code *)*puVar1)(0x1040,(undefined4 *)local_116,(int)((ulong)local_116 >> 0x10),
                     *(undefined2 *)(iVar5 + 0x24));
  local_10c = 0;
  uVar14 = 1;
  uVar8 = FUN_1040_5a9e((undefined4 *)local_116,(int)((ulong)local_116 >> 0x10));
  uVar8 = *(undefined4 *)((int)uVar8 + 0xf);
  FUN_1040_174e((int)uVar8,(int)((ulong)uVar8 >> 0x10),uVar14);
  if ((*(byte *)(iVar5 + 0x18) & 0x10) != 0) {
    uVar14 = 1;
    uVar8 = FUN_1040_5a9e((undefined4 *)local_116,(int)((ulong)local_116 >> 0x10));
    uVar8 = *(undefined4 *)((int)uVar8 + 0xb);
    FUN_1040_1482((int)uVar8,(int)((ulong)uVar8 >> 0x10),uVar14);
    uVar15 = 0;
    uVar13 = 0;
    uVar14 = *(undefined2 *)(iVar5 + 0x22);
    uVar12 = *(undefined2 *)(iVar5 + 0x24);
    uVar8 = FUN_1040_5a9e((undefined4 *)local_116,(int)((ulong)local_116 >> 0x10));
    FUN_1040_1e00(uVar8,uVar12,uVar14,uVar13,uVar15);
  }
  uVar14 = *(undefined2 *)(iVar5 + 0x36);
  uVar12 = *(undefined2 *)(iVar5 + 0x34);
  uVar8 = FUN_1040_5a9e((undefined4 *)local_116,(int)((ulong)local_116 >> 0x10));
  FUN_1040_1fa3(uVar8,uVar12,uVar14);
  iVar16 = 0;
  puVar2 = (undefined4 *)*(undefined4 *)(iVar5 + 0x8e);
  puVar1 = (undefined2 *)((int)*puVar2 + 0x10);
  local_118 = (*(code *)*puVar1)(0x1040,(undefined4 *)puVar2,(int)((ulong)puVar2 >> 0x10));
  local_118 = local_118 + -1;
  if (-1 < local_118) {
    local_6 = 0;
    while( true ) {
      puVar11 = &local_218;
      puVar2 = (undefined4 *)*(undefined4 *)(iVar5 + 0x8e);
      puVar1 = (undefined2 *)((int)*puVar2 + 0xc);
      iVar4 = local_6;
      uVar14 = unaff_SS;
      (*(code *)*puVar1)(0x1040,(undefined4 *)puVar2,(int)((ulong)puVar2 >> 0x10),local_6,puVar11);
      if (local_217 == '\\') {
        puVar2 = (undefined4 *)*(undefined4 *)(iVar5 + 0x8e);
        puVar1 = (undefined2 *)((int)*puVar2 + 0xc);
        uVar12 = unaff_SS;
        (*(code *)*puVar1)(0x1040,(undefined4 *)puVar2,(int)((ulong)puVar2 >> 0x10),local_6,
                           local_318);
        if (local_316 == 'b') {
          puVar2 = (undefined4 *)*(undefined4 *)(iVar5 + 0x8e);
          puVar1 = (undefined2 *)((int)*puVar2 + 0xc);
          (*(code *)*puVar1)(0x1040,(undefined4 *)puVar2,(int)((ulong)puVar2 >> 0x10),local_6,
                             local_418);
          uVar13 = (undefined2)((ulong)local_116 >> 0x10);
          if (local_415 == '1') {
            uVar15 = 1;
            uVar8 = FUN_1040_5a9e((undefined4 *)local_116,uVar13);
            uVar8 = *(undefined4 *)((int)uVar8 + 7);
            FUN_1040_1205((int)uVar8,(int)((ulong)uVar8 >> 0x10),uVar15);
          }
          else {
            uVar15 = 0;
            uVar8 = FUN_1040_5a9e((undefined4 *)local_116,uVar13);
            uVar8 = *(undefined4 *)((int)uVar8 + 7);
            FUN_1040_1205((int)uVar8,(int)((ulong)uVar8 >> 0x10),uVar15);
          }
          puVar2 = (undefined4 *)*(undefined4 *)(iVar5 + 0x8e);
          puVar1 = (undefined2 *)((int)*puVar2 + 0xc);
          (*(code *)*puVar1)(0x1040,(undefined4 *)puVar2,(int)((ulong)puVar2 >> 0x10),local_6,
                             local_418);
          FUN_1068_3397(0xff,4,uVar12,iVar4);
          FUN_1068_3373(0xff,local_10a,unaff_SS,puVar11,uVar14);
        }
        else {
          puVar9 = local_418;
          puVar2 = (undefined4 *)*(undefined4 *)(iVar5 + 0x8e);
          uVar13 = (undefined2)((ulong)puVar2 >> 0x10);
          puVar6 = (undefined4 *)puVar2;
          puVar1 = (undefined2 *)((int)*puVar2 + 0xc);
          iVar3 = local_6;
          (*(code *)*puVar1)(0x1040,puVar6,uVar13,local_6,puVar9);
          FUN_1068_3397(3,2,puVar6,uVar13);
          uVar13 = FUN_1068_0710(iVar3,puVar9);
          local_a = uVar13;
          uVar8 = FUN_1040_5a9e((undefined4 *)local_116,(int)((ulong)local_116 >> 0x10));
          uVar8 = *(undefined4 *)((int)uVar8 + 7);
          FUN_1040_11c7((int)uVar8,(int)((ulong)uVar8 >> 0x10),uVar13);
          puVar2 = (undefined4 *)*(undefined4 *)(iVar5 + 0x8e);
          puVar1 = (undefined2 *)((int)*puVar2 + 0xc);
          (*(code *)*puVar1)(0x1040,(undefined4 *)puVar2,(int)((ulong)puVar2 >> 0x10),local_6,
                             local_418);
          FUN_1068_3397(0xff,5,uVar12,iVar4);
          FUN_1068_3373(0xff,local_10a,unaff_SS,puVar11,uVar14);
        }
      }
      else {
        puVar2 = (undefined4 *)*(undefined4 *)(iVar5 + 0x8e);
        puVar1 = (undefined2 *)((int)*puVar2 + 0xc);
        (*(code *)*puVar1)(0x1040,(undefined4 *)puVar2,(int)((ulong)puVar2 >> 0x10),local_6,
                           local_318);
        FUN_1068_3373(0xff,local_10a,unaff_SS,puVar11,uVar14);
      }
      local_8 = 1;
      local_10d = '\0';
      while ((local_8 < (int)(uint)local_10a[0] && (local_10c != *(int *)(iVar5 + 0x99)))) {
        if ((local_10a[local_8] != 0x20) && (local_10d == '\0')) {
          local_10c = local_10c + 1;
          local_10d = '\x01';
          if (local_10c == *(int *)(iVar5 + 0x99)) {
            puVar11 = &local_218;
            uVar14 = unaff_SS;
            FUN_1068_3397(local_8 + -1,1,local_10a,unaff_SS);
            uVar8 = FUN_1040_5a9e((undefined4 *)local_116,(int)((ulong)local_116 >> 0x10));
            local_110 = FUN_1040_1f0d(uVar8,puVar11,uVar14);
            puVar11 = &local_218;
            pbVar10 = local_10a;
            iVar4 = local_8;
            uVar14 = unaff_SS;
            uVar12 = unaff_SS;
            uVar13 = FUN_1018_2954(local_8,local_10a,unaff_SS);
            FUN_1068_3397(uVar13,iVar4,pbVar10,uVar14);
            uVar8 = FUN_1040_5a9e((undefined4 *)local_116,(int)((ulong)local_116 >> 0x10));
            local_112 = FUN_1040_1f0d(uVar8,puVar11,uVar12);
            uVar12 = 0;
            uVar14 = 0;
            uVar8 = FUN_1040_5a9e((undefined4 *)local_116,(int)((ulong)local_116 >> 0x10));
            uVar8 = *(undefined4 *)((int)uVar8 + 0xb);
            FUN_1040_13ac((int)uVar8,(int)((ulong)uVar8 >> 0x10),uVar14,uVar12);
            uVar14 = 0;
            uVar8 = FUN_1040_5a9e((undefined4 *)local_116,(int)((ulong)local_116 >> 0x10));
            uVar8 = *(undefined4 *)((int)uVar8 + 0xb);
            FUN_1040_1482((int)uVar8,(int)((ulong)uVar8 >> 0x10),uVar14);
            uVar14 = 2;
            uVar8 = FUN_1040_5a9e((undefined4 *)local_116,(int)((ulong)local_116 >> 0x10));
            uVar8 = *(undefined4 *)((int)uVar8 + 0xb);
            FUN_1040_14c7((int)uVar8,(int)((ulong)uVar8 >> 0x10),uVar14);
            iVar4 = local_110;
            iVar3 = FUN_1040_10eb((int)*(undefined4 *)(iVar5 + 0x34),
                                  (int)((ulong)*(undefined4 *)(iVar5 + 0x34) >> 0x10));
            iVar3 = (iVar16 + 3) - iVar3;
            uVar8 = FUN_1040_5a9e((undefined4 *)local_116,(int)((ulong)local_116 >> 0x10));
            FUN_1040_1d96(uVar8,iVar3,iVar4);
            iVar4 = local_110 + local_112;
            iVar3 = FUN_1040_10eb((int)*(undefined4 *)(iVar5 + 0x34),
                                  (int)((ulong)*(undefined4 *)(iVar5 + 0x34) >> 0x10));
            iVar3 = (iVar16 + 3) - iVar3;
            uVar8 = FUN_1040_5a9e((undefined4 *)local_116,(int)((ulong)local_116 >> 0x10));
            FUN_1040_1d59(uVar8,iVar3,iVar4);
          }
        }
        if (local_10a[local_8] == 0x20) {
          local_10d = '\0';
        }
        local_8 = local_8 + 1;
      }
      if (*(char *)(iVar5 + 0x92) != '\0') {
        uVar14 = *(undefined2 *)(iVar5 + 0x97);
        uVar12 = *(undefined2 *)(iVar5 + 0x95);
        uVar8 = FUN_1040_5a9e((undefined4 *)local_116,(int)((ulong)local_116 >> 0x10));
        uVar8 = *(undefined4 *)((int)uVar8 + 7);
        FUN_1040_0fdf((int)uVar8,(int)((ulong)uVar8 >> 0x10),uVar12,uVar14);
        uVar12 = 1;
        iVar4 = iVar16 + 1;
        pbVar10 = local_10a;
        uVar14 = unaff_SS;
        uVar8 = FUN_1040_5a9e((undefined4 *)local_116,(int)((ulong)local_116 >> 0x10));
        FUN_1040_1e9e(uVar8,pbVar10,uVar14,iVar4,uVar12);
      }
      uVar12 = (undefined2)((ulong)*(undefined4 *)(iVar5 + 0x34) >> 0x10);
      iVar4 = (int)*(undefined4 *)(iVar5 + 0x34);
      uVar14 = *(undefined2 *)(iVar4 + 0x12);
      uVar12 = *(undefined2 *)(iVar4 + 0x10);
      uVar8 = FUN_1040_5a9e((undefined4 *)local_116,(int)((ulong)local_116 >> 0x10));
      uVar8 = *(undefined4 *)((int)uVar8 + 7);
      FUN_1040_0fdf((int)uVar8,(int)((ulong)uVar8 >> 0x10),uVar12,uVar14);
      uVar12 = 0;
      pbVar10 = local_10a;
      uVar14 = unaff_SS;
      iVar4 = iVar16;
      uVar8 = FUN_1040_5a9e((undefined4 *)local_116,(int)((ulong)local_116 >> 0x10));
      FUN_1040_1e9e(uVar8,pbVar10,uVar14,iVar4,uVar12);
      iVar4 = FUN_1040_10eb((int)*(undefined4 *)(iVar5 + 0x34),
                            (int)((ulong)*(undefined4 *)(iVar5 + 0x34) >> 0x10));
      iVar16 = iVar16 + (1 - iVar4);
      if (local_6 == local_118) break;
      local_6 = local_6 + 1;
    }
  }
  FUN_1040_1b6d((int)*(undefined4 *)(iVar5 + 0x8a),
                (int)((ulong)*(undefined4 *)(iVar5 + 0x8a) >> 0x10),(undefined4 *)local_116,
                local_116._2_2_,0,0);
  return;
}


