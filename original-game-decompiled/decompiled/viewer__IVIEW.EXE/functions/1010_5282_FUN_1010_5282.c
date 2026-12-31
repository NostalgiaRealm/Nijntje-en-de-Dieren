
/* ==== FUN_1010_5282 @ 1010:5282 ==== 
 * signature: undefined2 __stdcall16far FUN_1010_5282(undefined4 param_1, int param_2, undefined2 param_3, undefined2 param_4, undefined4 param_5)
 * body: 1010:5282-1010:52f3
 */

undefined2 __stdcall16far
FUN_1010_5282(undefined4 param_1,int param_2,undefined2 param_3,undefined2 param_4,
             undefined4 param_5)

{
  undefined2 uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined2 uVar5;
  undefined2 uVar6;
  
  uVar5 = (undefined2)((ulong)param_1 >> 0x10);
  iVar3 = (int)param_1;
  uVar6 = (undefined2)((ulong)param_5 >> 0x10);
  iVar4 = (int)param_5;
  iVar2 = FUN_1040_4d4c(*(int *)(iVar3 + 0xe) - *(int *)(iVar4 + 0x26c));
  if (3 < iVar2) {
    return 0;
  }
  uVar1 = *(undefined2 *)(iVar4 + 0x26e);
  *(undefined2 *)(iVar3 + 0xe) = *(undefined2 *)(iVar4 + 0x26c);
  *(undefined2 *)(iVar3 + 0x10) = uVar1;
  if (*(int *)(iVar4 + 0x25a) == 0) {
    iVar2 = (param_2 - *(int *)(iVar4 + 0x26a)) / 2;
  }
  else {
    if (*(int *)(iVar4 + 0x25a) != 2) {
      return 1;
    }
    iVar2 = param_2 - *(int *)(iVar4 + 0x26a);
  }
  *(int *)(iVar3 + 0xc) = *(int *)(iVar3 + 0xc) + iVar2;
  return 1;
}


