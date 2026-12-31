
/* ==== FUN_1008_429e @ 1008:429e ==== 
 * signature: undefined __cdecl16far FUN_1008_429e(int param_1, undefined2 param_2)
 * body: 1008:429e-1008:433b
 */

void __cdecl16far FUN_1008_429e(int param_1,undefined2 param_2)

{
  uint uVar1;
  undefined2 *puVar2;
  int iVar3;
  int iVar4;
  undefined2 uVar5;
  undefined4 local_c;
  
  uVar5 = (undefined2)((ulong)*(undefined4 *)(param_1 + 0x120) >> 0x10);
  iVar4 = (int)*(undefined4 *)(param_1 + 0x120);
  if (*(int *)(iVar4 + 0x30) == 0) {
    puVar2 = (undefined2 *)((int)*(undefined4 *)(param_1 + 0x124) + 0xc);
    iVar3 = (*(code *)*puVar2)();
    if (iVar3 == 0) {
      return;
    }
    *(undefined2 *)(iVar4 + 0x30) = 1;
  }
  uVar1 = *(uint *)(param_1 + 0xde);
  local_c = (uint *)CONCAT22(uVar5,(uint *)(iVar4 + 0x32));
  puVar2 = (undefined2 *)((int)*(undefined4 *)(param_1 + 0x128) + 4);
  (*(code *)*puVar2)();
  if (uVar1 <= *local_c) {
    *(undefined2 *)(iVar4 + 0x30) = 0;
    *(undefined2 *)(iVar4 + 0x32) = 0;
  }
  return;
}


