
/* ==== FUN_1038_3c37 @ 1038:3c37 ==== 
 * signature: undefined __stdcall16far FUN_1038_3c37(void)
 * body: 1038:3c37-1038:3cc7
 */

int __stdcall16far
FUN_1038_3c37(undefined4 *param_1,char param_2,undefined2 param_3,undefined2 param_4)

{
  undefined2 *puVar1;
  undefined4 *puVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined2 uVar5;
  undefined2 unaff_CS;
  undefined2 unaff_SS;
  undefined4 *puVar6;
  undefined2 uVar7;
  undefined1 *puVar8;
  undefined1 local_1e [8];
  undefined1 local_16 [16];
  int local_6;
  int local_4;
  
  puVar8 = local_1e;
  uVar5 = (undefined2)((ulong)param_1 >> 0x10);
  puVar4 = (undefined4 *)param_1;
  puVar1 = (undefined2 *)((int)*param_1 + 0x34);
  puVar6 = puVar4;
  uVar7 = uVar5;
  (*(code *)*puVar1)();
  iVar3 = PTINRECT(unaff_CS,param_3,param_4,puVar6);
  if (iVar3 != 0) {
    local_4 = FUN_1038_3b9f(puVar4,uVar5);
    puVar2 = (undefined4 *)puVar4[0x36];
    puVar1 = (undefined2 *)((int)*puVar2 + 0x10);
    local_6 = (*(code *)*puVar1)(0x1038,(undefined4 *)puVar2,(int)((ulong)puVar2 >> 0x10),uVar7,
                                 puVar8);
    for (; local_4 < local_6; local_4 = local_4 + 1) {
      FUN_1050_246e(puVar4,uVar5,local_16,unaff_SS,local_4,0x419);
      iVar3 = PTINRECT(0x1050,param_3,param_4,local_16);
      if (iVar3 != 0) {
        return local_4;
      }
    }
    if (param_2 == '\0') {
      return local_4;
    }
  }
  return -1;
}


