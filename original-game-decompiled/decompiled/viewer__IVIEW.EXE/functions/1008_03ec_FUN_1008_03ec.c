
/* ==== FUN_1008_03ec @ 1008:03ec ==== 
 * signature: undefined4 __stdcall16far FUN_1008_03ec(undefined4 param_1, undefined4 param_2, undefined2 param_3, undefined2 param_4, int param_5, undefined2 param_6, uint param_7, int param_8)
 * body: 1008:03ec-1008:0623
 */

undefined4 __stdcall16far
FUN_1008_03ec(undefined4 param_1,undefined4 param_2,undefined2 param_3,undefined2 param_4,
             int param_5,undefined2 param_6,uint param_7,int param_8)

{
  uint uVar1;
  uint *puVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  undefined2 *puVar6;
  int iVar7;
  uint uVar8;
  byte *pbVar9;
  char *pcVar10;
  int iVar11;
  undefined2 uVar12;
  int iVar13;
  undefined2 unaff_SS;
  long lVar14;
  undefined2 *puVar15;
  byte local_202 [512];
  
  lVar14 = FUN_1040_5224(param_7,param_8,0xc,0);
  puVar2 = (uint *)((int)lVar14 + param_5);
  uVar5 = *puVar2;
  uVar1 = puVar2[1];
  uVar3 = uVar5 + 1;
  uVar4 = FUN_1040_2cb8((char *)0x10581de0);
  uVar8 = uVar3 + uVar4;
  iVar13 = uVar1 + (0xfffe < uVar5) + (uint)CARRY2(uVar3,uVar4);
  uVar5 = puVar2[2] + *puVar2;
  iVar11 = ((puVar2[3] + puVar2[1] + (uint)CARRY2(puVar2[2],*puVar2)) - iVar13) -
           (uint)(uVar5 < uVar8);
  iVar7 = iVar11;
  puVar6 = (undefined2 *)FUN_1040_2bb2(0x5c);
  if (iVar7 == 0 && puVar6 == (undefined2 *)0x0) {
    puVar15 = (undefined2 *)0x0;
  }
  else {
    puVar15 = FUN_1010_8dc2((undefined2 *)CONCAT22(iVar7,puVar6));
  }
  uVar12 = (undefined2)((ulong)puVar15 >> 0x10);
  puVar6 = (undefined2 *)puVar15;
  puVar6[4] = uVar8;
  puVar6[5] = iVar13;
  puVar6[2] = (int)param_1;
  puVar6[3] = param_1._2_2_;
  FUN_1010_4bbe(param_2,puVar15);
  iVar13 = *(int *)((int)param_2 + 4);
  iVar7 = *(int *)((int)param_2 + 6);
  puVar6[0x12] = iVar13 + -1;
  puVar6[0x13] = iVar7 - (uint)(iVar13 == 0);
  iVar13 = *(int *)((int)param_1 + 0x82);
  iVar7 = FUN_1010_19d6((int)param_1,param_1._2_2_,(byte *)CONCAT22(unaff_SS,local_202),
                        uVar5 - uVar8,iVar11,(char *)s_clear_1058_1de3,
                        (char *)s_Sound_Files____wav__1058_1053 + 5,
                        uVar8 + *(int *)((int)param_1 + 0x80),iVar13);
  if (iVar7 == 1) {
    uVar8 = FUN_1040_2cb8((char *)CONCAT22(unaff_SS,local_202));
    puVar2 = FUN_1040_95e8((uint *)puVar6[0x2a],puVar6[0x2b],uVar8 + 1);
    puVar6[0x2a] = puVar2;
    puVar6[0x2b] = iVar13;
    FUN_1040_2c52((char *)CONCAT22(iVar13,(char *)puVar6[0x2a]),(char *)CONCAT22(unaff_SS,local_202)
                 );
    iVar7 = FUN_1028_04a0(puVar6[0x2a],puVar6[0x2b],(char *)0x10581de9,4);
    if (((iVar7 == 0) &&
        (iVar7 = FUN_1028_04a0(puVar6[0x2a],puVar6[0x2b],s_right_1058_1dee,5), iVar7 == 0)) &&
       (iVar7 = FUN_1028_04a0(puVar6[0x2a],puVar6[0x2b],(char *)0x10581df4,5), iVar7 == 0)) {
      pbVar9 = FUN_1040_48e0((byte *)CONCAT22(unaff_SS,local_202),(byte *)0x10581df8);
      iVar7 = thunk_FUN_1040_2d9e((byte *)CONCAT22(iVar13,pbVar9));
      puVar6[0x2d] = iVar7;
      pcVar10 = FUN_1040_4988((char *)CONCAT22(unaff_SS,local_202),(char *)0x10581dfa);
      if (iVar13 == 0 && pcVar10 == (char *)0x0) {
        puVar6[0x2c] = 1;
      }
      else {
        puVar6[0x2c] = 0xffff;
      }
    }
  }
  return CONCAT22(param_8 + (uint)(0xfffe < param_7),param_7 + 1);
}


