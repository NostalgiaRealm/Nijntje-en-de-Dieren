
/* ==== FUN_1028_2e4f @ 1028:2e4f ==== 
 * signature: undefined __stdcall16far FUN_1028_2e4f(void)
 * body: 1028:2e4f-1028:2ebb
 */

void __stdcall16far FUN_1028_2e4f(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  undefined2 uVar2;
  undefined2 unaff_SS;
  undefined4 uVar3;
  undefined1 local_e [4];
  undefined1 local_a [4];
  undefined2 uStack_6;
  
  uStack_6 = 0x2e5a;
  FUN_1068_27e3();
  uVar2 = (undefined2)((ulong)param_1 >> 0x10);
  iVar1 = (int)param_1;
  if ((*(char *)(iVar1 + 0x19e) != '\0') && (*(char *)(iVar1 + 0x1a4) != '\0')) {
    *(undefined2 *)(iVar1 + 0x1a5) = 0;
    *(undefined2 *)(iVar1 + 0x1a7) = 4;
    uVar3 = MCISENDCOMMAND(0x1068,local_e,unaff_SS,*(undefined2 *)(iVar1 + 0x1a5),
                           *(undefined2 *)(iVar1 + 0x1a7),0x843);
    *(undefined2 *)(iVar1 + 0x1be) = (int)uVar3;
    *(undefined2 *)(iVar1 + 0x1c0) = (int)((ulong)uVar3 >> 0x10);
    FUN_1068_3218(8,(int)param_2,(int)((ulong)param_2 >> 0x10),local_a,unaff_SS);
  }
  return;
}


