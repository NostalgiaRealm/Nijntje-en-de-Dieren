
/* ==== FUN_1028_0cde @ 1028:0cde ==== 
 * signature: undefined __cdecl16far FUN_1028_0cde(void)
 * body: 1028:0cde-1028:0d57
 */

void __cdecl16far FUN_1028_0cde(void)

{
  undefined2 *puVar1;
  int iVar2;
  undefined2 *local_8;
  int local_6;
  int local_4;
  
  for (local_4 = 0; local_4 < 0xa1; local_4 = local_4 + 1) {
    iVar2 = local_4 * 4;
    if (*(int *)(iVar2 + 0x75e2) != 0 || *(int *)(iVar2 + 0x75e0) != 0) {
      local_8 = (undefined2 *)*(undefined2 *)(iVar2 + 0x75e0);
      local_6 = *(int *)(iVar2 + 0x75e2);
      while (local_6 != 0 || local_8 != (undefined2 *)0x0) {
        puVar1 = (undefined2 *)*local_8;
        iVar2 = local_8[1];
        FUN_1040_2858(CONCAT22(local_8[3],local_8[2]));
        FUN_1040_2858((undefined2 *)CONCAT22(local_6,local_8));
        local_8 = puVar1;
        local_6 = iVar2;
      }
    }
  }
  return;
}


