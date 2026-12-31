
/* ==== FUN_1020_2932 @ 1020:2932 ==== 
 * signature: undefined __stdcall16far FUN_1020_2932(void)
 * body: 1020:2932-1020:29af
 */

undefined4 __stdcall16far
FUN_1020_2932(undefined4 param_1,char param_2,undefined2 param_3,undefined2 param_4,
             undefined2 param_5,undefined2 param_6,undefined2 param_7,undefined2 param_8)

{
  int iVar1;
  undefined2 uVar2;
  undefined4 uVar3;
  undefined2 uStack_a;
  
  FUN_1068_27e3();
  if (param_2 != '\0') {
    FUN_1068_390b();
  }
  uVar2 = (undefined2)((ulong)param_1 >> 0x10);
  iVar1 = (int)param_1;
  FUN_1068_3879(iVar1,uVar2,0);
  uVar3 = FUN_1068_0b56(param_7,param_8);
  *(undefined2 *)(iVar1 + 4) = (int)uVar3;
  *(undefined2 *)(iVar1 + 6) = (int)((ulong)uVar3 >> 0x10);
  uVar3 = FUN_1068_0b56(param_5,param_6);
  *(undefined2 *)(iVar1 + 8) = (int)uVar3;
  *(undefined2 *)(iVar1 + 10) = (int)((ulong)uVar3 >> 0x10);
  uVar3 = FUN_1068_0b56(param_3,param_4);
  *(undefined2 *)(iVar1 + 0xc) = (int)uVar3;
  *(undefined2 *)(iVar1 + 0xe) = (int)((ulong)uVar3 >> 0x10);
  if (param_2 != '\0') {
    DAT_1070_0bbe = uStack_a;
  }
  return param_1;
}


