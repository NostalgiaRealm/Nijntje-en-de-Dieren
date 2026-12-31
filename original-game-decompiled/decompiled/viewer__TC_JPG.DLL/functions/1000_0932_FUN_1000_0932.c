
/* ==== FUN_1000_0932 @ 1000:0932 ==== 
 * signature: undefined __cdecl16far FUN_1000_0932(void)
 * body: 1000:0932-1000:0945
 */

void __cdecl16far FUN_1000_0932(void)

{
  undefined2 *puVar1;
  undefined2 *puVar2;
  int iVar3;
  undefined2 *puVar4;
  undefined2 *puVar5;
  
  puVar4 = (undefined2 *)&DAT_1018_096a;
  puVar5 = (undefined2 *)&DAT_1018_0a2e;
  for (iVar3 = 10; iVar3 != 0; iVar3 = iVar3 + -1) {
    puVar2 = puVar5;
    puVar5 = puVar5 + 1;
    puVar1 = puVar4;
    puVar4 = puVar4 + 1;
    *puVar2 = *puVar1;
  }
  return;
}


