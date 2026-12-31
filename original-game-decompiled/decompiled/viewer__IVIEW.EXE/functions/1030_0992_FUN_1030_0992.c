
/* ==== FUN_1030_0992 @ 1030:0992 ==== 
 * signature: undefined __stdcall16far FUN_1030_0992(int param_1, undefined2 param_2, uint param_3, undefined2 * param_4, undefined2 param_5)
 * body: 1030:0992-1030:0a31
 */

void __stdcall16far
FUN_1030_0992(int param_1,undefined2 param_2,uint param_3,undefined2 *param_4,undefined2 param_5)

{
  undefined2 uVar1;
  undefined2 *puVar2;
  uint uVar3;
  
  while (param_3 != 0) {
    uVar3 = *(int *)(param_1 + 0x14) - *(int *)(param_1 + 0x10);
    if (param_3 < uVar3) {
      uVar3 = param_3;
    }
    FUN_1040_53f4((undefined2 *)
                  CONCAT22(*(undefined2 *)(param_1 + 0x12),
                           (undefined2 *)*(undefined2 *)(param_1 + 0x10)),
                  (undefined2 *)CONCAT22(param_5,param_4),uVar3);
    *(int *)(param_1 + 0x10) = *(int *)(param_1 + 0x10) + uVar3;
    param_4 = (undefined2 *)((int)param_4 + uVar3);
    param_3 = param_3 - uVar3;
    if (param_3 != 0) {
      if ((*(int *)(param_1 + 0x10) != *(int *)(param_1 + 0x18)) ||
         (*(int *)(param_1 + 0x12) != *(int *)(param_1 + 0x1a))) {
        puVar2 = (undefined2 *)((int)*(undefined4 *)*(undefined4 *)(param_1 + 0xc) + 0x30);
        (*(code *)*puVar2)((char *)s_Image_Files____gif___bmp___jpg__1058_1021 + 0x1f,
                           *(undefined2 *)(param_1 + 0xc),*(undefined2 *)(param_1 + 0xe),
                           *(int *)(param_1 + 0x10) - *(int *)(param_1 + 0x18),
                           *(int *)(param_1 + 0x18),*(int *)(param_1 + 0x1a));
      }
      uVar1 = *(undefined2 *)(param_1 + 0x1a);
      *(undefined2 *)(param_1 + 0x10) = *(undefined2 *)(param_1 + 0x18);
      *(undefined2 *)(param_1 + 0x12) = uVar1;
    }
  }
  return;
}


