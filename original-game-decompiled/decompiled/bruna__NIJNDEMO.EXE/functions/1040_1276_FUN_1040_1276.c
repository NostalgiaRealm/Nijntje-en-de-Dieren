
/* ==== FUN_1040_1276 @ 1040:1276 ==== 
 * signature: undefined __stdcall16far FUN_1040_1276(void)
 * body: 1040:1276-1040:12bd
 */

undefined4 __stdcall16far FUN_1040_1276(undefined4 param_1,char param_2)

{
  int iVar1;
  undefined2 uVar2;
  undefined4 uVar3;
  undefined2 uStack_a;
  
  if (param_2 != '\0') {
    FUN_1068_390b();
  }
  uVar3 = FUN_1040_0a26((int)DAT_1070_147a,(int)((ulong)DAT_1070_147a >> 0x10),0x602,0x1070);
  uVar2 = (undefined2)((ulong)param_1 >> 0x10);
  iVar1 = (int)param_1;
  *(undefined2 *)(iVar1 + 0xc) = (int)uVar3;
  *(undefined2 *)(iVar1 + 0xe) = (int)((ulong)uVar3 >> 0x10);
  *(undefined1 *)(iVar1 + 0x10) = 4;
  if (param_2 != '\0') {
    DAT_1070_0bbe = uStack_a;
  }
  return param_1;
}


