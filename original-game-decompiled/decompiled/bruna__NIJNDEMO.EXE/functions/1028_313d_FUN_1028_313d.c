
/* ==== FUN_1028_313d @ 1028:313d ==== 
 * signature: undefined __stdcall16far FUN_1028_313d(void)
 * body: 1028:313d-1028:31ae
 */

undefined4 __stdcall16far FUN_1028_313d(undefined4 param_1)

{
  int iVar1;
  undefined2 uVar2;
  undefined2 unaff_SS;
  undefined4 uVar3;
  undefined1 local_16 [4];
  undefined2 local_12;
  undefined2 local_10;
  undefined2 local_e;
  undefined2 local_c;
  undefined2 local_6;
  
  local_6 = 0x3148;
  FUN_1068_27e3();
  uVar2 = (undefined2)((ulong)param_1 >> 0x10);
  iVar1 = (int)param_1;
  FUN_1028_1847(iVar1,uVar2);
  *(undefined2 *)(iVar1 + 0x1a5) = 0x102;
  *(undefined2 *)(iVar1 + 0x1a7) = 0;
  local_e = 3;
  local_c = 0;
  uVar3 = MCISENDCOMMAND(0x1028,local_16,unaff_SS,*(undefined2 *)(iVar1 + 0x1a5),
                         *(undefined2 *)(iVar1 + 0x1a7),0x814);
  *(undefined2 *)(iVar1 + 0x1be) = (int)uVar3;
  *(undefined2 *)(iVar1 + 0x1c0) = (int)((ulong)uVar3 >> 0x10);
  return CONCAT22(local_10,local_12);
}


