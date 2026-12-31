
/* ==== FUN_1068_137c @ 1068:137c ==== 
 * signature: undefined __stdcall16far FUN_1068_137c(void)
 * body: 1068:137c-1068:13d5
 */

undefined4 __stdcall16far
FUN_1068_137c(undefined4 param_1,char param_2,undefined2 param_3,undefined4 param_4,
             undefined2 param_5)

{
  undefined2 uVar1;
  undefined2 unaff_SS;
  undefined4 uVar2;
  undefined1 *puVar3;
  undefined1 *puVar4;
  undefined2 uStack_20a;
  undefined1 local_202 [256];
  undefined1 local_102 [256];
  
  if (param_2 != '\0') {
    FUN_1068_390b();
  }
  puVar4 = local_202;
  puVar3 = local_102;
  uVar1 = unaff_SS;
  FUN_1068_0796(param_5);
  FUN_1068_0c6b(param_3,(int)param_4,(int)((ulong)param_4 >> 0x10),puVar3,unaff_SS);
  uVar2 = FUN_1068_04fb(puVar4,uVar1);
  uVar1 = (undefined2)((ulong)param_1 >> 0x10);
  *(undefined2 *)((int)param_1 + 4) = (int)uVar2;
  *(undefined2 *)((int)param_1 + 6) = (int)((ulong)uVar2 >> 0x10);
  if (param_2 != '\0') {
    DAT_1070_0bbe = uStack_20a;
  }
  return param_1;
}


