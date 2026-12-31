
/* ==== FUN_1050_339a @ 1050:339a ==== 
 * signature: undefined __stdcall16near FUN_1050_339a(void)
 * body: 1050:339a-1050:351c
 */

void FUN_1050_339a(int param_1,char param_2)

{
  char cVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  undefined2 unaff_SS;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  int local_6;
  uint local_4;
  
  FUN_1060_0c75((int)*(undefined4 *)(param_1 + -4),
                (int)((ulong)*(undefined4 *)(param_1 + -4) >> 0x10));
  if ((*(int *)(param_1 + 0xe) != 0 || *(int *)(param_1 + 0x10) != 0) &&
     (((*(char *)((int)*(undefined4 *)(param_1 + 0xe) + 0x29) != '\0' ||
       ((*(byte *)((int)*(undefined4 *)(param_1 + 6) + 0x18) & 0x10) != 0)) &&
      (*(char *)((int)*(undefined4 *)(param_1 + 0xe) + 0x2d) == param_2)))) {
    FUN_1060_0c2b((int)*(undefined4 *)(param_1 + -4),
                  (int)((ulong)*(undefined4 *)(param_1 + -4) >> 0x10),*(undefined2 *)(param_1 + 0xe)
                  ,*(undefined2 *)(param_1 + 0x10));
  }
  iVar2 = FUN_1050_39b0((int)*(undefined4 *)(param_1 + 6),
                        (int)((ulong)*(undefined4 *)(param_1 + 6) >> 0x10));
  if (-1 < iVar2 + -1) {
    local_4 = 0;
    do {
      uVar7 = FUN_1050_3942((int)*(undefined4 *)(param_1 + 6),
                            (int)((ulong)*(undefined4 *)(param_1 + 6) >> 0x10),local_4);
      iVar5 = (int)((ulong)uVar7 >> 0x10);
      iVar3 = (int)uVar7;
      if (((*(char *)(iVar3 + 0x2d) == param_2) &&
          ((*(char *)(iVar3 + 0x29) != '\0' ||
           ((*(byte *)((int)*(undefined4 *)(param_1 + 6) + 0x18) & 0x10) != 0)))) &&
         ((iVar5 != *(int *)(param_1 + 0x10) || (iVar3 != *(int *)(param_1 + 0xe))))) {
        for (local_6 = 0; local_6 < *(int *)((int)*(undefined4 *)(param_1 + -4) + 8);
            local_6 = local_6 + 1) {
          uVar8 = uVar7;
          uVar6 = FUN_1060_0dd0((int)*(undefined4 *)(param_1 + -4),
                                (int)((ulong)*(undefined4 *)(param_1 + -4) >> 0x10),local_6);
          cVar1 = FUN_1050_3180(param_1,param_2,uVar6,uVar8);
          if (cVar1 != '\0') break;
        }
        FUN_1060_0ea7((int)*(undefined4 *)(param_1 + -4),
                      (int)((ulong)*(undefined4 *)(param_1 + -4) >> 0x10),uVar7,local_6);
      }
      if (local_4 == iVar2 + -1) break;
      local_4 = local_4 + 1;
    } while( true );
  }
  uVar4 = *(int *)((int)*(undefined4 *)(param_1 + -4) + 8) - 1;
  if (uVar4 < 0x8000) {
    local_4 = 0;
    while( true ) {
      uVar7 = FUN_1060_0dd0((int)*(undefined4 *)(param_1 + -4),
                            (int)((ulong)*(undefined4 *)(param_1 + -4) >> 0x10),local_4);
      FUN_1050_322e(param_1,param_2,uVar7);
      if (local_4 == uVar4) break;
      local_4 = local_4 + 1;
    }
  }
  return;
}


