
/* ==== TWinControl_virtual_30 @ 1050:61cc ==== 
 * signature: undefined __stdcall16far TWinControl_virtual_30(void)
 * body: 1050:61cc-1050:61f8
 */

undefined4 __stdcall16far TWinControl_virtual_30(undefined4 param_1)

{
  undefined2 unaff_SS;
  undefined2 local_6;
  undefined2 local_4;
  
  local_6 = 0;
  local_4 = 0;
  FUN_1050_61ac((int)param_1,(int)((ulong)param_1 >> 0x10));
  CLIENTTOSCREEN(0x1050,&local_6,unaff_SS);
  return CONCAT22(local_4,local_6);
}


