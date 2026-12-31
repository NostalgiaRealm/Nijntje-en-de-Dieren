
/* ==== FUN_1050_5892 @ 1050:5892 ==== 
 * signature: undefined __stdcall16far FUN_1050_5892(undefined4 param_1, undefined1 param_2, int param_3, int param_4, int param_5, int param_6)
 * body: 1050:5892-1050:590b;1050:591e-1050:5926;1050:5939-1050:593c
 */

void __stdcall16far
FUN_1050_5892(undefined4 param_1,undefined1 param_2,int param_3,int param_4,int param_5,int param_6)

{
  undefined1 extraout_AH;
  undefined2 uVar1;
  undefined2 uVar2;
  undefined1 *puStack_22;
  undefined1 *puStack_20;
  undefined2 uStack_1e;
  undefined2 uStack_1c;
  undefined2 uStack_18;
  undefined1 *puStack_16;
  undefined2 uStack_14;
  undefined2 uStack_12;
  undefined2 uStack_10;
  undefined2 uStack_e;
  undefined2 uStack_c;
  int iStack_a;
  
  uVar2 = (undefined2)((ulong)param_1 >> 0x10);
  iStack_a = 0x589f;
  FUN_1050_5c34(param_1);
  iStack_a = param_3;
  uStack_c = *(undefined2 *)((int)param_1 + 0x14);
  uStack_e = *(undefined2 *)((int)param_1 + 0x12);
  uStack_10 = CONCAT11(extraout_AH,param_2);
  uStack_12 = 0x58bd;
  uVar2 = FUN_1050_544f();
  uStack_12 = 0x1050;
  uStack_14 = 0x5888;
  uStack_18 = DAT_1078_0c6c;
  uStack_1c = 0x58d4;
  DAT_1078_0c6c = (undefined1 **)&uStack_18;
  puStack_16 = &stack0xfffe;
  uVar1 = FUN_1050_56b1(param_5);
  uStack_1c = 0x1050;
  uStack_1e = 0x587e;
  puStack_22 = (undefined1 *)DAT_1078_0c6c;
  DAT_1078_0c6c = &puStack_22;
  puStack_20 = &stack0xfffe;
  FUN_1050_5eef(param_1,0,0,param_2,param_3,param_4,uVar1,uVar2);
  DAT_1078_0c6c = (undefined1 **)param_5;
  return;
}


