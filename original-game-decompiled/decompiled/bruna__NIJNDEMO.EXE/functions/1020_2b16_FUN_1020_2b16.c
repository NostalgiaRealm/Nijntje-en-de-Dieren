
/* ==== FUN_1020_2b16 @ 1020:2b16 ==== 
 * signature: undefined __stdcall16far FUN_1020_2b16(void)
 * body: 1020:2b16-1020:2b62
 */

undefined4 __stdcall16far
FUN_1020_2b16(undefined4 param_1,char param_2,undefined2 param_3,undefined2 param_4)

{
  int iVar1;
  undefined2 uVar2;
  undefined2 uStack_a;
  
  FUN_1068_27e3();
  if (param_2 != '\0') {
    FUN_1068_390b();
  }
  uVar2 = (undefined2)((ulong)param_1 >> 0x10);
  iVar1 = (int)param_1;
  FUN_1040_178a(iVar1,uVar2,0);
  *(undefined2 *)(iVar1 + 0x2b) = param_3;
  *(undefined2 *)(iVar1 + 0x2d) = param_4;
  if (param_2 != '\0') {
    DAT_1070_0bbe = uStack_a;
  }
  return param_1;
}


