
/* ==== FUN_1040_066a @ 1040:066a ==== 
 * signature: undefined __cdecl16near FUN_1040_066a(void)
 * body: 1040:066a-1040:0696
 */

void __cdecl16near FUN_1040_066a(void)

{
  undefined2 uVar1;
  uint in_AX;
  uint *puVar2;
  int in_DX;
  
  uVar1 = DAT_1058_6950;
  LOCK();
  DAT_1058_6950 = 0x1000;
  UNLOCK();
  puVar2 = FUN_1040_2879(in_AX);
  DAT_1058_6950 = uVar1;
  if (in_DX != 0 || puVar2 != (uint *)0x0) {
    return;
  }
  FUN_1040_05b4();
  return;
}


