
/* ==== FUN_1070_0441 @ 1070:0441 ==== 
 * signature: undefined __cdecl16far FUN_1070_0441(void)
 * body: 1070:0441-1070:0497
 */

void __cdecl16far FUN_1070_0441(void)

{
  undefined2 *puVar1;
  code *pcVar2;
  undefined2 local_8;
  undefined4 local_6;
  
  local_6 = (undefined2 *)CONCAT22(DAT_1078_0b68,DAT_1078_0b66);
  puVar1 = DAT_1078_0b66 + 1;
  DAT_1078_0c80 = DAT_1078_0b66[2];
  DAT_1078_0c82 = DAT_1078_0b66[3];
  pcVar2 = (code *)DAT_1078_0b66[4];
  local_8 = DAT_1078_0b66[5];
  DAT_1078_0b66 = (undefined2 *)*local_6;
  DAT_1078_0b68 = *puVar1;
  FUN_1070_25e6();
  (*pcVar2)(0x1070);
  return;
}


