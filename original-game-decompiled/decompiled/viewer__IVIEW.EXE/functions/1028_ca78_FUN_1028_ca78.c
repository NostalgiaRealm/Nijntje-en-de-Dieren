
/* ==== FUN_1028_ca78 @ 1028:ca78 ==== 
 * signature: undefined __stdcall16far FUN_1028_ca78(undefined4 param_1)
 * body: 1028:ca78-1028:cafd
 */

void __stdcall16far FUN_1028_ca78(undefined4 param_1)

{
  undefined2 uVar1;
  int iVar2;
  undefined2 *puVar3;
  undefined2 uVar4;
  undefined2 local_4;
  
  uVar4 = (undefined2)((ulong)param_1 >> 0x10);
  iVar2 = (int)param_1;
  if (*(int *)(iVar2 + 8) != *(int *)(iVar2 + 10)) {
    uVar1 = 0;
    puVar3 = (undefined2 *)0x0;
    local_4 = 0;
    if (*(int *)(iVar2 + 8) != 0) {
      puVar3 = (undefined2 *)FUN_1040_2bb2(*(int *)(iVar2 + 8) << 2);
      FUN_1040_4b04((undefined2 *)CONCAT22(uVar1,puVar3),
                    (undefined2 *)
                    CONCAT22(*(undefined2 *)(iVar2 + 6),(undefined2 *)*(undefined2 *)(iVar2 + 4)),
                    *(int *)(iVar2 + 8) << 2);
      local_4 = uVar1;
    }
    FUN_1040_2ba0(*(undefined2 *)(iVar2 + 4),*(undefined2 *)(iVar2 + 6));
    *(undefined2 *)(iVar2 + 4) = puVar3;
    *(undefined2 *)(iVar2 + 6) = local_4;
    *(undefined2 *)(iVar2 + 10) = *(undefined2 *)(iVar2 + 8);
  }
  return;
}


