
/* ==== FUN_1060_4108 @ 1060:4108 ==== 
 * signature: undefined __stdcall16far FUN_1060_4108(void)
 * body: 1060:4108-1060:41ee
 */

void __stdcall16far FUN_1060_4108(undefined4 param_1,undefined4 *param_2)

{
  undefined2 *puVar1;
  char cVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined2 uVar5;
  int iVar6;
  undefined2 unaff_SS;
  undefined1 *puVar7;
  undefined2 uVar8;
  undefined1 local_108 [254];
  uint local_a;
  undefined4 local_8;
  uint local_4;
  
  puVar7 = local_108;
  uVar8 = unaff_SS;
  FUN_1068_3a16((int)*param_2,(int)((ulong)*param_2 >> 0x10));
  uVar5 = (undefined2)((ulong)param_1 >> 0x10);
  iVar3 = (int)param_1;
  FUN_1060_4933(iVar3,uVar5,puVar7,uVar8);
  puVar7 = local_108;
  iVar6 = (int)((ulong)param_2 >> 0x10);
  puVar4 = (undefined4 *)param_2;
  FUN_1060_4edf(puVar4,iVar6);
  FUN_1060_4933(iVar3,uVar5,puVar7,unaff_SS);
  FUN_1060_434e(iVar3,uVar5,puVar4,iVar6);
  FUN_1060_4335(iVar3,uVar5);
  puVar1 = (undefined2 *)((int)*param_2 + 0x24);
  (*(code *)*puVar1)(0x1060,puVar4,iVar6,iVar3,uVar5);
  if ((iVar6 == *(int *)(iVar3 + 0x14)) && (puVar4 == (undefined4 *)*(int *)(iVar3 + 0x12))) {
    iVar6 = FUN_1060_5032((int)*(undefined4 *)(iVar3 + 0x12),
                          (int)((ulong)*(undefined4 *)(iVar3 + 0x12) >> 0x10));
    local_a = iVar6 - 1;
    if (local_a < 0x8000) {
      local_4 = 0;
      while( true ) {
        local_8 = (undefined4 *)
                  FUN_1060_4ffb((int)*(undefined4 *)(iVar3 + 0x12),
                                (int)((ulong)*(undefined4 *)(iVar3 + 0x12) >> 0x10),local_4);
        puVar1 = (undefined2 *)((int)*local_8 + 0xc);
        cVar2 = (*(code *)*puVar1)(0x1060,local_8);
        if (cVar2 == '\0') {
          FUN_1060_40df(iVar3,uVar5,(undefined4 *)local_8,local_8._2_2_);
        }
        if (local_4 == local_a) break;
        local_4 = local_4 + 1;
      }
    }
  }
  FUN_1060_4335(iVar3,uVar5);
  return;
}


