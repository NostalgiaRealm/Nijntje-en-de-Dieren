
/* ==== FUN_1000_2684 @ 1000:2684 ==== 
 * signature: undefined2 __stdcall16far FUN_1000_2684(uint * param_1, uint * param_2, undefined2 * param_3, undefined2 * param_4, int * param_5, int * param_6, undefined2 param_7)
 * body: 1000:2684-1000:27f5
 */

undefined2 __stdcall16far
FUN_1000_2684(uint *param_1,uint *param_2,undefined2 *param_3,undefined2 *param_4,int *param_5,
             int *param_6,undefined2 param_7)

{
  ulong uVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  int unaff_BP;
  undefined2 unaff_CS;
  undefined2 unaff_SS;
  undefined4 uVar5;
  long lVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  int iVar9;
  uint uVar10;
  undefined2 uVar11;
  undefined1 local_3a [4];
  uint local_36;
  int local_34;
  uint local_32;
  int local_30;
  uint local_2e;
  uint local_2c;
  undefined1 local_12 [14];
  undefined2 local_4;
  int iStack_2;
  
  iStack_2 = unaff_BP + 1;
  local_4 = 0x1008;
  _LLSEEK(unaff_CS,0,0,0);
  _LREAD(0x10d0,0xe,local_12,unaff_SS);
  _LREAD(0x10d0,0x28,local_3a,unaff_SS);
  uVar2 = ((1 << ((byte)local_2c & 0x1f)) + -1) * 4;
  iVar3 = uVar2 + 0x2c;
  iVar9 = 0;
  uVar10 = local_32;
  FUN_1000_46da(local_2e,0,local_36,local_34);
  uVar5 = FUN_1000_4718();
  lVar6 = FUN_1000_46da((uint)uVar5,(int)((ulong)uVar5 >> 0x10),local_2c,iVar9);
  lVar6 = FUN_1000_46da((uint)lVar6,(int)((ulong)lVar6 >> 0x10),uVar10,local_30);
  iVar9 = GLOBALALLOC(0x10d0,lVar6);
  if (iVar9 != 0) {
    uVar11 = 0x1000;
    iVar4 = GLOBALALLOC(0x10d0,iVar3,0xffd3 < uVar2);
    if (iVar4 != 0) {
      uVar5 = GLOBALLOCK(0x10d0,iVar4,uVar11);
      uVar7 = GLOBALLOCK(0x10d0,iVar9);
      uVar1 = (ulong)uVar7 >> 0x10;
      uVar11 = (undefined2)uVar7;
      _LLSEEK(0x10d0,0,0,0);
      _LREAD(0x10d0,0xe,local_12,unaff_SS);
      _LREAD(0x10d0,iVar3,uVar5);
      uVar8 = FUN_1000_4718();
      FUN_1000_2988((uint)uVar8,(uint)((ulong)uVar8 >> 0x10),(uint)uVar7,(int)((ulong)uVar7 >> 0x10)
                    ,param_7);
      *param_4 = (int)uVar5;
      ((undefined2 *)param_4)[1] = (int)((ulong)uVar5 >> 0x10);
      *param_3 = uVar11;
      ((undefined2 *)param_3)[1] = (int)uVar1;
      *param_6 = iVar4;
      *param_5 = iVar9;
      *param_2 = local_36;
      *param_1 = local_32;
      return 1;
    }
    GLOBALFREE(0x10d0,iVar9);
  }
  return 0;
}


