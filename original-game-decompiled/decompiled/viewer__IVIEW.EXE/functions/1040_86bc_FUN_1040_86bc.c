
/* ==== FUN_1040_86bc @ 1040:86bc ==== 
 * signature: uint __stdcall16far FUN_1040_86bc(undefined4 * param_1)
 * body: 1040:86bc-1040:86ee;1040:86f0-1040:874e;1040:8750-1040:87b9
 */

uint __stdcall16far FUN_1040_86bc(undefined4 *param_1)

{
  int iVar1;
  undefined2 uVar2;
  int iVar3;
  uint uVar4;
  undefined4 *puVar5;
  undefined2 uVar6;
  undefined2 unaff_SS;
  int local_8;
  byte local_6 [4];
  
  uVar6 = (undefined2)((ulong)param_1 >> 0x10);
  puVar5 = (undefined4 *)param_1;
  if (*(uint *)((int)puVar5 + 0x22) < *(uint *)((int)puVar5 + 0x26)) {
    local_8 = *(uint *)((int)puVar5 + 0x26) - *(int *)((int)puVar5 + 0x22);
  }
  else {
    local_8 = 0;
  }
  if (local_8 == 0) {
    iVar3 = FUN_1040_6cf2(param_1);
    if ((iVar3 != -1) && (iVar3 = FUN_1040_8822(param_1), iVar3 != -1)) {
      if (*(int *)((int)puVar5 + 6) == 0) {
        if (*(uint *)((int)puVar5 + 10) < *(uint *)((int)puVar5 + 0xe)) {
          iVar3 = *(uint *)((int)puVar5 + 0xe) - *(uint *)((int)puVar5 + 10);
        }
        else {
          iVar3 = 0;
        }
        iVar3 = FUN_1040_2512((char *)s_Image_Files____gif___bmp___jpg__1058_1021 + 0x1f,
                              *(uint *)((int)puVar5 + 0x2a),
                              CONCAT22(*(undefined2 *)(puVar5 + 3),*(undefined2 *)((int)puVar5 + 10)
                                      ),iVar3);
        if (0 < iVar3) {
          iVar1 = *(int *)((int)puVar5 + 10);
          uVar2 = *(undefined2 *)(puVar5 + 3);
          *(int *)((int)puVar5 + 0x1e) = iVar1;
          *(undefined2 *)(puVar5 + 8) = uVar2;
          *(int *)((int)puVar5 + 0x22) = iVar1;
          *(undefined2 *)(puVar5 + 9) = uVar2;
          *(int *)((int)puVar5 + 0x26) = iVar1 + iVar3;
          *(undefined2 *)(puVar5 + 10) = uVar2;
          *(undefined2 *)(puVar5 + 2) = 0xffff;
          goto LAB_1040_86e3;
        }
      }
      else {
        iVar3 = FUN_1040_2512((char *)s_Image_Files____gif___bmp___jpg__1058_1021 + 0x1f,
                              *(uint *)((int)puVar5 + 0x2a),(byte *)CONCAT22(unaff_SS,local_6),1);
        if (0 < iVar3) goto LAB_1040_86ea;
      }
    }
    uVar4 = 0xffff;
  }
  else {
LAB_1040_86e3:
    local_6[0] = *(byte *)*(undefined4 *)((int)puVar5 + 0x22);
LAB_1040_86ea:
    uVar4 = (uint)local_6[0];
  }
  return uVar4;
}


