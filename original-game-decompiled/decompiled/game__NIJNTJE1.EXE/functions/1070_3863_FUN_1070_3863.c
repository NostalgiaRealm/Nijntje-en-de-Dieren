
/* ==== FUN_1070_3863 @ 1070:3863 ==== 
 * signature: undefined2 __cdecl16near FUN_1070_3863(undefined2 param_1, undefined2 param_2, undefined4 param_3)
 * body: 1070:3863-1070:38a7
 */

undefined2 __cdecl16near FUN_1070_3863(undefined2 param_1,undefined2 param_2,undefined4 param_3)

{
  code *pcVar1;
  undefined2 uVar2;
  
  if (*(int *)((int)param_3 + 2) == -0x284d) {
    pcVar1 = (code *)swi(0x21);
    (*pcVar1)();
    pcVar1 = (code *)swi(0x21);
    (*pcVar1)();
    pcVar1 = (code *)swi(0x21);
    uVar2 = (*pcVar1)();
    return uVar2;
  }
  DAT_1078_0c8c = 0x67;
  return 0;
}


