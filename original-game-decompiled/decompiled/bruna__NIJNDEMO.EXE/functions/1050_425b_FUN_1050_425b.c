
/* ==== FUN_1050_425b @ 1050:425b ==== 
 * signature: undefined __stdcall16far FUN_1050_425b(void)
 * body: 1050:425b-1050:4339
 */

undefined4 * __stdcall16far FUN_1050_425b(undefined4 param_1,char param_2,int param_3,int param_4)

{
  undefined2 *puVar1;
  int iVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined2 uVar5;
  undefined2 uVar6;
  undefined2 unaff_SS;
  undefined4 uVar7;
  long lVar8;
  undefined1 local_18 [8];
  undefined4 *local_10;
  undefined4 local_c;
  int local_8;
  undefined4 *local_6;
  
  uVar5 = (undefined2)((ulong)param_1 >> 0x10);
  iVar3 = (int)param_1;
  if ((*(int *)(iVar3 + 0x92) != 0 || *(int *)(iVar3 + 0x94) != 0) &&
     (local_8 = *(int *)((int)*(undefined4 *)(iVar3 + 0x92) + 8) + -1, -1 < local_8)) {
    while( true ) {
      local_10 = (undefined4 *)
                 FUN_1060_0dd0((int)*(undefined4 *)(iVar3 + 0x92),
                               (int)((ulong)*(undefined4 *)(iVar3 + 0x92) >> 0x10),local_8);
      uVar6 = (undefined2)((ulong)local_10 >> 0x10);
      local_6 = local_10;
      uVar7 = FUN_1060_066e(param_4 - *(int *)((undefined4 *)local_10 + 8),
                            param_3 - *(int *)((int)(undefined4 *)local_10 + 0x1e));
      puVar1 = (undefined2 *)((int)*local_10 + 0x34);
      uVar6 = unaff_SS;
      local_c = uVar7;
      (*(code *)*puVar1)(0x1060,(undefined4 *)local_10,(int)((ulong)local_10 >> 0x10),local_18);
      iVar2 = PTINRECT(0x1060,local_c,uVar6);
      if (iVar2 != 0) {
        uVar6 = (undefined2)((ulong)local_10 >> 0x10);
        puVar4 = (undefined4 *)local_10;
        if ((*(byte *)(puVar4 + 6) & 0x10) != 0) {
          return local_6;
        }
        if ((*(char *)((int)puVar4 + 0x29) != '\0') &&
           ((*(char *)((int)puVar4 + 0x2a) != '\0' || (param_2 != '\0')))) {
          lVar8 = FUN_1050_246e(puVar4,uVar6,local_c,0,0xf0a);
          if (lVar8 != 0) {
            return local_6;
          }
        }
      }
      if (local_8 == 0) break;
      local_8 = local_8 + -1;
    }
  }
  return (undefined4 *)0x0;
}


