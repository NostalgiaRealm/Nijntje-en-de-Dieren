
/* ==== TfrmStempel_HotImage2MouseMove @ 1008:241c ==== 
 * signature: undefined __stdcall16far TfrmStempel_HotImage2MouseMove(void)
 * body: 1008:241c-1008:2441
 */

void __stdcall16far
TfrmStempel_HotImage2MouseMove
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


