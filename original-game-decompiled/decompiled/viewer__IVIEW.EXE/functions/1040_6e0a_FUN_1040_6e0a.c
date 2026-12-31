
/* ==== FUN_1040_6e0a @ 1040:6e0a ==== 
 * signature: int __stdcall16far FUN_1040_6e0a(undefined4 * param_1, int param_2)
 * body: 1040:6e0a-1040:6e32;1040:6e34-1040:6e44;1040:6e46-1040:6ebe
 */

int __stdcall16far FUN_1040_6e0a(undefined4 *param_1,int param_2)

{
  undefined2 *puVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined2 uVar4;
  bool bVar5;
  undefined4 uVar6;
  
  uVar4 = (undefined2)((ulong)param_1 >> 0x10);
  puVar3 = (undefined4 *)param_1;
  bVar5 = *(uint *)((int)puVar3 + 0x1e) < *(uint *)((int)puVar3 + 0x22);
  if (bVar5) {
    if (bVar5) {
      *(int *)((int)puVar3 + 0x22) = *(int *)((int)puVar3 + 0x22) + -1;
      *(char *)*(undefined4 *)((int)puVar3 + 0x22) = (char)param_2;
      iVar2 = (int)(char)param_2;
    }
    else {
      puVar1 = (undefined2 *)((int)*param_1 + 0x24);
      iVar2 = (*(code *)*puVar1)();
    }
  }
  else {
    puVar1 = (undefined2 *)((int)*param_1 + 0xc);
    uVar6 = (*(code *)*puVar1)();
    if (((((int)uVar6 != -1) || (iVar2 = -1, (int)((ulong)uVar6 >> 0x10) != -1)) &&
        (iVar2 = param_2, *(int *)((int)puVar3 + 6) == 0)) &&
       (*(int *)(puVar3 + 10) != 0 || *(int *)((int)puVar3 + 0x26) != 0)) {
      FUN_1040_4a3a((undefined2 *)
                    CONCAT22(*(undefined2 *)(puVar3 + 9),
                             (undefined2 *)(*(int *)((int)puVar3 + 0x22) + 1)),
                    (undefined2 *)
                    CONCAT22(*(undefined2 *)(puVar3 + 9),(undefined2 *)*(int *)((int)puVar3 + 0x22))
                    ,(*(int *)((int)puVar3 + 0x26) - *(int *)((int)puVar3 + 0x22)) - 1);
      *(char *)*(undefined4 *)((int)puVar3 + 0x22) = (char)param_2;
    }
  }
  return iVar2;
}


