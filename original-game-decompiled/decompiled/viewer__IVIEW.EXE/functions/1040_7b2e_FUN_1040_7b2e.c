
/* ==== FUN_1040_7b2e @ 1040:7b2e ==== 
 * signature: undefined4 * __stdcall16far FUN_1040_7b2e(undefined4 * param_1, uint param_2, undefined2 param_3, undefined2 param_4)
 * body: 1040:7b2e-1040:7b9c
 */

undefined4 * __stdcall16far
FUN_1040_7b2e(undefined4 *param_1,uint param_2,undefined2 param_3,undefined2 param_4)

{
  byte *pbVar1;
  undefined2 *puVar2;
  int iVar3;
  undefined2 uVar4;
  
  iVar3 = FUN_1040_75b8(param_1,1);
  if (iVar3 != 0) {
    iVar3 = *(int *)((int)*param_1 + 2);
    puVar2 = (undefined2 *)
             ((int)*(undefined4 *)*(undefined4 *)((int)(undefined4 *)param_1 + iVar3 + 4) + 0x18);
    uVar4 = (*(code *)*puVar2)((char *)s_Image_Files____gif___bmp___jpg__1058_1021 + 0x1f,
                               *(undefined2 *)((int)(undefined4 *)param_1 + iVar3 + 4),
                               *(undefined2 *)((int)(undefined4 *)param_1 + iVar3 + 6),param_2,
                               param_3,param_4);
    *(undefined2 *)((int)(undefined4 *)param_1 + 6) = uVar4;
    if (*(uint *)((int)(undefined4 *)param_1 + 6) < param_2) {
      pbVar1 = (byte *)((int)(undefined4 *)param_1 + *(int *)((int)*param_1 + 2) + 8);
      *pbVar1 = *pbVar1 | 3;
    }
  }
  return param_1;
}


