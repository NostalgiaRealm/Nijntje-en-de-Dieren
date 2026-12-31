
/* ==== FUN_1030_2b12 @ 1030:2b12 ==== 
 * signature: undefined __stdcall16far FUN_1030_2b12(undefined2 * param_1, undefined2 param_2)
 * body: 1030:2b12-1030:2c0b
 */

void __stdcall16far FUN_1030_2b12(undefined2 *param_1,undefined2 param_2)

{
  undefined2 *puVar1;
  int iVar2;
  char *pcVar3;
  char *pcVar4;
  undefined4 *puVar5;
  
  *param_1 = 0xe82e;
  param_1[1] = (char *)s_Image_Files____gif___bmp___jpg__1058_1021 + 0x1f;
  while (param_1[0x41] != 0) {
    puVar5 = (undefined4 *)FUN_1028_d06a((int)(param_1 + 0x3b),param_2);
    if (puVar5 != (undefined4 *)0x0) {
      puVar1 = (undefined2 *)((int)*puVar5 + 4);
      (*(code *)*puVar1)((char *)s_Image_Files____gif___bmp___jpg__1058_1021 + 7,puVar5,1);
    }
  }
  FUN_1028_cdfa((int)(param_1 + 0x3b),param_2);
  iVar2 = 0;
  do {
    pcVar4 = (char *)s_Image_Files____gif___bmp___jpg__1058_1021 + 7;
    FUN_1028_8744(param_1 + iVar2 * 4 + 0x2b,param_2);
    iVar2 = iVar2 + 1;
  } while (iVar2 < 4);
  if (param_1[0x25] != 0) {
    pcVar4 = (char *)s_Show_Status_Bar_1058_1326 + 2;
    GLOBALFREE((char *)s_Image_Files____gif___bmp___jpg__1058_1021 + 7,param_1[0x25]);
  }
  pcVar3 = pcVar4;
  if (param_1[0x26] != 0) {
    pcVar3 = (char *)s_Show_Status_Bar_1058_1326 + 2;
    GLOBALFREE(pcVar4,param_1[0x26]);
  }
  pcVar4 = pcVar3;
  if (param_1[0x47] != 0) {
    pcVar4 = (char *)s_Show_Status_Bar_1058_1326 + 2;
    GLOBALDELETEATOM(pcVar3,param_1[0x47]);
  }
  if (param_1[0x48] != 0) {
    GLOBALDELETEATOM(pcVar4,param_1[0x48]);
  }
  FUN_1028_ce46(param_1 + 0x3b,param_2);
  FUN_1040_55f6((undefined *)0x876c,(char *)s_Image_Files____gif___bmp___jpg__1058_1021 + 7,4,8,
                param_1 + 0x2b,param_2);
  FUN_1028_b6ec(param_1,param_2);
  return;
}


