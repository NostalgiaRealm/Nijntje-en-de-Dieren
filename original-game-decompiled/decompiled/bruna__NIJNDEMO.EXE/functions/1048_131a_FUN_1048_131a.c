
/* ==== FUN_1048_131a @ 1048:131a ==== 
 * signature: undefined __stdcall16far FUN_1048_131a(void)
 * body: 1048:131a-1048:1364
 */

void __stdcall16far FUN_1048_131a(undefined4 param_1,char param_2)

{
  undefined2 uVar1;
  int iVar2;
  undefined2 uVar3;
  
  uVar3 = (undefined2)((ulong)param_1 >> 0x10);
  iVar2 = (int)param_1;
  if (*(char *)(iVar2 + 0x32) != param_2) {
    if (*(int *)(iVar2 + 0x45) != 0 || *(int *)(iVar2 + 0x47) != 0) {
      uVar1 = FUN_1048_166a((int)*(undefined4 *)(iVar2 + 0x45),
                            (int)((ulong)*(undefined4 *)(iVar2 + 0x45) >> 0x10),iVar2,uVar3);
      FUN_1048_0fe2((int)*(undefined4 *)(iVar2 + 0x45),
                    (int)((ulong)*(undefined4 *)(iVar2 + 0x45) >> 0x10),param_2,uVar1);
    }
    *(char *)(iVar2 + 0x32) = param_2;
  }
  return;
}


