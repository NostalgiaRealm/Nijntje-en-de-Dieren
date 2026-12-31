
/* ==== FUN_1010_3d45 @ 1010:3d45 ==== 
 * signature: undefined __cdecl16far FUN_1010_3d45(undefined4 param_1, undefined4 param_2)
 * body: 1010:3d45-1010:3db9
 */

/* WARNING: Removing unreachable block (ram,0x10103da4) */

void __cdecl16far FUN_1010_3d45(undefined4 param_1,undefined4 param_2)

{
  undefined2 uVar1;
  undefined2 unaff_CS;
  undefined2 uStack_10;
  undefined1 *puStack_e;
  
  FUN_1070_288e();
  puStack_e = (undefined1 *)0x1070;
  uStack_10 = 0x3d5d;
  FUN_1010_3a53(param_1);
  uStack_10 = DAT_1078_0c6c;
  DAT_1078_0c6c = &uStack_10;
  puStack_e = &stack0xfffe;
  FUN_1010_39dc(param_1);
  FUN_1050_453d(param_2);
  uVar1 = unaff_CS;
  SETCLIPBOARDDATA(0x1050,unaff_CS);
  DAT_1078_0c6c = (undefined2 *)uVar1;
  puStack_e = (undefined1 *)0x13a0;
  uStack_10 = 0x3dc5;
  FUN_1010_3a0a(param_1);
  return;
}


