
/* ==== FUN_1030_7318 @ 1030:7318 ==== 
 * signature: undefined __stdcall16far FUN_1030_7318(undefined4 * param_1, int param_2)
 * body: 1030:7318-1030:73a1
 */

void __stdcall16far FUN_1030_7318(undefined4 *param_1,int param_2)

{
  undefined2 *puVar1;
  undefined2 uVar2;
  char *pcVar3;
  undefined4 *puVar4;
  undefined2 local_4;
  
  pcVar3 = (char *)s_Image_Files____gif___bmp___jpg__1058_1021 + 0xf;
  puVar4 = (undefined4 *)FUN_1030_6c1c((undefined4 *)param_1,param_1._2_2_,(undefined2 *)0x0);
  if (puVar4 == (undefined4 *)0x0) {
    if (param_2 == 0) {
      param_2 = *(int *)((undefined4 *)param_1 + 8);
    }
    local_4 = 0;
    if (DAT_1058_82ea == 0) {
      pcVar3 = (char *)s_Show_Status_Bar_1058_1326 + 2;
      uVar2 = GETMENU((char *)s_Image_Files____gif___bmp___jpg__1058_1021 + 0xf,
                      *(undefined2 *)((undefined4 *)param_1 + 5));
      puVar1 = (undefined2 *)((int)*param_1 + 0xa4);
      local_4 = (*(code *)*puVar1)((char *)s_Show_Status_Bar_1058_1326 + 2,param_1,uVar2);
    }
    SENDMESSAGE(pcVar3,param_2,local_4,0,0x230);
  }
  else {
    puVar1 = (undefined2 *)((int)*puVar4 + 0xa0);
    (*(code *)*puVar1)((char *)s_Image_Files____gif___bmp___jpg__1058_1021 + 0xf,puVar4,param_2,
                       puVar4,1);
  }
  return;
}


