
/* ==== FUN_1020_b680 @ 1020:b680 ==== 
 * signature: int __stdcall16far FUN_1020_b680(undefined4 * param_1)
 * body: 1020:b680-1020:b6bf
 */

int __stdcall16far FUN_1020_b680(undefined4 *param_1)

{
  undefined2 *puVar1;
  int iVar2;
  
  iVar2 = FUN_1028_8f02((undefined4 *)param_1,param_1._2_2_);
  if ((iVar2 != 3) && (iVar2 != 4)) {
    puVar1 = (undefined2 *)((int)*param_1 + 0x90);
    (*(code *)*puVar1)((char *)s_Image_Files____gif___bmp___jpg__1058_1021 + 7,param_1,0,0,param_1,1
                      );
  }
  return iVar2;
}


