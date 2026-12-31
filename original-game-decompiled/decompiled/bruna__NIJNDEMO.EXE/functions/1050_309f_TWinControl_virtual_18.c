
/* ==== TWinControl_virtual_18 @ 1050:309f ==== 
 * signature: undefined TWinControl_virtual_18(void)
 * body: 1050:309f-1050:30d5
 */

void TWinControl_virtual_18
               (undefined2 param_1,undefined4 param_2,undefined2 param_3,undefined2 param_4)

{
  undefined2 uStack_a;
  
  uStack_a = 0x30ac;
  FUN_1050_3678();
  uStack_a = DAT_1070_0bbe;
  DAT_1070_0bbe = &uStack_a;
  TControl_virtual_18((int)param_2,(int)((ulong)param_2 >> 0x10),param_3,param_4);
  DAT_1070_0bbe = (undefined2 *)uStack_a;
  uStack_a = (int)param_2;
  FUN_1050_3687();
  return;
}


