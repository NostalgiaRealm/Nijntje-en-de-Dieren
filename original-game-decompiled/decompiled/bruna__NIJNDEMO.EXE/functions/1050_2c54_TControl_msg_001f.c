
/* ==== TControl_msg_001f @ 1050:2c54 ==== 
 * signature: undefined __stdcall16far TControl_msg_001f(void)
 * body: 1050:2c54-1050:2ca0
 */

void __stdcall16far TControl_msg_001f(undefined4 *param_1)

{
  undefined2 *puVar1;
  char cVar2;
  undefined4 *puVar3;
  undefined2 uVar4;
  
  uVar4 = (undefined2)((ulong)param_1 >> 0x10);
  puVar3 = (undefined4 *)param_1;
  puVar1 = (undefined2 *)((int)*param_1 + -0x10);
  (*(code *)*puVar1)();
  cVar2 = FUN_1050_1f90(puVar3,uVar4);
  if (cVar2 != '\0') {
    FUN_1050_1fb3(puVar3,uVar4,0);
    if ((*(byte *)(puVar3 + 10) & 1) != 0) {
      FUN_1050_246e(puVar3,uVar4,0xffff,0xffff,0,0x202);
    }
  }
  return;
}


