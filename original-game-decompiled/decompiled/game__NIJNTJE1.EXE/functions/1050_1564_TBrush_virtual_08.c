
/* ==== TBrush_virtual_08 @ 1050:1564 ==== 
 * signature: undefined __stdcall16far TBrush_virtual_08(undefined4 * param_1, undefined4 * param_2)
 * body: 1050:1564-1050:15af
 */

void __stdcall16far TBrush_virtual_08(undefined4 *param_1,undefined4 *param_2)

{
  int iVar1;
  
  iVar1 = FUN_1070_3c29(0x4d4,0x1050,param_2);
  if ((char)iVar1 == '\0') {
    TPersistent_virtual_08(param_1,param_2);
  }
  else {
    FUN_1050_0c47(DAT_1078_1690,
                  (undefined2 *)
                  CONCAT22(*(undefined2 *)((int)(undefined4 *)param_2 + 0xe),
                           *(undefined2 **)((undefined4 *)param_2 + 3)),param_1);
  }
  return;
}


