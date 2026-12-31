
/* ==== FUN_1000_b2e4 @ 1000:b2e4 ==== 
 * signature: undefined2 __stdcall16far FUN_1000_b2e4(undefined4 param_1, uint param_2, int param_3)
 * body: 1000:b2e4-1000:b65b
 */

undefined2 __stdcall16far FUN_1000_b2e4(undefined4 param_1,uint param_2,int param_3)

{
  int iVar1;
  undefined2 *puVar2;
  bool bVar3;
  uint uVar4;
  uint uVar5;
  undefined2 uVar6;
  uint uVar7;
  uint uVar8;
  int iVar9;
  undefined4 *puVar10;
  int iVar11;
  undefined2 uVar12;
  undefined2 uVar13;
  undefined2 uVar14;
  char *unaff_CS;
  bool bVar15;
  long lVar16;
  undefined4 uVar17;
  undefined4 local_2c;
  undefined4 local_14;
  uint local_a;
  int local_8;
  
  uVar12 = (undefined2)((ulong)param_1 >> 0x10);
  iVar9 = (int)param_1;
  iVar1 = *(int *)(iVar9 + 0x1c);
  uVar6 = *(undefined2 *)(iVar9 + 0x1e);
  bVar3 = false;
  if ((param_2 & 0x8000) == 0) {
    local_8 = 0;
    local_a = 0;
    while( true ) {
      uVar13 = (undefined2)((ulong)*(undefined4 *)(iVar1 + 0x74) >> 0x10);
      iVar11 = (int)*(undefined4 *)(iVar1 + 0x74);
      if ((*(int *)(iVar11 + 6) < local_8) ||
         ((*(int *)(iVar11 + 6) <= local_8 && (*(uint *)(iVar11 + 4) <= local_a)))) break;
      uVar14 = (undefined2)((ulong)*(undefined4 *)(iVar11 + 0xc) >> 0x10);
      iVar11 = (int)*(undefined4 *)(iVar11 + 0xc);
      puVar10 = (undefined4 *)*(undefined2 *)(iVar11 + local_a * 4);
      uVar13 = *(undefined2 *)(iVar11 + local_a * 4 + 2);
      local_2c = (undefined4 *)CONCAT22(uVar13,puVar10);
      if (bVar3) {
        unaff_CS = (char *)s_Image_Files____gif___bmp___jpg__1058_1021 + 7;
        iVar11 = FUN_1028_7f10(puVar10,uVar13,0x358a,(char *)s_Sound_Files____wav__1058_1053 + 5);
        if ((iVar11 == 0) || (*(int *)(puVar10 + 0x1e) != 0xd)) {
          uVar4 = *(uint *)(iVar9 + 0x240);
          uVar7 = *(uint *)(iVar9 + 0x24) - uVar4;
          puVar2 = (undefined2 *)((int)*local_2c + 0x28);
          iVar11 = (*(code *)*puVar2)((char *)s_Image_Files____gif___bmp___jpg__1058_1021 + 7,
                                      puVar10,uVar13,uVar7 - *(uint *)(puVar10 + 5),
                                      (((*(int *)(iVar9 + 0x26) - ((int)uVar4 >> 0xf)) -
                                       (uint)(*(uint *)(iVar9 + 0x24) < uVar4)) -
                                      *(int *)((int)puVar10 + 0x16)) -
                                      (uint)(uVar7 < *(uint *)(puVar10 + 5)),
                                      (*(int *)(iVar9 + 0x2c) - *(int *)((int)puVar10 + 0x12)) -
                                      *(int *)(iVar9 + 0x23e),iVar9 + 0x24a,uVar12,param_1);
          if (iVar11 == 0) {
            uVar5 = (*(int *)(iVar9 + 0x24c) + *(int *)(iVar9 + 0x250)) / 2;
            uVar8 = *(uint *)((int)puVar10 + 0xe) - uVar5;
            uVar4 = *(uint *)(iVar9 + 0x2a);
            uVar7 = *(uint *)(iVar9 + 0x28);
            lVar16 = FUN_1040_5224(uVar8 + *(uint *)(puVar10 + 5),
                                   ((*(int *)(puVar10 + 4) - ((int)uVar5 >> 0xf)) -
                                   (uint)(*(uint *)((int)puVar10 + 0xe) < uVar5)) +
                                   *(int *)((int)puVar10 + 0x16) +
                                   (uint)CARRY2(uVar8,*(uint *)(puVar10 + 5)),100,0);
            uVar17 = FUN_1040_518a((uint)lVar16,(uint)((ulong)lVar16 >> 0x10),uVar7,uVar4);
            SENDMESSAGE((char *)s_Image_Files____gif___bmp___jpg__1058_1021 + 0x1f,(int)uVar17,0,4,
                        0x115);
            unaff_CS = (char *)s_Show_Status_Bar_1058_1326 + 2;
            SENDMESSAGE((char *)s_Show_Status_Bar_1058_1326 + 2,0,0,8,0x115);
          }
          if ((*(int *)((int)puVar10 + 0x5a) != 0) &&
             (*(int *)(puVar10 + 0x18) != 0 || *(int *)((int)puVar10 + 0x5e) != 0)) {
LAB_1000_b4a1:
            uVar4 = SETFOCUS(unaff_CS,*(undefined2 *)
                                       ((int)*(undefined4 *)((int)puVar10 + 0x5e) + 0x14));
            uVar17 = FUN_1028_8f48(uVar4);
            return (int)uVar17;
          }
        }
      }
      else {
        if (*(int *)((int)puVar10 + 0x5a) != 0) {
          unaff_CS = (char *)s_Image_Files____gif___bmp___jpg__1058_1021 + 7;
          iVar11 = FUN_1028_7f10(puVar10,uVar13,0x35ce,(char *)s_Sound_Files____wav__1058_1053 + 5);
          if (iVar11 != 0) {
            *(undefined2 *)(puVar10 + 0x1f) = 1;
          }
        }
        if (*(int *)(puVar10 + 0x18) == 0 && *(int *)((int)puVar10 + 0x5e) == 0) {
          iVar11 = 0;
        }
        else {
          iVar11 = *(int *)((int)*(undefined4 *)((int)puVar10 + 0x5e) + 0x14);
        }
        if (iVar11 == param_3) {
          bVar3 = true;
        }
      }
      bVar15 = 0xfffe < local_a;
      local_a = local_a + 1;
      local_8 = local_8 + (uint)bVar15;
    }
  }
  else {
    uVar13 = (undefined2)((ulong)*(undefined4 *)(iVar1 + 0x74) >> 0x10);
    iVar11 = (int)*(undefined4 *)(iVar1 + 0x74);
    local_a = *(int *)(iVar11 + 4);
    for (local_8 = *(int *)(iVar11 + 6) - (uint)(local_a == 0); local_a = local_a + -1, -1 < local_8
        ; local_8 = local_8 - (uint)(local_a == 0)) {
      uVar17 = *(undefined4 *)((int)*(undefined4 *)(iVar1 + 0x74) + 0xc);
      uVar13 = (undefined2)((ulong)uVar17 >> 0x10);
      iVar11 = (int)uVar17;
      puVar10 = (undefined4 *)*(undefined2 *)(iVar11 + local_a * 4);
      uVar13 = *(undefined2 *)(iVar11 + local_a * 4 + 2);
      local_14 = (undefined4 *)CONCAT22(uVar13,puVar10);
      if (bVar3) {
        unaff_CS = (char *)s_Image_Files____gif___bmp___jpg__1058_1021 + 7;
        iVar11 = FUN_1028_7f10(puVar10,uVar13,0x358a,(char *)s_Sound_Files____wav__1058_1053 + 5);
        if ((iVar11 == 0) || (*(int *)(puVar10 + 0x1e) != 0xd)) {
          uVar4 = *(uint *)(iVar9 + 0x240);
          uVar7 = *(uint *)(iVar9 + 0x24) - uVar4;
          puVar2 = (undefined2 *)((int)*local_14 + 0x28);
          iVar11 = (*(code *)*puVar2)((char *)s_Image_Files____gif___bmp___jpg__1058_1021 + 7,
                                      puVar10,uVar13,uVar7 - *(uint *)(puVar10 + 5),
                                      (((*(int *)(iVar9 + 0x26) - ((int)uVar4 >> 0xf)) -
                                       (uint)(*(uint *)(iVar9 + 0x24) < uVar4)) -
                                      *(int *)((int)puVar10 + 0x16)) -
                                      (uint)(uVar7 < *(uint *)(puVar10 + 5)),
                                      (*(int *)(iVar9 + 0x2c) - *(int *)((int)puVar10 + 0x12)) -
                                      *(int *)(iVar9 + 0x23e),iVar9 + 0x24a,uVar12,param_1);
          if (iVar11 == 0) {
            uVar5 = (*(int *)(iVar9 + 0x24c) + *(int *)(iVar9 + 0x250)) / 2;
            uVar8 = *(uint *)((int)puVar10 + 0xe) - uVar5;
            uVar4 = *(uint *)(iVar9 + 0x2a);
            uVar7 = *(uint *)(iVar9 + 0x28);
            lVar16 = FUN_1040_5224(uVar8 + *(uint *)(puVar10 + 5),
                                   ((*(int *)(puVar10 + 4) - ((int)uVar5 >> 0xf)) -
                                   (uint)(*(uint *)((int)puVar10 + 0xe) < uVar5)) +
                                   *(int *)((int)puVar10 + 0x16) +
                                   (uint)CARRY2(uVar8,*(uint *)(puVar10 + 5)),100,0);
            uVar17 = FUN_1040_518a((uint)lVar16,(uint)((ulong)lVar16 >> 0x10),uVar7,uVar4);
            SENDMESSAGE((char *)s_Image_Files____gif___bmp___jpg__1058_1021 + 0x1f,(int)uVar17,0,4,
                        0x115);
            unaff_CS = (char *)s_Show_Status_Bar_1058_1326 + 2;
            SENDMESSAGE((char *)s_Show_Status_Bar_1058_1326 + 2,0,0,8,0x115);
          }
          if ((*(int *)((int)puVar10 + 0x5a) != 0) &&
             (*(int *)(puVar10 + 0x18) != 0 || *(int *)((int)puVar10 + 0x5e) != 0))
          goto LAB_1000_b4a1;
        }
      }
      else {
        if (*(int *)((int)puVar10 + 0x5a) != 0) {
          unaff_CS = (char *)s_Image_Files____gif___bmp___jpg__1058_1021 + 7;
          iVar11 = FUN_1028_7f10(puVar10,uVar13,0x35ce,(char *)s_Sound_Files____wav__1058_1053 + 5);
          if (iVar11 != 0) {
            *(undefined2 *)(puVar10 + 0x1f) = 1;
          }
        }
        if (*(int *)(puVar10 + 0x18) == 0 && *(int *)((int)puVar10 + 0x5e) == 0) {
          iVar11 = 0;
        }
        else {
          iVar11 = *(int *)((int)*(undefined4 *)((int)puVar10 + 0x5e) + 0x14);
        }
        if (iVar11 == param_3) {
          bVar3 = true;
        }
      }
    }
  }
  uVar6 = MESSAGEBEEP(unaff_CS,0xffff);
  return uVar6;
}


