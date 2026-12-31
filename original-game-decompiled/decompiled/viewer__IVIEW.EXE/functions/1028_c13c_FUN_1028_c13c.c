
/* ==== FUN_1028_c13c @ 1028:c13c ==== 
 * signature: undefined4 __stdcall16far FUN_1028_c13c(undefined2 param_1, undefined2 param_2, undefined2 * param_3, undefined4 * param_4, undefined2 param_5)
 * body: 1028:c13c-1028:c1d0
 */

undefined4 __stdcall16far
FUN_1028_c13c(undefined2 param_1,undefined2 param_2,undefined2 *param_3,undefined4 *param_4,
             undefined2 param_5)

{
  int iVar1;
  undefined2 unaff_SI;
  undefined2 *puVar2;
  undefined2 uVar3;
  undefined2 uVar4;
  undefined2 unaff_CS;
  char *pcVar5;
  int local_6;
  
  uVar4 = (undefined2)((ulong)param_3 >> 0x10);
  puVar2 = (undefined2 *)param_3;
  if (puVar2[1] == 1) {
    local_6 = -1;
  }
  else {
    if (puVar2[1] != 0xf) {
      uVar3 = 0xf108;
      local_6 = 0;
      if (puVar2[1] == 0x111) {
        if (puVar2[3] == 0) {
          uVar3 = 0xf109;
        }
        local_6 = 1;
      }
      iVar1 = FUN_1028_7f10(param_4,param_5,0x6310,(char *)s_Sound_Files____wav__1058_1053 + 5);
      if (iVar1 == 0) {
        iVar1 = FUN_1028_7f10(param_4,param_5,0x65f4,(char *)s_Sound_Files____wav__1058_1053 + 5);
        if (iVar1 == 0) {
          pcVar5 = (char *)0x10;
          goto LAB_1028_c1be;
        }
      }
      else {
        uVar3 = 0xf10a;
        pcVar5 = (char *)s_Image_Files____gif___bmp___jpg__1058_1021 + 0xf;
LAB_1028_c1be:
        FUN_1030_ce5e(0xffff,pcVar5,uVar3);
      }
      iVar1 = 0;
      goto LAB_1028_c1cb;
    }
    VALIDATERECT(unaff_CS,0,0,*param_3,unaff_SI);
    local_6 = 0;
  }
  iVar1 = local_6 >> 0xf;
LAB_1028_c1cb:
  return CONCAT22(iVar1,local_6);
}


