
/* ==== FUN_1010_2cce @ 1010:2cce ==== 
 * signature: undefined __cdecl16far FUN_1010_2cce(undefined4 * param_1, int param_2, int param_3, undefined2 param_4, uint param_5, int param_6)
 * body: 1010:2cce-1010:2de8
 */

/* WARNING: Removing unreachable block (ram,0x10102d8d) */
/* WARNING: Removing unreachable block (ram,0x10102dac) */

void __cdecl16far
FUN_1010_2cce(undefined4 *param_1,int param_2,int param_3,undefined2 param_4,uint param_5,
             int param_6)

{
  int *piVar1;
  int iVar2;
  undefined2 extraout_DX;
  undefined2 uVar3;
  long lVar4;
  uint uVar5;
  uint uVar6;
  undefined2 local_6;
  
  piVar1 = (int *)((int)(undefined4 *)param_1 + param_2 * 4 + 0x2e);
  uVar3 = param_1._2_2_;
  if (*(int *)((int)(undefined4 *)param_1 + 0xe) != 100) {
    *(undefined2 *)((int)*param_1 + 0x14) = 0x11;
    *(undefined2 *)((int)*param_1 + 0x16) = *(undefined2 *)((int)(undefined4 *)param_1 + 0xe);
    (*(code *)*(undefined2 *)(undefined2 *)*param_1)();
    uVar3 = extraout_DX;
  }
  if (*(int *)((undefined4 *)param_1 + param_2 + 0xc) == 0 && *piVar1 == 0) {
    iVar2 = FUN_1008_007a((int)(undefined4 *)param_1,param_1._2_2_);
    *piVar1 = iVar2;
    *(undefined2 *)((undefined4 *)param_1 + param_2 + 0xc) = uVar3;
  }
  for (iVar2 = 0; iVar2 < 0x40; iVar2 = iVar2 + 1) {
    uVar6 = 0;
    uVar5 = 100;
    lVar4 = FUN_1000_0764(*(uint *)(iVar2 * 2 + param_3),0,param_5,(int)param_5 >> 0xf);
    lVar4 = FUN_1000_06ca((uint)(lVar4 + 0x32),(uint)((ulong)(lVar4 + 0x32) >> 0x10),uVar5,uVar6);
    if (((int)((ulong)lVar4 >> 0x10) == 0 || lVar4 < 0) && ((lVar4 < 0 || ((int)lVar4 == 0)))) {
      lVar4 = 1;
    }
    if (0x7fff < lVar4) {
      lVar4 = 0x7fff;
    }
    if ((param_6 != 0) && (0xff < lVar4)) {
      lVar4 = 0xff;
    }
    local_6 = (undefined2)lVar4;
    *(undefined2 *)((int)*(undefined4 *)piVar1 + iVar2 * 2) = local_6;
  }
  *(undefined2 *)((int)*(undefined4 *)piVar1 + 0x80) = 0;
  return;
}


