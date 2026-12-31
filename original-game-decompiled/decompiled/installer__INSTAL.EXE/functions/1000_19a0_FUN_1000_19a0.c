
/* ==== FUN_1000_19a0 @ 1000:19a0 ==== 
 * signature: int * __cdecl16near FUN_1000_19a0(undefined2 param_1, undefined2 param_2)
 * body: 1000:19a0-1000:1a39
 */

int * __cdecl16near FUN_1000_19a0(undefined2 param_1,undefined2 param_2)

{
  int iVar1;
  int *piVar2;
  char *pcVar3;
  int *piVar4;
  
  DAT_1008_0f72 = FUN_1000_2af0();
  piVar2 = FUN_1000_2ef8(-1);
  pcVar3 = (char *)FUN_1000_2b1c(CONCAT22(param_2,param_1));
  while( true ) {
    if (pcVar3 == (char *)0x0) {
      FUN_1000_2f70(CONCAT22(param_2,param_1));
      return piVar2;
    }
    piVar4 = FUN_1000_2a30(0xa7,DAT_1008_0f72);
    iVar1 = (int)((ulong)piVar4 >> 0x10);
    if (piVar4 == (int *)0x0) break;
    ((int *)piVar4)[0x4f] = 1;
    FUN_1000_1a3a(piVar4,(char *)pcVar3,(char *)((ulong)pcVar3 >> 0x10));
    FUN_1000_2df4((int)(int *)piVar4,iVar1,piVar2);
    pcVar3 = (char *)FUN_1000_2be4(CONCAT22(param_2,param_1));
  }
  return (int *)0x0;
}


