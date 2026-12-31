
/* ==== CTL3DHOOK @ 1008:1978 ==== 
 * signature: undefined __stdcall16far CTL3DHOOK(int * param_1, undefined2 param_2, int param_3, int param_4)
 * body: 1008:1978-1008:1b85
 */

/* WARNING: Removing unreachable block (ram,0x10081af2) */

void __stdcall16far CTL3DHOOK(int *param_1,undefined2 param_2,int param_3,int param_4)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  int unaff_BP;
  undefined2 uVar4;
  undefined2 unaff_SS;
  int iVar5;
  int local_12;
  int local_10;
  int iStack_e;
  int local_c;
  int local_a;
  undefined2 local_4;
  int iStack_2;
  
  iStack_2 = unaff_BP + 1;
  local_4 = 0x1018;
  iVar5 = 0x1992;
  local_c = GETCURRENTTASK();
  if (local_c != DAT_1018_01b2) {
    for (local_a = 0; local_a < DAT_1018_01b6; local_a = local_a + 1) {
      if (*(int *)(local_a * 0xe + 0x1ba) == local_c) {
        DAT_1018_01b4 = local_a;
        DAT_1018_01b2 = local_c;
        break;
      }
    }
    if (local_a == DAT_1018_01b6) {
      CALLNEXTHOOKEX(0x1030,param_1,param_2,param_3,param_4,0);
      return;
    }
  }
  local_a = DAT_1018_01b4;
  if (param_4 == 3) {
    iVar3 = *param_1;
    iVar1 = param_1[1];
    _local_10 = CONCAT22(iVar1,iVar3);
    if ((*(int *)(iVar3 + 0x1a) == -0x7ffe) && (*(int *)(iVar3 + 0x1c) == 0)) {
      if (DAT_1018_0188 == 0x20) {
        if ((DAT_1018_0186 < 0x35f) || (uVar2 = GETWINDOWLONG(0x1030,0xfff0), (uVar2 & 4) == 0)) {
          local_12 = 1;
        }
        else {
          local_12 = 0;
        }
        iVar5 = param_3;
        SENDMESSAGE(0x1030,&local_12,unaff_SS,0,0x11f0);
        if (local_12 != 0) {
          FUN_1008_01cc(param_3,0x156e,0x1008);
        }
      }
      else {
        iVar5 = 0x1008;
        FUN_1008_03e2(param_3,0x156e,0x1008);
      }
    }
    else if ((*(uint *)(DAT_1018_01b4 * 0xe + 0x1c2) & 1) != 0) {
      iVar5 = *(int *)(iVar3 + 8);
      iVar3 = FUN_1008_1910(iVar5);
      if (iVar3 == 0) {
        uVar4 = (undefined2)((ulong)_local_10 >> 0x10);
        if ((*(int *)((int)_local_10 + 8) == 0) || (DAT_1018_0188 == 0x18)) goto LAB_1008_1b57;
        iVar5 = *(int *)((int)_local_10 + 8);
        iVar3 = GETPARENT(0x1030,iVar5);
        iVar3 = FUN_1008_1910(iVar3);
        if (iVar3 == 0) goto LAB_1008_1b57;
      }
      FUN_1008_1f3c(param_3,0xffff,1,*(undefined2 *)((int)_local_10 + 8));
    }
  }
LAB_1008_1b57:
  (*DAT_1018_0418)(0x1030,param_1,param_2,param_3,param_4,*(undefined2 *)(local_a * 0xe + 0x1bc),
                   *(undefined2 *)(local_a * 0xe + 0x1be),iVar5);
  return;
}


