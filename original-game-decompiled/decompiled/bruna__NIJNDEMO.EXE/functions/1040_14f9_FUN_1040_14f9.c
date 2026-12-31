
/* ==== FUN_1040_14f9 @ 1040:14f9 ==== 
 * signature: undefined __stdcall16far FUN_1040_14f9(void)
 * body: 1040:14f9-1040:153b
 */

undefined4 __stdcall16far FUN_1040_14f9(undefined4 param_1,char param_2)

{
  undefined2 uVar1;
  undefined4 uVar2;
  undefined2 uStack_a;
  
  if (param_2 != '\0') {
    FUN_1068_390b();
  }
  uVar2 = FUN_1040_0a26((int)DAT_1070_147e,(int)((ulong)DAT_1070_147e >> 0x10),0x61a,0x1070);
  uVar1 = (undefined2)((ulong)param_1 >> 0x10);
  *(undefined2 *)((int)param_1 + 0xc) = (int)uVar2;
  *(undefined2 *)((int)param_1 + 0xe) = (int)((ulong)uVar2 >> 0x10);
  if (param_2 != '\0') {
    DAT_1070_0bbe = uStack_a;
  }
  return param_1;
}


