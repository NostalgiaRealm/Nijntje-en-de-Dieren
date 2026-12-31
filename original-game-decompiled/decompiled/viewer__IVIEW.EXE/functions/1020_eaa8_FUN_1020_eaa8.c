
/* ==== FUN_1020_eaa8 @ 1020:eaa8 ==== 
 * signature: undefined2 * __stdcall16far FUN_1020_eaa8(undefined2 * param_1, undefined2 param_2, undefined2 param_3)
 * body: 1020:eaa8-1020:eb68
 */

undefined2 * __stdcall16far FUN_1020_eaa8(undefined2 *param_1,undefined2 param_2,undefined2 param_3)

{
  FUN_1028_aed8((undefined2 *)param_1,param_1._2_2_,param_2,param_3,0x6b);
  FUN_1028_86b0((undefined2 *)param_1 + 0x14,param_1._2_2_);
  FUN_1028_86b0((undefined2 *)param_1 + 0x18,param_1._2_2_);
  FUN_1028_86b0((undefined2 *)param_1 + 0x1c,param_1._2_2_);
  FUN_1028_86b0((undefined2 *)param_1 + 0x20,param_1._2_2_);
  *param_1 = 0xcefa;
  ((undefined2 *)param_1)[1] = (char *)s_Image_Files____gif___bmp___jpg__1058_1021 + 0x1f;
  FUN_1028_88c4((undefined2 *)param_1 + 0x14,param_1._2_2_,
                (char *)s_Sorry__no_match_was_found__1058_49de + 0x1c,0x1058);
  FUN_1028_88c4((undefined2 *)param_1 + 0x18,param_1._2_2_,
                (char *)s_Sorry__no_match_was_found__1058_49de + 0x1d,0x1058);
  FUN_1028_88c4((undefined2 *)param_1 + 0x1c,param_1._2_2_,(char *)0x49fc,0x1058);
  FUN_1028_88c4((undefined2 *)param_1 + 0x20,param_1._2_2_,(char *)0x49fd,0x1058);
  return param_1;
}


