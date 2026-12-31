
/* ==== FUN_1008_3b78 @ 1008:3b78 ==== 
 * signature: undefined4 __stdcall16far FUN_1008_3b78(undefined4 param_1, undefined4 param_2, undefined2 param_3, undefined2 param_4, int param_5, undefined2 param_6, uint param_7, int param_8)
 * body: 1008:3b78-1008:3e86
 */

undefined4 __stdcall16far
FUN_1008_3b78(undefined4 param_1,undefined4 param_2,undefined2 param_3,undefined2 param_4,
             int param_5,undefined2 param_6,uint param_7,int param_8)

{
  uint uVar1;
  uint uVar2;
  uint *puVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  int iVar7;
  undefined2 *puVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  undefined2 uVar12;
  int unaff_SS;
  long lVar13;
  undefined2 *puVar14;
  byte local_202 [512];
  
  lVar13 = FUN_1040_5224(param_7,param_8,0xc,0);
  puVar3 = (uint *)((int)lVar13 + param_5);
  uVar6 = *puVar3;
  uVar2 = puVar3[1];
  uVar4 = uVar6 + 1;
  uVar5 = FUN_1040_2cb8(s_spacer_1058_21a9);
  uVar1 = uVar4 + uVar5;
  iVar9 = uVar2 + (0xfffe < uVar6) + (uint)CARRY2(uVar4,uVar5);
  uVar6 = puVar3[2] + *puVar3;
  iVar7 = uVar6 - uVar1;
  iVar10 = ((puVar3[3] + puVar3[1] + (uint)CARRY2(puVar3[2],*puVar3)) - iVar9) -
           (uint)(uVar6 < uVar1);
  iVar11 = iVar10;
  puVar8 = (undefined2 *)FUN_1040_2bb2(0x5e);
  if (iVar11 == 0 && puVar8 == (undefined2 *)0x0) {
    puVar14 = (undefined2 *)0x0;
  }
  else {
    puVar14 = FUN_1010_98e6((undefined2 *)CONCAT22(iVar11,puVar8));
  }
  uVar12 = (undefined2)((ulong)puVar14 >> 0x10);
  puVar8 = (undefined2 *)puVar14;
  puVar8[4] = uVar1;
  puVar8[5] = iVar9;
  puVar8[2] = (int)param_1;
  puVar8[3] = param_1._2_2_;
  FUN_1010_4bbe(param_2,puVar14);
  iVar9 = *(int *)((int)param_2 + 4);
  iVar11 = *(int *)((int)param_2 + 6);
  puVar8[0x12] = iVar9 + -1;
  puVar8[0x13] = iVar11 - (uint)(iVar9 == 0);
  iVar9 = FUN_1010_19d6((int)param_1,param_1._2_2_,(byte *)CONCAT22(unaff_SS,local_202),iVar7,iVar10
                        ,(char *)0x21b0,(char *)s_Sound_Files____wav__1058_1053 + 5,
                        uVar1 + *(int *)((int)param_1 + 0x80),*(int *)((int)param_1 + 0x82));
  if (iVar9 == 1) {
    iVar9 = FUN_1028_04a0((int)local_202,unaff_SS,s_vertical_1058_21b5,8);
    if (iVar9 == 0) {
      iVar9 = FUN_1028_04a0((int)local_202,unaff_SS,s_block_1058_21be,5);
      if (iVar9 == 0) {
        puVar8[0x2a] = 0;
      }
      else {
        puVar8[0x2a] = 2;
      }
    }
    else {
      puVar8[0x2a] = 1;
    }
  }
  iVar9 = FUN_1010_19d6((int)param_1,param_1._2_2_,(byte *)CONCAT22(unaff_SS,local_202),iVar7,iVar10
                        ,(char *)s_align_1058_21c4,(char *)s_Sound_Files____wav__1058_1053 + 5,
                        uVar1 + *(int *)((int)param_1 + 0x80),*(int *)((int)param_1 + 0x82));
  if (iVar9 == 1) {
    iVar9 = FUN_1028_04a0((int)local_202,unaff_SS,s_center_1058_21ca,4);
    if (iVar9 == 0) {
      iVar9 = FUN_1028_04a0((int)local_202,unaff_SS,s_right_1058_21d1,5);
      if (iVar9 == 0) {
        puVar8[0x2b] = 1;
      }
      else {
        puVar8[0x2b] = 2;
      }
    }
    else {
      puVar8[0x2b] = 0;
    }
  }
  iVar9 = FUN_1010_19d6((int)param_1,param_1._2_2_,(byte *)CONCAT22(unaff_SS,local_202),iVar7,iVar10
                        ,(char *)0x21d7,(char *)s_Sound_Files____wav__1058_1053 + 5,
                        uVar1 + *(int *)((int)param_1 + 0x80),*(int *)((int)param_1 + 0x82));
  if (iVar9 == 1) {
    iVar9 = thunk_FUN_1040_2d9e((byte *)CONCAT22(unaff_SS,local_202));
    puVar8[0x2c] = iVar9;
  }
  iVar9 = FUN_1010_19d6((int)param_1,param_1._2_2_,(byte *)CONCAT22(unaff_SS,local_202),iVar7,iVar10
                        ,(char *)s_width_1058_21dc,(char *)s_Sound_Files____wav__1058_1053 + 5,
                        uVar1 + *(int *)((int)param_1 + 0x80),*(int *)((int)param_1 + 0x82));
  if (iVar9 == 1) {
    iVar9 = thunk_FUN_1040_2d9e((byte *)CONCAT22(unaff_SS,local_202));
    puVar8[0x2d] = iVar9;
  }
  iVar9 = FUN_1010_19d6((int)param_1,param_1._2_2_,(byte *)CONCAT22(unaff_SS,local_202),iVar7,iVar10
                        ,(char *)s_height_1058_21e2,(char *)s_Sound_Files____wav__1058_1053 + 5,
                        uVar1 + *(int *)((int)param_1 + 0x80),*(int *)((int)param_1 + 0x82));
  if (iVar9 == 1) {
    iVar9 = thunk_FUN_1040_2d9e((byte *)CONCAT22(unaff_SS,local_202));
    puVar8[0x2e] = iVar9;
  }
  return CONCAT22(param_8 + (uint)(0xfffe < param_7),param_7 + 1);
}


