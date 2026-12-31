
/* ==== FUN_1000_36fe @ 1000:36fe ==== 
 * signature: undefined __cdecl16near FUN_1000_36fe(void)
 * body: 1000:36fe-1000:3728
 */

void __cdecl16near FUN_1000_36fe(void)

{
  undefined2 uVar1;
  int in_AX;
  int iVar2;
  
  uVar1 = DAT_1008_0a2e;
  LOCK();
  DAT_1008_0a2e = 0x1000;
  UNLOCK();
  iVar2 = FUN_1000_4730(in_AX);
  DAT_1008_0a2e = uVar1;
  if (iVar2 != 0) {
    return;
  }
  FUN_1000_3663();
  return;
}


