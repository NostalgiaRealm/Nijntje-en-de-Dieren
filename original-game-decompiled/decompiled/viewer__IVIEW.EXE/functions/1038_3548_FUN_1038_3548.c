
/* ==== FUN_1038_3548 @ 1038:3548 ==== 
 * signature: undefined __stdcall16far FUN_1038_3548(undefined4 * param_1, undefined2 param_2, int param_3, uint param_4)
 * body: 1038:3548-1038:3613
 */

void __stdcall16far FUN_1038_3548(undefined4 *param_1,undefined2 param_2,int param_3,uint param_4)

{
  undefined4 uVar1;
  uint uVar2;
  char *unaff_CS;
  
  *(uint *)(param_1 + 0x22) = param_4;
  uVar1 = *(undefined4 *)((int)*(undefined4 *)param_1[0x26] + 0x28);
  if (*(uint *)((int)uVar1 + 0x16) < param_4) {
    uVar1 = *(undefined4 *)((int)*(undefined4 *)param_1[0x26] + 0x28);
    *(undefined2 *)(param_1 + 0x22) = *(undefined2 *)((int)uVar1 + 0x16);
  }
  uVar1 = *(undefined4 *)((int)*(undefined4 *)param_1[0x26] + 0x28);
  if (*(uint *)(param_1 + 0x22) < *(uint *)((int)uVar1 + 0x14)) {
    uVar1 = *(undefined4 *)((int)*(undefined4 *)param_1[0x26] + 0x28);
    *(undefined2 *)(param_1 + 0x22) = *(undefined2 *)((int)uVar1 + 0x14);
  }
  if (*(int *)(param_1 + 0x21) == 0) {
    unaff_CS = (char *)s_Image_Files____gif___bmp___jpg__1058_1021 + 7;
    FUN_1028_9fac(param_1,param_2,1,*(undefined2 *)(param_1 + 0x22),1);
  }
  if (param_3 != 0) {
    for (uVar2 = 0; uVar2 < *(uint *)((int)param_1 + 0x86); uVar2 = uVar2 + 1) {
      *(undefined2 *)((int)param_1[0x15] + uVar2 * 0x14 + 0xc) = 0;
    }
  }
  INVALIDATERECT(unaff_CS,1,0,0,*(undefined2 *)(param_1 + 5));
  return;
}


