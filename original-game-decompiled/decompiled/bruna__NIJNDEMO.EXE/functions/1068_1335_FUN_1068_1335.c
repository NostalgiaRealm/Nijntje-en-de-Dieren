
/* ==== FUN_1068_1335 @ 1068:1335 ==== 
 * signature: undefined __stdcall16far FUN_1068_1335(void)
 * body: 1068:1335-1068:137b
 */

undefined4 __stdcall16far FUN_1068_1335(undefined4 param_1,char param_2,undefined2 param_3)

{
  undefined2 uVar1;
  undefined2 unaff_SS;
  undefined4 uVar2;
  undefined1 *puVar3;
  undefined2 uStack_10a;
  undefined1 local_102 [256];
  
  if (param_2 != '\0') {
    FUN_1068_390b();
  }
  puVar3 = local_102;
  FUN_1068_0796(param_3);
  uVar2 = FUN_1068_04fb(puVar3,unaff_SS);
  uVar1 = (undefined2)((ulong)param_1 >> 0x10);
  *(undefined2 *)((int)param_1 + 4) = (int)uVar2;
  *(undefined2 *)((int)param_1 + 6) = (int)((ulong)uVar2 >> 0x10);
  if (param_2 != '\0') {
    DAT_1070_0bbe = uStack_10a;
  }
  return param_1;
}


