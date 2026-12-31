
/* ==== FUN_1040_91e4 @ 1040:91e4 ==== 
 * signature: undefined4 * __stdcall16far FUN_1040_91e4(undefined4 * param_1, int param_2, uint param_3, uint param_4, undefined2 param_5, undefined2 param_6)
 * body: 1040:91e4-1040:92b0
 */

undefined4 * __stdcall16far
FUN_1040_91e4(undefined4 *param_1,int param_2,uint param_3,uint param_4,undefined2 param_5,
             undefined2 param_6)

{
  byte *pbVar1;
  int iVar2;
  undefined2 *puVar3;
  int in_DX;
  undefined4 *puVar4;
  undefined2 uVar5;
  undefined2 *puVar6;
  undefined4 *puVar7;
  
  puVar4 = (undefined4 *)param_1;
  uVar5 = (undefined2)((ulong)param_1 >> 0x10);
  if (param_2 != 0) {
    *(undefined2 *)param_1 = 0xe9ae;
    *(undefined2 *)((int)puVar4 + 2) = (char *)s_Image_Files____gif___bmp___jpg__1058_1021 + 0x1f;
    puVar6 = FUN_1040_703a((undefined2 *)CONCAT22(uVar5,(undefined2 *)((int)puVar4 + 6)));
    in_DX = (int)((ulong)puVar6 >> 0x10);
  }
  puVar3 = (undefined2 *)FUN_1040_2bb2(0x2e);
  if (in_DX == 0 && puVar3 == (undefined2 *)0x0) {
    puVar6 = (undefined2 *)0x0;
  }
  else {
    puVar6 = FUN_1040_8494((undefined2 *)CONCAT22(in_DX,puVar3));
  }
  FUN_1040_7d6c(param_1,0,(int)(undefined2 *)puVar6,(int)((ulong)puVar6 >> 0x10));
  iVar2 = *(int *)((int)*param_1 + 2);
  *(undefined2 *)(iVar2 + (int)puVar4) = 0xe9aa;
  *(undefined2 *)((int)puVar4 + iVar2 + 2) =
       (char *)s_Image_Files____gif___bmp___jpg__1058_1021 + 0x1f;
  *(undefined2 *)((int)puVar4 + iVar2 + 0x12) = 1;
  iVar2 = *(int *)((int)*param_1 + 2);
  puVar7 = FUN_1040_8acc((undefined4 *)
                         CONCAT22(*(undefined2 *)((int)puVar4 + iVar2 + 6),
                                  (undefined4 *)*(undefined2 *)((int)puVar4 + iVar2 + 4)),param_3,
                         param_4 | 2,param_5,param_6);
  if (puVar7 == (undefined4 *)0x0) {
    pbVar1 = (byte *)((int)puVar4 + *(int *)((int)*param_1 + 2) + 8);
    *pbVar1 = *pbVar1 | 2;
  }
  return param_1;
}


