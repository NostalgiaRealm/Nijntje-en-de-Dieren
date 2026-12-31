
/* ==== FUN_1000_9f1e @ 1000:9f1e ==== 
 * signature: undefined2 __stdcall16far FUN_1000_9f1e(undefined4 param_1, undefined2 * param_2, undefined2 * param_3)
 * body: 1000:9f1e-1000:9fec
 */

undefined2 __stdcall16far FUN_1000_9f1e(undefined4 param_1,undefined2 *param_2,undefined2 *param_3)

{
  int iVar1;
  undefined2 *puVar2;
  undefined4 uVar3;
  int iVar4;
  undefined2 uVar5;
  undefined2 uVar6;
  undefined2 uVar7;
  bool bVar8;
  uint local_10;
  int local_e;
  undefined4 local_8;
  
  ((undefined2 *)param_3)[1] = 0;
  *param_3 = 0;
  *param_2 = 0xffff;
  ((undefined2 *)param_2)[1] = 0xffff;
  uVar5 = (undefined2)((ulong)param_1 >> 0x10);
  iVar1 = *(int *)((int)param_1 + 0x1c);
  uVar5 = *(undefined2 *)((int)param_1 + 0x1e);
  local_e = 0;
  local_10 = 0;
  while( true ) {
    uVar3 = *(undefined4 *)(iVar1 + 0x68);
    uVar6 = (undefined2)((ulong)uVar3 >> 0x10);
    iVar4 = (int)uVar3;
    if ((*(int *)(iVar4 + 6) < local_e) ||
       ((*(int *)(iVar4 + 6) <= local_e && (*(uint *)(iVar4 + 4) <= local_10)))) break;
    uVar7 = (undefined2)((ulong)*(undefined4 *)(iVar4 + 0xc) >> 0x10);
    iVar4 = (int)*(undefined4 *)(iVar4 + 0xc);
    local_8 = (undefined4 *)
              CONCAT22(*(undefined2 *)(iVar4 + local_10 * 4 + 2),
                       (undefined4 *)*(undefined2 *)(iVar4 + local_10 * 4));
    puVar2 = (undefined2 *)((int)*local_8 + 0x68);
    iVar4 = (*(code *)*puVar2)();
    if (iVar4 != 0) {
      return 1;
    }
    bVar8 = 0xfffe < local_10;
    local_10 = local_10 + 1;
    local_e = local_e + (uint)bVar8;
  }
  return 0;
}


