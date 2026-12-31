
/* ==== TControl_Destroy @ 1058:1458 ==== 
 * signature: undefined __stdcall16far TControl_Destroy(undefined4 * param_1, char param_2)
 * body: 1058:1458-1058:14c5
 */

void __stdcall16far TControl_Destroy(undefined4 *param_1,char param_2)

{
  undefined2 *puVar1;
  
  FUN_1060_625c(DAT_1078_1792,(int)(undefined4 *)param_1,param_1._2_2_);
  FUN_1070_3953((undefined4 *)((undefined4 *)param_1)[0xd]);
  FUN_1070_0c4e(CONCAT22(*(undefined2 *)((int)(undefined4 *)param_1 + 0x32),
                         *(undefined2 *)((undefined4 *)param_1 + 0xc)));
  FUN_1070_0548((char *)CONCAT22(*(undefined2 *)((int)(undefined4 *)param_1 + 0x46),
                                 *(char **)((undefined4 *)param_1 + 0x11)));
  puVar1 = (undefined2 *)((int)*param_1 + 0x3c);
  (*(code *)*puVar1)(0x1070,param_1,0,0);
  TComponent_Destroy(param_1,'\0');
  if (param_2 != '\0') {
    FUN_1070_39e3();
  }
  return;
}


