
/* ==== FUN_1040_7dcc @ 1040:7dcc ==== 
 * signature: undefined4 * __stdcall16far FUN_1040_7dcc(undefined4 * param_1, int param_2, undefined4 * param_3)
 * body: 1040:7dcc-1040:7e4b
 */

undefined4 * __stdcall16far FUN_1040_7dcc(undefined4 *param_1,int param_2,undefined4 *param_3)

{
  int iVar1;
  undefined4 *puVar2;
  undefined2 uVar3;
  undefined2 uVar4;
  
  puVar2 = (undefined4 *)param_1;
  uVar3 = (undefined2)((ulong)param_1 >> 0x10);
  if (param_2 != 0) {
    *(undefined2 *)param_1 = 0xe96a;
    *(undefined2 *)((int)puVar2 + 2) = (char *)s_Image_Files____gif___bmp___jpg__1058_1021 + 0x1f;
    FUN_1040_703a((undefined2 *)CONCAT22(uVar3,(undefined2 *)((int)puVar2 + 6)));
  }
  iVar1 = *(int *)((int)*param_1 + 2);
  *(undefined2 *)(iVar1 + (int)puVar2) = 0xe966;
  *(undefined2 *)((int)puVar2 + iVar1 + 2) =
       (char *)s_Image_Files____gif___bmp___jpg__1058_1021 + 0x1f;
  iVar1 = *(int *)((int)*param_3 + 2);
  uVar4 = (undefined2)((ulong)param_3 >> 0x10);
  FUN_1040_7198(CONCAT22(uVar3,*(int *)((int)*param_1 + 2) + (int)puVar2),
                *(int *)((int)(undefined4 *)param_3 + iVar1 + 4),
                *(int *)((int)(undefined4 *)param_3 + iVar1 + 6));
  *(undefined2 *)(puVar2 + 1) = 0;
  return param_1;
}


