
/* ==== FUN_1040_740e @ 1040:740e ==== 
 * signature: undefined4 * __stdcall16far FUN_1040_740e(undefined4 * param_1, int param_2, undefined4 * param_3)
 * body: 1040:740e-1040:74a0
 */

undefined4 * __stdcall16far FUN_1040_740e(undefined4 *param_1,int param_2,undefined4 *param_3)

{
  byte *pbVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined2 uVar4;
  undefined2 uVar5;
  
  puVar3 = (undefined4 *)param_1;
  uVar4 = (undefined2)((ulong)param_1 >> 0x10);
  if (param_2 != 0) {
    *(undefined2 *)param_1 = 0xe95a;
    *(undefined2 *)((int)puVar3 + 2) = (char *)s_Image_Files____gif___bmp___jpg__1058_1021 + 0x1f;
    FUN_1040_703a((undefined2 *)CONCAT22(uVar4,puVar3 + 2));
  }
  iVar2 = *(int *)((int)*param_1 + 2);
  *(undefined2 *)(iVar2 + (int)puVar3) = 0xe956;
  *(undefined2 *)((int)puVar3 + iVar2 + 2) =
       (char *)s_Image_Files____gif___bmp___jpg__1058_1021 + 0x1f;
  iVar2 = *(int *)((int)*param_3 + 2);
  uVar5 = (undefined2)((ulong)param_3 >> 0x10);
  FUN_1040_7198(CONCAT22(uVar4,*(int *)((int)*param_1 + 2) + (int)puVar3),
                *(int *)((int)(undefined4 *)param_3 + iVar2 + 4),
                *(int *)((int)(undefined4 *)param_3 + iVar2 + 6));
  pbVar1 = (byte *)((int)puVar3 + *(int *)((int)*param_1 + 2) + 0x18);
  *pbVar1 = *pbVar1 | 1;
  *(undefined2 *)((int)puVar3 + 6) = 0;
  *(undefined2 *)(puVar3 + 1) = 0;
  return param_1;
}


