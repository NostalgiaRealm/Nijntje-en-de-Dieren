
/* ==== FUN_1068_3e98 @ 1068:3e98 ==== 
 * signature: undefined __stdcall16far FUN_1068_3e98(undefined4 param_1)
 * body: 1068:3e98-1068:3f0e
 */

void __stdcall16far FUN_1068_3e98(undefined4 param_1)

{
  undefined1 uVar1;
  undefined2 unaff_SS;
  byte local_102 [256];
  
  uVar1 = FUN_1068_3d6e(param_1);
  switch(uVar1) {
  case 0:
    break;
  case 1:
    FUN_1068_3db0((int)&stack0xfffe);
    break;
  case 2:
    FUN_1068_3de7((int)&stack0xfffe,1,0);
    break;
  case 3:
    FUN_1068_3de7((int)&stack0xfffe,2,0);
    break;
  case 4:
    FUN_1068_3de7((int)&stack0xfffe,4,0);
    break;
  case 5:
    FUN_1068_3de7((int)&stack0xfffe,10,0);
    break;
  case 6:
  case 7:
    FUN_1068_3cf0(param_1,(byte *)CONCAT22(unaff_SS,local_102));
    break;
  case 8:
  case 9:
    break;
  case 10:
    FUN_1068_3e54((int)&stack0xfffe);
    break;
  case 0xb:
    FUN_1068_3d8c(param_1);
  }
  return;
}


