
/* ==== FUN_1040_9a38 @ 1040:9a38 ==== 
 * signature: undefined2 * __stdcall16far FUN_1040_9a38(undefined2 * param_1)
 * body: 1040:9a38-1040:9aef
 */

undefined2 * __stdcall16far FUN_1040_9a38(undefined2 *param_1)

{
  undefined2 *puVar1;
  undefined2 uVar2;
  undefined2 unaff_SS;
  
  uVar2 = (undefined2)((ulong)param_1 >> 0x10);
  puVar1 = (undefined2 *)param_1;
  *param_1 = 0x9cce;
  puVar1[1] = (char *)s_Image_Files____gif___bmp___jpg__1058_1021 + 0x1f;
  FUN_1028_86b0(puVar1 + 2,uVar2);
  FUN_1028_86b0(puVar1 + 6,uVar2);
  FUN_1028_86b0(puVar1 + 10,uVar2);
  *param_1 = 0x9c4a;
  puVar1[1] = (char *)s_Image_Files____gif___bmp___jpg__1058_1021 + 0x1f;
  FUN_1028_8894(puVar1 + 2,uVar2,(undefined2 *)&stack0x0018,unaff_SS);
  FUN_1028_8894(puVar1 + 6,uVar2,(undefined2 *)&stack0x0010,unaff_SS);
  FUN_1028_8894(puVar1 + 10,uVar2,(undefined2 *)&stack0x0008,unaff_SS);
  FUN_1028_876c((int *)CONCAT22(unaff_SS,&stack0x0008));
  FUN_1028_876c((int *)CONCAT22(unaff_SS,&stack0x0010));
  FUN_1028_876c((int *)CONCAT22(unaff_SS,&stack0x0018));
  return param_1;
}


