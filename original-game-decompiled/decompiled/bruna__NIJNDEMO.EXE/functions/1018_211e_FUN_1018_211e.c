
/* ==== FUN_1018_211e @ 1018:211e ==== 
 * signature: undefined __stdcall16far FUN_1018_211e(void)
 * body: 1018:211e-1018:214a
 */

void __stdcall16far FUN_1018_211e(undefined4 param_1)

{
  undefined4 uVar1;
  char cVar2;
  undefined2 uVar3;
  
  FUN_1068_27e3();
  uVar3 = (undefined2)((ulong)param_1 >> 0x10);
  uVar1 = *(undefined4 *)((int)param_1 + 0x184);
  cVar2 = FUN_1020_272a((int)uVar1,(int)((ulong)uVar1 >> 0x10));
  if (cVar2 == '\0') {
    FUN_1018_1de9((int)param_1,uVar3,0x18);
  }
  return;
}


