
/* ==== FUN_1040_51f1 @ 1040:51f1 ==== 
 * signature: undefined __stdcall16far FUN_1040_51f1(void)
 * body: 1040:51f1-1040:5236
 */

undefined4 __stdcall16far
FUN_1040_51f1(undefined4 param_1,char param_2,undefined2 param_3,undefined2 param_4)

{
  int iVar1;
  undefined2 uVar2;
  undefined2 uStack_a;
  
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


