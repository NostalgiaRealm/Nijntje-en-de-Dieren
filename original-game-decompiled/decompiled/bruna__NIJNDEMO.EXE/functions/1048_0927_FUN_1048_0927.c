
/* ==== FUN_1048_0927 @ 1048:0927 ==== 
 * signature: undefined __stdcall16far FUN_1048_0927(void)
 * body: 1048:0927-1048:0990
 */

void __stdcall16far FUN_1048_0927(undefined4 param_1,char param_2,int param_3)

{
  uint *puVar1;
  byte bVar2;
  undefined2 uVar3;
  
  param_3 = param_3 + -1;
  uVar3 = (undefined2)((ulong)param_1 >> 0x10);
  if (param_2 == '\0') {
    bVar2 = (byte)(param_3 % 0x10);
    if (bVar2 < 0x10) {
      bVar2 = bVar2 & 0xf;
      puVar1 = (uint *)((int)param_1 + (param_3 / 0x10) * 2 + 4);
      *puVar1 = *puVar1 & (-2 << bVar2 | 0xfffeU >> 0x10 - bVar2);
    }
  }
  else {
    bVar2 = (byte)(param_3 % 0x10);
    if (bVar2 < 0x10) {
      bVar2 = bVar2 & 0xf;
      puVar1 = (uint *)((int)param_1 + (param_3 / 0x10) * 2 + 4);
      *puVar1 = *puVar1 | 1 << bVar2 | 1U >> 0x10 - bVar2;
    }
  }
  return;
}


