
/* ==== FUN_1008_3c83 @ 1008:3c83 ==== 
 * signature: undefined __cdecl16far FUN_1008_3c83(void)
 * body: 1008:3c83-1008:3cf7
 */

/* WARNING: Type propagation algorithm not settling */

void __cdecl16far FUN_1008_3c83(undefined4 param_1,undefined4 param_2)

{
  undefined2 uVar1;
  undefined2 uVar2;
  undefined2 unaff_CS;
  undefined2 unaff_SS;
  undefined2 uVar3;
  undefined2 uStack_10;
  undefined1 *puStack_e;
  undefined2 uStack_c;
  undefined2 uStack_a;
  int local_8 [2];
  
  local_8[1] = 0x3c8e;
  FUN_1068_27e3();
  uVar2 = (undefined2)((ulong)param_1 >> 0x10);
  uVar1 = (undefined2)param_1;
  puStack_e = (undefined1 *)0x1068;
  uStack_10 = 0x3c9b;
  uStack_c = uVar1;
  uStack_a = uVar2;
  FUN_1008_3991();
  uStack_a = 0x1008;
  uStack_c = 0x3c7d;
  uStack_10 = DAT_1070_0bbe;
  DAT_1070_0bbe = &uStack_10;
  puStack_e = &stack0xfffe;
  FUN_1008_391a(uVar1,uVar2);
  local_8[0] = 0;
  FUN_1040_453d((int)param_2,(int)((ulong)param_2 >> 0x10),local_8,unaff_SS,&stack0xfffc,unaff_SS,
                local_8 + 1,unaff_SS);
  SETCLIPBOARDDATA(0x1040,unaff_CS);
  uVar3 = unaff_CS;
  if (local_8[0] != 0) {
    uVar3 = 9;
    SETCLIPBOARDDATA(0x1340,local_8[0]);
  }
  DAT_1070_0bbe = (undefined2 *)uVar3;
  puStack_e = (undefined1 *)0x1340;
  uStack_10 = 0x3d03;
  FUN_1008_3948(uVar1,uVar2);
  return;
}


