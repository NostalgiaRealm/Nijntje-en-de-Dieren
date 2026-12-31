
/* ==== FUN_1018_4564 @ 1018:4564 ==== 
 * signature: undefined __stdcall16far FUN_1018_4564(undefined4 param_1, int * param_2)
 * body: 1018:4564-1018:4722
 */

void __stdcall16far FUN_1018_4564(undefined4 param_1,int *param_2)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  undefined2 uVar6;
  undefined2 uVar7;
  char *unaff_CS;
  undefined4 uVar8;
  long lVar9;
  char *pcVar10;
  uint *local_8;
  int local_6;
  int local_4;
  
  local_6 = 0;
  local_8 = (uint *)0x0;
  local_4 = 0;
  do {
    uVar6 = (undefined2)((ulong)param_1 >> 0x10);
    iVar3 = (int)param_1;
    uVar7 = (undefined2)((ulong)*(undefined4 *)(iVar3 + 0x7e) >> 0x10);
    iVar4 = (int)*(undefined4 *)(iVar3 + 0x7e);
    if (*(int *)(iVar4 + 4) <= local_4) {
      return;
    }
    uVar8 = *(undefined4 *)(iVar4 + 0xc);
    uVar7 = (undefined2)((ulong)uVar8 >> 0x10);
    iVar5 = (int)uVar8;
    iVar4 = *(int *)(iVar5 + local_4 * 4);
    iVar5 = *(int *)(iVar5 + local_4 * 4 + 2);
    iVar2 = iVar5;
    if (*(int *)(iVar3 + 0x60) != 0 || *(int *)(iVar3 + 0x5e) != 0) {
      if (*(int *)(iVar3 + 0x78) == 0) {
        if (*(int *)(iVar3 + 0x7a) < 2) {
          uVar8 = SENDMESSAGE(unaff_CS,0,0,0,0x407);
        }
        else {
          uVar8 = SENDMESSAGE(unaff_CS,0,0,0,0x409);
        }
        uVar1 = (uint)((ulong)uVar8 >> 0x10);
        if ((int)uVar8 == local_4) {
          lVar9 = CONCAT22(uVar1,1);
        }
        else {
          lVar9 = (ulong)uVar1 << 0x10;
        }
      }
      else {
        lVar9 = SENDMESSAGE(unaff_CS,0,0,local_4,0x408);
      }
      unaff_CS = (char *)s_Show_Status_Bar_1058_1326 + 2;
      *(undefined2 *)(iVar4 + 0x82) = (int)lVar9;
      iVar2 = (int)((ulong)lVar9 >> 0x10);
    }
    if (*(int *)(iVar4 + 0x82) != 0) {
      if (((int *)param_2)[1] != 0 || *param_2 != 0) {
        FUN_1028_0a72(param_2,(char *)0x35e2,0x1058);
      }
      FUN_1028_0a72(param_2,(char *)*(undefined2 *)(iVar3 + 0x62),*(int *)(iVar3 + 100));
      FUN_1028_0a72(param_2,(char *)0x35e4,0x1058);
      if (*(int *)(iVar4 + 0x7a) == 0 && *(int *)(iVar4 + 0x78) == 0) {
        if (*(int *)(iVar4 + 0x7e) != 0 || *(int *)(iVar4 + 0x7c) != 0) {
          uVar1 = FUN_1040_2cb8((char *)CONCAT22(*(undefined2 *)(iVar4 + 0x7e),
                                                 (char *)*(undefined2 *)(iVar4 + 0x7c)));
          local_8 = FUN_1040_2879(uVar1 * 3 + 10);
          pcVar10 = (char *)CONCAT22(*(undefined2 *)(iVar4 + 0x7e),
                                     (char *)*(undefined2 *)(iVar4 + 0x7c));
          goto LAB_1018_468b;
        }
      }
      else {
        uVar1 = FUN_1040_2cb8((char *)CONCAT22(*(undefined2 *)(iVar4 + 0x7a),
                                               (char *)*(undefined2 *)(iVar4 + 0x78)));
        local_8 = FUN_1040_2879(uVar1 * 3 + 10);
        pcVar10 = (char *)CONCAT22(*(undefined2 *)(iVar4 + 0x7a),
                                   (char *)*(undefined2 *)(iVar4 + 0x78));
LAB_1018_468b:
        FUN_1010_0ed4((undefined1 *)CONCAT22(iVar2,local_8),pcVar10);
        local_6 = iVar2;
      }
      FUN_1028_0a72(param_2,(char *)local_8,local_6);
      unaff_CS = (char *)s_Image_Files____gif___bmp___jpg__1058_1021 + 0x1f;
      FUN_1040_2858((uint *)CONCAT22(local_6,local_8));
      if (*(int *)(iVar3 + 0x78) == 0) {
        return;
      }
    }
    local_4 = local_4 + 1;
  } while( true );
}


