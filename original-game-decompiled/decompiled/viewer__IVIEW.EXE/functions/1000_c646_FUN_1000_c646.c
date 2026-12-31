
/* ==== FUN_1000_c646 @ 1000:c646 ==== 
 * signature: undefined __stdcall16far FUN_1000_c646(undefined4 param_1, undefined2 param_2, undefined2 param_3)
 * body: 1000:c646-1000:c6c1
 */

void __stdcall16far FUN_1000_c646(undefined4 param_1,undefined2 param_2,undefined2 param_3)

{
  uint *puVar1;
  undefined2 in_DX;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined2 uVar5;
  undefined2 uVar6;
  
  uVar5 = (undefined2)((ulong)param_1 >> 0x10);
  iVar2 = (int)param_1;
  if (*(int *)(iVar2 + 0x27c) == 0 && *(int *)(iVar2 + 0x27a) == 0) {
    puVar1 = FUN_1040_2879(4);
  }
  else {
    puVar1 = FUN_1040_95e8((uint *)*(undefined2 *)(iVar2 + 0x27a),*(int *)(iVar2 + 0x27c),
                           (*(int *)(iVar2 + 0x27e) + 1) * 4);
  }
  *(undefined2 *)(iVar2 + 0x27a) = puVar1;
  *(undefined2 *)(iVar2 + 0x27c) = in_DX;
  uVar6 = (undefined2)((ulong)*(undefined4 *)(iVar2 + 0x27a) >> 0x10);
  iVar4 = (int)*(undefined4 *)(iVar2 + 0x27a);
  iVar3 = *(int *)(iVar2 + 0x27e) * 4;
  *(undefined2 *)(iVar3 + iVar4) = param_2;
  *(undefined2 *)(iVar3 + iVar4 + 2) = param_3;
  *(int *)(iVar2 + 0x27e) = *(int *)(iVar2 + 0x27e) + 1;
  return;
}


