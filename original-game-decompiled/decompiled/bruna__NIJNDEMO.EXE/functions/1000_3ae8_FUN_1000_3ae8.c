
/* ==== FUN_1000_3ae8 @ 1000:3ae8 ==== 
 * signature: undefined __stdcall16far FUN_1000_3ae8(void)
 * body: 1000:3ae8-1000:3b3c
 */

undefined4 __stdcall16far FUN_1000_3ae8(undefined4 param_1,char param_2,byte *param_3)

{
  undefined2 uVar1;
  undefined4 uVar2;
  undefined2 uStack_a;
  
  FUN_1068_27e3();
  if (param_2 != '\0') {
    FUN_1068_390b();
  }
  uVar2 = FUN_1068_0b0f(*param_3 + 1);
  uVar2 = FUN_1068_09cc((byte *)param_3,(int)((ulong)param_3 >> 0x10),uVar2);
  uVar1 = (undefined2)((ulong)param_1 >> 0x10);
  *(undefined2 *)((int)param_1 + 4) = (int)uVar2;
  *(undefined2 *)((int)param_1 + 6) = (int)((ulong)uVar2 >> 0x10);
  if (param_2 != '\0') {
    DAT_1070_0bbe = uStack_a;
  }
  return param_1;
}


