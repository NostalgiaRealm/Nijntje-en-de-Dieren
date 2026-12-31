
/* ==== FUN_1040_802e @ 1040:802e ==== 
 * signature: undefined4 * __stdcall16far FUN_1040_802e(undefined4 * param_1, char * param_2, undefined2 param_3, char * param_4, undefined2 param_5)
 * body: 1040:802e-1040:8078;1040:807a-1040:80f8;1040:80fa-1040:836c
 */

undefined4 * __stdcall16far
FUN_1040_802e(undefined4 *param_1,char *param_2,undefined2 param_3,char *param_4,undefined2 param_5)

{
  byte *pbVar1;
  int iVar2;
  undefined1 uVar3;
  int iVar4;
  byte *pbVar5;
  undefined2 *puVar6;
  undefined4 uVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  undefined4 *puVar11;
  int iVar12;
  int iVar13;
  undefined2 uVar14;
  undefined2 uVar15;
  int local_a;
  int local_8;
  
  uVar8 = FUN_1040_2cb8((char *)CONCAT22(param_5,param_4));
  uVar9 = FUN_1040_2cb8((char *)CONCAT22(param_3,param_2));
  iVar4 = *(int *)((int)*param_1 + 2);
  uVar14 = (undefined2)((ulong)param_1 >> 0x10);
  puVar11 = (undefined4 *)param_1;
  if (uVar9 + uVar8 < *(uint *)((int)puVar11 + iVar4 + 0x1e)) {
    local_a = (*(int *)((int)puVar11 + iVar4 + 0x1e) - uVar9) - uVar8;
  }
  else {
    local_a = 0;
  }
  local_8 = 0;
  iVar4 = local_a;
  iVar2 = local_8;
  if ((*(byte *)((int)puVar11 + *(int *)((int)*param_1 + 2) + 0x18) & 10) == 0) {
    while( true ) {
      iVar4 = local_a + -1;
      iVar2 = local_8 - (uint)(local_a == 0);
      if ((local_8 < 0) || ((local_8 < 1 && (local_a == 0)))) break;
      iVar12 = *(int *)((int)*param_1 + 2);
      uVar3 = *(undefined1 *)((int)puVar11 + iVar12 + 0x20);
      uVar7 = *(undefined4 *)((int)puVar11 + iVar12 + 4);
      uVar15 = (undefined2)((ulong)uVar7 >> 0x10);
      iVar13 = (int)uVar7;
      if (*(uint *)(iVar13 + 0x16) < *(uint *)(iVar13 + 0x1a)) {
        iVar12 = *(int *)((int)*param_1 + 2);
        uVar7 = *(undefined4 *)((int)puVar11 + iVar12 + 4);
        *(undefined1 *)*(undefined4 *)((int)uVar7 + 0x16) = uVar3;
        uVar7 = *(undefined4 *)((int)puVar11 + iVar12 + 4);
        uVar15 = (undefined2)((ulong)uVar7 >> 0x10);
        iVar12 = (int)uVar7;
        pbVar5 = (byte *)*(undefined2 *)(iVar12 + 0x16);
        *(int *)(iVar12 + 0x16) = *(int *)(iVar12 + 0x16) + 1;
        uVar10 = (uint)*pbVar5;
      }
      else {
        puVar6 = (undefined2 *)
                 ((int)*(undefined4 *)*(undefined4 *)((int)puVar11 + iVar12 + 4) + 0x1c);
        uVar10 = (*(code *)*puVar6)((char *)s_Image_Files____gif___bmp___jpg__1058_1021 + 0x1f,
                                    *(undefined2 *)((int)puVar11 + iVar12 + 4),
                                    *(undefined2 *)((int)puVar11 + iVar12 + 6),uVar3);
      }
      local_a = iVar4;
      local_8 = iVar2;
      if (uVar10 == 0xffff) {
        pbVar1 = (byte *)((int)puVar11 + *(int *)((int)*param_1 + 2) + 8);
        *pbVar1 = *pbVar1 | 6;
      }
    }
  }
  local_8 = iVar2;
  local_a = iVar4;
  if (uVar8 != 0) {
    iVar4 = *(int *)((int)*param_1 + 2);
    puVar6 = (undefined2 *)((int)*(undefined4 *)*(undefined4 *)((int)puVar11 + iVar4 + 4) + 0x14);
    uVar10 = (*(code *)*puVar6)((char *)s_Image_Files____gif___bmp___jpg__1058_1021 + 0x1f,
                                *(undefined2 *)((int)puVar11 + iVar4 + 4),
                                *(undefined2 *)((int)puVar11 + iVar4 + 6),uVar8,param_4,param_5);
    if (uVar10 != uVar8) {
      pbVar1 = (byte *)((int)puVar11 + *(int *)((int)*param_1 + 2) + 8);
      *pbVar1 = *pbVar1 | 6;
    }
  }
  iVar4 = local_a;
  iVar2 = local_8;
  if ((*(byte *)((int)puVar11 + *(int *)((int)*param_1 + 2) + 0x18) & 8) != 0) {
    while( true ) {
      iVar4 = local_a + -1;
      iVar2 = local_8 - (uint)(local_a == 0);
      if ((local_8 < 0) || ((local_8 < 1 && (local_a == 0)))) break;
      iVar12 = *(int *)((int)*param_1 + 2);
      uVar3 = *(undefined1 *)((int)puVar11 + iVar12 + 0x20);
      uVar7 = *(undefined4 *)((int)puVar11 + iVar12 + 4);
      uVar15 = (undefined2)((ulong)uVar7 >> 0x10);
      iVar13 = (int)uVar7;
      if (*(uint *)(iVar13 + 0x16) < *(uint *)(iVar13 + 0x1a)) {
        iVar12 = *(int *)((int)*param_1 + 2);
        uVar7 = *(undefined4 *)((int)puVar11 + iVar12 + 4);
        *(undefined1 *)*(undefined4 *)((int)uVar7 + 0x16) = uVar3;
        uVar7 = *(undefined4 *)((int)puVar11 + iVar12 + 4);
        uVar15 = (undefined2)((ulong)uVar7 >> 0x10);
        iVar12 = (int)uVar7;
        pbVar5 = (byte *)*(undefined2 *)(iVar12 + 0x16);
        *(int *)(iVar12 + 0x16) = *(int *)(iVar12 + 0x16) + 1;
        uVar8 = (uint)*pbVar5;
      }
      else {
        puVar6 = (undefined2 *)
                 ((int)*(undefined4 *)*(undefined4 *)((int)puVar11 + iVar12 + 4) + 0x1c);
        uVar8 = (*(code *)*puVar6)((char *)s_Image_Files____gif___bmp___jpg__1058_1021 + 0x1f,
                                   *(undefined2 *)((int)puVar11 + iVar12 + 4),
                                   *(undefined2 *)((int)puVar11 + iVar12 + 6),uVar3);
      }
      local_a = iVar4;
      local_8 = iVar2;
      if (uVar8 == 0xffff) {
        pbVar1 = (byte *)((int)puVar11 + *(int *)((int)*param_1 + 2) + 8);
        *pbVar1 = *pbVar1 | 6;
      }
    }
  }
  local_8 = iVar2;
  local_a = iVar4;
  iVar4 = *(int *)((int)*param_1 + 2);
  puVar6 = (undefined2 *)((int)*(undefined4 *)*(undefined4 *)((int)puVar11 + iVar4 + 4) + 0x14);
  uVar8 = (*(code *)*puVar6)((char *)s_Image_Files____gif___bmp___jpg__1058_1021 + 0x1f,
                             *(undefined2 *)((int)puVar11 + iVar4 + 4),
                             *(undefined2 *)((int)puVar11 + iVar4 + 6),uVar9,param_2,param_3);
  if (uVar8 != uVar9) {
    pbVar1 = (byte *)((int)puVar11 + *(int *)((int)*param_1 + 2) + 8);
    *pbVar1 = *pbVar1 | 6;
  }
  if ((*(byte *)((int)puVar11 + *(int *)((int)*param_1 + 2) + 0x18) & 2) != 0) {
    while( true ) {
      iVar4 = local_a + -1;
      iVar2 = local_8 - (uint)(local_a == 0);
      if ((local_8 < 0) || ((local_8 < 1 && (local_a == 0)))) break;
      iVar12 = *(int *)((int)*param_1 + 2);
      uVar3 = *(undefined1 *)((int)puVar11 + iVar12 + 0x20);
      uVar7 = *(undefined4 *)((int)puVar11 + iVar12 + 4);
      uVar15 = (undefined2)((ulong)uVar7 >> 0x10);
      iVar13 = (int)uVar7;
      if (*(uint *)(iVar13 + 0x16) < *(uint *)(iVar13 + 0x1a)) {
        iVar12 = *(int *)((int)*param_1 + 2);
        uVar7 = *(undefined4 *)((int)puVar11 + iVar12 + 4);
        *(undefined1 *)*(undefined4 *)((int)uVar7 + 0x16) = uVar3;
        uVar7 = *(undefined4 *)((int)puVar11 + iVar12 + 4);
        uVar15 = (undefined2)((ulong)uVar7 >> 0x10);
        iVar12 = (int)uVar7;
        pbVar5 = (byte *)*(undefined2 *)(iVar12 + 0x16);
        *(int *)(iVar12 + 0x16) = *(int *)(iVar12 + 0x16) + 1;
        uVar8 = (uint)*pbVar5;
      }
      else {
        puVar6 = (undefined2 *)
                 ((int)*(undefined4 *)*(undefined4 *)((int)puVar11 + iVar12 + 4) + 0x1c);
        uVar8 = (*(code *)*puVar6)((char *)s_Image_Files____gif___bmp___jpg__1058_1021 + 0x1f,
                                   *(undefined2 *)((int)puVar11 + iVar12 + 4),
                                   *(undefined2 *)((int)puVar11 + iVar12 + 6),uVar3);
      }
      local_a = iVar4;
      local_8 = iVar2;
      if (uVar8 == 0xffff) {
        pbVar1 = (byte *)((int)puVar11 + *(int *)((int)*param_1 + 2) + 8);
        *pbVar1 = *pbVar1 | 6;
      }
    }
  }
  return param_1;
}


