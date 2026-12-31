
/* ==== TWinControl_msg_0f0d @ 1050:56b2 ==== 
 * signature: undefined __stdcall16far TWinControl_msg_0f0d(void)
 * body: 1050:56b2-1050:56ec
 */

void __stdcall16far TWinControl_msg_0f0d(undefined4 param_1,undefined2 param_2,undefined2 param_3)

{
  int iVar1;
  undefined2 uVar2;
  
  uVar2 = (undefined2)((ulong)param_1 >> 0x10);
  iVar1 = (int)param_1;
  TControl_msg_0f0d(iVar1,uVar2,param_2,param_3);
  FUN_1040_1656((int)*(undefined4 *)(iVar1 + 0x9e),
                (int)((ulong)*(undefined4 *)(iVar1 + 0x9e) >> 0x10),*(undefined2 *)(iVar1 + 0x38),
                *(undefined2 *)(iVar1 + 0x3a));
  FUN_1050_3a51(iVar1,uVar2,0xf09);
  return;
}


