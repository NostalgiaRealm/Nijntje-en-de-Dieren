
/* ==== FUN_1008_3d0d @ 1008:3d0d ==== 
 * signature: undefined __cdecl16far FUN_1008_3d0d(void)
 * body: 1008:3d0d-1008:3d83
 */

void __cdecl16far FUN_1008_3d0d(undefined4 param_1,undefined4 *param_2)

{
  undefined2 *puVar1;
  undefined2 uVar2;
  undefined2 uVar3;
  undefined2 unaff_CS;
  undefined2 uVar4;
  undefined2 uStack_10;
  undefined1 *puStack_e;
  undefined2 uStack_c;
  undefined2 uStack_a;
  int local_8 [2];
  
  local_8[1] = 0x3d18;
  FUN_1068_27e3();
  uVar3 = (undefined2)((ulong)param_1 >> 0x10);
  uVar2 = (undefined2)param_1;
  puStack_e = (undefined1 *)0x1068;
  uStack_10 = 0x3d25;
  uStack_c = uVar2;
  uStack_a = uVar3;
  FUN_1008_3991();
  uStack_a = 0x1008;
  uStack_c = 0x3d07;
  uStack_10 = DAT_1070_0bbe;
  DAT_1070_0bbe = &uStack_10;
  puStack_e = &stack0xfffe;
  FUN_1008_391a(uVar2,uVar3);
  local_8[0] = 0;
  puVar1 = (undefined2 *)((int)*param_2 + 0x44);
  (*(code *)*puVar1)(0x1008,(undefined4 *)param_2,(int)((ulong)param_2 >> 0x10),local_8);
  SETCLIPBOARDDATA(0x1008,unaff_CS);
  uVar4 = unaff_CS;
  if (local_8[0] != 0) {
    uVar4 = 9;
    SETCLIPBOARDDATA(0x1340,local_8[0]);
  }
  DAT_1070_0bbe = (undefined2 *)uVar4;
  FUN_1008_3948(uVar2,uVar3);
  return;
}


