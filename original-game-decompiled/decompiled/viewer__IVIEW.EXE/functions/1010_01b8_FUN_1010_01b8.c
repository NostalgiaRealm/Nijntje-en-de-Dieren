
/* ==== FUN_1010_01b8 @ 1010:01b8 ==== 
 * signature: uint * __cdecl16far FUN_1010_01b8(char * param_1, uint param_2, int * param_3, undefined2 * param_4)
 * body: 1010:01b8-1010:05d1
 */

uint * __cdecl16far FUN_1010_01b8(char *param_1,uint param_2,int *param_3,undefined2 *param_4)

{
  undefined4 uVar1;
  int iVar2;
  uint *puVar3;
  undefined2 *puVar4;
  undefined2 *puVar5;
  uint uVar6;
  undefined2 uVar7;
  undefined2 uVar8;
  undefined2 unaff_SS;
  undefined2 *puVar9;
  char *pcVar10;
  char *pcVar11;
  uint uVar12;
  undefined4 local_32;
  undefined4 local_26;
  int local_22;
  undefined2 local_20;
  uint local_1e;
  int local_1c;
  undefined4 local_1a;
  undefined4 local_16;
  undefined2 local_12;
  undefined2 local_10;
  int local_e;
  undefined4 local_c;
  uint local_8;
  undefined4 local_6;
  
  local_6 = (uint *)0x0;
  uVar12 = 4;
  pcVar11 = (char *)s_Sound_Files____wav__1058_1053 + 5;
  pcVar10 = (char *)0x2bdd;
  local_8 = FUN_1040_2cb8((char *)CONCAT22(param_2,param_1));
  iVar2 = FUN_1028_04a0((int)(param_1 + (local_8 - 4)),param_2,(char *)CONCAT22(pcVar11,pcVar10),
                        uVar12);
  if ((iVar2 == 0) && (DAT_1058_15f0 != 3)) {
    iVar2 = FUN_1028_04a0((int)(param_1 + (local_8 - 4)),param_2,(char *)0x10582be2,4);
    if ((iVar2 == 0) && (DAT_1058_15f0 != 5)) {
      uVar12 = param_2;
      iVar2 = FUN_1028_04a0((int)(param_1 + (local_8 - 4)),param_2,(char *)0x10582be7,4);
      if ((iVar2 == 0) && (DAT_1058_15f0 != 4)) goto LAB_1010_05c8;
      puVar3 = FUN_1040_2879(4);
      local_6 = (uint *)CONCAT22(uVar12,puVar3);
      puVar4 = (undefined2 *)FUN_1040_2bb2(0x22);
      local_26 = (undefined2 *)CONCAT22(uVar12,puVar4);
      uVar6 = uVar12 | (uint)puVar4;
      if (uVar6 == 0) {
        ((uint *)local_6)[1] = 0;
        *local_6 = 0;
      }
      else {
        *local_26 = 0xa656;
        puVar4[1] = (char *)s_Image_Files____gif___bmp___jpg__1058_1021 + 0x1f;
        puVar5 = (undefined2 *)FUN_1040_2bb2(0x16);
        if (uVar6 == 0 && puVar5 == (undefined2 *)0x0) {
          puVar4[3] = 0;
          puVar4[2] = 0;
        }
        else {
          puVar9 = FUN_1040_a66a((undefined2 *)CONCAT22(uVar6,puVar5));
          puVar4[2] = (undefined2 *)puVar9;
          puVar4[3] = (int)((ulong)puVar9 >> 0x10);
        }
        *local_26 = 0xa734;
        puVar4[1] = (char *)s_Image_Files____gif___bmp___jpg__1058_1021 + 0x1f;
        *local_6 = (uint)puVar4;
        ((uint *)local_6)[1] = uVar12;
      }
      puVar9 = (undefined2 *)((int)**(undefined4 **)local_6 + 8);
      (*(code *)*puVar9)((char *)s_Image_Files____gif___bmp___jpg__1058_1021 + 0x1f,*local_6,
                         ((uint *)local_6)[1],param_1,param_2);
    }
    else {
      local_c = (undefined2 *)
                JPG2BMP((char *)s_Image_Files____gif___bmp___jpg__1058_1021 + 7,param_1);
      uVar12 = (uint)((ulong)local_c >> 0x10) | (uint)(undefined2 *)local_c;
      if (uVar12 == 0) goto LAB_1010_05c8;
      puVar3 = FUN_1040_2879(4);
      local_6 = (uint *)CONCAT22(uVar12,puVar3);
      puVar4 = (undefined2 *)FUN_1040_2bb2(0x22);
      local_32 = (undefined2 *)CONCAT22(uVar12,puVar4);
      uVar6 = uVar12 | (uint)puVar4;
      if (uVar6 == 0) {
        ((uint *)local_6)[1] = 0;
        *local_6 = 0;
        puVar9 = local_c;
      }
      else {
        *local_32 = 0xa656;
        puVar4[1] = (char *)s_Image_Files____gif___bmp___jpg__1058_1021 + 0x1f;
        puVar5 = (undefined2 *)FUN_1040_2bb2(0x16);
        if (uVar6 == 0 && puVar5 == (undefined2 *)0x0) {
          puVar4[3] = 0;
          puVar4[2] = 0;
        }
        else {
          puVar9 = FUN_1040_a66a((undefined2 *)CONCAT22(uVar6,puVar5));
          puVar4[2] = (undefined2 *)puVar9;
          puVar4[3] = (int)((ulong)puVar9 >> 0x10);
        }
        *local_32 = 0xa734;
        puVar4[1] = (char *)s_Image_Files____gif___bmp___jpg__1058_1021 + 0x1f;
        *local_6 = (uint)puVar4;
        ((uint *)local_6)[1] = uVar12;
        puVar9 = local_c;
      }
      local_c._2_2_ = (int)((ulong)puVar9 >> 0x10);
      local_c._0_2_ = (undefined2 *)puVar9;
      FUN_1008_a306(CONCAT22(((uint *)local_6)[1],*local_6),(undefined2 *)local_c,local_c._2_2_);
      local_c = puVar9;
    }
    *(undefined2 *)((int)*(undefined4 *)local_6 + 8) = 0;
    *(undefined2 *)((int)*(undefined4 *)local_6 + 10) = 0;
    if (param_3 != (int *)0x0) {
      *param_3 = 1;
    }
  }
  else {
    local_16 = (undefined2 *)
               _GIF2BMP__ZCPEUAN_FRAME_LIST__PEDPEHPEK1PEJ_Z
                         ((char *)s_Image_Files____gif___bmp___jpg__1058_1021 + 7,&local_20,unaff_SS
                          ,&local_1c,unaff_SS,&local_12,unaff_SS,&local_e,unaff_SS,param_1);
    uVar12 = (uint)((ulong)local_16 >> 0x10) | (uint)(undefined2 *)local_16;
    if (uVar12 != 0) {
      if (param_3 != (int *)0x0) {
        *param_3 = local_1c;
      }
      if (param_4 != (undefined2 *)0x0) {
        *param_4 = local_20;
        ((undefined2 *)param_4)[1] = local_1e;
        uVar12 = local_1e;
      }
      puVar3 = FUN_1040_2879(local_1c << 2);
      local_6 = (uint *)CONCAT22(uVar12,puVar3);
      local_1a = local_16;
      local_22 = 0;
      uVar12 = local_16._2_2_;
      while (uVar7 = (undefined2)((ulong)local_1a >> 0x10),
            ((undefined2 *)local_1a)[0xf] != 0 || ((undefined2 *)local_1a)[0xe] != 0) {
        puVar4 = (undefined2 *)FUN_1040_2bb2(0x22);
        local_26 = (undefined2 *)CONCAT22(uVar12,puVar4);
        uVar6 = uVar12 | (uint)puVar4;
        if (uVar6 == 0) {
          uVar7 = (undefined2)((ulong)local_6 >> 0x10);
          ((uint *)local_6)[local_22 * 2 + 1] = 0;
          ((uint *)local_6)[local_22 * 2] = 0;
        }
        else {
          *local_26 = 0xa656;
          puVar4[1] = (char *)s_Image_Files____gif___bmp___jpg__1058_1021 + 0x1f;
          puVar5 = (undefined2 *)FUN_1040_2bb2(0x16);
          if (uVar6 == 0 && puVar5 == (undefined2 *)0x0) {
            puVar4[3] = 0;
            puVar4[2] = 0;
          }
          else {
            puVar9 = FUN_1040_a66a((undefined2 *)CONCAT22(uVar6,puVar5));
            puVar4[2] = (undefined2 *)puVar9;
            puVar4[3] = (int)((ulong)puVar9 >> 0x10);
          }
          *local_26 = 0xa734;
          puVar4[1] = (char *)s_Image_Files____gif___bmp___jpg__1058_1021 + 0x1f;
          uVar7 = (undefined2)((ulong)local_6 >> 0x10);
          ((uint *)local_6)[local_22 * 2] = (uint)puVar4;
          ((uint *)local_6)[local_22 * 2 + 1] = uVar12;
        }
        uVar7 = (undefined2)((ulong)local_6 >> 0x10);
        FUN_1008_a306(CONCAT22(((uint *)local_6)[local_22 * 2 + 1],((uint *)local_6)[local_22 * 2]),
                      (undefined2 *)*local_1a,((undefined2 *)local_1a)[1]);
        uVar7 = (undefined2)((ulong)local_6 >> 0x10);
        puVar3 = (uint *)local_6;
        uVar1 = *(undefined4 *)((int)*(undefined4 *)(puVar3 + local_22 * 2) + 4);
        *(int *)((int)uVar1 + 0x10) = local_e;
        if (local_e != 0) {
          uVar1 = *(undefined4 *)((int)*(undefined4 *)(puVar3 + local_22 * 2) + 4);
          uVar8 = (undefined2)((ulong)uVar1 >> 0x10);
          iVar2 = (int)uVar1;
          *(undefined2 *)(iVar2 + 0x12) = local_12;
          *(undefined2 *)(iVar2 + 0x14) = local_10;
        }
        uVar8 = (undefined2)((ulong)local_1a >> 0x10);
        puVar4 = (undefined2 *)local_1a;
        *(undefined2 *)((int)*(undefined4 *)(puVar3 + local_22 * 2) + 8) = puVar4[5];
        *(undefined2 *)((int)*(undefined4 *)(puVar3 + local_22 * 2) + 10) = puVar4[6];
        *(undefined2 *)((int)*(undefined4 *)(puVar3 + local_22 * 2) + 0xc) = puVar4[7];
        *(undefined2 *)((int)*(undefined4 *)(puVar3 + local_22 * 2) + 0xe) = puVar4[8];
        uVar12 = puVar4[0xf];
        local_1a = (undefined2 *)CONCAT22(uVar12,(undefined2 *)puVar4[0xe]);
        local_22 = local_22 + 1;
      }
      FUN_1010_015e(local_16);
    }
  }
LAB_1010_05c8:
  return (uint *)local_6;
}


