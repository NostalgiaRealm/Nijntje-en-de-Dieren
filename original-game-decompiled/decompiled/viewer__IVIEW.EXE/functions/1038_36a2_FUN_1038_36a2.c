
/* ==== FUN_1038_36a2 @ 1038:36a2 ==== 
 * signature: undefined __stdcall16far FUN_1038_36a2(undefined4 param_1, undefined4 * param_2)
 * body: 1038:36a2-1038:372a
 */

void __stdcall16far FUN_1038_36a2(undefined4 param_1,undefined4 *param_2)

{
  undefined2 *puVar1;
  undefined2 *puVar2;
  int iVar3;
  undefined2 uVar4;
  undefined2 unaff_SS;
  int local_a;
  undefined2 local_8;
  
  uVar4 = (undefined2)((ulong)param_1 >> 0x10);
  iVar3 = (int)param_1;
  if ((*(int *)(iVar3 + 0x84) == 0) && (*(int *)(iVar3 + 0x86) != 1)) {
    FUN_1028_86b0(&local_a,unaff_SS);
    if (*(int *)(iVar3 + 0x8a) == 1) {
      uVar4 = 0xf042;
    }
    else {
      uVar4 = 0xf041;
    }
    FUN_1028_b410(&local_a,unaff_SS,uVar4);
    puVar2 = (undefined2 *)*param_2;
    puVar1 = (undefined2 *)puVar2 + 6;
    (*(code *)*puVar1)((char *)s_Image_Files____gif___bmp___jpg__1058_1021 + 7,param_2,local_a,
                       local_8);
    puVar1 = (undefined2 *)puVar2;
    (*(code *)*puVar1)();
    FUN_1028_876c((int *)CONCAT22(unaff_SS,&local_a));
  }
  else {
    (*(code *)*(undefined2 *)(undefined2 *)*param_2)();
  }
  return;
}


