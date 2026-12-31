
/* ==== FUN_1060_150c @ 1060:150c ==== 
 * signature: undefined __stdcall16far FUN_1060_150c(int param_1, int param_2)
 * body: 1060:150c-1060:1553
 */

void __stdcall16far FUN_1060_150c(int param_1,int param_2)

{
  int iVar1;
  undefined2 uVar2;
  int iVar3;
  
  if (param_1 != 0 || param_2 != 0) {
    iVar3 = param_2;
    uVar2 = ALLOCCSTODSALIAS();
    iVar1 = DAT_1078_17ba;
    *(int *)(param_1 + 3) = DAT_1078_17b8;
    *(int *)(param_1 + 5) = iVar1;
    FREESELECTOR(0x13a0,uVar2,iVar3);
    DAT_1078_17b8 = param_1;
    DAT_1078_17ba = param_2;
  }
  return;
}


