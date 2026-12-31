
/* ==== FUN_1030_8300 @ 1030:8300 ==== 
 * signature: undefined __stdcall16far FUN_1030_8300(undefined4 * param_1, undefined2 param_2, undefined2 param_3, undefined2 param_4, undefined2 param_5)
 * body: 1030:8300-1030:8390
 */

void __stdcall16far
FUN_1030_8300(undefined4 *param_1,undefined2 param_2,undefined2 param_3,undefined2 param_4,
             undefined2 param_5)

{
  undefined2 *puVar1;
  int iVar2;
  uint extraout_DX;
  uint unaff_CS;
  undefined4 *puVar3;
  undefined2 uVar4;
  undefined2 uVar5;
  
  uVar5 = *(undefined2 *)(param_1 + 5);
  GETWINDOWLONG(unaff_CS,0xfff0);
  if ((extraout_DX & 0x1000) != 0) {
    if (*(int *)((int)param_1 + 0x16) == 0) {
      uVar4 = *(undefined2 *)(param_1 + 5);
      unaff_CS = GETPARENT((char *)s_Show_Status_Bar_1058_1326 + 2,uVar4,uVar5);
    }
    else {
      uVar4 = *(undefined2 *)((int)param_1 + 0x16);
    }
    puVar3 = (undefined4 *)FUN_1028_8f48(unaff_CS);
    if ((puVar3 == (undefined4 *)0x0) ||
       (puVar1 = (undefined2 *)((int)*puVar3 + 0x68),
       iVar2 = (*(code *)*puVar1)((char *)s_Image_Files____gif___bmp___jpg__1058_1021 + 7,puVar3,
                                  uVar4), iVar2 == 0)) {
      puVar3 = FUN_1028_9d66((int)param_1,param_2);
    }
    if (puVar3 != (undefined4 *)0x0) {
      puVar1 = (undefined2 *)((int)*param_1 + 0x7c);
      (*(code *)*puVar1)((char *)s_Image_Files____gif___bmp___jpg__1058_1021 + 7,param_1,param_2,
                         param_5,puVar3);
    }
    return;
  }
  return;
}


