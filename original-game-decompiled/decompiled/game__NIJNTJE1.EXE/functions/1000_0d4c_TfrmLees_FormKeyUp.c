
/* ==== TfrmLees_FormKeyUp @ 1000:0d4c ==== 
 * signature: undefined __stdcall16far TfrmLees_FormKeyUp(undefined4 * param_1, undefined2 param_2, int * param_3)
 * body: 1000:0d4c-1000:0ead
 */

void __stdcall16far TfrmLees_FormKeyUp(undefined4 *param_1,undefined2 param_2,int *param_3)

{
  int iVar1;
  char cVar2;
  undefined4 *puVar3;
  undefined2 uVar4;
  undefined4 uVar5;
  
  FUN_1070_288e();
  if (DAT_1078_1635 != '\x03') {
    puVar3 = (undefined4 *)param_1;
    uVar4 = (undefined2)((ulong)param_1 >> 0x10);
    if (DAT_1078_1635 == '\0') {
      if (*(int *)((int)puVar3 + 0x1b2) < DAT_1078_1622 + 1) {
        uVar5 = FUN_1028_3183(puVar3[0x60]);
        if (((char)uVar5 != '\x02') && (cVar2 = FUN_1020_3f96(puVar3[0x61]), cVar2 == '\0')) {
          FUN_1000_0fdd(param_1);
        }
      }
      else {
        uVar5 = FUN_1028_3183(puVar3[0x60]);
        if (((char)uVar5 != '\x02') && (cVar2 = FUN_1020_3f96(puVar3[0x61]), cVar2 == '\0')) {
          FUN_1000_0edb(param_1);
        }
      }
    }
    else if (DAT_1078_1635 == '\x01') {
      if (*param_3 == 0x20) {
        if (*(int *)((int)puVar3 + 0x1b2) < DAT_1078_1622 + 1) {
          uVar5 = FUN_1028_3183(puVar3[0x60]);
          if (((char)uVar5 != '\x02') && (cVar2 = FUN_1020_3f96(puVar3[0x61]), cVar2 == '\0')) {
            FUN_1000_0fdd(param_1);
          }
        }
        else {
          uVar5 = FUN_1028_3183(puVar3[0x60]);
          if (((char)uVar5 != '\x02') && (cVar2 = FUN_1020_3f96(puVar3[0x61]), cVar2 == '\0')) {
            FUN_1000_0edb(param_1);
          }
        }
      }
    }
    else if ((DAT_1078_1635 == '\x02') && (iVar1 = *param_3, iVar1 != 0x20)) {
      if (iVar1 == 0x27) {
        FUN_1000_0fdd(param_1);
      }
      else if (iVar1 == 0x25) {
        FUN_1000_0f92(param_1);
      }
      else if (iVar1 == 0x26) {
        FUN_1000_0eae(param_1);
      }
      else if (iVar1 == 0x28) {
        FUN_1000_0edb(param_1);
      }
    }
  }
  return;
}


