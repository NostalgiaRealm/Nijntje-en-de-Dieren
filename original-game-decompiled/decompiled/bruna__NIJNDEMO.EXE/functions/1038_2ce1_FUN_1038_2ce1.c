
/* ==== FUN_1038_2ce1 @ 1038:2ce1 ==== 
 * signature: undefined __stdcall16far FUN_1038_2ce1(void)
 * body: 1038:2ce1-1038:2d23
 */

void __stdcall16far FUN_1038_2ce1(undefined4 param_1,undefined1 param_2)

{
  char cVar1;
  int iVar2;
  undefined2 uVar3;
  undefined4 uVar4;
  
  uVar3 = (undefined2)((ulong)param_1 >> 0x10);
  iVar2 = (int)param_1;
  *(undefined1 *)(iVar2 + 0xda) = param_2;
  cVar1 = FUN_1050_63ed(iVar2,uVar3);
  if (cVar1 != '\0') {
    uVar4 = FUN_1058_170f(iVar2,uVar3);
    uVar3 = (undefined2)((ulong)uVar4 >> 0x10);
    FUN_1050_246e(uVar4,*(undefined2 *)((int)uVar4 + 0xe4),*(undefined2 *)((int)uVar4 + 0xe6),0,
                  0xf07);
  }
  return;
}


