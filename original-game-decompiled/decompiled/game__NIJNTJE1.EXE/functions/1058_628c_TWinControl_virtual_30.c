
/* ==== TWinControl_virtual_30 @ 1058:628c ==== 
 * signature: undefined4 __stdcall16far TWinControl_virtual_30(undefined4 * param_1)
 * body: 1058:628c-1058:62b8
 */

undefined4 __stdcall16far TWinControl_virtual_30(undefined4 *param_1)

{
  undefined2 unaff_SS;
  undefined2 local_6;
  undefined2 local_4;
  
  local_6 = 0;
  local_4 = 0;
  FUN_1058_626c(param_1);
  CLIENTTOSCREEN(0x1058,&local_6,unaff_SS);
  return CONCAT22(local_4,local_6);
}


