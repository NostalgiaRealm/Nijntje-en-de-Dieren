
/* ==== TControl_Destroy @ 1050:1458 ==== 
 * signature: undefined __stdcall16far TControl_Destroy(void)
 * body: 1050:1458-1050:14c5
 */

void __stdcall16far TControl_Destroy(undefined4 *param_1,char param_2)

{
  undefined2 *puVar1;
  
  FUN_1058_6273((int)DAT_1070_1580,(int)((ulong)DAT_1070_1580 >> 0x10),(undefined4 *)param_1,
                param_1._2_2_);
  FUN_1068_38a8((int)((undefined4 *)param_1)[0xd],(int)((ulong)((undefined4 *)param_1)[0xd] >> 0x10)
               );
  FUN_1068_0ba3(*(undefined2 *)((undefined4 *)param_1 + 0xc),
                *(undefined2 *)((int)(undefined4 *)param_1 + 0x32));
  FUN_1068_0548(*(undefined2 *)((undefined4 *)param_1 + 0x11),
                *(undefined2 *)((int)(undefined4 *)param_1 + 0x46));
  puVar1 = (undefined2 *)((int)*param_1 + 0x3c);
  (*(code *)*puVar1)(0x1068,(undefined4 *)param_1,param_1._2_2_,0,0);
  TComponent_Destroy((undefined4 *)param_1,param_1._2_2_,0);
  if (param_2 != '\0') {
    FUN_1068_3938();
  }
  return;
}


