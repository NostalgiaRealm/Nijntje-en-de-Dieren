
/* ==== FUN_1038_0144 @ 1038:0144 ==== 
 * signature: undefined __stdcall16far FUN_1038_0144(undefined4 * param_1, undefined2 param_2, undefined2 param_3)
 * body: 1038:0144-1038:01a5
 */

void __stdcall16far FUN_1038_0144(undefined4 *param_1,undefined2 param_2,undefined2 param_3)

{
  undefined2 uVar1;
  
  uVar1 = SAVEDC();
  *(undefined2 *)((int)param_1 + 0xe) = uVar1;
  FUN_1038_4062((undefined4 *)CONCAT22(param_2,param_1),param_3);
  if (*(int *)((int)param_1 + 6) != 0) {
    FUN_1038_11a4((int)param_1,param_2,0);
    if (*(int *)((int)param_1 + 0x16) == 0) {
      FUN_1038_0506((undefined4 *)CONCAT22(param_2,param_1));
    }
    else {
      SELECTOBJECT((char *)s_Image_Files____gif___bmp___jpg__1058_1021 + 0x17,
                   *(undefined2 *)((int)param_1 + 0x16));
    }
    FUN_1038_0340(param_1,param_2);
  }
  return;
}


