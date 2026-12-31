
/* ==== FUN_1000_02e0 @ 1000:02e0 ==== 
 * signature: undefined2 * __stdcall16far FUN_1000_02e0(undefined2 * param_1)
 * body: 1000:02e0-1000:039b
 */

undefined2 * __stdcall16far FUN_1000_02e0(undefined2 *param_1)

{
  undefined2 unaff_SS;
  
  FUN_1028_aed8((undefined2 *)param_1,param_1._2_2_,0,0,0x86);
  FUN_1028_86b0((undefined2 *)param_1 + 0x14,param_1._2_2_);
  FUN_1028_86b0((undefined2 *)param_1 + 0x18,param_1._2_2_);
  FUN_1028_86b0((undefined2 *)param_1 + 0x1c,param_1._2_2_);
  *param_1 = 0x9ce2;
  ((undefined2 *)param_1)[1] = (char *)s_Image_Files____gif___bmp___jpg__1058_1021 + 0x1f;
  FUN_1028_8894((undefined2 *)param_1 + 0x14,param_1._2_2_,(undefined2 *)&stack0x0018,unaff_SS);
  FUN_1028_8894((undefined2 *)param_1 + 0x18,param_1._2_2_,(undefined2 *)&stack0x0010,unaff_SS);
  FUN_1028_8894((undefined2 *)param_1 + 0x1c,param_1._2_2_,(undefined2 *)&stack0x0008,unaff_SS);
  FUN_1028_876c((int *)CONCAT22(unaff_SS,&stack0x0008));
  FUN_1028_876c((int *)CONCAT22(unaff_SS,&stack0x0010));
  FUN_1028_876c((int *)CONCAT22(unaff_SS,&stack0x0018));
  return param_1;
}


