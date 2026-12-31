
/* ==== TfrmStempel_HotImage3MouseMove @ 1008:23f6 ==== 
 * signature: undefined __stdcall16far TfrmStempel_HotImage3MouseMove(void)
 * body: 1008:23f6-1008:241b
 */

void __stdcall16far
TfrmStempel_HotImage3MouseMove
          (undefined4 param_1,undefined2 param_2,undefined2 param_3,undefined1 param_4,
          undefined2 param_5,undefined2 param_6)

{
  undefined1 extraout_AH;
  
  FUN_1068_27e3();
  TfrmStempel_PaintBox1MouseMove
            ((int)param_1,(int)((ulong)param_1 >> 0x10),0,0,CONCAT11(extraout_AH,param_4),param_5,
             param_6);
  return;
}


