
/* ==== FUN_1040_9b1e @ 1040:9b1e ==== 
 * signature: undefined2 * __stdcall16far FUN_1040_9b1e(undefined2 * param_1, byte param_2)
 * body: 1040:9b1e-1040:9b7a
 */

undefined2 * __stdcall16far FUN_1040_9b1e(undefined2 *param_1,byte param_2)

{
  FUN_1028_876c((int *)CONCAT22(param_1._2_2_,(undefined2 *)param_1 + 10));
  FUN_1028_876c((int *)CONCAT22(param_1._2_2_,(undefined2 *)param_1 + 6));
  FUN_1028_876c((int *)CONCAT22(param_1._2_2_,(undefined2 *)param_1 + 2));
  *param_1 = 0x9cce;
  ((undefined2 *)param_1)[1] = (char *)s_Image_Files____gif___bmp___jpg__1058_1021 + 0x1f;
  if ((param_2 & 1) != 0) {
    FUN_1040_2ba0((undefined2 *)param_1,param_1._2_2_);
  }
  return param_1;
}


