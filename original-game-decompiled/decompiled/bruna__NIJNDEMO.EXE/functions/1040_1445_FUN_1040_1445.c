
/* ==== FUN_1040_1445 @ 1040:1445 ==== 
 * signature: undefined __stdcall16far FUN_1040_1445(void)
 * body: 1040:1445-1040:1468
 */

void __stdcall16far FUN_1040_1445(undefined4 param_1,char param_2)

{
  undefined2 uVar1;
  
  uVar1 = (undefined2)((ulong)param_1 >> 0x10);
  if (*(char *)((int)param_1 + 0x10) != param_2) {
    *(char *)((int)param_1 + 0x10) = param_2;
    FUN_1068_3993();
  }
  return;
}


