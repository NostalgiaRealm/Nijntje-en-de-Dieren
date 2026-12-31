
/* ==== FUN_1030_01a4 @ 1030:01a4 ==== 
 * signature: undefined __stdcall16near FUN_1030_01a4(undefined2 param_1, uint param_2, int param_3, int param_4)
 * body: 1030:01a4-1030:0268
 */

void FUN_1030_01a4(undefined2 param_1,uint param_2,int param_3,int param_4)

{
  undefined4 *puVar1;
  int iVar2;
  undefined2 *puVar3;
  undefined2 *puVar4;
  char *unaff_CS;
  char *pcVar5;
  
  if (param_4 == 0 && param_3 == 0) {
    param_3 = DAT_1058_787e[1];
    param_4 = DAT_1058_787e[2];
    param_2 = (uint)(DAT_1058_787e[3] == 0);
  }
  do {
    pcVar5 = unaff_CS;
    if (DAT_1058_787e == (undefined2 *)0x0) {
      pcVar5 = (char *)s_Image_Files____gif___bmp___jpg__1058_1021 + 0xf;
      FUN_1030_026a();
    }
    puVar4 = DAT_1058_787e;
    unaff_CS = pcVar5;
    if (DAT_1058_787e[2] == 0 && DAT_1058_787e[1] == 0) {
      if (DAT_1058_787e[4] == 0) {
        DAT_1058_787e[1] = param_3;
        puVar4[2] = param_4;
        puVar4[3] = (uint)(param_2 == 0);
        unaff_CS = (char *)s_Show_Status_Bar_1058_1326 + 2;
        THROW(pcVar5,1);
      }
      (*(code *)puVar4[5])(unaff_CS,puVar4);
    }
    else {
      if (((DAT_1058_787e[1] != param_3) || (DAT_1058_787e[2] != param_4)) &&
         (DAT_1058_787e[3] != 0)) {
        puVar1 = (undefined4 *)DAT_1058_787e[1];
        iVar2 = DAT_1058_787e[2];
        if (iVar2 != 0 || puVar1 != (undefined4 *)0x0) {
          puVar3 = (undefined2 *)((int)*puVar1 + 4);
          (*(code *)*puVar3)(pcVar5,puVar1,iVar2,1);
        }
      }
      puVar4[2] = 0;
      puVar4[1] = 0;
      DAT_1058_787e = (undefined2 *)*puVar4;
      *puVar4 = 0;
    }
  } while( true );
}


