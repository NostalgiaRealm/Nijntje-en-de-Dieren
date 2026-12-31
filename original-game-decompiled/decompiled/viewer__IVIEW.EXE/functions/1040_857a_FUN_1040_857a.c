
/* ==== FUN_1040_857a @ 1040:857a ==== 
 * signature: undefined4 * __stdcall16far FUN_1040_857a(undefined4 * param_1)
 * body: 1040:857a-1040:858e;1040:8590-1040:85b8;1040:85ba-1040:85d2
 */

undefined4 * __stdcall16far FUN_1040_857a(undefined4 *param_1)

{
  undefined2 *puVar1;
  int iVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined2 uVar5;
  undefined2 unaff_CS;
  
  uVar5 = (undefined2)((ulong)param_1 >> 0x10);
  puVar4 = (undefined4 *)param_1;
  if (*(int *)((int)puVar4 + 0x2a) != -1) {
    puVar1 = (undefined2 *)((int)*param_1 + 4);
    iVar2 = (*(code *)*puVar1)();
    iVar3 = FUN_1040_211e(unaff_CS,*(uint *)((int)puVar4 + 0x2a));
    if ((iVar3 != -1) && (iVar2 != -1)) {
      *(undefined2 *)((int)puVar4 + 0x2a) = 0xffff;
      return param_1;
    }
  }
  return (undefined4 *)0x0;
}


