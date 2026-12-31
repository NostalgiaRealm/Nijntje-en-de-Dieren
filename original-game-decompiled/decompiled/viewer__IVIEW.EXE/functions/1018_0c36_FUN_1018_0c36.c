
/* ==== FUN_1018_0c36 @ 1018:0c36 ==== 
 * signature: undefined2 __stdcall16far FUN_1018_0c36(undefined4 param_1, int param_2, undefined2 param_3, undefined2 param_4, undefined4 param_5)
 * body: 1018:0c36-1018:0d12
 */

undefined2 __stdcall16far
FUN_1018_0c36(undefined4 param_1,int param_2,undefined2 param_3,undefined2 param_4,
             undefined4 param_5)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  undefined2 uVar6;
  undefined2 uVar7;
  undefined2 unaff_SS;
  int local_22 [16];
  
  uVar6 = (undefined2)((ulong)param_1 >> 0x10);
  iVar4 = (int)param_1;
  uVar7 = (undefined2)((ulong)param_5 >> 0x10);
  iVar5 = (int)param_5;
  iVar2 = FUN_1040_4d4c(*(int *)(iVar4 + 0xe) - *(int *)(iVar5 + 0x26c));
  if (3 < iVar2) {
    return 0;
  }
  GETTEXTMETRICS((char *)s_Image_Files____gif___bmp___jpg__1058_1021 + 0x1f,local_22,unaff_SS);
  if (*(int *)(iVar4 + 0x58) == 3) {
    local_22[0] = (*(int *)(iVar5 + 0x270) - *(int *)(iVar5 + 0x274)) - local_22[0];
  }
  else {
    if (*(int *)(iVar4 + 0x58) == 0) {
      local_22[0] = -((*(int *)(iVar4 + 0x56) + local_22[0]) / 2 - *(int *)(iVar5 + 0x270));
    }
    else {
      local_22[0] = *(int *)(iVar5 + 0x270) - *(int *)(iVar4 + 0x56);
    }
    local_22[0] = local_22[0] - *(int *)(iVar5 + 0x274);
  }
  uVar3 = local_22[0] - DAT_1058_542e;
  if ((int)uVar3 < 0) {
    uVar3 = 0;
  }
  uVar1 = *(uint *)(iVar5 + 0x26c);
  iVar2 = *(int *)(iVar5 + 0x26e);
  *(int *)(iVar4 + 0xe) = uVar3 + *(uint *)(iVar5 + 0x26c);
  *(int *)(iVar4 + 0x10) = ((int)uVar3 >> 0xf) + iVar2 + (uint)CARRY2(uVar3,uVar1);
  if (*(int *)(iVar5 + 0x25a) == 0) {
    iVar2 = (param_2 - *(int *)(iVar5 + 0x26a)) / 2;
  }
  else {
    if (*(int *)(iVar5 + 0x25a) != 2) {
      return 1;
    }
    iVar2 = param_2 - *(int *)(iVar5 + 0x26a);
  }
  *(int *)(iVar4 + 0xc) = *(int *)(iVar4 + 0xc) + iVar2;
  return 1;
}


