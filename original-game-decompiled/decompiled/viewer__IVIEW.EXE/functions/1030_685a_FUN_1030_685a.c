
/* ==== FUN_1030_685a @ 1030:685a ==== 
 * signature: undefined __stdcall16far FUN_1030_685a(undefined4 * param_1, undefined2 param_2, undefined2 param_3, undefined2 param_4, undefined2 param_5, undefined2 param_6)
 * body: 1030:685a-1030:68d2
 */

void __stdcall16far
FUN_1030_685a(undefined4 *param_1,undefined2 param_2,undefined2 param_3,undefined2 param_4,
             undefined2 param_5,undefined2 param_6)

{
  undefined2 *puVar1;
  uint uVar2;
  int iVar3;
  char *unaff_CS;
  undefined4 uVar4;
  undefined2 uVar5;
  undefined4 local_6;
  
  local_6 = 0;
  if (*(int *)(param_1 + 8) == 0) {
    uVar5 = *(undefined2 *)(param_1 + 5);
    uVar2 = GETMENU();
    uVar4 = FUN_1028_b550(uVar2);
    iVar3 = GETMENUITEMCOUNT((char *)s_Image_Files____gif___bmp___jpg__1058_1021 + 7,
                             *(undefined2 *)((int)uVar4 + 4),uVar5);
    uVar2 = GETSUBMENU((char *)s_Show_Status_Bar_1058_1326 + 2,iVar3 + -2);
    unaff_CS = (char *)s_Image_Files____gif___bmp___jpg__1058_1021 + 7;
    local_6 = FUN_1028_b550(uVar2);
  }
  puVar1 = (undefined2 *)((int)*param_1 + 0xa0);
  (*(code *)*puVar1)(unaff_CS,param_1,param_2,(undefined2)local_6,local_6._2_2_,param_5,param_6);
  return;
}


