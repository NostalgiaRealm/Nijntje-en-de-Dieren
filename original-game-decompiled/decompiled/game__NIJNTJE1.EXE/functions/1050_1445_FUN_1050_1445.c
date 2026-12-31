
/* ==== FUN_1050_1445 @ 1050:1445 ==== 
 * signature: undefined __stdcall16far FUN_1050_1445(undefined4 param_1, char param_2)
 * body: 1050:1445-1050:1468
 */

void __stdcall16far FUN_1050_1445(undefined4 param_1,char param_2)

{
  undefined2 uVar1;
  
  uVar1 = (undefined2)((ulong)param_1 >> 0x10);
  if (*(char *)((int)param_1 + 0x10) != param_2) {
    *(char *)((int)param_1 + 0x10) = param_2;
    FUN_1070_3a3e();
  }
  return;
}


