
/* ==== FUN_1030_9e12 @ 1030:9e12 ==== 
 * signature: undefined __stdcall16far FUN_1030_9e12(int param_1, undefined2 param_2)
 * body: 1030:9e12-1030:9e80
 */

void __stdcall16far FUN_1030_9e12(int param_1,undefined2 param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  iVar2 = FUN_1030_9014();
  if (iVar2 != 0) {
    iVar3 = CREATEPATTERNBRUSH((char *)s_Image_Files____gif___bmp___jpg__1058_1021 + 0xf,iVar2);
    iVar1 = DAT_1058_64c8;
    if ((iVar3 != 0) && (iVar1 = iVar3, DAT_1058_64c8 != 0)) {
      DELETEOBJECT((char *)s_Show_Status_Bar_1058_1326 + 2,DAT_1058_64c8);
    }
    DAT_1058_64c8 = iVar1;
    DELETEOBJECT((char *)s_Show_Status_Bar_1058_1326 + 2,iVar2);
  }
  if ((*(int *)(param_1 + 0x3a) != 0) &&
     (iVar2 = FUN_1030_9616(*(undefined2 *)(param_1 + 0x3e),*(undefined2 *)(param_1 + 0x40)),
     iVar2 != 0)) {
    DELETEOBJECT((char *)s_Image_Files____gif___bmp___jpg__1058_1021 + 0xf,
                 *(undefined2 *)(param_1 + 0x3a));
    *(int *)(param_1 + 0x3a) = iVar2;
  }
  return;
}


