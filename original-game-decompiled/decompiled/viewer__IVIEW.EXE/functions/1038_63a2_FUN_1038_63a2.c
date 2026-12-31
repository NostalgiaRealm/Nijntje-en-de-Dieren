
/* ==== FUN_1038_63a2 @ 1038:63a2 ==== 
 * signature: long __stdcall16far FUN_1038_63a2(undefined4 * param_1, undefined2 param_2)
 * body: 1038:63a2-1038:63f1
 */

long __stdcall16far FUN_1038_63a2(undefined4 *param_1,undefined2 param_2)

{
  undefined2 *puVar1;
  long lVar2;
  
  if ((*(int *)((int)param_1 + 0x2a) != 0 || *(int *)(param_1 + 10) != 0) &&
     (lVar2 = FUN_1028_7f60(*(int *)(param_1 + 10),*(undefined2 *)((int)param_1 + 0x2a)), lVar2 != 0
     )) {
    puVar1 = (undefined2 *)((int)*param_1 + 0x38);
    (*(code *)*puVar1)((char *)s_Image_Files____gif___bmp___jpg__1058_1021 + 7,param_1,param_2,lVar2
                      );
    return lVar2;
  }
  return 0;
}


