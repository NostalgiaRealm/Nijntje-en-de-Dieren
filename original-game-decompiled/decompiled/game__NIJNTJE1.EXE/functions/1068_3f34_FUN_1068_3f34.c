
/* ==== FUN_1068_3f34 @ 1068:3f34 ==== 
 * signature: undefined __stdcall16far FUN_1068_3f34(undefined4 param_1, char param_2)
 * body: 1068:3f34-1068:3fb1
 */

void __stdcall16far FUN_1068_3f34(undefined4 param_1,char param_2)

{
  int iVar1;
  undefined2 unaff_SS;
  undefined1 uVar2;
  undefined1 local_102 [256];
  
  uVar2 = (undefined1)((uint)unaff_SS >> 8);
  if (param_2 != '\0') {
    FUN_1068_3cf0(param_1,(byte *)CONCAT13(uVar2,CONCAT12((char)unaff_SS,local_102)));
  }
  FUN_1068_3cf0(param_1,(byte *)CONCAT13(uVar2,CONCAT12((char)unaff_SS,local_102)));
  while( true ) {
    iVar1 = FUN_1068_2c6a(param_1);
    if ((char)iVar1 != '\0') break;
    FUN_1068_3f0f(param_1);
  }
  FUN_1068_344c(param_1);
  while( true ) {
    iVar1 = FUN_1068_2c6a(param_1);
    if ((char)iVar1 != '\0') break;
    FUN_1068_3f34(param_1,'\x01');
  }
  FUN_1068_344c(param_1);
  return;
}


