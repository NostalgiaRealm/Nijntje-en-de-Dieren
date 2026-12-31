
/* ==== FUN_1040_0a26 @ 1040:0a26 ==== 
 * signature: undefined __stdcall16far FUN_1040_0a26(void)
 * body: 1040:0a26-1040:0b20
 */

undefined2 * __stdcall16far FUN_1040_0a26(undefined4 param_1,undefined2 *param_2)

{
  undefined2 uVar1;
  char cVar2;
  int iVar3;
  undefined2 *puVar4;
  undefined2 uVar5;
  undefined2 *puVar6;
  int iVar7;
  undefined2 uVar8;
  undefined2 uVar9;
  undefined4 local_6;
  
  uVar8 = (undefined2)((ulong)param_2 >> 0x10);
  puVar6 = (undefined2 *)param_2;
  uVar9 = (undefined2)((ulong)param_1 >> 0x10);
  iVar7 = (int)param_1;
  iVar3 = FUN_1040_09c2(*(undefined2 *)(iVar7 + 8),puVar6,uVar8);
  for (local_6 = (undefined2 *)
                 CONCAT22(*(undefined2 *)(iVar7 + 6),(undefined2 *)*(undefined2 *)(iVar7 + 4));
      (undefined2 *)local_6 != (undefined2 *)0x0 || local_6._2_2_ != 0;
      local_6 = (undefined2 *)CONCAT22(((undefined2 *)local_6)[1],(undefined2 *)*local_6)) {
    if (((undefined2 *)local_6)[4] == iVar3) {
      cVar2 = FUN_1040_09da(*(undefined2 *)(iVar7 + 8),puVar6,uVar8,(undefined2 *)local_6 + 5,
                            local_6._2_2_);
      if (cVar2 != '\0') break;
    }
  }
  if ((undefined2 *)local_6 == (undefined2 *)0x0 && local_6._2_2_ == 0) {
    local_6 = (undefined2 *)FUN_1068_2521(*(int *)(iVar7 + 8) + 10);
    uVar5 = (undefined2)((ulong)local_6 >> 0x10);
    puVar4 = (undefined2 *)local_6;
    uVar1 = *(undefined2 *)(iVar7 + 6);
    *local_6 = *(undefined2 *)(iVar7 + 4);
    puVar4[1] = uVar1;
    puVar4[2] = 0;
    puVar4[3] = *param_2;
    puVar4[4] = iVar3;
    FUN_1068_37fd(*(undefined2 *)(iVar7 + 8),puVar4 + 5,uVar5,puVar6,uVar8);
    *(undefined2 *)(iVar7 + 4) = puVar4;
    *(undefined2 *)(iVar7 + 6) = uVar5;
  }
  ((undefined2 *)local_6)[2] = ((undefined2 *)local_6)[2] + 1;
  return local_6;
}


