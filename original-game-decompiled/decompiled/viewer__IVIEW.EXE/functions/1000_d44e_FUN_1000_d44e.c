
/* ==== FUN_1000_d44e @ 1000:d44e ==== 
 * signature: undefined __stdcall16far FUN_1000_d44e(undefined4 param_1)
 * body: 1000:d44e-1000:d49c
 */

void __stdcall16far FUN_1000_d44e(undefined4 param_1)

{
  undefined4 *puVar1;
  int in_DX;
  int iVar2;
  undefined2 uVar3;
  undefined4 *puVar4;
  
  uVar3 = (undefined2)((ulong)param_1 >> 0x10);
  iVar2 = (int)param_1;
  *(undefined2 *)(iVar2 + 0x33e) = 0;
  puVar1 = (undefined4 *)FUN_1040_2bb2(0xae);
  if (in_DX == 0 && puVar1 == (undefined4 *)0x0) {
    *(undefined2 *)(iVar2 + 0x33c) = 0;
    *(undefined2 *)(iVar2 + 0x33a) = 0;
  }
  else {
    puVar4 = FUN_1020_e0cc((undefined4 *)CONCAT22(in_DX,puVar1),param_1);
    *(undefined2 *)(iVar2 + 0x33a) = (undefined4 *)puVar4;
    *(undefined2 *)(iVar2 + 0x33c) = (int)((ulong)puVar4 >> 0x10);
  }
  return;
}


