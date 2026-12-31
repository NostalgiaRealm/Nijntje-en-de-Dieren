
/* ==== FUN_1000_27f6 @ 1000:27f6 ==== 
 * signature: undefined2 __stdcall16far FUN_1000_27f6(uint * param_1, uint * param_2, undefined2 * param_3, undefined2 * param_4, int * param_5, int * param_6, undefined2 param_7)
 * body: 1000:27f6-1000:2987
 */

undefined2 __stdcall16far
FUN_1000_27f6(uint *param_1,uint *param_2,undefined2 *param_3,undefined2 *param_4,int *param_5,
             int *param_6,undefined2 param_7)

{
  ulong uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int unaff_BP;
  undefined2 unaff_CS;
  undefined2 unaff_SS;
  undefined4 uVar5;
  long lVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  uint uVar9;
  int iVar10;
  undefined2 uVar11;
  undefined1 local_1e [4];
  uint local_1a;
  uint local_18;
  uint local_16;
  uint local_14;
  undefined1 local_12 [14];
  undefined2 local_4;
  int iStack_2;
  
  iStack_2 = unaff_BP + 1;
  local_4 = 0x1008;
  _LLSEEK(unaff_CS,0,0,0);
  _LREAD(0x10d0,0xe,local_12,unaff_SS);
  _LREAD(0x10d0,0xe,local_12,unaff_SS);
  _LREAD(0x10d0,0xc,local_1e,unaff_SS);
  iVar2 = (1 << ((byte)local_14 & 0x1f)) * 3;
  iVar3 = iVar2 + 0xc;
  iVar10 = 0;
  iVar4 = (int)local_18 >> 0xf;
  uVar9 = local_18;
  FUN_1000_46da(local_1a,(int)local_1a >> 0xf,local_16,0);
  uVar5 = FUN_1000_4718();
  lVar6 = FUN_1000_46da((uint)uVar5,(int)((ulong)uVar5 >> 0x10),uVar9,iVar4);
  lVar6 = FUN_1000_46da((uint)lVar6,(int)((ulong)lVar6 >> 0x10),local_14,iVar10);
  iVar4 = GLOBALALLOC(0x10d0,lVar6);
  if (iVar4 != 0) {
    uVar11 = 0x1000;
    iVar2 = GLOBALALLOC(0x10d0,iVar3,0xfff0 < iVar2 - 3U);
    if (iVar2 != 0) {
      uVar5 = GLOBALLOCK(0x10d0,iVar2,uVar11);
      uVar7 = GLOBALLOCK(0x10d0,iVar4);
      uVar1 = (ulong)uVar7 >> 0x10;
      uVar11 = (undefined2)uVar7;
      _LLSEEK(0x10d0,0,0,0);
      _LREAD(0x10d0,0xe,local_12,unaff_SS);
      _LREAD(0x10d0,0xe,local_12,unaff_SS);
      _LREAD(0x10d0,iVar3,uVar5);
      uVar8 = FUN_1000_4718();
      FUN_1000_2988((uint)uVar8,(uint)((ulong)uVar8 >> 0x10),(uint)uVar7,(int)((ulong)uVar7 >> 0x10)
                    ,param_7);
      *param_4 = (int)uVar5;
      ((undefined2 *)param_4)[1] = (int)((ulong)uVar5 >> 0x10);
      *param_3 = uVar11;
      ((undefined2 *)param_3)[1] = (int)uVar1;
      *param_6 = iVar2;
      *param_5 = iVar4;
      *param_2 = local_1a;
      *param_1 = local_18;
      return 1;
    }
    GLOBALFREE(0x10d0,iVar4);
  }
  return 0;
}


