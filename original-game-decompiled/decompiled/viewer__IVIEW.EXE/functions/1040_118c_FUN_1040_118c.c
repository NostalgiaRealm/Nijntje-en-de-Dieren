
/* ==== FUN_1040_118c @ 1040:118c ==== 
 * signature: int __cdecl16far FUN_1040_118c(int * param_1, undefined2 param_2, byte * param_3, undefined2 * param_4)
 * body: 1040:118c-1040:1267;1040:126a-1040:1280;1040:1282-1040:1318;1040:131a-1040:1334;1040:1336-1040:139a;1040:139c-1040:13f8;1040:13fa-1040:1410;1040:1412-1040:14f4;1040:14f6-1040:15aa;1040:15ac-1040:15ba;1040:15bc-1040:15e8;1040:15ea-1040:164c;1040:164e-1040:167e;1040:1680-1040:16f0;1040:16f2-1040:1704;1040:1706-1040:17a6;1040:17a8-1040:17cc;1040:17ce-1040:17fc;1040:17fe-1040:18ea;1040:18ec-1040:19a8;1040:19aa-1040:19ba;1040:19bc-1040:19cb;1040:19fe-1040:1a06;1040:1a08-1040:1a5c;1040:1a5e-1040:1a68
 */

int __cdecl16far FUN_1040_118c(int *param_1,undefined2 param_2,byte *param_3,undefined2 *param_4)

