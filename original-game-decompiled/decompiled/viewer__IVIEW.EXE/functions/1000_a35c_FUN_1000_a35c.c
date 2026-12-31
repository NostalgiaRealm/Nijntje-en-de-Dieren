
/* ==== FUN_1000_a35c @ 1000:a35c ==== 
 * signature: undefined __stdcall16far FUN_1000_a35c(void)
 * body: 1000:a35c-1000:a3a3
 */

void __stdcall16far FUN_1000_a35c(void)

{
  undefined2 *puVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 *in_stack_0000000a;
  undefined2 in_stack_0000000c;
  
  puVar3 = (undefined4 *)CONCAT22(in_stack_0000000c,in_stack_0000000a);
  while( true ) {
    if (puVar3 == (undefined4 *)0x0) {
      return;
    }
    puVar1 = (undefined2 *)((int)*puVar3 + 0x1c);
    iVar2 = (*(code *)*puVar1)();
    if (iVar2 == 0) break;
    puVar1 = (undefined2 *)((int)*puVar3 + 0x30);
    puVar3 = (undefined4 *)(*(code *)*puVar1)();
  }
  return;
}


