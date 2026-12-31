
/* ==== FUN_1030_c632 @ 1030:c632 ==== 
 * signature: undefined __stdcall16far FUN_1030_c632(undefined4 * param_1, undefined2 param_2, undefined2 param_3, undefined2 param_4)
 * body: 1030:c632-1030:c74a
 */

void __stdcall16far
FUN_1030_c632(undefined4 *param_1,undefined2 param_2,undefined2 param_3,undefined2 param_4)

{
  undefined2 *puVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  undefined2 uVar5;
  
  iVar2 = FUN_1030_b990((int)param_1,param_2,param_3,param_4);
  FUN_1030_b63c(param_1,param_2,0);
  uVar5 = *(undefined2 *)(param_1 + 5);
  uVar3 = GETWINDOWLONG((char *)s_Image_Files____gif___bmp___jpg__1058_1021 + 0xf,0xfff0);
  if ((uVar3 & 1) != 0) {
    if (iVar2 == 1) {
      puVar1 = (undefined2 *)((int)*param_1 + 0x80);
      (*(code *)*puVar1)((char *)s_Show_Status_Bar_1058_1326 + 2,param_1,param_2,
                         *(int *)((int)param_1[0xd] + 4) / 2);
    }
    else if (iVar2 == 2) {
      puVar1 = (undefined2 *)((int)*param_1 + 0x84);
      (*(code *)*puVar1)((char *)s_Show_Status_Bar_1058_1326 + 2,param_1,param_2,
                         *(int *)((int)param_1[0xc] + 4) / 2);
    }
    else if ((iVar2 < 0x65) || (0x73 < iVar2)) {
      if ((iVar2 < 0xc9) || (0xd7 < iVar2)) {
        if (iVar2 < 0x12d) {
          return;
        }
        if (0x20d < iVar2) {
          return;
        }
        iVar4 = (int)*param_1;
        (*(code *)*(undefined2 *)(iVar4 + 0x88))
                  ((char *)s_Show_Status_Bar_1058_1326 + 2,param_1,param_2,(iVar2 + -0x12d) / 0xf,
                   uVar5);
        iVar2 = (iVar2 + -0x12d) % 0xf;
      }
      else {
        iVar2 = iVar2 + -0xc9;
        iVar4 = (int)*param_1;
      }
      (*(code *)*(undefined2 *)(iVar4 + 0x8c))
                ((char *)s_Show_Status_Bar_1058_1326 + 2,param_1,param_2,iVar2);
    }
    else {
      puVar1 = (undefined2 *)((int)*param_1 + 0x88);
      (*(code *)*puVar1)((char *)s_Show_Status_Bar_1058_1326 + 2,param_1,param_2,iVar2 + -0x65);
    }
  }
  return;
}


