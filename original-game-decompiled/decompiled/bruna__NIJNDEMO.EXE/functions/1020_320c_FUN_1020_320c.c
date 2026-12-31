
/* ==== FUN_1020_320c @ 1020:320c ==== 
 * signature: undefined __stdcall16far FUN_1020_320c(void)
 * body: 1020:320c-1020:3262
 */

undefined4 __stdcall16far FUN_1020_320c(undefined4 param_1)

{
  int iVar1;
  undefined2 uVar2;
  undefined4 uVar3;
  
  FUN_1068_27e3();
  uVar2 = (undefined2)((ulong)param_1 >> 0x10);
  iVar1 = (int)param_1;
  if (*(int *)(iVar1 + 4) == 0 && *(int *)(iVar1 + 6) == 0) {
    uVar3 = FUN_1020_2b16(0x2a85,0x1020,1,iVar1,uVar2);
    *(undefined2 *)(iVar1 + 4) = (int)uVar3;
    *(undefined2 *)(iVar1 + 6) = (int)((ulong)uVar3 >> 0x10);
  }
  return CONCAT22(*(undefined2 *)(iVar1 + 6),*(undefined2 *)(iVar1 + 4));
}


