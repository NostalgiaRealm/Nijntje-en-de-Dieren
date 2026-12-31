
/* ==== FUN_1018_4724 @ 1018:4724 ==== 
 * signature: undefined __stdcall16far FUN_1018_4724(undefined4 param_1)
 * body: 1018:4724-1018:485f
 */

void __stdcall16far FUN_1018_4724(undefined4 param_1)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined2 uVar5;
  undefined2 uVar6;
  char *unaff_CS;
  int local_10;
  undefined2 uStack_e;
  int local_4;
  
  uVar5 = (undefined2)((ulong)param_1 >> 0x10);
  iVar2 = (int)param_1;
  if (*(int *)(iVar2 + 0x60) != 0 || *(int *)(iVar2 + 0x5e) != 0) {
    if (*(int *)(iVar2 + 0x78) == 0) {
      if (*(int *)(iVar2 + 0x7a) < 2) {
        local_4 = 0;
        while( true ) {
          uVar6 = (undefined2)((ulong)*(undefined4 *)(iVar2 + 0x7e) >> 0x10);
          iVar3 = (int)*(undefined4 *)(iVar2 + 0x7e);
          if (*(int *)(iVar3 + 4) <= local_4) break;
          uVar1 = *(undefined4 *)(iVar3 + 0xc);
          uVar6 = (undefined2)((ulong)uVar1 >> 0x10);
          iVar3 = (int)uVar1;
          local_10 = *(int *)(iVar3 + local_4 * 4);
          uStack_e = *(undefined2 *)(iVar3 + local_4 * 4 + 2);
          if (*(int *)(local_10 + 0x80) != 0) {
            uVar5 = 0x40e;
            goto LAB_1018_47f6;
          }
          local_4 = local_4 + 1;
        }
      }
      else {
        local_4 = 0;
        while( true ) {
          uVar6 = (undefined2)((ulong)*(undefined4 *)(iVar2 + 0x7e) >> 0x10);
          iVar3 = (int)*(undefined4 *)(iVar2 + 0x7e);
          if (*(int *)(iVar3 + 4) <= local_4) break;
          uVar1 = *(undefined4 *)(iVar3 + 0xc);
          uVar6 = (undefined2)((ulong)uVar1 >> 0x10);
          iVar3 = (int)uVar1;
          local_10 = *(int *)(iVar3 + local_4 * 4);
          uStack_e = *(undefined2 *)(iVar3 + local_4 * 4 + 2);
          if (*(int *)(local_10 + 0x80) != 0) {
            uVar5 = 0x407;
LAB_1018_47f6:
            SENDMESSAGE(unaff_CS,0,0,local_4,uVar5);
            *(undefined2 *)(local_10 + 0x82) = *(undefined2 *)(local_10 + 0x80);
            return;
          }
          local_4 = local_4 + 1;
        }
      }
    }
    else {
      local_4 = 0;
      while( true ) {
        uVar6 = (undefined2)((ulong)*(undefined4 *)(iVar2 + 0x7e) >> 0x10);
        iVar3 = (int)*(undefined4 *)(iVar2 + 0x7e);
        if (*(int *)(iVar3 + 4) <= local_4) break;
        uVar1 = *(undefined4 *)(iVar3 + 0xc);
        uVar6 = (undefined2)((ulong)uVar1 >> 0x10);
        iVar4 = (int)uVar1;
        iVar3 = *(int *)(iVar4 + local_4 * 4);
        uVar6 = *(undefined2 *)(iVar4 + local_4 * 4 + 2);
        SENDMESSAGE(unaff_CS,local_4,local_4 >> 0xf,*(undefined2 *)(iVar3 + 0x80),0x406);
        *(undefined2 *)(iVar3 + 0x82) = *(undefined2 *)(iVar3 + 0x80);
        local_4 = local_4 + 1;
        unaff_CS = (char *)s_Show_Status_Bar_1058_1326 + 2;
      }
    }
  }
  return;
}


