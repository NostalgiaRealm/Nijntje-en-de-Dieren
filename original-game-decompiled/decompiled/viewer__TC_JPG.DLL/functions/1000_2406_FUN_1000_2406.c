
/* ==== FUN_1000_2406 @ 1000:2406 ==== 
 * signature: undefined __cdecl16near FUN_1000_2406(void)
 * body: 1000:2406-1000:2432
 */

void __cdecl16near FUN_1000_2406(void)

{
  undefined2 uVar1;
  uint in_AX;
  uint *puVar2;
  int in_DX;
  
  uVar1 = DAT_1018_0a6e;
  LOCK();
  DAT_1018_0a6e = 0x1000;
  UNLOCK();
  puVar2 = FUN_1000_1613(in_AX);
  DAT_1018_0a6e = uVar1;
  if (in_DX != 0 || puVar2 != (uint *)0x0) {
    return;
  }
  FUN_1000_1f64();
  return;
}


