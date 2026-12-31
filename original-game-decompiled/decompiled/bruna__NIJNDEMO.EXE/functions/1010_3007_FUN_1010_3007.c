
/* ==== FUN_1010_3007 @ 1010:3007 ==== 
 * signature: undefined __stdcall16far FUN_1010_3007(void)
 * body: 1010:3007-1010:3045
 */

void __stdcall16far FUN_1010_3007(undefined4 param_1)

{
  int iVar1;
  int iVar2;
  undefined2 uVar3;
  
  uVar3 = (undefined2)((ulong)param_1 >> 0x10);
  iVar2 = (int)param_1;
  FUN_1040_1fa3((int)*(undefined4 *)(iVar2 + 0xd8),
                (int)((ulong)*(undefined4 *)(iVar2 + 0xd8) >> 0x10),*(undefined2 *)(iVar2 + 0xf0),
                *(undefined2 *)(iVar2 + 0xf2));
  iVar1 = FUN_1040_1f58((int)*(undefined4 *)(iVar2 + 0xd8),
                        (int)((ulong)*(undefined4 *)(iVar2 + 0xd8) >> 0x10),0x3005,0x1040);
  *(int *)(iVar2 + 0xdc) = iVar1 + 6;
  return;
}


