
/* ==== FUN_1008_9f4c @ 1008:9f4c ==== 
 * signature: undefined __cdecl16far FUN_1008_9f4c(int * param_1, undefined2 param_2, int param_3)
 * body: 1008:9f4c-1008:9fb3
 */

void __cdecl16far FUN_1008_9f4c(int *param_1,undefined2 param_2,int param_3)

{
  uint *puVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  
  iVar3 = *param_1;
  iVar4 = param_1[1];
  if (param_3 < 0) {
    if ((*(int *)(iVar3 + 0x6a) == 0 && *(int *)(iVar3 + 0x68) == 0) || (2 < *(int *)(iVar3 + 0x66))
       ) {
      (*(code *)*(undefined2 *)(iVar3 + 8))();
    }
    puVar1 = (uint *)(iVar3 + 0x68);
    uVar2 = *puVar1;
    *puVar1 = *puVar1 + 1;
    *(int *)(iVar3 + 0x6a) = *(int *)(iVar3 + 0x6a) + (uint)(0xfffe < uVar2);
  }
  else if (param_3 <= *(int *)(iVar3 + 0x66)) {
    (*(code *)*(undefined2 *)(iVar3 + 8))();
  }
  return;
}


