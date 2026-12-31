
/* ==== FUN_1008_3b7b @ 1008:3b7b ==== 
 * signature: undefined __cdecl16far FUN_1008_3b7b(void)
 * body: 1008:3b7b-1008:3bd4
 */

void __cdecl16far FUN_1008_3b7b(undefined4 param_1,undefined4 *param_2)

{
  undefined2 *puVar1;
  undefined4 *puVar2;
  undefined2 uVar3;
  undefined2 uVar4;
  undefined2 uStack_10;
  undefined1 *puStack_e;
  undefined2 uStack_c;
  undefined2 uStack_a;
  undefined2 local_8;
  undefined2 uStack_6;
  
  uStack_6 = 0x3b86;
  FUN_1068_27e3();
  uVar4 = (undefined2)((ulong)param_1 >> 0x10);
  puStack_e = (undefined1 *)0x1068;
  uStack_10 = 0x3b93;
  uStack_c = (int)param_1;
  uStack_a = uVar4;
  FUN_1008_3991();
  uStack_a = 0x1008;
  uStack_c = 0x3b75;
  uStack_10 = DAT_1070_0bbe;
  DAT_1070_0bbe = (undefined4 *)&uStack_10;
  puStack_e = &stack0xfffe;
  uVar3 = GETCLIPBOARDDATA(0x1008,3);
  local_8 = GETCLIPBOARDDATA(0x1340,9);
  puVar1 = (undefined2 *)((int)*param_2 + 0x40);
  puVar2 = (undefined4 *)param_2;
  (*(code *)*puVar1)(0x1340,(undefined4 *)param_2,(int)((ulong)param_2 >> 0x10),local_8,uVar3,3);
  DAT_1070_0bbe = puVar2;
  FUN_1008_3948((int)param_1,uVar4);
  return;
}


