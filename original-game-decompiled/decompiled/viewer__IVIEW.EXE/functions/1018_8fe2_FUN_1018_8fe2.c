
/* ==== FUN_1018_8fe2 @ 1018:8fe2 ==== 
 * signature: int __stdcall16far FUN_1018_8fe2(undefined4 param_1, int param_2, undefined4 param_3, undefined4 param_4)
 * body: 1018:8fe2-1018:9060
 */

int __stdcall16far
FUN_1018_8fe2(undefined4 param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  int iVar7;
  undefined2 unaff_SS;
  bool bVar8;
  uint local_24 [16];
  int local_4;
  
  local_4 = FUN_1010_5282(param_1,param_2,(undefined2)param_3,param_3._2_2_,param_4);
  if (local_4 != 0) {
    GETTEXTMETRICS((char *)s_Text_Files____txt__1058_1008 + 8,local_24,unaff_SS);
    uVar1 = *(uint *)((int)param_4 + 0x274);
    uVar2 = *(uint *)((int)param_4 + 0x270);
    uVar3 = *(uint *)((int)param_4 + 0x26c);
    uVar5 = (uVar2 - uVar1) + *(uint *)((int)param_4 + 0x26c);
    iVar4 = *(int *)((int)param_4 + 0x26e);
    uVar6 = uVar5 - local_24[0];
    iVar7 = (int)DAT_1058_542e >> 0xf;
    bVar8 = uVar6 < DAT_1058_542e;
    *(int *)((int)param_1 + 0xe) = uVar6 - DAT_1058_542e;
    *(int *)((int)param_1 + 0x10) =
         ((((((((int)uVar2 >> 0xf) - ((int)uVar1 >> 0xf)) - (uint)(uVar2 < uVar1)) + iVar4 +
            (uint)CARRY2(uVar2 - uVar1,uVar3)) - ((int)local_24[0] >> 0xf)) -
          (uint)(uVar5 < local_24[0])) - iVar7) - (uint)bVar8;
  }
  return local_4;
}


