
/* ==== FUN_1058_3215 @ 1058:3215 ==== 
 * signature: undefined __stdcall16far FUN_1058_3215(void)
 * body: 1058:3215-1058:325c
 */

undefined4 __stdcall16far FUN_1058_3215(undefined4 param_1)

{
  undefined2 uVar1;
  undefined2 unaff_CS;
  undefined4 uVar2;
  
  uVar1 = (undefined2)((ulong)param_1 >> 0x10);
  uVar2 = 0;
  if ((*(char *)((int)param_1 + 0xf2) == '\x02') && (uVar2 = 0, *(int *)((int)param_1 + 0x10e) != 0)
     ) {
    uVar1 = SENDMESSAGE(unaff_CS,0,0,0,0x229);
    uVar2 = FUN_1050_0b4f(uVar1);
  }
  return uVar2;
}


