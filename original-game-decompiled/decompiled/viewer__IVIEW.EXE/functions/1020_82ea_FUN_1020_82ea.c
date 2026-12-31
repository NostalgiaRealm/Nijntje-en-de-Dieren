
/* ==== FUN_1020_82ea @ 1020:82ea ==== 
 * signature: undefined4 __stdcall16far FUN_1020_82ea(undefined4 * param_1, undefined2 param_2, undefined2 param_3, undefined2 param_4, char * param_5, undefined2 param_6, undefined2 param_7, undefined2 param_8, undefined2 param_9)
 * body: 1020:82ea-1020:84a1
 */

undefined4 __stdcall16far
FUN_1020_82ea(undefined4 *param_1,undefined2 param_2,undefined2 param_3,undefined2 param_4,
             char *param_5,undefined2 param_6,undefined2 param_7,undefined2 param_8,
             undefined2 param_9)

{
  undefined2 *puVar1;
  undefined1 uVar2;
  undefined2 uVar3;
  undefined4 *puVar4;
  uint uVar5;
  int in_DX;
  undefined2 uVar6;
  int iVar7;
  undefined4 uVar8;
  undefined4 *puVar9;
  undefined4 local_e;
  int local_a;
  undefined4 local_6;
  
  if (param_5 != (char *)0x0) {
    puVar4 = (undefined4 *)FUN_1040_2bb2(0x12);
    local_e = (undefined4 *)CONCAT22(in_DX,puVar4);
    if (in_DX == 0 && puVar4 == (undefined4 *)0x0) {
      local_6 = (undefined4 *)0x0;
    }
    else {
      *(undefined2 *)local_e = 0x9cce;
      *(undefined2 *)((int)puVar4 + 2) = (char *)s_Image_Files____gif___bmp___jpg__1058_1021 + 0x1f;
      *(undefined2 *)local_e = 0xc8e0;
      *(undefined2 *)((int)puVar4 + 2) = (char *)s_Image_Files____gif___bmp___jpg__1058_1021 + 0x1f;
      *(undefined2 *)(puVar4 + 1) = 0;
      *(undefined2 *)(puVar4 + 2) = 0;
      *(undefined2 *)((int)puVar4 + 6) = 0;
      *(undefined2 *)(puVar4 + 3) = 0;
      *(undefined2 *)((int)puVar4 + 10) = 0;
      *(undefined1 *)(undefined2 *)((int)puVar4 + 0xe) = 0;
      *(undefined2 *)(puVar4 + 4) = 1;
      local_6 = (undefined4 *)CONCAT22(in_DX,puVar4);
    }
    if (local_6._2_2_ != 0 || (undefined4 *)local_6 != (undefined4 *)0x0) {
      uVar3 = (undefined2)((ulong)param_1 >> 0x10);
      puVar4 = (undefined4 *)param_1;
      *(int *)((int)puVar4 + 0x26) = *(int *)((int)puVar4 + 0x26) + 1;
      puVar1 = (undefined2 *)((int)*param_1 + 0xc0);
      puVar9 = param_1;
      uVar8 = (*(code *)*puVar1)();
      iVar7 = (int)((ulong)uVar8 >> 0x10);
      *(undefined2 *)((int)(undefined4 *)local_6 + 10) = (int)uVar8;
      *(int *)((undefined4 *)local_6 + 3) = iVar7;
      if (iVar7 != 0 || *(int *)((int)(undefined4 *)local_6 + 10) != 0) {
        *(undefined2 *)((undefined4 *)local_6 + 1) = param_2;
        uVar5 = FUN_1040_2cb8(param_5);
        uVar6 = FUN_1040_2bb2(uVar5 + 1);
        *(undefined2 *)((int)(undefined4 *)local_6 + 6) = uVar6;
        *(int *)((undefined4 *)local_6 + 2) = iVar7;
        FUN_1040_2c52((char *)CONCAT22(iVar7,(char *)*(undefined2 *)((int)(undefined4 *)local_6 + 6)
                                      ),param_5);
        for (local_a = 0; local_a < (int)uVar5; local_a = local_a + 1) {
          if ((((char *)param_5)[local_a] == '&') && (uVar5 - local_a != 1)) {
            uVar2 = ANSIUPPER();
            *(undefined1 *)(undefined2 *)((int)(undefined4 *)local_6 + 0xe) = uVar2;
            if ((*(int *)((int)puVar4 + 0x42) == 1) || (*(int *)((int)puVar4 + 0x42) == 2)) {
              FUN_1040_4a3a((undefined2 *)CONCAT22(param_5._2_2_,(char *)param_5 + local_a),
                            (undefined2 *)CONCAT22(param_5._2_2_,(char *)param_5 + local_a + 1),
                            (uVar5 - local_a) - 1);
            }
            break;
          }
        }
        FUN_1028_cafe((int)(puVar4 + 0xb),uVar3,(undefined4 *)local_6,local_6._2_2_,
                      *(int *)(puVar4 + 0xd));
        *(int *)(puVar4 + 10) = *(int *)(puVar4 + 10) + 1;
        uVar3 = *(undefined2 *)((int)(undefined4 *)local_6 + 10);
        uVar6 = *(undefined2 *)((undefined4 *)local_6 + 3);
        goto LAB_1020_849d;
      }
      if (local_6._2_2_ != 0 || (undefined4 *)local_6 != (undefined4 *)0x0) {
        puVar1 = (undefined2 *)((int)*local_6 + 4);
        (*(code *)*puVar1)((char *)s_Image_Files____gif___bmp___jpg__1058_1021 + 0x1f,
                           (undefined4 *)local_6,local_6._2_2_,1,param_1,param_3,param_4,puVar9,
                           param_6,param_7,param_8,param_9);
      }
      *(int *)((int)puVar4 + 0x26) = *(int *)((int)puVar4 + 0x26) + -1;
    }
  }
  uVar3 = 0;
  uVar6 = 0;
LAB_1020_849d:
  return CONCAT22(uVar6,uVar3);
}


