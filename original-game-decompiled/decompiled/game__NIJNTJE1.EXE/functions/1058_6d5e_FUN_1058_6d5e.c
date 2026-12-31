
/* ==== FUN_1058_6d5e @ 1058:6d5e ==== 
 * signature: undefined __cdecl16near FUN_1058_6d5e(void)
 * body: 1058:6d5e-1058:6e95
 */

void __cdecl16near FUN_1058_6d5e(void)

{
  undefined2 unaff_SS;
  undefined4 uVar1;
  undefined2 uVar2;
  undefined2 *local_6;
  
  if (DAT_1078_0c8a != 0) {
    uVar2 = 0x60;
    SETMESSAGEQUEUE();
    SETHANDLECOUNT(0x13a0,0xff,uVar2);
    _local_6 = (undefined2 *)CONCAT22(unaff_SS,(undefined2 *)0x28);
    *_local_6 = 0x4343;
    *(undefined2 *)0x2a = 0x5450;
    *(undefined2 *)0x2c = 0;
    *(undefined2 *)&DAT_1078_002e = 0;
  }
  uVar1 = FUN_1070_0cce();
  DAT_1078_1776 = GLOBALADDATOM(0x1070,(int)uVar1);
  FUN_1070_0cce();
  DAT_1078_1778 = GLOBALADDATOM();
  DAT_1078_178e = (undefined4 *)FUN_1070_3924(0x2a3,0x1068,'\x01');
  FUN_1068_0fd8(DAT_1078_178e,4);
  DAT_1078_1796 = TScreen_virtual_2c(&UNK_1060_0cfb,'\x01',0,0);
  DAT_1078_1792 = TApplication_virtual_2c(&UNK_1060_0d6e,'\x01',0,0);
  FUN_1060_7403(DAT_1078_1792,1);
  FUN_1070_0498(0x6d31,0x1058);
  FUN_1068_0a36(0xbd1,0x1058,0xc3b,0x1058,100,0x1058);
  return;
}


