
/* ==== FUN_1008_46c4 @ 1008:46c4 ==== 
 * signature: undefined4 __stdcall16far FUN_1008_46c4(undefined4 param_1, undefined4 param_2, undefined2 param_3, undefined2 param_4, int param_5, undefined2 param_6, uint param_7, int param_8)
 * body: 1008:46c4-1008:4816
 */

undefined4 __stdcall16far
FUN_1008_46c4(undefined4 param_1,undefined4 param_2,undefined2 param_3,undefined2 param_4,
             int param_5,undefined2 param_6,uint param_7,int param_8)

{
  uint uVar1;
  uint uVar2;
  uint *puVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  undefined2 *puVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  undefined2 uVar11;
  undefined2 unaff_SS;
  long lVar12;
  undefined2 *puVar13;
  byte local_202 [512];
  
  lVar12 = FUN_1040_5224(param_7,param_8,0xc,0);
  puVar3 = (uint *)((int)lVar12 + param_5);
  uVar6 = *puVar3;
  uVar2 = puVar3[1];
  uVar4 = uVar6 + 1;
  uVar5 = FUN_1040_2cb8(s_basefont_1058_2250);
  uVar1 = uVar4 + uVar5;
  iVar8 = uVar2 + (0xfffe < uVar6) + (uint)CARRY2(uVar4,uVar5);
  uVar6 = puVar3[2] + *puVar3;
  iVar9 = ((puVar3[3] + puVar3[1] + (uint)CARRY2(puVar3[2],*puVar3)) - iVar8) -
          (uint)(uVar6 < uVar1);
  iVar10 = iVar9;
  puVar7 = (undefined2 *)FUN_1040_2bb2(0x56);
  if (iVar10 == 0 && puVar7 == (undefined2 *)0x0) {
    puVar13 = (undefined2 *)0x0;
  }
  else {
    puVar13 = FUN_1010_9e5c((undefined2 *)CONCAT22(iVar10,puVar7));
  }
  uVar11 = (undefined2)((ulong)puVar13 >> 0x10);
  puVar7 = (undefined2 *)puVar13;
  puVar7[4] = uVar1;
  puVar7[5] = iVar8;
  puVar7[2] = (int)param_1;
  puVar7[3] = param_1._2_2_;
  FUN_1010_4bbe(param_2,puVar13);
  iVar8 = *(int *)((int)param_2 + 4);
  iVar10 = *(int *)((int)param_2 + 6);
  puVar7[0x12] = iVar8 + -1;
  puVar7[0x13] = iVar10 - (uint)(iVar8 == 0);
  iVar8 = FUN_1010_19d6((int)param_1,param_1._2_2_,(byte *)CONCAT22(unaff_SS,local_202),
                        uVar6 - uVar1,iVar9,(char *)0x2259,
                        (char *)s_Sound_Files____wav__1058_1053 + 5,
                        uVar1 + *(int *)((int)param_1 + 0x80),*(int *)((int)param_1 + 0x82));
  if (iVar8 == 1) {
    iVar8 = thunk_FUN_1040_2d9e((byte *)CONCAT22(unaff_SS,local_202));
    puVar7[0x2a] = iVar8;
  }
  return CONCAT22(param_8 + (uint)(0xfffe < param_7),param_7 + 1);
}


