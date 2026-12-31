
/* ==== FUN_1008_0b50 @ 1008:0b50 ==== 
 * signature: undefined __cdecl16far FUN_1008_0b50(int param_1, undefined2 param_2)
 * body: 1008:0b50-1008:0bb5
 */

void __cdecl16far FUN_1008_0b50(int param_1,undefined2 param_2)

{
  int iVar1;
  undefined2 uVar2;
  undefined2 uVar3;
  
  iVar1 = *(int *)(param_1 + 0x124);
  uVar2 = *(undefined2 *)(param_1 + 0x126);
  if (*(int *)(param_1 + 0xe6) < 2) {
    if (*(uint *)(param_1 + 0x56) < *(int *)(param_1 + 0xe0) - 1U) {
      uVar3 = *(undefined2 *)((int)*(undefined4 *)(param_1 + 0xe8) + 6);
    }
    else {
      uVar3 = *(undefined2 *)((int)*(undefined4 *)(param_1 + 0xe8) + 0x24);
    }
    *(undefined2 *)(iVar1 + 0x18) = uVar3;
  }
  else {
    *(undefined2 *)(iVar1 + 0x18) = 1;
  }
  *(undefined2 *)(iVar1 + 0x14) = 0;
  *(undefined2 *)(iVar1 + 0x16) = 0;
  return;
}


