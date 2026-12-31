
/* ==== FUN_1058_7112 @ 1058:7112 ==== 
 * signature: undefined __cdecl16far FUN_1058_7112(void)
 * body: 1058:7112-1058:7162
 */

void __cdecl16far
FUN_1058_7112(undefined4 param_1,undefined2 param_2,undefined2 param_3,undefined2 param_4,
             undefined2 param_5,undefined2 param_6)

{
  undefined2 uVar1;
  undefined2 uVar2;
  undefined2 uVar3;
  undefined4 uVar4;
  undefined2 uStack_16;
  undefined1 *puStack_14;
  undefined2 uStack_12;
  undefined2 uStack_10;
  undefined2 uStack_e;
  
  uStack_e = 0x711b;
  uVar4 = GETACTIVEWINDOW();
  uVar3 = (undefined2)((ulong)uVar4 >> 0x10);
  uStack_e = 0;
  uStack_10 = 0x1340;
  uStack_12 = 0x7125;
  uVar2 = FUN_1058_0eb2();
  uStack_10 = 0x1058;
  uStack_12 = 0x710c;
  uStack_16 = DAT_1070_0bbe;
  DAT_1070_0bbe = &uStack_16;
  uVar1 = *(undefined2 *)((int)param_1 + 0x1a);
  puStack_14 = &stack0xfffe;
  MESSAGEBOX(0x1058,param_2,param_3,param_4,param_5,param_6);
  DAT_1070_0bbe = (undefined2 *)uVar1;
  uStack_12 = 0x1340;
  puStack_14 = (undefined1 *)0x7177;
  uStack_16 = uVar3;
  FUN_1058_0fbb(uVar2);
  uStack_16 = (int)uVar4;
  SETACTIVEWINDOW(0x1058);
  return;
}


