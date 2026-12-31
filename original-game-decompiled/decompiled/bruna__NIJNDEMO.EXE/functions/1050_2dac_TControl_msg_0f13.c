
/* ==== TControl_msg_0f13 @ 1050:2dac ==== 
 * signature: undefined __stdcall16far TControl_msg_0f13(void)
 * body: 1050:2dac-1050:2dd5
 */

void __stdcall16far TControl_msg_0f13(undefined4 param_1)

{
  int iVar1;
  undefined2 uVar2;
  
  uVar2 = (undefined2)((ulong)param_1 >> 0x10);
  iVar1 = (int)param_1;
  if (*(int *)(iVar1 + 0x1a) != 0 || *(int *)(iVar1 + 0x1c) != 0) {
    FUN_1050_246e((int)*(undefined4 *)(iVar1 + 0x1a),
                  (int)((ulong)*(undefined4 *)(iVar1 + 0x1a) >> 0x10),iVar1,uVar2,0,0xf13);
  }
  return;
}


