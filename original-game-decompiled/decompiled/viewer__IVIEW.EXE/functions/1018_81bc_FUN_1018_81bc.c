
/* ==== FUN_1018_81bc @ 1018:81bc ==== 
 * signature: int __stdcall16far FUN_1018_81bc(undefined4 * param_1)
 * body: 1018:81bc-1018:8235
 */

int __stdcall16far FUN_1018_81bc(undefined4 *param_1)

{
  undefined2 *puVar1;
  bool bVar2;
  int iVar3;
  undefined2 uVar4;
  
  uVar4 = (undefined2)((ulong)param_1 >> 0x10);
  if ((*(int *)((undefined4 *)param_1 + 0x1c) == 0) && (*(int *)((undefined4 *)param_1 + 0x1d) == 0)
     ) {
    bVar2 = false;
  }
  else {
    bVar2 = true;
  }
  if (bVar2) {
    puVar1 = (undefined2 *)((int)*param_1 + 0x70);
    (*(code *)*puVar1)();
  }
  iVar3 = FUN_1018_4e10(param_1);
  if (bVar2) {
    puVar1 = (undefined2 *)((int)*param_1 + 0x74);
    (*(code *)*puVar1)();
  }
  return iVar3;
}


