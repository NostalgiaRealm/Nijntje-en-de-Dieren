
/* ==== TBitmap_virtual_40 @ 1050:5dac ==== 
 * signature: undefined __stdcall16far TBitmap_virtual_40(undefined4 param_1, int param_2, int param_3, int param_4)
 * body: 1050:5dac-1050:5e5e;1050:5e71-1050:5e79;1050:5e8c-1050:5e9f
 */

void __stdcall16far TBitmap_virtual_40(undefined4 param_1,int param_2,int param_3,int param_4)

{
  undefined1 uVar1;
  undefined2 uVar2;
  undefined2 uVar3;
  undefined1 *puStack_34;
  undefined1 *puStack_32;
  undefined2 uStack_30;
  undefined2 uStack_2e;
  undefined2 local_10;
  undefined2 local_e;
  char local_a;
  char local_9;
  
  if ((param_4 != 2) || (param_3 == 0)) {
    FUN_1050_241c(0xf01f);
  }
  FUN_1050_5c34(param_1);
  GETOBJECT();
  uVar2 = FUN_1050_544f();
  DAT_1078_0c6c = (undefined1 **)&stack0xffd6;
  uStack_2e = 0x5e18;
  uVar3 = FUN_1050_56b1(param_2);
  uStack_2e = 0x13a0;
  uStack_30 = 0x5d98;
  puStack_34 = (undefined1 *)DAT_1078_0c6c;
  if ((local_a == '\x01') && (local_9 == '\x01')) {
    uVar1 = 1;
  }
  else {
    uVar1 = 0;
  }
  DAT_1078_0c6c = &puStack_34;
  puStack_32 = &stack0xfffe;
  FUN_1050_5eef(param_1,0,0,uVar1,local_e,local_10,uVar3,uVar2);
  DAT_1078_0c6c = (undefined1 **)param_2;
  uStack_2e = 0x1050;
  uStack_30 = 0x5e9c;
  FUN_1050_3f84(param_1);
  return;
}


