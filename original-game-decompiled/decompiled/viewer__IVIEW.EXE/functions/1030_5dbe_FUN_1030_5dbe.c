
/* ==== FUN_1030_5dbe @ 1030:5dbe ==== 
 * signature: undefined __stdcall16far FUN_1030_5dbe(undefined4 param_1, undefined4 * param_2, undefined2 param_3)
 * body: 1030:5dbe-1030:5e21
 */

void __stdcall16far FUN_1030_5dbe(undefined4 param_1,undefined4 *param_2,undefined2 param_3)

{
  undefined2 *puVar1;
  uint extraout_DX;
  long lVar2;
  undefined2 uVar3;
  
  lVar2 = FUN_1028_9e8e(1,*(undefined2 *)(param_2 + 1),*(undefined2 *)((int)param_1 + 0x14));
  if (lVar2 == 0) {
    *(undefined2 *)((int)param_2 + 0x16) = 1;
  }
  else {
    uVar3 = *(undefined2 *)((int)lVar2 + 0x14);
    GETWINDOWLONG((char *)s_Image_Files____gif___bmp___jpg__1058_1021 + 7,0xfff0);
    puVar1 = (undefined2 *)((int)*param_2 + 4);
    (*(code *)*puVar1)((char *)s_Show_Status_Bar_1058_1326 + 2,param_2,param_3,
                       (extraout_DX & 0x1000) != 0,uVar3);
  }
  return;
}


