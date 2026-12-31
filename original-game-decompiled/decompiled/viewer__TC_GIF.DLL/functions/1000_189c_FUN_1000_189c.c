
/* ==== FUN_1000_189c @ 1000:189c ==== 
 * signature: undefined2 __cdecl16far FUN_1000_189c(undefined2 param_1, undefined2 param_2, undefined2 param_3, undefined2 param_4)
 * body: 1000:189c-1000:18f0
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined2 __cdecl16far
FUN_1000_189c(undefined2 param_1,undefined2 param_2,undefined2 param_3,undefined2 param_4)

{
  undefined1 *puVar1;
  undefined1 *puVar2;
  int iVar3;
  uint in_BX;
  undefined1 *puVar4;
  undefined1 *puVar5;
  undefined4 uVar6;
  
  _DAT_1008_0264 = param_1;
  _DAT_1008_0266 = param_2;
  DAT_1008_0268 = param_3;
  DAT_1008_026a = param_4;
  uVar6 = FUN_1000_1a01();
  puVar5 = (undefined1 *)&DAT_1008_026c;
  puVar4 = (undefined1 *)&DAT_1008_0265;
  for (iVar3 = (int)DAT_1008_0264; iVar3 != 0; iVar3 = iVar3 + -1) {
    puVar2 = puVar5;
    puVar5 = puVar5 + 1;
    puVar1 = puVar4;
    puVar4 = puVar4 + 1;
    *puVar2 = *puVar1;
  }
  *puVar5 = 0;
  DAT_1008_025a = in_BX & 0xff;
  DAT_1008_025c = (int)((ulong)uVar6 >> 0x10);
  DAT_1008_025e = (int)uVar6;
  DAT_1008_0260 = 0x26c;
  DAT_1008_0262 = 0x1008;
  return 0x25a;
}


