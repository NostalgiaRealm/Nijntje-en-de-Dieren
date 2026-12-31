
/* ==== FUN_1000_147a @ 1000:147a ==== 
 * signature: undefined __cdecl16near FUN_1000_147a(void)
 * body: 1000:147a-1000:14a6
 */

void __cdecl16near FUN_1000_147a(void)

{
  undefined2 uVar1;
  uint in_AX;
  uint *puVar2;
  int in_DX;
  
  uVar1 = DAT_1008_0156;
  LOCK();
  DAT_1008_0156 = 0x1000;
  UNLOCK();
  puVar2 = FUN_1000_0a57(in_AX);
  DAT_1008_0156 = uVar1;
  if (in_DX != 0 || puVar2 != (uint *)0x0) {
    return;
  }
  FUN_1000_128a();
  return;
}


