
/* ==== FUN_1068_3347 @ 1068:3347 ==== 
 * signature: undefined __stdcall16far FUN_1068_3347(undefined4 param_1, byte * param_2)
 * body: 1068:3347-1068:33bd
 */

void __stdcall16far FUN_1068_3347(undefined4 param_1,byte *param_2)

{
  char cVar1;
  
  cVar1 = FUN_1068_3d6e(param_1);
  if (cVar1 == '\a') {
    FUN_1068_2e76(param_1,1,0,param_2);
    FUN_1068_2e76(param_1,(uint)*param_2,0,
                  (byte *)CONCAT22((int)((ulong)param_2 >> 0x10),(byte *)param_2 + 1));
  }
  else if (cVar1 == '\b') {
    FUN_1070_341e(0xff,param_2,&UNK_1068_333c);
  }
  else if (cVar1 == '\t') {
    FUN_1070_341e(0xff,param_2,&UNK_1068_3342);
  }
  return;
}


