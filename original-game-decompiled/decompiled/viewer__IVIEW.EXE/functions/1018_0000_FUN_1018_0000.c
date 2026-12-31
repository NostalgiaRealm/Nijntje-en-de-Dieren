
/* ==== FUN_1018_0000 @ 1018:0000 ==== 
 * signature: undefined4 __stdcall16far FUN_1018_0000(int param_1, int param_2, int param_3, int param_4, uint param_5)
 * body: 1018:0000-1018:0085
 */

undefined4 __stdcall16far
FUN_1018_0000(int param_1,int param_2,int param_3,int param_4,uint param_5)

{
  undefined2 unaff_SS;
  undefined4 uVar1;
  undefined2 in_stack_0000ffea;
  undefined2 in_stack_0000ffec;
  
                    /* Segment:    4
                       Offset:     00026b40
                       Length:     9732
                       Min Alloc:  9732
                       Flags:      1d50
                           Code
                           Discardable
                           Moveable
                           Preload
                           Impure (Non-shareable)
                        */
  if ((param_4 == 0x100) || (param_4 == 0x102)) {
    if (param_3 == 9) {
      in_stack_0000ffec = GETKEYSTATE();
      *(uint *)&DAT_1058_354c = param_5;
      GETPARENT((char *)s_Show_Status_Bar_1058_1326 + 2,param_5);
      in_stack_0000ffea = 1;
      param_1 = 9;
      param_2 = param_4;
    }
    else {
      if ((param_3 - 9U < 0x18) || (3 < param_3 - 0x21U)) goto LAB_1018_006d;
      GETPARENT();
    }
    SENDMESSAGE((char *)s_Show_Status_Bar_1058_1326 + 2,in_stack_0000ffea,in_stack_0000ffec,param_1,
                param_2);
    uVar1 = 1;
  }
  else {
LAB_1018_006d:
    uVar1 = FUN_1028_8fea(param_1,param_2,param_3,param_4,param_5);
  }
  return uVar1;
}


