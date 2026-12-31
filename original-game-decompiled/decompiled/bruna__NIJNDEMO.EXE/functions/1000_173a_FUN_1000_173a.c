
/* ==== FUN_1000_173a @ 1000:173a ==== 
 * signature: undefined __stdcall16far FUN_1000_173a(void)
 * body: 1000:173a-1000:1779
 */

void __stdcall16far FUN_1000_173a(undefined4 param_1)

{
  undefined4 uVar1;
  char cVar2;
  undefined2 uVar3;
  
  FUN_1068_27e3();
  uVar3 = (undefined2)((ulong)param_1 >> 0x10);
  uVar1 = *(undefined4 *)((int)param_1 + 0x180);
  cVar2 = FUN_1020_272a((int)uVar1,(int)((ulong)uVar1 >> 0x10));
  if (cVar2 == '\0') {
    if (DAT_1070_0c64 < 1) {
      DAT_1070_0c64 = DAT_1070_0c64 + 1;
    }
    else {
      DAT_1070_0c64 = 1;
    }
    FUN_1000_10ee((int)param_1,uVar3,0x16);
  }
  return;
}


