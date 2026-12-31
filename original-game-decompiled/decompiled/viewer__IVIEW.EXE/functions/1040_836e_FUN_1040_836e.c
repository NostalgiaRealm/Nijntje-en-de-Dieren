
/* ==== FUN_1040_836e @ 1040:836e ==== 
 * signature: undefined4 * __stdcall16far FUN_1040_836e(undefined4 * param_1, undefined1 param_2)
 * body: 1040:836e-1040:8424
 */

undefined4 * __stdcall16far FUN_1040_836e(undefined4 *param_1,undefined1 param_2)

{
  byte *pbVar1;
  byte *pbVar2;
  undefined2 *puVar3;
  undefined4 uVar4;
  int iVar5;
  uint uVar6;
  int iVar7;
  undefined2 uVar8;
  
  iVar5 = FUN_1040_7b9e(param_1);
  if (iVar5 != 0) {
    iVar5 = *(int *)((int)*param_1 + 2);
    uVar4 = *(undefined4 *)((int)(undefined4 *)param_1 + iVar5 + 4);
    uVar8 = (undefined2)((ulong)uVar4 >> 0x10);
    iVar7 = (int)uVar4;
    if (*(uint *)(iVar7 + 0x16) < *(uint *)(iVar7 + 0x1a)) {
      iVar5 = *(int *)((int)*param_1 + 2);
      uVar4 = *(undefined4 *)((int)(undefined4 *)param_1 + iVar5 + 4);
      *(undefined1 *)*(undefined4 *)((int)uVar4 + 0x16) = param_2;
      uVar4 = *(undefined4 *)((int)(undefined4 *)param_1 + iVar5 + 4);
      uVar8 = (undefined2)((ulong)uVar4 >> 0x10);
      iVar5 = (int)uVar4;
      pbVar2 = (byte *)*(undefined2 *)(iVar5 + 0x16);
      *(int *)(iVar5 + 0x16) = *(int *)(iVar5 + 0x16) + 1;
      uVar6 = (uint)*pbVar2;
    }
    else {
      puVar3 = (undefined2 *)
               ((int)*(undefined4 *)*(undefined4 *)((int)(undefined4 *)param_1 + iVar5 + 4) + 0x1c);
      uVar6 = (*(code *)*puVar3)((char *)s_Image_Files____gif___bmp___jpg__1058_1021 + 0x1f,
                                 *(undefined2 *)((int)(undefined4 *)param_1 + iVar5 + 4),
                                 *(undefined2 *)((int)(undefined4 *)param_1 + iVar5 + 6));
    }
    if (uVar6 == 0xffff) {
      pbVar1 = (byte *)((int)(undefined4 *)param_1 + *(int *)((int)*param_1 + 2) + 8);
      *pbVar1 = *pbVar1 | 6;
    }
    FUN_1040_7bec(param_1);
  }
  return param_1;
}


