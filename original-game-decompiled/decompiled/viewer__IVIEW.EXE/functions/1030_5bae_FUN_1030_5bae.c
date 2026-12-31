
/* ==== FUN_1030_5bae @ 1030:5bae ==== 
 * signature: undefined __stdcall16far FUN_1030_5bae(undefined4 * param_1, undefined2 param_2, uint param_3, uint param_4)
 * body: 1030:5bae-1030:5c80
 */

void __stdcall16far FUN_1030_5bae(undefined4 *param_1,undefined2 param_2,uint param_3,uint param_4)

{
  uint uVar1;
  char *unaff_CS;
  undefined4 *puVar2;
  long lVar3;
  
  if (param_3 == 0xffff) {
    puVar2 = FUN_1028_9e20(param_1);
    *(uint *)((undefined4 *)param_1 + 0xf) =
         -0x1ffe - (uint)(*(int *)((undefined4 *)puVar2 + 10) == 0);
    unaff_CS = (char *)s_Show_Status_Bar_1058_1326 + 2;
    SENDMESSAGE((char *)s_Image_Files____gif___bmp___jpg__1058_1021 + 7,0,0,
                *(undefined2 *)((undefined4 *)param_1 + 0xf),0x362);
  }
  else if ((param_4 == 0) || ((param_3 & 0x870) != 0)) {
    *(undefined2 *)((undefined4 *)param_1 + 0xf) = 0;
  }
  else if ((param_4 < 0xf000) || (0xf1ef < param_4)) {
    if (0xfeff < param_4) {
      param_4 = 0xef1f;
    }
    *(uint *)((undefined4 *)param_1 + 0xf) = param_4;
  }
  else {
    *(uint *)((undefined4 *)param_1 + 0xf) = (param_4 + 0x1000 >> 4) + 0xef00;
  }
  if (*(int *)((undefined4 *)param_1 + 0xf) != *(int *)((int)(undefined4 *)param_1 + 0x3e)) {
    uVar1 = GETPARENT(unaff_CS,*(undefined2 *)((undefined4 *)param_1 + 5));
    lVar3 = FUN_1028_8f48(uVar1);
    if (lVar3 != 0) {
      POSTMESSAGE((char *)s_Image_Files____gif___bmp___jpg__1058_1021 + 7,0,0,0,0);
    }
  }
  return;
}


