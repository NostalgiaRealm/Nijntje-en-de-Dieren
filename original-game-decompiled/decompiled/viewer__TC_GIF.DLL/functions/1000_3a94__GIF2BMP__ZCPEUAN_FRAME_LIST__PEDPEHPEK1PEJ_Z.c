
/* ==== ?GIF2BMP@@ZCPEUAN_FRAME_LIST@@PEDPEHPEK1PEJ@Z @ 1000:3a94 ==== 
 * signature: undefined2 * __stdcall16far ?GIF2BMP@@ZCPEUAN_FRAME_LIST@@PEDPEHPEK1PEJ@Z(int * param_1, undefined2 param_2, undefined2 * param_3, int * param_4, undefined2 * param_5, undefined2 param_6, undefined2 param_7)
 * body: 1000:3a94-1000:3b8a;1000:3b8c-1000:3c74
 */

undefined2 * __stdcall16far
_GIF2BMP__ZCPEUAN_FRAME_LIST__PEDPEHPEK1PEJ_Z
          (int *param_1,undefined2 param_2,undefined2 *param_3,int *param_4,undefined2 *param_5,
          undefined2 param_6,undefined2 param_7)

{
  undefined4 *puVar1;
  int *piVar2;
  undefined2 uVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  undefined2 *puVar7;
  undefined2 unaff_CS;
  undefined2 unaff_SS;
  bool bVar8;
  undefined2 *puVar9;
  undefined2 uVar10;
  undefined2 uVar11;
  int local_328 [4];
  int local_320;
  undefined1 local_31e [256];
  undefined1 local_21e [256];
  undefined1 local_11e [268];
  int local_12;
  uint local_10;
  undefined2 *local_e;
  int local_c;
  int local_a;
  int local_8;
  int *local_6;
  int iVar12;
  
  uVar11 = 0x1008;
  DAT_1008_0658 = 0;
  DAT_1008_0656 = 0;
  local_10 = 0xffff;
  DAT_1008_0a68 = 0xffff;
  *param_5 = 0;
  _local_6 = (int *)CONCAT22(unaff_SS,local_328);
  local_a = 0x318;
  local_8 = 0;
  do {
    piVar2 = _local_6;
    iVar12 = (int)((ulong)_local_6 >> 0x10);
    if (local_6 == (int *)0xffff) {
      iVar12 = iVar12 + 0x3c;
    }
    _local_6 = (int *)CONCAT22(iVar12,(int *)((int)local_6 + 1));
    *(undefined1 *)piVar2 = 0;
    bVar8 = local_a == 0;
    local_a = local_a + -1;
    local_8 = local_8 - (uint)bVar8;
  } while (local_8 != 0 || local_a != 0);
  uVar10 = 2;
  uVar3 = GLOBALALLOC(unaff_CS,0x20,0);
  puVar9 = (undefined2 *)GLOBALLOCK(0x1010,uVar3,uVar10,uVar11);
  local_c = (int)((ulong)puVar9 >> 0x10);
  puVar7 = (undefined2 *)puVar9;
  puVar7[0xf] = 0;
  puVar7[0xe] = 0;
  puVar7[2] = 0;
  puVar7[1] = 0;
  *puVar9 = 0;
  puVar7[3] = 0;
  puVar7[4] = 0;
  puVar7[5] = 0;
  puVar7[6] = 0;
  puVar7[7] = 0;
  puVar7[8] = 0;
  iVar4 = FUN_1000_3cb2(param_6,param_7,(int *)CONCAT22(unaff_SS,local_328),
                        (uint *)CONCAT22(unaff_SS,&local_10),puVar7,local_c,
                        (int *)CONCAT22(param_2,param_1));
  iVar5 = local_c;
  if (iVar4 == 1) {
    if (local_10 != 0xffff) {
      *param_5 = 1;
    }
    local_8 = local_c;
    _local_6 = (int *)((ulong)_local_6 & 0xffff0000);
    local_e = puVar7;
    if (puVar7[0xf] != 0 || puVar7[0xe] != 0) {
      iVar5 = 0;
      _local_6 = (int *)0x0;
      iVar4 = 0;
      do {
        uVar11 = SUB42(local_328._0_4_,2);
        iVar6 = (int)local_328._0_4_;
        if (*(int *)(iVar6 + iVar4 + 2) == 0 && *(int *)(iVar6 + iVar4) == 0) break;
        iVar6 = FUN_1000_2820(DAT_1008_0a5e,(byte *)*(undefined2 *)(iVar6 + iVar4),
                              (byte *)*(undefined2 *)(iVar6 + iVar4 + 2),local_320,local_12,
                              (byte *)puVar7[3],puVar7[4],(undefined1 *)CONCAT22(unaff_SS,local_31e)
                              ,(undefined1 *)CONCAT22(unaff_SS,local_21e),
                              (undefined1 *)CONCAT22(unaff_SS,local_11e),puVar7[0xb]);
        *param_4 = iVar6;
        ((int *)param_4)[1] = iVar5;
        puVar7[0xc] = *param_4;
        puVar7[0xd] = iVar5;
        iVar5 = DAT_1008_0658;
        *puVar7 = DAT_1008_0656;
        puVar7[1] = iVar5;
        iVar4 = iVar4 + 4;
        iVar12 = (int)((ulong)_local_6 >> 0x10);
        _local_6 = (int *)CONCAT22(iVar12,(int)local_6 + 1);
        puVar1 = (undefined4 *)(puVar7 + 0xe);
        local_8 = (int)((ulong)*puVar1 >> 0x10);
        puVar7 = (undefined2 *)(undefined2 *)*puVar1;
      } while (puVar7[0xf] != 0 || puVar7[0xe] != 0);
    }
    *param_3 = local_6;
    FUN_1000_50fc(local_328,unaff_SS);
  }
  else {
    uVar11 = GLOBALHANDLE(0x1000,local_c);
    GLOBALUNLOCK(0x1010,uVar11);
    uVar11 = GLOBALHANDLE(0x1010,iVar5);
    GLOBALFREE(0x1010,uVar11);
    FUN_1000_50fc(local_328,unaff_SS);
    local_e = (undefined2 *)0x0;
    local_c = 0;
  }
  return (undefined2 *)CONCAT22(local_c,local_e);
}


