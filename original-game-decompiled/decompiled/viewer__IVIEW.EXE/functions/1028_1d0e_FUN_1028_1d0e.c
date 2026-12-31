
/* ==== FUN_1028_1d0e @ 1028:1d0e ==== 
 * signature: undefined4 __stdcall16far FUN_1028_1d0e(undefined4 param_1, undefined4 param_2)
 * body: 1028:1d0e-1028:1e77
 */

undefined4 __stdcall16far FUN_1028_1d0e(undefined4 param_1,undefined4 param_2)

{
  undefined2 uVar1;
  undefined2 *puVar2;
  int in_DX;
  int iVar3;
  int iVar4;
  undefined2 uVar5;
  undefined2 uVar6;
  undefined2 *puVar7;
  
  uVar5 = (undefined2)((ulong)param_2 >> 0x10);
  iVar3 = (int)param_2;
  iVar4 = (int)param_1;
  uVar6 = (undefined2)((ulong)param_1 >> 0x10);
  if (*(int *)(iVar3 + 6) != 0 || *(int *)(iVar3 + 4) != 0) {
    if (*(int *)(iVar4 + 6) == 0 && *(int *)(iVar4 + 4) == 0) {
      puVar2 = (undefined2 *)FUN_1040_2bb2(0x1c);
      if (in_DX == 0 && puVar2 == (undefined2 *)0x0) {
        puVar7 = (undefined2 *)0x0;
      }
      else {
        puVar7 = FUN_1028_1b5a((undefined2 *)CONCAT22(in_DX,puVar2));
      }
      *(undefined2 *)(iVar4 + 4) = (undefined2 *)puVar7;
      *(undefined2 *)(iVar4 + 6) = (int)((ulong)puVar7 >> 0x10);
    }
    in_DX = *(int *)(iVar3 + 6);
    *(undefined2 *)(iVar4 + 4) = *(undefined2 *)(iVar3 + 4);
    *(int *)(iVar4 + 6) = in_DX;
  }
  if (*(int *)(iVar3 + 10) != 0 || *(int *)(iVar3 + 8) != 0) {
    if (*(int *)(iVar4 + 10) == 0 && *(int *)(iVar4 + 8) == 0) {
      puVar2 = (undefined2 *)FUN_1040_2bb2(0x1c);
      if (in_DX == 0 && puVar2 == (undefined2 *)0x0) {
        puVar7 = (undefined2 *)0x0;
      }
      else {
        puVar7 = FUN_1028_1b5a((undefined2 *)CONCAT22(in_DX,puVar2));
      }
      *(undefined2 *)(iVar4 + 8) = (undefined2 *)puVar7;
      *(undefined2 *)(iVar4 + 10) = (int)((ulong)puVar7 >> 0x10);
    }
    in_DX = *(int *)(iVar3 + 10);
    *(undefined2 *)(iVar4 + 8) = *(undefined2 *)(iVar3 + 8);
    *(int *)(iVar4 + 10) = in_DX;
  }
  if (*(int *)(iVar3 + 0xe) != 0 || *(int *)(iVar3 + 0xc) != 0) {
    if (*(int *)(iVar4 + 0xe) == 0 && *(int *)(iVar4 + 0xc) == 0) {
      puVar2 = (undefined2 *)FUN_1040_2bb2(0x1c);
      if (in_DX == 0 && puVar2 == (undefined2 *)0x0) {
        puVar7 = (undefined2 *)0x0;
      }
      else {
        puVar7 = FUN_1028_1b5a((undefined2 *)CONCAT22(in_DX,puVar2));
      }
      *(undefined2 *)(iVar4 + 0xc) = (undefined2 *)puVar7;
      *(undefined2 *)(iVar4 + 0xe) = (int)((ulong)puVar7 >> 0x10);
    }
    in_DX = *(int *)(iVar3 + 0xe);
    *(undefined2 *)(iVar4 + 0xc) = *(undefined2 *)(iVar3 + 0xc);
    *(int *)(iVar4 + 0xe) = in_DX;
  }
  if (*(int *)(iVar3 + 0x12) != 0 || *(int *)(iVar3 + 0x10) != 0) {
    if (*(int *)(iVar4 + 0x12) == 0 && *(int *)(iVar4 + 0x10) == 0) {
      puVar2 = (undefined2 *)FUN_1040_2bb2(0x1c);
      if (in_DX == 0 && puVar2 == (undefined2 *)0x0) {
        puVar7 = (undefined2 *)0x0;
      }
      else {
        puVar7 = FUN_1028_1b5a((undefined2 *)CONCAT22(in_DX,puVar2));
      }
      *(undefined2 *)(iVar4 + 0x10) = (undefined2 *)puVar7;
      *(undefined2 *)(iVar4 + 0x12) = (int)((ulong)puVar7 >> 0x10);
    }
    uVar1 = *(undefined2 *)(iVar3 + 0x12);
    *(undefined2 *)(iVar4 + 0x10) = *(undefined2 *)(iVar3 + 0x10);
    *(undefined2 *)(iVar4 + 0x12) = uVar1;
  }
  return param_1;
}


