
/* ==== FUN_1060_1be2 @ 1060:1be2 ==== 
 * signature: undefined __stdcall16far FUN_1060_1be2(void)
 * body: 1060:1be2-1060:1c24
 */

undefined4 __stdcall16far FUN_1060_1be2(undefined4 param_1,char param_2)

{
  undefined2 in_AX;
  undefined1 uVar1;
  undefined1 extraout_AH;
  undefined2 uVar2;
  undefined4 uVar3;
  undefined2 uStack_a;
  
  uVar1 = (undefined1)((uint)in_AX >> 8);
  if (param_2 != '\0') {
    FUN_1068_390b();
    uVar1 = extraout_AH;
  }
  uVar3 = FUN_1068_3879(0x2a3,0x1060,CONCAT11(uVar1,1));
  uVar2 = (undefined2)((ulong)param_1 >> 0x10);
  *(undefined2 *)((int)param_1 + 6) = (int)uVar3;
  *(undefined2 *)((int)param_1 + 8) = (int)((ulong)uVar3 >> 0x10);
  if (param_2 != '\0') {
    DAT_1070_0bbe = uStack_a;
  }
  return param_1;
}