{
  byte *pbVar1;
  int iVar2;
  byte bVar3;
  uint uVar4;
  uint uVar5;
  bool bVar6;
  undefined2 *puVar7;
  uint *puVar8;
  byte *pbVar9;
  byte bVar10;
  uint uVar11;
  undefined2 *puVar12;
  byte *pbVar13;
  uint unaff_SI;
  undefined2 uVar14;
  undefined2 unaff_SS;
  bool bVar15;
  char local_1b2;
  char local_1b0;
  byte local_1ae;
  byte local_1ac;
  char local_1a8;
  byte local_1a6;
  char local_1a4;
  byte local_1a2;
  char local_1a0;
  int local_19e;
  int local_19c;
  int local_19a;
  uint local_198;
  int local_196;
  uint local_194;
  byte *local_192;
  undefined2 uVar16;
  uint *local_18e;
  undefined4 local_18a;
  uint local_186;
  uint local_184;
  byte local_182;
  byte local_181 [349];
  byte local_24 [11];
  undefined1 local_19;
  char *pcStackY_16;
  char *pcStackY_14;
  char *pcStackY_12;
  
  FUN_1040_030c();
  local_1b2 = '\0';
  local_194 = 0;
  local_196 = 0;
LAB_1040_11a9:
  puVar7 = param_4;
  if (*param_3 != 0) {
    uVar14 = (int)((ulong)param_3 >> 0x10);
    if ((*(byte *)(*param_3 + 0x6975) & 8) != 0) {
      local_194 = local_194 - 1;
      pcStackY_12 = (char *)0x11d4;
      uVar11 = FUN_1040_1ae0(param_1,param_2,(int *)CONCAT22(unaff_SS,&local_194));
      FUN_1040_1ac2(param_1,param_2,uVar11);
      do {
        param_3 = (byte *)CONCAT22(param_3._2_2_,(byte *)param_3 + 1);
        uVar14 = param_3._2_2_;
      } while ((*(byte *)(*param_3 + 0x6975) & 8) != 0);
    }
    pbVar9 = param_3;
    if (*(byte *)param_3 == 0x25) {
      local_1ac = 0;
      local_1a0 = '\0';
      local_1ae = 0;
      bVar6 = false;
      local_1a8 = '\0';
      local_1b0 = '\0';
      bVar15 = false;
      local_19a = 0;
      local_19e = 0;
      local_19c = 0;
      local_184 = 0;
      local_186 = 0;
LAB_1040_1230:
      do {
        pbVar13 = (byte *)param_3;
        if (bVar15) goto LAB_1040_12a6;
        param_3 = (byte *)CONCAT22(param_3._2_2_,(byte *)param_3 + 1);
        bVar10 = *param_3;
        uVar11 = (uint)bVar10;
        if ((*(byte *)(uVar11 + 0x6975) & 4) != 0) {
          local_19e = local_19e + 1;
          local_19c = uVar11 + local_19c * 10 + -0x30;
          goto LAB_1040_1230;
        }
        if (uVar11 != 0x6c) {
          if (uVar11 < 0x6d) {
            if (bVar10 == 0x4c) {
              local_1a8 = local_1a8 + '\x01';
              goto LAB_1040_128c;
            }
            if ((char)bVar10 < 'M') {
              if (bVar10 == 0x2a) {
                local_1b0 = local_1b0 + '\x01';
                goto LAB_1040_1230;
              }
              if (bVar10 == 0x46) goto LAB_1040_1230;
            }
            else {
              if (bVar10 == 0x4e) goto LAB_1040_1230;
              if (bVar10 == 0x68) {
                local_1a0 = local_1a0 + '\x01';
                goto LAB_1040_1230;
              }
            }
          }
          bVar15 = true;
          goto LAB_1040_1230;
        }
LAB_1040_128c:
        local_1a8 = local_1a8 + '\x01';
      } while( true );
    }
    local_194 = local_194 + 1;
    unaff_SI = FUN_1040_1a8a((int *)CONCAT22(param_2,param_1));
    param_3 = (byte *)CONCAT22(param_3._2_2_,(byte *)param_3 + 1);
    if (unaff_SI == *pbVar9) goto LAB_1040_1a29;
    goto LAB_1040_1998;
  }
LAB_1040_1a44:
  if (((unaff_SI == 0xffff) && (local_196 == 0)) && (local_1b2 == '\0')) {
    local_196 = -1;
  }
  return local_196;
LAB_1040_12a6:
  if (local_1b0 == '\0') {
    uVar14 = (undefined2)((ulong)param_4 >> 0x10);
    puVar12 = (undefined2 *)param_4;
    param_4 = (undefined2 *)CONCAT22(uVar14,puVar12 + 2);
    local_18a = (uint *)CONCAT22(puVar12[1],(uint *)*puVar7);
  }
  local_1a4 = '\0';
  bVar10 = *param_3 | 0x20;
  if (bVar10 != 0x6e) {
    if ((bVar10 == 99) || (bVar10 == 0x7b)) {
      local_194 = local_194 + 1;
      unaff_SI = FUN_1040_1a8a((int *)CONCAT22(param_2,param_1));
    }
    else {
      pcStackY_12 = (char *)0x12f2;
      unaff_SI = FUN_1040_1ae0(param_1,param_2,(int *)CONCAT22(unaff_SS,&local_194));
    }
  }
  if ((local_19e != 0) && (local_19c == 0)) {
LAB_1040_1998:
    local_194 = local_194 - 1;
    FUN_1040_1ac2(param_1,param_2,unaff_SI);
    goto LAB_1040_1a44;
  }
  iVar2 = local_18a._2_2_;
  switch(bVar10) {
  case 99:
    if (local_19e == 0) {
      local_19e = 1;
      local_19c = local_19c + 1;
    }
    local_192 = (byte *)0x68d4;
    goto LAB_1040_132f;
  case 100:
  case 0x6f:
  case 0x75:
    goto switchD_1040_19c7_caseD_64;
  case 0x65:
  case 0x66:
  case 0x67:
    _local_192 = (byte *)CONCAT22(unaff_SS,&local_182);
    if (unaff_SI == 0x2d) {
      local_182 = 0x2d;
      _local_192 = (byte *)CONCAT22(unaff_SS,local_181);
LAB_1040_17d3:
      local_19c = local_19c + -1;
      local_194 = local_194 + 1;
      unaff_SI = FUN_1040_1a8a((int *)CONCAT22(param_2,param_1));
    }
    else if (unaff_SI == 0x2b) goto LAB_1040_17d3;
    if ((local_19e == 0) || (0x15d < local_19c)) {
      local_19c = 0x15d;
    }
    while( true ) {
      pbVar9 = _local_192;
      uVar16 = (undefined2)((ulong)_local_192 >> 0x10);
      if (((*(byte *)(unaff_SI + 0x6975) & 4) == 0) ||
         (iVar2 = local_19c + -1, bVar15 = local_19c == 0, local_19c = iVar2, bVar15)) break;
      local_19a = local_19a + 1;
      _local_192 = (byte *)CONCAT22(uVar16,local_192 + 1);
      *pbVar9 = (byte)unaff_SI;
      local_194 = local_194 + 1;
      unaff_SI = FUN_1040_1a8a((int *)CONCAT22(param_2,param_1));
    }
    if ((unaff_SI == 0x2e) &&
       (iVar2 = local_19c + -1, bVar15 = local_19c != 0, local_19c = iVar2, bVar15)) {
      _local_192 = (byte *)CONCAT22(uVar16,local_192 + 1);
      *pbVar9 = 0x2e;
      while( true ) {
        local_194 = local_194 + 1;
        unaff_SI = FUN_1040_1a8a((int *)CONCAT22(param_2,param_1));
        pbVar9 = _local_192;
        if (((*(byte *)(unaff_SI + 0x6975) & 4) == 0) ||
           (iVar2 = local_19c + -1, bVar15 = local_19c == 0, local_19c = iVar2, bVar15)) break;
        local_19a = local_19a + 1;
        uVar16 = (undefined2)((ulong)_local_192 >> 0x10);
        _local_192 = (byte *)CONCAT22(uVar16,local_192 + 1);
        *pbVar9 = (byte)unaff_SI;
      }
    }
    _local_192 = pbVar9;
    pbVar9 = _local_192;
    if ((local_19a != 0) &&
       ((((char)unaff_SI == 'e' || ((char)unaff_SI == 'E')) && (local_19c != 0)))) {
      uVar16 = (undefined2)((ulong)_local_192 >> 0x10);
      _local_192 = (byte *)CONCAT22(uVar16,local_192 + 1);
      *pbVar9 = 0x65;
      local_194 = local_194 + 1;
      unaff_SI = FUN_1040_1a8a((int *)CONCAT22(param_2,param_1));
      pbVar9 = _local_192;
      if (unaff_SI == 0x2d) {
        uVar16 = (undefined2)((ulong)_local_192 >> 0x10);
        _local_192 = (byte *)CONCAT22(uVar16,local_192 + 1);
        *pbVar9 = 0x2d;
LAB_1040_18d9:
        iVar2 = local_19c + -2;
        if (local_19c + -1 != 0) goto LAB_1040_1909;
        iVar2 = local_19c + -1;
      }
      else {
        iVar2 = local_19c + -1;
        if (unaff_SI == 0x2b) goto LAB_1040_18d9;
      }
      while ((local_19c = iVar2, pbVar9 = _local_192, (*(byte *)(unaff_SI + 0x6975) & 4) != 0 &&
             (local_19c != 0))) {
        local_19a = local_19a + 1;
        uVar16 = (undefined2)((ulong)_local_192 >> 0x10);
        _local_192 = (byte *)CONCAT22(uVar16,local_192 + 1);
        *pbVar9 = (byte)unaff_SI;
        iVar2 = local_19c + -1;
LAB_1040_1909:
        local_19c = iVar2;
        local_194 = local_194 + 1;
        unaff_SI = FUN_1040_1a8a((int *)CONCAT22(param_2,param_1));
        iVar2 = local_19c;
      }
    }
    local_194 = local_194 - 1;
    FUN_1040_1ac2(param_1,param_2,unaff_SI);
    if (local_19a == 0) goto LAB_1040_1a44;
    if (local_1b0 == '\0') {
      local_196 = local_196 + 1;
      *_local_192 = 0;
      if (local_1a8 < '\x02') {
        pcStackY_12 = (char *)(int)local_1a8;
        pcStackY_14 = (char *)s_Image_Files____gif___bmp___jpg__1058_1021 + 0x1f;
        pcStackY_16 = (char *)s_Proportional_Base_1058_1979 + 0x11;
        (*DAT_1058_6956)();
      }
      else {
        pcStackY_12 = (char *)(int)local_1a8;
        pcStackY_14 = (char *)s_Image_Files____gif___bmp___jpg__1058_1021 + 0x1f;
        pcStackY_16 = (char *)s_Play_Animation_1058_195f + 0xd;
        (*DAT_1058_696a)();
      }
    }
    break;
  default:
    if (*param_3 != unaff_SI) goto LAB_1040_1998;
    local_1b2 = local_1b2 + -1;
    if (local_1b0 == '\0') {
      param_4 = (undefined2 *)CONCAT22(param_4._2_2_,(undefined2 *)param_4 + -2);
    }
    break;
  case 0x69:
    bVar10 = 100;
  case 0x78:
    if (unaff_SI == 0x2d) {
      bVar6 = true;
    }
    else if (unaff_SI != 0x2b) goto LAB_1040_1577;
    local_19c = local_19c + -1;
    if ((local_19c == 0) && (local_19e != 0)) {
      local_1a4 = '\x01';
    }
    else {
      local_194 = local_194 + 1;
      unaff_SI = FUN_1040_1a8a((int *)CONCAT22(param_2,param_1));
    }
LAB_1040_1577:
    if (unaff_SI != 0x30) goto LAB_1040_1714;
    local_194 = local_194 + 1;
    unaff_SI = FUN_1040_1a8a((int *)CONCAT22(param_2,param_1));
    if (((char)unaff_SI != 'x') && ((char)unaff_SI != 'X')) {
      local_19a = 1;
      if (bVar10 != 0x78) {
        bVar10 = 0x6f;
        local_19a = 1;
        goto LAB_1040_1714;
      }
      local_194 = local_194 - 1;
      FUN_1040_1ac2(param_1,param_2,unaff_SI);
      unaff_SI = 0x30;
      goto LAB_1040_1714;
    }
    local_194 = local_194 + 1;
    unaff_SI = FUN_1040_1a8a((int *)CONCAT22(param_2,param_1));
    bVar10 = 0x78;
    goto LAB_1040_1714;
  case 0x6e:
    local_186 = local_194;
    local_184 = (int)local_194 >> 0xf;
LAB_1040_176d:
    if (local_1a8 == '\0') {
      *local_18a = local_186;
    }
    else {
      *local_18a = local_186;
      ((uint *)local_18a)[1] = local_184;
    }
    break;
  case 0x70:
    if (local_1a0 == '\0') {
      local_1a8 = local_1a8 + '\x01';
      bVar10 = 0x46;
    }
    goto switchD_1040_19c7_caseD_64;
  case 0x73:
    local_192 = (byte *)0x68ce;
LAB_1040_132f:
    _local_192 = (byte *)CONCAT22((char *)s_Sound_Files____wav__1058_1053 + 5,local_192);
LAB_1040_135e:
    local_1ae = 0xff;
LAB_1040_1362:
    pcStackY_12 = (char *)s_Image_Files____gif___bmp___jpg__1058_1021 + 0x1f;
    pcStackY_14 = (char *)s_Show_Status_Bar_1058_136e + 5;
    FUN_1040_4b62((undefined2 *)CONCAT22(unaff_SS,local_24),0,0x20);
    if ((bVar10 == 0x7b) && (*_local_192 == 0x5d)) {
      local_1ac = 0x5d;
      uVar16 = (undefined2)((ulong)_local_192 >> 0x10);
      _local_192 = (byte *)CONCAT22(uVar16,local_192 + 1);
      local_19 = 0x20;
    }
    while( true ) {
      uVar14 = (undefined2)((ulong)_local_192 >> 0x10);
      pbVar13 = (byte *)_local_192;
      if (*_local_192 == 0x5d) break;
      bVar3 = *_local_192;
      pbVar1 = pbVar13 + 1;
      _local_192 = (byte *)CONCAT22(uVar14,pbVar1);
      if (((bVar3 == 0x2d) && (local_1ac != 0)) && (*pbVar1 != 0x5d)) {
        _local_192 = (byte *)CONCAT22(uVar14,pbVar13 + 2);
        bVar3 = *pbVar1;
        local_1a6 = bVar3;
        if (bVar3 <= local_1ac) {
          local_1a6 = local_1ac;
          local_1ac = bVar3;
        }
        for (local_1a2 = local_1ac; local_1a2 <= local_1a6; local_1a2 = local_1a2 + 1) {
          local_24[local_1a2 >> 3] = local_24[local_1a2 >> 3] | '\x01' << (local_1a2 & 7);
        }
        local_1ac = 0;
      }
      else {
        local_24[bVar3 >> 3] = local_24[bVar3 >> 3] | '\x01' << (bVar3 & 7);
        local_1ac = bVar3;
      }
    }
    if (*_local_192 == 0) goto LAB_1040_1a44;
    if (bVar10 == 0x7b) {
      param_3 = _local_192;
    }
    local_18e = (uint *)local_18a;
    local_194 = local_194 - 1;
    FUN_1040_1ac2(param_1,param_2,unaff_SI);
    while( true ) {
      puVar8 = local_18a;
      if ((local_19e != 0) && (bVar15 = local_19c == 0, local_19c = local_19c + -1, bVar15))
      goto LAB_1040_150a;
      local_194 = local_194 + 1;
      unaff_SI = FUN_1040_1a8a((int *)CONCAT22(param_2,param_1));
      if ((unaff_SI == 0xffff) ||
         ((1 << ((byte)unaff_SI & 7) & (int)(char)(local_24[(int)unaff_SI >> 3] ^ local_1ae)) == 0))
      break;
      if (local_1b0 == '\0') {
        local_18a = (uint *)CONCAT22(local_18a._2_2_,(uint *)((int)(uint *)local_18a + 1));
        *(byte *)puVar8 = (byte)unaff_SI;
      }
      else {
        local_18e = (uint *)((int)local_18e + 1);
      }
    }
    local_194 = local_194 - 1;
    FUN_1040_1ac2(param_1,param_2,unaff_SI);
LAB_1040_150a:
    if ((local_18e == (uint *)local_18a) && (iVar2 == local_18a._2_2_)) goto LAB_1040_1a44;
    if ((local_1b0 == '\0') && (local_196 = local_196 + 1, bVar10 != 99)) {
      *(byte *)local_18a = 0;
    }
    break;
  case 0x7b:
    pbVar1 = (byte *)param_3 + 1;
    param_3 = (byte *)CONCAT22(param_3._2_2_,pbVar1);
    _local_192 = (byte *)CONCAT22(param_3._2_2_,pbVar1);
    if (*pbVar1 == 0x5e) {
      _local_192 = (byte *)CONCAT22(param_3._2_2_,pbVar13 + 2);
      goto LAB_1040_135e;
    }
    goto LAB_1040_1362;
  }
LAB_1040_19fe:
  local_1b2 = local_1b2 + '\x01';
  param_3 = (byte *)CONCAT22(param_3._2_2_,(byte *)param_3 + 1);
LAB_1040_1a29:
  if (unaff_SI == 0xffff) {
    if ((*param_3 != 0x25) || (((byte *)param_3)[1] != 0x6e)) goto LAB_1040_1a44;
  }
  goto LAB_1040_11a9;
switchD_1040_19c7_caseD_64:
  if (unaff_SI == 0x2d) {
    bVar6 = true;
  }
  else if (unaff_SI != 0x2b) goto LAB_1040_1714;
  local_19c = local_19c + -1;
  if ((local_19c == 0) && (local_19e != 0)) goto LAB_1040_1605;
LAB_1040_16b1:
  local_194 = local_194 + 1;
  unaff_SI = FUN_1040_1a8a((int *)CONCAT22(param_2,param_1));
LAB_1040_1714:
  do {
    if (local_1a4 != '\0') {
      if ((bVar10 == 0x70) && (local_1a8 != '\0')) {
        local_184 = local_198;
      }
      if (bVar6) {
        bVar15 = local_186 != 0;
        local_186 = -local_186;
        local_184 = -(local_184 + bVar15);
      }
      if (bVar10 == 0x46) {
        local_19a = 0;
      }
      if (local_19a == 0) goto LAB_1040_1a44;
      if (local_1b0 != '\0') goto LAB_1040_19fe;
      local_196 = local_196 + 1;
      goto LAB_1040_176d;
    }
    if (((bVar10 == 0x78) || (bVar10 == 0x70)) || (bVar10 == 0x46)) {
      if ((*(byte *)(unaff_SI + 0x6975) & 0x80) == 0) {
        if ((bVar10 == 0x46) && (local_19a != 0)) {
          if (unaff_SI == 0x3a) {
            local_198 = local_186;
            local_184 = 0;
            local_186 = 0;
            local_19a = -1;
            bVar10 = 0x70;
            unaff_SI = 0x30;
            goto LAB_1040_168a;
          }
          local_19a = 0;
        }
LAB_1040_1686:
        local_1a4 = '\x01';
      }
      else {
        bVar15 = CARRY2(local_186,local_186);
        uVar11 = local_186 * 2;
        uVar4 = local_186 * 4;
        uVar5 = local_186 * 8;
        local_186 = local_186 * 0x10;
        local_184 = ((((local_184 & 0x1fff) << 1 | (uint)bVar15) << 1 | (uint)CARRY2(uVar11,uVar11))
                     << 1 | (uint)CARRY2(uVar4,uVar4)) << 1 | (uint)CARRY2(uVar5,uVar5);
        unaff_SI = FUN_1040_1a6a(unaff_SI);
      }
    }
    else {
      if ((*(byte *)(unaff_SI + 0x6975) & 4) == 0) goto LAB_1040_1686;
      if (bVar10 == 0x6f) {
        if (0x37 < (int)unaff_SI) goto LAB_1040_1686;
        bVar15 = CARRY2(local_186,local_186);
        uVar11 = local_186 * 2;
        uVar4 = local_186 * 4;
        local_186 = local_186 * 8;
        local_184 = ((local_184 << 1 | (uint)bVar15) << 1 | (uint)CARRY2(uVar11,uVar11)) << 1 |
                    (uint)CARRY2(uVar4,uVar4);
      }
      else {
        pcStackY_12 = (char *)s_Image_Files____gif___bmp___jpg__1058_1021 + 0x1f;
        pcStackY_14 = (char *)0x1703;
        FUN_1040_5146((uint *)CONCAT22(unaff_SS,&local_186),10,0);
      }
    }
LAB_1040_168a:
    if (local_1a4 == '\0') {
      local_19a = local_19a + 1;
      uVar11 = unaff_SI - 0x30;
      bVar15 = CARRY2(local_186,uVar11);
      local_186 = local_186 + uVar11;
      local_184 = local_184 + ((int)uVar11 >> 0xf) + (uint)bVar15;
      if ((local_19e == 0) || (local_19c = local_19c + -1, local_19c != 0)) goto LAB_1040_16b1;
LAB_1040_1605:
      local_1a4 = local_1a4 + '\x01';
      goto LAB_1040_1714;
    }
    local_194 = local_194 - 1;
    FUN_1040_1ac2(param_1,param_2,unaff_SI);
  } while( true );
}


