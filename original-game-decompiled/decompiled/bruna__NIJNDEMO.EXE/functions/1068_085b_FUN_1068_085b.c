
/* ==== FUN_1068_085b @ 1068:085b ==== 
 * signature: undefined __stdcall16far FUN_1068_085b(void)
 * body: 1068:085b-1068:0890
 */

undefined4 __stdcall16far FUN_1068_085b(undefined2 param_1,undefined2 param_2)

{
  code *pcVar1;
  undefined2 unaff_SS;
  bool bVar2;
  undefined2 local_6c;
  undefined2 local_6a;
  undefined1 local_52 [80];
  
  FUN_1068_07e6(param_1,param_2,local_52,unaff_SS);
  pcVar1 = (code *)swi(0x21);
  (*pcVar1)();
  bVar2 = false;
  pcVar1 = (code *)swi(0x21);
  (*pcVar1)();
  if (bVar2) {
    local_6c = 0xffff;
    local_6a = 0xffff;
  }
  return CONCAT22(local_6a,local_6c);
}


