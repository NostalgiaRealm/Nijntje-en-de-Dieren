
/* ==== FUN_1030_1c82 @ 1030:1c82 ==== 
 * signature: undefined2 __stdcall16far FUN_1030_1c82(undefined4 param_1)
 * body: 1030:1c82-1030:1d12
 */

undefined2 __stdcall16far FUN_1030_1c82(undefined4 param_1)

{
  int *piVar1;
  undefined2 uVar2;
  undefined2 uVar3;
  int *piVar4;
  undefined4 uVar5;
  
  uVar2 = *(undefined2 *)((int)*(undefined4 *)((int)param_1 + 0x28) + 8);
  piVar4 = (int *)GLOBALLOCK();
  uVar3 = (undefined2)((ulong)piVar4 >> 0x10);
  piVar1 = (int *)piVar4;
  if (*(int *)((int)*(undefined4 *)((int)param_1 + 0x28) + 6) == 0) {
    uVar5 = 0;
  }
  else {
    uVar5 = GLOBALLOCK((char *)s_Show_Status_Bar_1058_1326 + 2,
                       *(undefined2 *)((int)*(undefined4 *)((int)param_1 + 0x28) + 6),uVar2);
  }
  if (piVar4 == (int *)0x0) {
    uVar2 = 0;
  }
  else {
    uVar2 = CREATEDC((char *)s_Show_Status_Bar_1058_1326 + 2,uVar5,(int)piVar1 + piVar1[2],uVar3,
                     (int)piVar1 + piVar1[1],uVar3,(int)piVar1 + *piVar4);
    *(undefined2 *)((int)*(undefined4 *)((int)param_1 + 0x28) + 10) = uVar2;
    uVar2 = *(undefined2 *)((int)*(undefined4 *)((int)param_1 + 0x28) + 10);
  }
  return uVar2;
}


