
/* ==== FUN_1028_757a @ 1028:757a ==== 
 * signature: undefined2 * __stdcall16far FUN_1028_757a(undefined2 * param_1, undefined2 param_2, undefined2 param_3)
 * body: 1028:757a-1028:7632
 */

undefined2 * __stdcall16far FUN_1028_757a(undefined2 *param_1,undefined2 param_2,undefined2 param_3)

{
  int *piVar1;
  char *pcVar2;
  int iVar3;
  undefined2 *puVar4;
  
  FUN_1028_aed8((undefined2 *)param_1,param_1._2_2_,param_2,param_3,0x91);
  piVar1 = (undefined2 *)param_1 + 0x14;
  puVar4 = FUN_1028_86b0(piVar1,param_1._2_2_);
  iVar3 = (int)((ulong)puVar4 >> 0x10);
  *param_1 = 0xd6f6;
  ((undefined2 *)param_1)[1] = (char *)s_Image_Files____gif___bmp___jpg__1058_1021 + 0x1f;
  pcVar2 = (char *)FUN_1040_4ed2((uint *)0x0,0,0x100);
  FUN_1028_88c4(piVar1,param_1._2_2_,pcVar2,iVar3);
  FUN_1030_135c(piVar1,param_1._2_2_,(char *)s__Release__1058_61e0,0x1058);
  FUN_1030_135c(piVar1,param_1._2_2_,(char *)s_iview_exe_1058_01ea,0x1058);
  FUN_1040_2858((char *)CONCAT22(iVar3,pcVar2));
  ((undefined2 *)param_1)[0x18] = 0xffff;
  ((undefined2 *)param_1)[0x19] = 0;
  ((undefined2 *)param_1)[0x1a] = 0;
  ((undefined2 *)param_1)[0x1b] = 0xffff;
  ((undefined2 *)param_1)[0x1c] = 0;
  ((undefined2 *)param_1)[0x1d] = 0xffff;
  ((undefined2 *)param_1)[0x1e] = 0;
  ((undefined2 *)param_1)[0x1f] = 0;
  ((undefined2 *)param_1)[0x20] = 0;
  return param_1;
}


