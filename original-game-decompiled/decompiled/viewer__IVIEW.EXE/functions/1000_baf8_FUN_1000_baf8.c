
/* ==== FUN_1000_baf8 @ 1000:baf8 ==== 
 * signature: undefined4 * __stdcall16far FUN_1000_baf8(undefined4 * param_1, undefined4 * param_2, int param_3, int param_4, undefined2 param_5)
 * body: 1000:baf8-1000:bc9d;1000:bcb0-1000:bd68
 */

undefined4 * __stdcall16far
FUN_1000_baf8(undefined4 *param_1,undefined4 *param_2,int param_3,int param_4,undefined2 param_5)

{
  int iVar1;
  uint uVar2;
  undefined4 *puVar3;
  uint uVar4;
  undefined2 unaff_SS;
  long lVar5;
  undefined4 uVar6;
  uint uVar7;
  undefined2 uVar8;
  int local_6;
  int local_4;
  
  local_4 = 0;
  local_6 = 100;
  FUN_1028_a41c((undefined4 *)param_1,param_1._2_2_,param_2,param_3);
  FUN_1028_a086(param_1,&local_6,unaff_SS,&local_4,unaff_SS,0);
  iVar1 = *(int *)((undefined4 *)param_1 + 0xb);
  switch(param_5) {
  case 0:
    if (*(int *)((undefined4 *)param_1 + 0xb) == 0) {
      return (undefined4 *)param_1;
    }
    puVar3 = (undefined4 *)
             (((int)(*(int *)((undefined4 *)param_1 + 0x18) * 5 +
                    (*(int *)((undefined4 *)param_1 + 0x18) * 5 >> 0xf & 3U)) >> 2) +
             *(int *)((undefined4 *)param_1 + 0xb));
    goto LAB_1000_bb9c;
  case 1:
    if (*(undefined4 **)((undefined4 *)param_1 + 0xb) ==
        (undefined4 *)*(int *)((int)(undefined4 *)param_1 + 0x2e)) {
      return (undefined4 *)*(int *)((int)(undefined4 *)param_1 + 0x2e);
    }
    puVar3 = (undefined4 *)
             -(((int)(*(int *)((undefined4 *)param_1 + 0x18) * 5 +
                     (*(int *)((undefined4 *)param_1 + 0x18) * 5 >> 0xf & 3U)) >> 2) -
              *(int *)((undefined4 *)param_1 + 0xb));
    goto LAB_1000_bbc6;
  case 2:
    if (*(int *)((undefined4 *)param_1 + 0xb) == 0) {
      return (undefined4 *)param_1;
    }
    puVar3 = (undefined4 *)
             (*(int *)((undefined4 *)param_1 + 0xb) - *(int *)((int)(undefined4 *)param_1 + 0x22));
LAB_1000_bb9c:
    if ((int)puVar3 < 0) {
      puVar3 = (undefined4 *)0x0;
    }
LAB_1000_bb76:
    *(undefined4 **)((undefined4 *)param_1 + 0xb) = puVar3;
    break;
  case 3:
    if (*(undefined4 **)((undefined4 *)param_1 + 0xb) ==
        (undefined4 *)*(int *)((int)(undefined4 *)param_1 + 0x2e)) {
      return (undefined4 *)*(int *)((int)(undefined4 *)param_1 + 0x2e);
    }
    puVar3 = (undefined4 *)
             (*(int *)((int)(undefined4 *)param_1 + 0x22) + *(int *)((undefined4 *)param_1 + 0xb));
LAB_1000_bbc6:
    if (*(int *)((int)(undefined4 *)param_1 + 0x2e) < (int)puVar3) {
      puVar3 = (undefined4 *)*(int *)((int)(undefined4 *)param_1 + 0x2e);
    }
    goto LAB_1000_bb76;
  case 4:
  case 5:
    uVar2 = local_6 - local_4;
    uVar7 = *(uint *)((int)(undefined4 *)param_1 + 0x2e);
    lVar5 = (long)(int)uVar7 * (long)(param_4 - local_4);
    uVar6 = FUN_1040_518a((uint)lVar5,(uint)((ulong)lVar5 >> 0x10),uVar2,(int)uVar2 >> 0xf);
    DAT_1058_748a = (uint)uVar6;
    if ((int)DAT_1058_748a < 0) {
      DAT_1058_748a = 0;
    }
    if ((int)uVar7 < (int)DAT_1058_748a) {
      DAT_1058_748a = uVar7;
    }
    DAT_1058_1bb8 = 1;
    uVar8 = 0;
    uVar7 = *(uint *)((int)(undefined4 *)param_1 + 0x2e);
    uVar4 = (int)uVar7 >> 0xf;
    lVar5 = FUN_1040_5224(uVar2,(int)uVar2 >> 0xf,DAT_1058_748a,(int)DAT_1058_748a >> 0xf);
    uVar6 = FUN_1040_518a((uint)lVar5,(uint)((ulong)lVar5 >> 0x10),uVar7,uVar4);
    puVar3 = (undefined4 *)
             FUN_1028_9fac((undefined4 *)param_1,param_1._2_2_,1,(int)uVar6 + local_4,uVar8);
    return puVar3;
  case 6:
    if (*(int *)((undefined4 *)param_1 + 0xb) == 0) {
      return (undefined4 *)param_1;
    }
    *(undefined2 *)((undefined4 *)param_1 + 0xb) = 0;
    break;
  case 7:
    puVar3 = (undefined4 *)*(int *)((int)(undefined4 *)param_1 + 0x2e);
    if (*(undefined4 **)((undefined4 *)param_1 + 0xb) == puVar3) {
      return puVar3;
    }
    goto LAB_1000_bb76;
  case 8:
    if (DAT_1058_1bb8 != 0) {
      *(uint *)((undefined4 *)param_1 + 0xb) = DAT_1058_748a;
      DAT_1058_1bb8 = 0;
    }
  }
  uVar8 = 0;
  lVar5 = (long)*(int *)((undefined4 *)param_1 + 0xb) * (long)(local_6 - local_4);
  uVar6 = FUN_1040_518a((uint)lVar5,(uint)((ulong)lVar5 >> 0x10),
                        *(uint *)((int)(undefined4 *)param_1 + 0x2e),
                        (int)*(uint *)((int)(undefined4 *)param_1 + 0x2e) >> 0xf);
  FUN_1028_9fac((undefined4 *)param_1,param_1._2_2_,1,(int)uVar6 + local_4,uVar8);
  uVar8 = *(undefined2 *)((undefined4 *)param_1 + 5);
  SCROLLWINDOWEX((char *)s_Image_Files____gif___bmp___jpg__1058_1021 + 7,1,0,0,0,0,0,0,0,0,
                 iVar1 - *(int *)((undefined4 *)param_1 + 0xb));
  INVALIDATERECT();
  puVar3 = (undefined4 *)
           UPDATEWINDOW((char *)s_Show_Status_Bar_1058_1326 + 2,
                        *(undefined2 *)((undefined4 *)param_1 + 5),uVar8);
  return puVar3;
}


