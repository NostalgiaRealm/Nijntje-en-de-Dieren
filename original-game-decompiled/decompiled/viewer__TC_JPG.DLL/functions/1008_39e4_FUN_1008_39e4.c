
/* ==== FUN_1008_39e4 @ 1008:39e4 ==== 
 * signature: undefined __cdecl16far FUN_1008_39e4(undefined4 * param_1, undefined2 param_2)
 * body: 1008:39e4-1008:3abd
 */

void __cdecl16far FUN_1008_39e4(undefined4 *param_1,undefined2 param_2)

{
  int iVar1;
  int iVar2;
  undefined2 uVar3;
  undefined2 unaff_CS;
  undefined2 *puVar4;
  int local_c;
  
  for (local_c = 0; local_c < *(int *)((int)param_1 + 0xe6); local_c = local_c + 1) {
    uVar3 = (undefined2)((ulong)param_1[local_c + 0x3a] >> 0x10);
    iVar2 = (int)param_1[local_c + 0x3a];
    if (*(int *)(iVar2 + 0x28) == 0 && *(int *)(iVar2 + 0x26) == 0) {
      iVar1 = *(int *)(iVar2 + 8);
      if (((iVar1 < 0) || (3 < iVar1)) ||
         (*(int *)((int)param_1 + iVar1 * 4 + 0x62) == 0 && *(int *)(param_1 + iVar1 + 0x18) == 0))
      {
        *(undefined2 *)((int)*param_1 + 0x14) = 0x31;
        *(int *)((int)*param_1 + 0x16) = iVar1;
        (*(code *)*(undefined2 *)(undefined2 *)*param_1)(unaff_CS,param_1,param_2);
      }
      puVar4 = (undefined2 *)
               (*(code *)*(undefined2 *)(undefined2 *)param_1[1])(unaff_CS,param_1,param_2,1,0x82);
      unaff_CS = 0x1000;
      FUN_1000_0602(puVar4,(undefined2 *)
                           CONCAT22(*(undefined2 *)((int)param_1 + iVar1 * 4 + 0x62),
                                    *(undefined2 **)(param_1 + iVar1 + 0x18)),0x82);
      *(undefined2 *)(iVar2 + 0x26) = (undefined2 *)puVar4;
      *(undefined2 *)(iVar2 + 0x28) = (int)((ulong)puVar4 >> 0x10);
    }
  }
  return;
}


