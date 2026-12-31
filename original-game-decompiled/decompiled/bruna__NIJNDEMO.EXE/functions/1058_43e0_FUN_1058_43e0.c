
/* ==== FUN_1058_43e0 @ 1058:43e0 ==== 
 * signature: undefined __stdcall16far FUN_1058_43e0(void)
 * body: 1058:43e0-1058:4445
 */

void __stdcall16far FUN_1058_43e0(undefined4 param_1,undefined2 param_2,undefined2 param_3)

{
  int iVar1;
  undefined2 uVar2;
  long lVar3;
  undefined4 uVar4;
  
  uVar2 = (undefined2)((ulong)param_1 >> 0x10);
  iVar1 = (int)param_1;
  if ((*(char *)(iVar1 + 0xf1) != '\0') &&
     (*(int *)(iVar1 + 0xe4) != 0 || *(int *)(iVar1 + 0xe6) != 0)) {
    FUN_1050_246e((int)*(undefined4 *)(iVar1 + 0xe4),
                  (int)((ulong)*(undefined4 *)(iVar1 + 0xe4) >> 0x10),param_2,param_3,0,0xf04);
  }
  if (*(char *)(iVar1 + 0xf2) == '\x02') {
    lVar3 = FUN_1058_3215(iVar1,uVar2);
    if (lVar3 != 0) {
      uVar4 = FUN_1058_3215(iVar1,uVar2);
      FUN_1058_43e0(uVar4,param_2,param_3);
    }
  }
  return;
}


