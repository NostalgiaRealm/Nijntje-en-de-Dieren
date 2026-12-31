
/* ==== FUN_1030_9ed4 @ 1030:9ed4 ==== 
 * signature: undefined __stdcall16far FUN_1030_9ed4(undefined4 param_1, int param_2)
 * body: 1030:9ed4-1030:9f36
 */

void __stdcall16far FUN_1030_9ed4(undefined4 param_1,int param_2)

{
  undefined4 uVar1;
  int iVar2;
  undefined2 uVar3;
  uint local_4;
  
  uVar3 = (undefined2)((ulong)param_1 >> 0x10);
  iVar2 = (int)param_1;
  uVar1 = ((undefined4 *)*(int *)(iVar2 + 0x10))[0xb];
  local_4 = *(uint *)((int)uVar1 + *(int *)(iVar2 + 6) * 6 + 2) & 0xfcff;
  if (param_2 == 1) {
    local_4 = local_4 | 0x100;
  }
  else if (param_2 == 2) {
    local_4 = local_4 | 0x200;
  }
  FUN_1030_986e((undefined4 *)
                CONCAT22(*(undefined2 *)(iVar2 + 0x12),(undefined4 *)*(int *)(iVar2 + 0x10)),
                local_4 | 2,*(int *)(iVar2 + 6));
  return;
}


