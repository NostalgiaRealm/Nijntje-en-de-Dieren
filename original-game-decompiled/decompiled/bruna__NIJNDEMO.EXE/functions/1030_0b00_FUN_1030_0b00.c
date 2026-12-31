
/* ==== FUN_1030_0b00 @ 1030:0b00 ==== 
 * signature: undefined __stdcall16far FUN_1030_0b00(void)
 * body: 1030:0b00-1030:0b55
 */

undefined4 __stdcall16far
FUN_1030_0b00(undefined4 param_1,char param_2,undefined2 param_3,undefined2 param_4)

{
  undefined1 extraout_AH;
  int iVar1;
  undefined2 uVar2;
  undefined4 uVar3;
  undefined2 uStack_a;
  
  if (param_2 != '\0') {
    FUN_1068_390b();
  }
  uVar2 = (undefined2)((ulong)param_1 >> 0x10);
  iVar1 = (int)param_1;
  FUN_1040_69d4(iVar1,uVar2,0,param_3,param_4);
  uVar3 = FUN_1068_3879(0x7ef,0x1030,CONCAT11(extraout_AH,1));
  *(undefined2 *)(iVar1 + 0x1a) = (int)uVar3;
  *(undefined2 *)(iVar1 + 0x1c) = (int)((ulong)uVar3 >> 0x10);
  if (param_2 != '\0') {
    DAT_1070_0bbe = uStack_a;
  }
  return param_1;
}


