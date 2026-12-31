
/* ==== FUN_1028_0018 @ 1028:0018 ==== 
 * signature: bool __cdecl16far FUN_1028_0018(undefined4 param_1, int param_2, int * param_3)
 * body: 1028:0018-1028:0078
 */

bool __cdecl16far FUN_1028_0018(undefined4 param_1,int param_2,int *param_3)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  undefined2 uVar4;
  
  iVar3 = 0;
  while( true ) {
    uVar1 = FUN_1040_207a((int *)param_3);
    uVar4 = (undefined2)((ulong)param_1 >> 0x10);
    iVar2 = (int)param_1;
    *(char *)(iVar2 + iVar3) = (char)uVar1;
    if ((char)uVar1 == '\r') {
      uVar1 = FUN_1040_207a((int *)param_3);
      *(undefined1 *)(iVar2 + iVar3) = (char)uVar1;
    }
    if (((*(char *)(iVar2 + iVar3) == '\x04') || (*(char *)(iVar2 + iVar3) == '\n')) ||
       (param_2 - iVar3 == 1)) break;
    iVar3 = iVar3 + 1;
  }
  *(undefined1 *)(iVar2 + iVar3) = 0;
  return (bool)('\x01' - ((*(byte *)((int *)param_3 + 5) & 0x10) == 0));
}


