
/* ==== FUN_1030_a45e @ 1030:a45e ==== 
 * signature: undefined __stdcall16far FUN_1030_a45e(int * param_1, undefined2 param_2, int * param_3)
 * body: 1030:a45e-1030:a4fa
 */

void __stdcall16far FUN_1030_a45e(int *param_1,undefined2 param_2,int *param_3)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  char *pcVar5;
  long lVar6;
  
  pcVar5 = (char *)s_Image_Files____gif___bmp___jpg__1058_1021 + 0xf;
  iVar1 = FUN_1030_a1dc((int)param_3,param_2);
  if (*param_3 != 0) {
    *param_1 = -1;
  }
  iVar4 = 0;
  iVar3 = iVar1;
  do {
    uVar2 = SENDMESSAGE(pcVar5,0,0,0,0x87);
    if ((uVar2 & 0x40) != 0) {
      if (*param_3 == 0) {
        SENDMESSAGE((char *)s_Show_Status_Bar_1058_1326 + 2,0,0,*param_1 == iVar4,0x401);
      }
      else {
        lVar6 = SENDMESSAGE((char *)s_Show_Status_Bar_1058_1326 + 2,0,0,0,0x400);
        if (lVar6 != 0) {
          *param_1 = iVar4;
        }
      }
      iVar4 = iVar4 + 1;
    }
    pcVar5 = (char *)s_Show_Status_Bar_1058_1326 + 2;
    iVar3 = GETNEXTDLGGROUPITEM((char *)s_Show_Status_Bar_1058_1326 + 2,0,iVar3);
  } while (iVar3 != iVar1);
  return;
}


