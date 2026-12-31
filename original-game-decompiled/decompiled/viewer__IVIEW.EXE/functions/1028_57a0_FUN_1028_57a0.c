
/* ==== FUN_1028_57a0 @ 1028:57a0 ==== 
 * signature: undefined2 __stdcall16far FUN_1028_57a0(undefined4 param_1, char * param_2, undefined2 param_3, undefined2 param_4, undefined2 param_5)
 * body: 1028:57a0-1028:5a7c
 */

undefined2 __stdcall16far
FUN_1028_57a0(undefined4 param_1,char *param_2,undefined2 param_3,undefined2 param_4,
             undefined2 param_5)

{
  bool bVar1;
  char *pcVar2;
  undefined1 extraout_AH;
  undefined2 *puVar3;
  undefined1 extraout_AH_00;
  undefined1 extraout_AH_01;
  undefined1 extraout_AH_02;
  undefined1 extraout_AH_03;
  int in_DX;
  int iVar4;
  int iVar5;
  undefined2 uVar6;
  undefined2 unaff_SS;
  undefined2 *puVar7;
  undefined4 uVar8;
  undefined2 local_4a;
  undefined2 local_48;
  undefined2 local_46;
  uint local_44;
  char local_42 [64];
  
  local_44 = FUN_1040_2cb8((char *)CONCAT22(param_3,param_2));
  FUN_1040_2c52((char *)CONCAT22(unaff_SS,local_42),(char *)CONCAT22(param_3,param_2));
  local_4a = 0;
  pcVar2 = FUN_1040_2bfe((char *)CONCAT22(unaff_SS,local_42),s__font_1058_5c63);
  bVar1 = FUN_1030_3876(param_4,param_5,(undefined2 *)CONCAT22(unaff_SS,&local_48),pcVar2,in_DX);
  iVar5 = (int)param_1;
  uVar6 = (undefined2)((ulong)param_1 >> 0x10);
  if (CONCAT11(extraout_AH,bVar1) != 0) {
    if (*(int *)(iVar5 + 0x32) == 0 && *(int *)(iVar5 + 0x30) == 0) {
      puVar3 = (undefined2 *)FUN_1040_2bb2(0x28);
      if (in_DX == 0 && puVar3 == (undefined2 *)0x0) {
        puVar7 = (undefined2 *)0x0;
      }
      else {
        puVar7 = FUN_1028_12e0((undefined2 *)CONCAT22(in_DX,puVar3));
      }
      *(undefined2 *)(iVar5 + 0x30) = (undefined2 *)puVar7;
      *(undefined2 *)(iVar5 + 0x32) = (int)((ulong)puVar7 >> 0x10);
    }
    uVar8 = FUN_1028_139e(CONCAT22(*(undefined2 *)(iVar5 + 0x32),*(undefined2 *)(iVar5 + 0x30)),
                          CONCAT22(local_46,local_48));
    in_DX = (int)((ulong)uVar8 >> 0x10);
    local_4a = 1;
  }
  local_42[local_44] = '\0';
  pcVar2 = FUN_1040_2bfe((char *)CONCAT22(unaff_SS,local_42),(char *)0x10585c69);
  bVar1 = FUN_1030_3876(param_4,param_5,(undefined2 *)CONCAT22(unaff_SS,&local_48),pcVar2,in_DX);
  if (CONCAT11(extraout_AH_00,bVar1) != 0) {
    if (*(int *)(iVar5 + 0x36) == 0 && *(int *)(iVar5 + 0x34) == 0) {
      puVar3 = (undefined2 *)FUN_1040_2bb2(0x22);
      if (in_DX == 0 && puVar3 == (undefined2 *)0x0) {
        puVar7 = (undefined2 *)0x0;
      }
      else {
        puVar7 = FUN_1028_183c((undefined2 *)CONCAT22(in_DX,puVar3));
      }
      *(undefined2 *)(iVar5 + 0x34) = (undefined2 *)puVar7;
      *(undefined2 *)(iVar5 + 0x36) = (int)((ulong)puVar7 >> 0x10);
    }
    uVar8 = FUN_1028_1884(CONCAT22(*(undefined2 *)(iVar5 + 0x36),*(undefined2 *)(iVar5 + 0x34)),
                          CONCAT22(local_46,local_48));
    in_DX = (int)((ulong)uVar8 >> 0x10);
    local_4a = 1;
  }
  local_42[local_44] = '\0';
  pcVar2 = FUN_1040_2bfe((char *)CONCAT22(unaff_SS,local_42),s__color_1058_5c6f);
  bVar1 = FUN_1030_3876(param_4,param_5,(undefined2 *)CONCAT22(unaff_SS,&local_48),pcVar2,in_DX);
  if (CONCAT11(extraout_AH_01,bVar1) != 0) {
    if (*(int *)(iVar5 + 0x3a) == 0 && *(int *)(iVar5 + 0x38) == 0) {
      puVar3 = (undefined2 *)FUN_1040_2bb2(8);
      if (in_DX == 0 && puVar3 == (undefined2 *)0x0) {
        puVar7 = (undefined2 *)0x0;
      }
      else {
        puVar7 = FUN_1028_161c((undefined2 *)CONCAT22(in_DX,puVar3));
      }
      *(undefined2 *)(iVar5 + 0x38) = (undefined2 *)puVar7;
      *(undefined2 *)(iVar5 + 0x3a) = (int)((ulong)puVar7 >> 0x10);
    }
    uVar8 = FUN_1028_1650(CONCAT22(*(undefined2 *)(iVar5 + 0x3a),*(undefined2 *)(iVar5 + 0x38)),
                          CONCAT22(local_46,local_48));
    in_DX = (int)((ulong)uVar8 >> 0x10);
    local_4a = 1;
  }
  local_42[local_44] = '\0';
  pcVar2 = FUN_1040_2bfe((char *)CONCAT22(unaff_SS,local_42),s__background_1058_5c76);
  bVar1 = FUN_1030_3876(param_4,param_5,(undefined2 *)CONCAT22(unaff_SS,&local_48),pcVar2,in_DX);
  uVar8 = CONCAT22(in_DX,CONCAT11(extraout_AH_02,bVar1));
  if (CONCAT11(extraout_AH_02,bVar1) != 0) {
    if (*(int *)(iVar5 + 0x3e) == 0 && *(int *)(iVar5 + 0x3c) == 0) {
      puVar3 = (undefined2 *)FUN_1040_2bb2(0x26);
      if (in_DX == 0 && puVar3 == (undefined2 *)0x0) {
        puVar7 = (undefined2 *)0x0;
      }
      else {
        puVar7 = FUN_1028_16ac((undefined2 *)CONCAT22(in_DX,puVar3));
      }
      *(undefined2 *)(iVar5 + 0x3c) = (undefined2 *)puVar7;
      *(undefined2 *)(iVar5 + 0x3e) = (int)((ulong)puVar7 >> 0x10);
    }
    uVar8 = FUN_1028_1726(CONCAT22(*(undefined2 *)(iVar5 + 0x3e),*(undefined2 *)(iVar5 + 0x3c)),
                          CONCAT22(local_46,local_48));
    local_4a = 1;
  }
  iVar4 = (int)((ulong)uVar8 >> 0x10);
  local_42[local_44] = '\0';
  pcVar2 = FUN_1040_2bfe((char *)CONCAT22(unaff_SS,local_42),(char *)0x10585c82);
  bVar1 = FUN_1030_3876(param_4,param_5,(undefined2 *)CONCAT22(unaff_SS,&local_48),pcVar2,iVar4);
  if (CONCAT11(extraout_AH_03,bVar1) != 0) {
    if (*(int *)(iVar5 + 0x4a) == 0 && *(int *)(iVar5 + 0x48) == 0) {
      puVar3 = (undefined2 *)FUN_1040_2bb2(0x44);
      if (iVar4 == 0 && puVar3 == (undefined2 *)0x0) {
        puVar7 = (undefined2 *)0x0;
      }
      else {
        puVar7 = FUN_1028_1a06((undefined2 *)CONCAT22(iVar4,puVar3));
      }
      *(undefined2 *)(iVar5 + 0x48) = (undefined2 *)puVar7;
      *(undefined2 *)(iVar5 + 0x4a) = (int)((ulong)puVar7 >> 0x10);
    }
    FUN_1028_1a62(CONCAT22(*(undefined2 *)(iVar5 + 0x4a),*(undefined2 *)(iVar5 + 0x48)),
                  CONCAT22(local_46,local_48));
    local_4a = 1;
  }
  return local_4a;
}


