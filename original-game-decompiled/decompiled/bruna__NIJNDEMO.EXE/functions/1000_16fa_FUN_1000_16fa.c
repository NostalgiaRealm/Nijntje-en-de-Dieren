
/* ==== FUN_1000_16fa @ 1000:16fa ==== 
 * signature: undefined __stdcall16far FUN_1000_16fa(void)
 * body: 1000:16fa-1000:1739
 */

void __stdcall16far FUN_1000_16fa(undefined4 param_1)

{
  undefined4 uVar1;
  char cVar2;
  undefined2 uVar3;
  
  FUN_1068_27e3();
  uVar3 = (undefined2)((ulong)param_1 >> 0x10);
  uVar1 = *(undefined4 *)((int)param_1 + 0x180);
  cVar2 = FUN_1020_272a((int)uVar1,(int)((ulong)uVar1 >> 0x10));
  if (cVar2 == '\0') {
    if (DAT_1070_0c64 < 2) {
      DAT_1070_0c64 = 1;
    }
    else {
      DAT_1070_0c64 = DAT_1070_0c64 + -1;
    }
    FUN_1000_10ee((int)param_1,uVar3,0x15);
  }
  return;
}


