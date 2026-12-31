
/* ==== FUN_1000_2e8a @ 1000:2e8a ==== 
 * signature: undefined __stdcall16far FUN_1000_2e8a(undefined4 * param_1)
 * body: 1000:2e8a-1000:2ee1
 */

void __stdcall16far FUN_1000_2e8a(undefined4 *param_1)

{
  undefined2 *puVar1;
  bool bVar2;
  undefined1 extraout_AH;
  undefined2 unaff_SS;
  int local_c [4];
  undefined2 local_4;
  
  local_4 = 0;
  FUN_1028_86b0(local_c,unaff_SS);
  bVar2 = FUN_1000_2ee2(param_1,(undefined4 *)0x0,0,1,0x1004,0,0xf000,local_c,unaff_SS);
  if (CONCAT11(extraout_AH,bVar2) != 0) {
    puVar1 = (undefined2 *)((int)*param_1 + 0x30);
    (*(code *)*puVar1)((char *)s_Image_Files____gif___bmp___jpg__1058_1021 + 7,param_1,local_c[0]);
  }
  FUN_1028_876c((int *)CONCAT22(unaff_SS,local_c));
  return;
}


