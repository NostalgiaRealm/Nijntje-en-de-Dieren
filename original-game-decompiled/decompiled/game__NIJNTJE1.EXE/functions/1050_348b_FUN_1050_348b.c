
/* ==== FUN_1050_348b @ 1050:348b ==== 
 * signature: undefined __stdcall16near FUN_1050_348b(undefined2 * param_1, int * param_2, int * param_3, uint param_4, int param_5, int * param_6, undefined4 * param_7)
 * body: 1050:348b-1050:354b;1050:3566-1050:3569
 */

void FUN_1050_348b(undefined2 *param_1,int *param_2,int *param_3,uint param_4,int param_5,
                  int *param_6,undefined4 *param_7)

{
  uint uVar1;
  undefined2 uVar2;
  int iVar3;
  undefined2 unaff_SS;
  undefined4 uVar4;
  undefined2 uStack_34;
  uint local_18;
  int local_16;
  int local_12;
  int local_10;
  int local_e;
  int local_c;
  undefined2 local_a;
  uint local_4;
  
  (*(code *)*(undefined2 *)(undefined2 *)*param_7)();
  if ((local_16 == -0x653a) && (local_18 == 0xcdd7)) {
    uVar1 = FUN_1050_3430((uint *)CONCAT22(unaff_SS,&local_18));
    if (uVar1 == local_4) goto LAB_1050_34c1;
  }
  FUN_1050_245f();
LAB_1050_34c1:
  uStack_34 = 0x34d6;
  uVar2 = GLOBALALLOC();
  uStack_34 = DAT_1078_0c6c;
  DAT_1078_0c6c = &uStack_34;
  uVar4 = GLOBALLOCK(0x13a0,uVar2);
  (*(code *)*(undefined2 *)(undefined2 *)*param_7)
            (0x13a0,param_7,param_4 - 0x16,param_5 - (uint)(param_4 < 0x16),uVar4);
  iVar3 = SETMETAFILEBITSBETTER(0x13a0);
  *param_6 = iVar3;
  if (*param_6 == 0) {
    FUN_1050_245f();
  }
  *param_3 = local_e - local_12;
  *param_2 = local_c - local_10;
  *param_1 = local_a;
  DAT_1078_0c6c = (undefined2 *)uVar2;
  return;
}


