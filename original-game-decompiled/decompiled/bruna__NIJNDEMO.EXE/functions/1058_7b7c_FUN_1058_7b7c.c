
/* ==== FUN_1058_7b7c @ 1058:7b7c ==== 
 * signature: undefined __stdcall16far FUN_1058_7b7c(void)
 * body: 1058:7b7c-1058:7bc9
 */

void __stdcall16far FUN_1058_7b7c(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  undefined2 uVar2;
  undefined2 uVar3;
  undefined1 in_ZF;
  
  uVar2 = (undefined2)((ulong)param_1 >> 0x10);
  iVar1 = (int)param_1;
  uVar3 = (undefined2)((ulong)param_2 >> 0x10);
  FUN_1068_344a((int)param_2,uVar3,(int)*(undefined4 *)(iVar1 + 0x2c),
                (int)((ulong)*(undefined4 *)(iVar1 + 0x2c) >> 0x10));
  if (!(bool)in_ZF) {
    FUN_1068_0575((int)param_2,uVar3,iVar1 + 0x2c,uVar2);
    if (*(int *)(iVar1 + 0x7f) != 0) {
      (*(code *)*(undefined2 *)(iVar1 + 0x7d))
                (0x1068,*(undefined2 *)(iVar1 + 0x81),*(undefined2 *)(iVar1 + 0x83),iVar1,uVar2);
    }
  }
  return;
}


