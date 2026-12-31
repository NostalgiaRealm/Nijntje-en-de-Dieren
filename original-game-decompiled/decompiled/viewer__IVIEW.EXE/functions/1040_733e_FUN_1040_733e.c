
/* ==== FUN_1040_733e @ 1040:733e ==== 
 * signature: undefined4 * __stdcall16far FUN_1040_733e(undefined4 * param_1, int param_2)
 * body: 1040:733e-1040:7396
 */

undefined4 * __stdcall16far FUN_1040_733e(undefined4 *param_1,int param_2)

{
  byte *pbVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined2 uVar4;
  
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
  pbVar1 = (byte *)((int)puVar3 + iVar2 + 0x18);
  *pbVar1 = *pbVar1 | 1;
  *(undefined2 *)((int)puVar3 + 6) = 0;
  *(undefined2 *)(puVar3 + 1) = 0;
  return param_1;
}


