
/* ==== FUN_1000_c6c2 @ 1000:c6c2 ==== 
 * signature: undefined4 __stdcall16far FUN_1000_c6c2(undefined4 param_1)
 * body: 1000:c6c2-1000:c72a
 */

undefined4 __stdcall16far FUN_1000_c6c2(undefined4 param_1)

{
  undefined4 uVar1;
  undefined2 uVar2;
  undefined2 uVar3;
  int iVar4;
  int iVar5;
  undefined2 uVar6;
  
  uVar6 = (undefined2)((ulong)param_1 >> 0x10);
  iVar4 = (int)param_1;
  if (*(int *)(iVar4 + 0x27e) < 1) {
    uVar2 = 0;
    uVar3 = 0;
  }
  else {
    *(int *)(iVar4 + 0x27e) = *(int *)(iVar4 + 0x27e) + -1;
    uVar1 = *(undefined4 *)(iVar4 + 0x27a);
    uVar3 = (undefined2)((ulong)uVar1 >> 0x10);
    iVar5 = *(int *)(iVar4 + 0x27e) * 4;
    uVar2 = *(undefined2 *)(iVar5 + (int)uVar1);
    uVar3 = *(undefined2 *)(iVar5 + (int)uVar1 + 2);
    if (*(int *)(iVar4 + 0x27e) == 0) {
      FUN_1040_2858(uVar1);
      *(undefined2 *)(iVar4 + 0x27c) = 0;
      *(undefined2 *)(iVar4 + 0x27a) = 0;
    }
  }
  return CONCAT22(uVar3,uVar2);
}


