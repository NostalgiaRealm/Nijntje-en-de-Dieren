
/* ==== FUN_1000_7a98 @ 1000:7a98 ==== 
 * signature: undefined __stdcall16far FUN_1000_7a98(undefined4 * param_1)
 * body: 1000:7a98-1000:7ba3
 */

void __stdcall16far FUN_1000_7a98(undefined4 *param_1)

{
  undefined2 *puVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  int iVar4;
  undefined2 uVar5;
  undefined4 *puVar6;
  
  FUN_1038_4d1a((int)((undefined4 *)param_1 + 0xc),param_1._2_2_);
  FUN_1038_4d1a((int)(undefined4 *)param_1 + 0x36,param_1._2_2_);
  FUN_1038_4d1a((int)((undefined4 *)param_1 + 0xf),param_1._2_2_);
  FUN_1038_4d1a((int)(undefined4 *)param_1 + 0x42,param_1._2_2_);
  FUN_1038_4d1a((int)((undefined4 *)param_1 + 0x12),param_1._2_2_);
  FUN_1038_4d1a((int)(undefined4 *)param_1 + 0x4e,param_1._2_2_);
  FUN_1038_4d1a((int)((undefined4 *)param_1 + 0x15),param_1._2_2_);
  FUN_1038_4d1a((int)(undefined4 *)param_1 + 0x5a,param_1._2_2_);
  if (*(int *)((undefined4 *)param_1 + 0x8f) != 0) {
    DELETEOBJECT((char *)s_Image_Files____gif___bmp___jpg__1058_1021 + 0x17,
                 *(undefined2 *)((undefined4 *)param_1 + 0x8f));
  }
  if ((*(int *)((int)(undefined4 *)param_1 + 0x1e) != 0 || *(int *)((undefined4 *)param_1 + 7) != 0)
     && (uVar5 = (undefined2)((ulong)((undefined4 *)param_1)[7] >> 0x10),
        iVar4 = (int)((undefined4 *)param_1)[7],
        *(int *)(iVar4 + 0x1a8) == 0 && *(int *)(iVar4 + 0x1a6) == 0)) {
    puVar6 = FUN_1028_9d66((int)(undefined4 *)param_1,param_1._2_2_);
    uVar5 = (undefined2)((ulong)puVar6 >> 0x10);
    puVar2 = (undefined4 *)puVar6;
    if (puVar6 != (undefined4 *)0x0) {
      if (*(int *)(puVar2 + 0x18) != 0 || *(int *)((int)puVar2 + 0x5e) != 0) {
        puVar3 = (undefined4 *)(*(int *)((int)puVar2 + 0x5e) + 0x6c);
        puVar1 = (undefined2 *)((int)*puVar3 + 0x34);
        (*(code *)*puVar1)((char *)s_Image_Files____gif___bmp___jpg__1058_1021 + 7,puVar3,
                           *(undefined2 *)(puVar2 + 0x18));
        *(undefined2 *)(puVar2 + 0x18) = 0;
        *(undefined2 *)((int)puVar2 + 0x5e) = 0;
      }
    }
  }
  FUN_1038_6b88((undefined4 *)param_1,param_1._2_2_);
  return;
}


