
/* ==== FUN_1008_4530 @ 1008:4530 ==== 
 * signature: undefined4 __stdcall16far FUN_1008_4530(undefined4 * param_1, int param_2, undefined4 param_3, undefined2 param_4, undefined2 param_5, int param_6, undefined2 param_7, uint param_8, int param_9)
 * body: 1008:4530-1008:46c2
 */

undefined4 __stdcall16far
FUN_1008_4530(undefined4 *param_1,int param_2,undefined4 param_3,undefined2 param_4,
             undefined2 param_5,int param_6,undefined2 param_7,uint param_8,int param_9)

{
  int iVar1;
  uint *puVar2;
  uint uVar3;
  int iVar4;
  undefined2 unaff_SS;
  long lVar5;
  undefined4 *puVar6;
  char local_22 [14];
  undefined2 *local_14;
  int local_12;
  int local_10;
  int local_e;
  uint local_c;
  undefined4 *local_a;
  undefined2 uStack_8;
  uint local_6;
  int local_4;
  
  lVar5 = FUN_1040_5224(param_8,param_9,0xc,0);
  puVar2 = (uint *)((int)lVar5 + param_6);
  uVar3 = *puVar2;
  local_6 = uVar3 + 1;
  iVar4 = puVar2[1] + (uint)(0xfffe < uVar3);
  local_4 = iVar4;
  local_14 = (undefined2 *)FUN_1040_2bb2(0x58);
  local_12 = iVar4;
  if (iVar4 == 0 && local_14 == (undefined2 *)0x0) {
    puVar6 = (undefined4 *)0x0;
  }
  else {
    puVar6 = (undefined4 *)FUN_1010_9adc((undefined2 *)CONCAT22(iVar4,local_14));
  }
  uStack_8 = (undefined2)((ulong)puVar6 >> 0x10);
  local_a = (undefined4 *)puVar6;
  *(undefined4 **)(local_a + 1) = (undefined4 *)param_1;
  *(undefined2 *)((int)local_a + 6) = param_1._2_2_;
  FUN_1010_4bbe(param_3,puVar6);
  iVar4 = *(int *)((int)param_3 + 4);
  iVar1 = *(int *)((int)param_3 + 6);
  *(int *)(local_a + 9) = iVar4 + -1;
  *(int *)((int)local_a + 0x26) = iVar1 - (uint)(iVar4 == 0);
  local_c = FUN_1040_2cb8((char *)CONCAT22(*(undefined2 *)
                                            ((char *)s__small>_1058_1d0a + 6 + param_2 * 4),
                                           *(char **)((char *)s__small>_1058_1d0a + 4 + param_2 * 4)
                                          ));
  *(uint *)(local_a + 2) = local_c + local_6 + -1;
  *(int *)((int)local_a + 10) =
       (((int)local_c >> 0xf) + local_4 + (uint)CARRY2(local_c,local_6)) -
       (uint)(local_c + local_6 == 0);
  *(int *)(local_a + 0x15) = param_2 % 0x18;
  lVar5 = FUN_1040_5224(param_8,param_9,0xc,0);
  puVar2 = (uint *)((int)lVar5 + param_6);
  uVar3 = puVar2[2] + *puVar2;
  local_10 = uVar3 - *(uint *)(local_a + 2);
  local_e = ((puVar2[3] + puVar2[1] + (uint)CARRY2(puVar2[2],*puVar2)) - *(int *)((int)local_a + 10)
            ) - (uint)(uVar3 < *(uint *)(local_a + 2));
  if (param_2 < 0x18) {
    FUN_1040_2c52((char *)CONCAT22(unaff_SS,local_22),
                  (char *)CONCAT22(*(undefined2 *)((char *)s__small>_1058_1d0a + 6 + param_2 * 4),
                                   *(char **)((char *)s__small>_1058_1d0a + 4 + param_2 * 4)));
    (&stack0xffdd)[local_c] = 0;
    *(undefined2 *)((int)local_a + 0x56) = 1;
    FUN_1028_509e((undefined4 *)CONCAT22(uStack_8,local_a),local_10,local_e,
                  *(int *)((undefined4 *)param_1 + 0x20),*(int *)((int)(undefined4 *)param_1 + 0x82)
                  ,local_6,local_4,local_22,unaff_SS,param_1);
  }
  else {
    *(undefined2 *)((int)local_a + 0x56) = 0;
  }
  return CONCAT22(param_9 + (uint)(0xfffe < param_8),param_8 + 1);
}


