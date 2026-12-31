
/* ==== FUN_1040_5892 @ 1040:5892 ==== 
 * signature: undefined __stdcall16far FUN_1040_5892(void)
 * body: 1040:5892-1040:590b;1040:591e-1040:5926;1040:5939-1040:593c
 */

void __stdcall16far
FUN_1040_5892(undefined4 param_1,undefined1 param_2,undefined2 param_3,undefined2 param_4,
             undefined2 param_5)

{
  undefined1 extraout_AH;
  undefined2 uVar1;
  undefined2 uVar2;
  int iVar3;
  undefined2 uVar4;
  undefined1 *puStack_22;
  undefined1 *puStack_20;
  undefined2 uStack_1e;
  undefined2 uStack_1c;
  undefined2 uStack_1a;
  undefined2 uStack_18;
  undefined1 *puStack_16;
  undefined2 uStack_14;
  undefined2 uStack_12;
  undefined2 uStack_10;
  undefined2 uStack_e;
  undefined2 uStack_c;
  undefined2 uStack_a;
  
  uVar4 = (undefined2)((ulong)param_1 >> 0x10);
  iVar3 = (int)param_1;
  uStack_a = 0x589f;
  FUN_1040_5c34();
  uStack_a = param_3;
  uStack_c = *(undefined2 *)(iVar3 + 0x14);
  uStack_e = *(undefined2 *)(iVar3 + 0x12);
  uStack_10 = CONCAT11(extraout_AH,param_2);
  uStack_12 = 0x58bd;
  uVar1 = FUN_1040_544f();
  uStack_12 = 0x1040;
  uStack_14 = 0x5888;
  uStack_18 = DAT_1070_0bbe;
  uStack_1a = param_5;
  uStack_1c = 0x58d4;
  DAT_1070_0bbe = (undefined1 **)&uStack_18;
  puStack_16 = &stack0xfffe;
  uVar2 = FUN_1040_56b1();
  uStack_1c = 0x1040;
  uStack_1e = 0x587e;
  puStack_22 = (undefined1 *)DAT_1070_0bbe;
  DAT_1070_0bbe = &puStack_22;
  puStack_20 = &stack0xfffe;
  FUN_1040_5eef(iVar3,uVar4,0,0,CONCAT11(0x58,param_2),param_3,param_4,uVar2,uVar1);
  DAT_1070_0bbe = (undefined1 **)uStack_1a;
  return;
}


