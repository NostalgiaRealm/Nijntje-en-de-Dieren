
/* ==== FUN_1068_12f8 @ 1068:12f8 ==== 
 * signature: undefined __stdcall16far FUN_1068_12f8(void)
 * body: 1068:12f8-1068:1334
 */

undefined4 __stdcall16far FUN_1068_12f8(undefined4 param_1,char param_2,undefined4 param_3)

{
  undefined2 uVar1;
  undefined4 uVar2;
  undefined2 uStack_a;
  
  if (param_2 != '\0') {
    FUN_1068_390b();
  }
  uVar2 = FUN_1068_04fb((int)param_3,(int)((ulong)param_3 >> 0x10));
  uVar1 = (undefined2)((ulong)param_1 >> 0x10);
  *(undefined2 *)((int)param_1 + 4) = (int)uVar2;
  *(undefined2 *)((int)param_1 + 6) = (int)((ulong)uVar2 >> 0x10);
  if (param_2 != '\0') {
    DAT_1070_0bbe = uStack_a;
  }
  return param_1;
}


