
/* ==== FUN_1040_6994 @ 1040:6994 ==== 
 * signature: undefined __cdecl16far FUN_1040_6994(void)
 * body: 1040:6994-1040:69a7
 */

void __cdecl16far FUN_1040_6994(void)

{
  undefined2 *puVar1;
  undefined2 *puVar2;
  int iVar3;
  undefined2 *puVar4;
  undefined2 *puVar5;
  
  puVar4 = (undefined2 *)&DAT_1058_6c78;
  puVar5 = (undefined2 *)&DAT_1058_6952;
  for (iVar3 = 10; iVar3 != 0; iVar3 = iVar3 + -1) {
    puVar2 = puVar5;
    puVar5 = puVar5 + 1;
    puVar1 = puVar4;
    puVar4 = puVar4 + 1;
    *puVar2 = *puVar1;
  }
  return;
}


