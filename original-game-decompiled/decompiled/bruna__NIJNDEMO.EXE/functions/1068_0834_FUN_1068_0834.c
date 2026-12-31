
/* ==== FUN_1068_0834 @ 1068:0834 ==== 
 * signature: undefined __stdcall16far FUN_1068_0834(void)
 * body: 1068:0834-1068:085a
 */

int __stdcall16far FUN_1068_0834(undefined2 param_1,undefined2 param_2)

{
  code *pcVar1;
  int iVar2;
  undefined2 unaff_SS;
  bool bVar3;
  undefined1 local_52 [80];
  
  FUN_1068_07e6(param_1,param_2,local_52,unaff_SS);
  bVar3 = false;
  pcVar1 = (code *)swi(0x21);
  iVar2 = (*pcVar1)();
  if (bVar3) {
    iVar2 = -iVar2;
  }
  return iVar2;
}


