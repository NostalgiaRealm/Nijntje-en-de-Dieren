
/* ==== FUN_1030_cd2e @ 1030:cd2e ==== 
 * signature: undefined2 __stdcall16far FUN_1030_cd2e(undefined4 * param_1, int param_2, uint param_3, undefined2 param_4, undefined2 param_5)
 * body: 1030:cd2e-1030:ce31
 */

undefined2 __stdcall16far
FUN_1030_cd2e(undefined4 *param_1,int param_2,uint param_3,undefined2 param_4,undefined2 param_5)

{
  int iVar1;
  undefined2 *puVar2;
  uint uVar3;
  int iVar4;
  undefined2 uVar5;
  int *piVar6;
  undefined2 uVar7;
  char *pcVar8;
  long lVar9;
  undefined4 *puVar10;
  undefined4 local_6;
  
  uVar3 = FUN_1030_cc58(0,0);
  lVar9 = FUN_1028_8f48(uVar3);
  pcVar8 = (char *)s_Image_Files____gif___bmp___jpg__1058_1021 + 0xf;
  FUN_1030_ccd0((undefined4 *)param_1,param_1._2_2_);
  local_6 = (int *)CONCAT22(param_1._2_2_,(int *)((int)(undefined4 *)param_1 + 0x4e));
  if (lVar9 != 0) {
    pcVar8 = (char *)s_Image_Files____gif___bmp___jpg__1058_1021 + 7;
    puVar10 = (undefined4 *)FUN_1028_9de2((int)lVar9,(int)((ulong)lVar9 >> 0x10));
    puVar2 = (undefined2 *)((int)*puVar10 + 0x68);
    iVar4 = (*(code *)*puVar2)((char *)s_Image_Files____gif___bmp___jpg__1058_1021 + 7,puVar10);
    if (iVar4 != 0) {
      local_6 = (int *)CONCAT22((int)((ulong)puVar10 >> 0x10),(undefined4 *)puVar10 + 9);
    }
  }
  uVar7 = (undefined2)((ulong)local_6 >> 0x10);
  piVar6 = (int *)local_6;
  iVar4 = *local_6;
  iVar1 = piVar6[1];
  if (param_2 != 0) {
    *local_6 = param_2;
    piVar6[1] = 3;
  }
  if ((param_3 & 0xf0) == 0) {
    if ((param_3 & 0xf) < 2) {
      param_3 = param_3 | 0x30;
    }
    else if ((1 < (param_3 & 0xf) - 1) && ((param_3 & 0xf) - 3 < 2)) {
      param_3 = param_3 | 0x20;
    }
  }
  uVar5 = MESSAGEBOX(pcVar8,param_3,*(undefined2 *)((int)(undefined4 *)param_1 + 0x26),
                     *(undefined2 *)((undefined4 *)param_1 + 10),param_4,param_5);
  *local_6 = iVar4;
  piVar6[1] = iVar1;
  FUN_1030_ccd0((undefined4 *)param_1,param_1._2_2_);
  return uVar5;
}


