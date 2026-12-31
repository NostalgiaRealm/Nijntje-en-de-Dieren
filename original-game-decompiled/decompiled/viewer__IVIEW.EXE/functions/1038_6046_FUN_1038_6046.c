
/* ==== FUN_1038_6046 @ 1038:6046 ==== 
 * signature: undefined2 __stdcall16far FUN_1038_6046(undefined4 * param_1, undefined2 param_2, undefined2 * param_3, int param_4, int param_5, undefined2 param_6, uint param_7, int param_8)
 * body: 1038:6046-1038:60ad
 */

undefined2 __stdcall16far
FUN_1038_6046(undefined4 *param_1,undefined2 param_2,undefined2 *param_3,int param_4,int param_5,
             undefined2 param_6,uint param_7,int param_8)

{
  undefined2 *puVar1;
  uint uVar2;
  undefined2 uVar3;
  int iVar4;
  
  uVar2 = FUN_1028_b814(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8);
  if (uVar2 == 0) {
    if (*(int *)((int)param_1 + 0x26) != 0 || *(int *)(param_1 + 9) != 0) {
      puVar1 = (undefined2 *)((int)*(undefined4 *)param_1[9] + 0x14);
      iVar4 = (*(code *)*puVar1)((char *)s_Image_Files____gif___bmp___jpg__1058_1021 + 7,
                                 *(undefined2 *)(param_1 + 9),*(undefined2 *)((int)param_1 + 0x26),
                                 param_3,param_4,param_5,param_6,param_7,param_8);
      if (iVar4 != 0) goto LAB_1038_606c;
    }
    uVar3 = 0;
  }
  else {
LAB_1038_606c:
    uVar3 = 1;
  }
  return uVar3;
}


