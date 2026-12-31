
/* ==== FUN_1040_a514 @ 1040:a514 ==== 
 * signature: undefined __stdcall16far FUN_1040_a514(undefined4 param_1)
 * body: 1040:a514-1040:a5c3
 */

void __stdcall16far FUN_1040_a514(undefined4 param_1)

{
  int *piVar1;
  undefined2 *puVar2;
  int in_DX;
  int extraout_DX;
  int iVar3;
  int *piVar4;
  undefined2 uVar5;
  int iVar6;
  undefined4 local_a;
  
  uVar5 = (undefined2)((ulong)param_1 >> 0x10);
  iVar3 = (int)param_1;
  piVar1 = (int *)((int)*(undefined4 *)(iVar3 + 4) + 0xe);
  *piVar1 = *piVar1 + -1;
  piVar1 = (int *)*(undefined4 *)(iVar3 + 4);
  iVar6 = (int)((ulong)piVar1 >> 0x10);
  piVar4 = (int *)piVar1;
  if (piVar4[7] == 0) {
    if (iVar6 != 0 || piVar4 != (int *)0x0) {
      FUN_1008_a962(piVar1);
      in_DX = extraout_DX;
      FUN_1040_2ba0(piVar4,iVar6);
    }
  }
  puVar2 = (undefined2 *)FUN_1040_2bb2(0x16);
  local_a = (undefined2 *)CONCAT22(in_DX,puVar2);
  if (in_DX == 0 && puVar2 == (undefined2 *)0x0) {
    *(undefined2 *)(iVar3 + 6) = 0;
    *(undefined2 *)(iVar3 + 4) = 0;
  }
  else {
    puVar2[1] = 0;
    *local_a = 0;
    puVar2[2] = 0;
    puVar2[3] = 0;
    puVar2[4] = 0;
    puVar2[5] = 0;
    puVar2[6] = 0;
    puVar2[7] = 1;
    puVar2[8] = 0;
    puVar2[9] = 0xffff;
    puVar2[10] = 0xff;
    *(undefined2 *)(iVar3 + 4) = puVar2;
    *(int *)(iVar3 + 6) = in_DX;
  }
  return;
}


