
/* ==== TWinControl_msg_001a @ 1050:4abf ==== 
 * signature: undefined __stdcall16far TWinControl_msg_001a(void)
 * body: 1050:4abf-1050:4ae1
 */

void __stdcall16far TWinControl_msg_001a(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  undefined2 uVar2;
  
  uVar2 = (undefined2)((ulong)param_2 >> 0x10);
  iVar1 = (int)param_2;
  FUN_1050_246e((int)param_1,(int)((ulong)param_1 >> 0x10),*(undefined2 *)(iVar1 + 4),
                *(undefined2 *)(iVar1 + 6),*(undefined2 *)(iVar1 + 2),0xf25);
  return;
}


