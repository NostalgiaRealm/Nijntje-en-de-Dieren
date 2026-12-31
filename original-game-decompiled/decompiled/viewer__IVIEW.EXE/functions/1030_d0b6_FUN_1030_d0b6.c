
/* ==== FUN_1030_d0b6 @ 1030:d0b6 ==== 
 * signature: undefined __stdcall16far FUN_1030_d0b6(int param_1, undefined2 param_2)
 * body: 1030:d0b6-1030:d14f
 */

void __stdcall16far FUN_1030_d0b6(int param_1,undefined2 param_2)

{
  undefined2 uVar1;
  int iVar2;
  char *unaff_CS;
  undefined2 unaff_SS;
  undefined4 *puVar3;
  undefined1 local_1a [16];
  int local_a [4];
  
  for (iVar2 = 0; iVar2 < 4; iVar2 = iVar2 + 1) {
    _WSPRINTF(unaff_CS,local_1a);
    puVar3 = FUN_1030_d1b6(CONCAT22(param_2,param_1),0,(char *)0x0,local_1a,unaff_SS,
                           (char *)s_center_1058_20a0 + 5,
                           (char *)s_Image_Files____gif___bmp___jpg__1058_1021 + 0xf,
                           (undefined4 *)local_a,unaff_SS);
    FUN_1028_8894((int *)(param_1 + iVar2 * 8 + 0x56),param_2,(undefined2 *)(undefined4 *)puVar3,
                  (int)((ulong)puVar3 >> 0x10));
    unaff_CS = (char *)s_Image_Files____gif___bmp___jpg__1058_1021 + 7;
    FUN_1028_876c((int *)CONCAT22(unaff_SS,local_a));
  }
  uVar1 = GETPRIVATEPROFILEINT
                    (unaff_CS,*(undefined2 *)(param_1 + 0x34),*(undefined2 *)(param_1 + 0x36),0,
                     0x2088,(char *)s_Image_Files____gif___bmp___jpg__1058_1021 + 0xf,
                     (char *)s_clear_1058_2094 + 1);
  *(undefined2 *)(param_1 + 0x92) = uVar1;
  return;
}


