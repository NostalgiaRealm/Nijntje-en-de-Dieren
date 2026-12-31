
/* ==== FUN_1008_42e2 @ 1008:42e2 ==== 
 * signature: undefined __cdecl16near FUN_1008_42e2(void)
 * body: 1008:42e2-1008:430c
 */

void __cdecl16near FUN_1008_42e2(void)

{
  undefined2 uVar1;
  int in_AX;
  int iVar2;
  
  uVar1 = DAT_1018_0072;
  LOCK();
  DAT_1018_0072 = 0x1000;
  UNLOCK();
  iVar2 = FUN_1008_447e(in_AX);
  DAT_1018_0072 = uVar1;
  if (iVar2 != 0) {
    return;
  }
  FUN_1008_4318();
  return;
}


