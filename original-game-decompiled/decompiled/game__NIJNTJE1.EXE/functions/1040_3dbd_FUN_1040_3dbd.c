
/* ==== FUN_1040_3dbd @ 1040:3dbd ==== 
 * signature: undefined __cdecl16far FUN_1040_3dbd(void)
 * body: 1040:3dbd-1040:3e0b
 */

void __cdecl16far FUN_1040_3dbd(void)

{
  undefined2 unaff_SS;
  undefined4 uVar1;
  undefined2 local_6;
  undefined2 local_4;
  
  local_6 = 0x1b95;
  local_4 = 0x1040;
  FUN_1068_095a(0,(undefined1 *)CONCAT22(unaff_SS,&local_6));
  FUN_1040_202d();
  DAT_1078_176c = FUN_1070_3924(0x241f,0x1040,'\x01');
  uVar1 = FUN_1070_3924(0x3a1a,0x1040,'\x01');
  DAT_1078_1770 = (int)uVar1;
  DAT_1078_1772 = (int)((ulong)uVar1 >> 0x10);
  return;
}


