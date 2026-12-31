
/* ==== FUN_1020_3509 @ 1020:3509 ==== 
 * signature: undefined __stdcall16far FUN_1020_3509(undefined4 * param_1)
 * body: 1020:3509-1020:35a3
 */

void __stdcall16far FUN_1020_3509(undefined4 *param_1)

{
  undefined4 *puVar1;
  undefined2 uVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  int *piVar5;
  int *piVar6;
  
  FUN_1070_288e();
  uVar2 = (undefined2)((ulong)param_1 >> 0x10);
  puVar1 = (undefined4 *)param_1;
  FUN_1020_35a4(param_1);
  if (*(char *)(puVar1 + 0x32) == '\x14') {
    piVar6 = (int *)CONCAT22(uVar2,(int *)((int)puVar1 + 0xa3));
    puVar3 = (undefined4 *)FUN_1050_5a9e(puVar1[0x31]);
    piVar5 = (int *)CONCAT22(uVar2,(int *)((int)puVar1 + 0xa3));
    puVar4 = (undefined4 *)FUN_1050_5a9e(*(undefined4 *)((int)puVar1 + 0x9f));
    FUN_1050_1ae2(puVar4,piVar5,puVar3,piVar6);
    piVar6 = (int *)CONCAT22(uVar2,(int *)((int)puVar1 + 0xb3));
    puVar3 = (undefined4 *)FUN_1050_5a9e(puVar1[0x31]);
    piVar5 = (int *)CONCAT22(uVar2,(int *)((int)puVar1 + 0xb3));
    puVar4 = (undefined4 *)FUN_1050_5a9e(*(undefined4 *)((int)puVar1 + 0x9f));
    FUN_1050_1ae2(puVar4,piVar5,puVar3,piVar6);
  }
  return;
}


