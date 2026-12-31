
/* ==== FUN_1008_a268 @ 1008:a268 ==== 
 * signature: uint __stdcall16far FUN_1008_a268(undefined4 param_1)
 * body: 1008:a268-1008:a29c
 */

uint __stdcall16far FUN_1008_a268(undefined4 param_1)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  undefined2 uVar4;
  
  uVar4 = (undefined2)((ulong)param_1 >> 0x10);
  iVar3 = (int)param_1;
  uVar2 = *(int *)(iVar3 + 0x20) - (uint)(*(uint *)(iVar3 + 0x1e) < 0x36);
  uVar1 = FUN_1040_538c();
  if ((*(uint *)(iVar3 + 0x12) <= uVar2) &&
     ((*(uint *)(iVar3 + 0x12) < uVar2 || (*(uint *)(iVar3 + 0x10) < uVar1)))) {
    uVar1 = *(uint *)(iVar3 + 0x10);
  }
  return uVar1;
}


