
/* ==== FUN_1068_080c @ 1068:080c ==== 
 * signature: undefined __stdcall16far FUN_1068_080c(void)
 * body: 1068:080c-1068:0833
 */

int __stdcall16far FUN_1068_080c(undefined2 param_1,undefined2 param_2,undefined2 param_3)

{
  code *pcVar1;
  int iVar2;
  undefined2 unaff_SS;
  undefined1 in_CF;
  undefined1 local_52 [80];
  
  FUN_1068_07e6(param_2,param_3,local_52,unaff_SS);
  pcVar1 = (code *)swi(0x21);
  iVar2 = (*pcVar1)();
  if ((bool)in_CF) {
    iVar2 = -iVar2;
  }
  return iVar2;
}


