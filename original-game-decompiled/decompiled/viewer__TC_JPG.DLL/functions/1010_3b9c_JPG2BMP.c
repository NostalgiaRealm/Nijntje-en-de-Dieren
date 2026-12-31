
/* ==== JPG2BMP @ 1010:3b9c ==== 
 * signature: undefined4 __stdcall16far JPG2BMP(undefined2 param_1, undefined2 param_2)
 * body: 1010:3b9c-1010:3d7d
 */

undefined4 __stdcall16far JPG2BMP(undefined2 param_1,undefined2 param_2)

{
  int *piVar1;
  int iVar2;
  undefined2 uVar3;
  undefined2 *puVar4;
  uint in_DX;
  uint uVar5;
  int iVar6;
  undefined2 unaff_SS;
  undefined4 uVar7;
  undefined2 *local_1cc;
  uint uStack_1ca;
  undefined2 local_198;
  undefined2 local_192;
  uint local_188;
  uint local_17a;
  undefined2 local_84 [52];
  int local_1c;
  int local_1a;
  undefined2 local_12;
  char *local_10;
  undefined2 local_e;
  undefined2 local_c;
  int *local_a;
  uint local_8;
  undefined2 *local_6;
  uint local_4;
  
  DAT_1018_10ae = 0;
  DAT_1018_10ac = 0;
  local_1cc = FUN_1008_a10a(local_84,unaff_SS);
  uStack_1ca = in_DX;
  FUN_1008_00d2((undefined4 *)&local_1cc,unaff_SS);
  local_12 = 0x802;
  local_10 = (char *)s_M6100__MATH___floating_point_err_1018_1009 + 0xf;
  local_e = 1000;
  local_c = 0x3fa;
  FUN_1008_01a2((undefined4 *)CONCAT22(unaff_SS,&local_1cc),0xfe,0x3b1e,
                (char *)s_M6100__MATH___floating_point_err_1018_1009 + 7);
  local_1cc[0x33] = 0;
  piVar1 = (int *)FUN_1000_028a(param_1,param_2,(byte *)0x3fe2,
                                (char *)s_M6100__MATH___floating_point_err_1018_1009 + 7);
  uVar5 = in_DX | (uint)piVar1;
  if (uVar5 != 0) {
    local_8 = in_DX;
    FUN_1008_0a8e((int)&local_1cc,unaff_SS,piVar1,in_DX);
    iVar2 = FUN_1008_03ea((undefined4 *)CONCAT22(unaff_SS,&local_1cc),1);
    if (iVar2 == 1) {
      local_192 = 0x80;
      local_198 = 1;
      local_a = piVar1;
      puVar4 = FUN_1010_2b76((undefined4 *)&local_1cc,unaff_SS,0);
      puVar4[7] = 0;
      puVar4[6] = 0;
      local_4 = uVar5;
      FUN_1008_0642((undefined4 *)&local_1cc,unaff_SS);
      (*(code *)*puVar4)(0x1008);
      local_6 = puVar4;
      while (piVar1 = local_a, local_17a < local_188) {
        FUN_1008_0886((undefined4 *)CONCAT22(unaff_SS,&local_1cc));
        (*(code *)puVar4[2])(0x1008,&local_1cc);
      }
      (*(code *)puVar4[4])(0x1008,&local_1cc);
      FUN_1008_055c((undefined4 *)&local_1cc,unaff_SS);
      FUN_1008_0192((int)&local_1cc,unaff_SS);
      if (local_8 != 0 || piVar1 != (int *)0x0) {
        FUN_1000_017c(piVar1);
      }
      iVar2 = DAT_1018_10ac;
      iVar6 = DAT_1018_10ae;
      if (local_1a == 0 && local_1c == 0) goto LAB_1010_3d77;
    }
    else if (local_8 != 0 || piVar1 != (int *)0x0) {
      FUN_1000_017c(piVar1);
    }
    if (DAT_1018_10ae != 0 || DAT_1018_10ac != 0) {
      iVar2 = DAT_1018_10ae;
      uVar3 = GLOBALHANDLE();
      GLOBALUNLOCK((char *)s_M6100__MATH___floating_point_err_1018_1009 + 0x17,uVar3,iVar2);
      uVar7 = CONCAT22(uVar3,DAT_1018_10ae);
      uVar3 = GLOBALHANDLE();
      GLOBALFREE((char *)s_M6100__MATH___floating_point_err_1018_1009 + 0x17,uVar3,uVar7);
    }
  }
  iVar2 = 0;
  iVar6 = 0;
LAB_1010_3d77:
  return CONCAT22(iVar6,iVar2);
}


