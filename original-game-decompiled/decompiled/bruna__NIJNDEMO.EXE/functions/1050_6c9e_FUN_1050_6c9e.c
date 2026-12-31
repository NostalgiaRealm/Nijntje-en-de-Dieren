
/* ==== FUN_1050_6c9e @ 1050:6c9e ==== 
 * signature: undefined __cdecl16near FUN_1050_6c9e(void)
 * body: 1050:6c9e-1050:6dd5
 */

void __cdecl16near FUN_1050_6c9e(void)

{
  undefined1 extraout_AH;
  undefined2 unaff_SS;
  undefined2 uVar1;
  undefined2 local_1e;
  undefined2 local_1c;
  undefined1 local_1a;
  undefined1 local_16 [16];
  undefined2 *local_6;
  
  if (DAT_1070_0bdc != 0) {
    uVar1 = 0x60;
    SETMESSAGEQUEUE();
    SETHANDLECOUNT(0x1340,0xff,uVar1);
    _local_6 = (undefined2 *)CONCAT22(unaff_SS,(undefined2 *)0x28);
    *_local_6 = 0x4343;
    *(undefined2 *)0x2a = 0x5450;
    *(undefined2 *)0x2c = 0;
    *(undefined2 *)&DAT_1070_002e = 0;
  }
  local_1e = DAT_1070_0bf2;
  local_1c = 0;
  local_1a = 0;
  uVar1 = FUN_1068_0c23(0,&local_1e,unaff_SS,0x8a2,0x1070,local_16,unaff_SS);
  DAT_1070_1564 = GLOBALADDATOM(0x1068,uVar1);
  local_1e = DAT_1070_0bf2;
  local_1c = 0;
  local_1a = 0;
  uVar1 = FUN_1068_0c23(0,&local_1e,unaff_SS,0x8b1,0x1070,local_16,unaff_SS);
  DAT_1070_1566 = GLOBALADDATOM(0x1068,uVar1);
  DAT_1070_157c = FUN_1068_3879(0x2a3,0x1060,1);
  FUN_1060_0fd8(DAT_1070_157c,4);
  DAT_1070_1584 = TScreen_virtual_2c(0xcfb,0x1058,CONCAT11(extraout_AH,1),0,0);
  DAT_1070_1580 = TApplication_virtual_2c(0xd6e,0x1058,1,0,0);
  FUN_1058_739a(DAT_1070_1580,1);
  FUN_1068_0498(0x6c71,0x1050);
  FUN_1060_0a36(0xbd1,0x1050,0xc3b,0x1050,100,0x1050);
  return;
}


