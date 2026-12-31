
/* ==== FUN_1030_6b6c @ 1030:6b6c ==== 
 * signature: bool __stdcall16far FUN_1030_6b6c(undefined4 * param_1, undefined2 param_2, int param_3, int param_4, undefined2 param_5, undefined2 param_6, undefined2 param_7, undefined2 param_8, int param_9)
 * body: 1030:6b6c-1030:6bb2
 */

bool __stdcall16far
FUN_1030_6b6c(undefined4 *param_1,undefined2 param_2,int param_3,int param_4,undefined2 param_5,
             undefined2 param_6,undefined2 param_7,undefined2 param_8,int param_9)

{
  int iVar1;
  undefined2 uVar2;
  
  iVar1 = FUN_1030_516c((undefined4 *)CONCAT22(param_2,param_1),param_3,param_4,param_5,param_6,
                        param_7,param_8,param_9);
  if (iVar1 != 0) {
    uVar2 = GETMENU((char *)s_Image_Files____gif___bmp___jpg__1058_1021 + 0xf,
                    *(undefined2 *)(param_1 + 5));
    *(undefined2 *)(param_1 + 8) = uVar2;
  }
  return iVar1 != 0;
}


