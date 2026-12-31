
/* ==== FUN_1000_07f8 @ 1000:07f8 ==== 
 * signature: undefined __cdecl16far FUN_1000_07f8(void)
 * body: 1000:07f8-1000:080b
 */

void __cdecl16far FUN_1000_07f8(void)

{
  undefined2 *puVar1;
  undefined2 *puVar2;
  int iVar3;
  undefined2 *puVar4;
  undefined2 *puVar5;
  
  puVar4 = (undefined2 *)&DAT_1008_00a2;
  puVar5 = (undefined2 *)&DAT_1008_011a;
  for (iVar3 = 10; iVar3 != 0; iVar3 = iVar3 + -1) {
    puVar2 = puVar5;
    puVar5 = puVar5 + 1;
    puVar1 = puVar4;
    puVar4 = puVar4 + 1;
    *puVar2 = *puVar1;
  }
  return;
}


