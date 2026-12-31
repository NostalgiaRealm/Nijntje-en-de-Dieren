
/* ==== FUN_1060_4068 @ 1060:4068 ==== 
 * signature: undefined __stdcall16far FUN_1060_4068(void)
 * body: 1060:4068-1060:4096
 */

void __stdcall16far FUN_1060_4068(undefined4 param_1)

{
  int iVar1;
  undefined2 uVar2;
  
  uVar2 = (undefined2)((ulong)param_1 >> 0x10);
  iVar1 = (int)param_1;
  FUN_1060_2314((int)*(undefined4 *)(iVar1 + 4),(int)((ulong)*(undefined4 *)(iVar1 + 4) >> 0x10),
                *(undefined2 *)(iVar1 + 0xe),0,(int)*(undefined4 *)(iVar1 + 8),
                (int)((ulong)*(undefined4 *)(iVar1 + 8) >> 0x10));
  *(undefined2 *)(iVar1 + 0xe) = 0;
  return;
}


