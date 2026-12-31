
/* ==== FUN_1040_348b @ 1040:348b ==== 
 * signature: undefined __stdcall16near FUN_1040_348b(void)
 * body: 1040:348b-1040:354b;1040:3566-1040:3569
 */

void FUN_1040_348b(undefined2 *param_1,int *param_2,int *param_3,uint param_4,int param_5,
                  int *param_6,undefined4 *param_7)

{
  int iVar1;
  undefined2 uVar2;
  undefined4 uVar3;
  undefined2 uStack_34;
  int local_18;
  int local_16;
  int local_12;
  int local_10;
  int local_e;
  int local_c;
  undefined2 local_a;
  int local_4;
  
  (*(code *)*(undefined2 *)(undefined2 *)*param_7)();
  if ((local_16 == -0x653a) && (local_18 == -0x3229)) {
    iVar1 = FUN_1040_3430();
    if (iVar1 == local_4) goto LAB_1040_34c1;
  }
  FUN_1040_245f();
LAB_1040_34c1:
  uStack_34 = 0x34d6;
  uVar2 = GLOBALALLOC();
  uStack_34 = DAT_1070_0bbe;
  DAT_1070_0bbe = &uStack_34;
  uVar3 = GLOBALLOCK(0x1340,uVar2);
  (*(code *)*(undefined2 *)(undefined2 *)*param_7)
            (0x1340,(undefined4 *)param_7,(int)((ulong)param_7 >> 0x10),param_4 - 0x16,
             param_5 - (uint)(param_4 < 0x16),uVar3);
  iVar1 = SETMETAFILEBITSBETTER(0x1340);
  *param_6 = iVar1;
  if (*param_6 == 0) {
    FUN_1040_245f();
  }
  *param_3 = local_e - local_12;
  *param_2 = local_c - local_10;
  *param_1 = local_a;
  DAT_1070_0bbe = (undefined2 *)uVar2;
  return;
}


