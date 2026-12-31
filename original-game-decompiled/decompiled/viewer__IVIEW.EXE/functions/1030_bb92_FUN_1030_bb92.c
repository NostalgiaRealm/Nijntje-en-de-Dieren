
/* ==== FUN_1030_bb92 @ 1030:bb92 ==== 
 * signature: undefined2 __stdcall16far FUN_1030_bb92(undefined4 * param_1)
 * body: 1030:bb92-1030:bc63
 */

undefined2 __stdcall16far FUN_1030_bb92(undefined4 *param_1)

{
  undefined4 *puVar1;
  int iVar2;
  undefined2 uVar3;
  undefined2 unaff_CS;
  undefined2 unaff_SS;
  undefined2 uVar4;
  undefined2 uVar5;
  undefined2 uVar6;
  int local_a;
  int local_8;
  int local_6;
  int local_4;
  
  uVar3 = (undefined2)((ulong)param_1 >> 0x10);
  puVar1 = (undefined4 *)param_1;
  if ((*(int *)(puVar1 + 10) < 2) || (*(int *)((int)puVar1 + 0x2a) < 2)) {
    if (*(int *)(puVar1 + 10) < 2) {
      if (*(int *)((int)puVar1 + 0x2a) < 2) {
        if ((*(int *)(puVar1 + 8) < 2) || (*(int *)((int)puVar1 + 0x22) < 2)) {
          if (*(int *)(puVar1 + 8) < 2) {
            if (*(int *)((int)puVar1 + 0x22) < 2) {
              return 0;
            }
            iVar2 = 2;
          }
          else {
            iVar2 = 1;
          }
        }
        else {
          iVar2 = 3;
        }
      }
      else {
        iVar2 = 0xc9;
      }
    }
    else {
      iVar2 = 0x65;
    }
  }
  else {
    iVar2 = 0x12d;
  }
  uVar6 = *(undefined2 *)(puVar1 + 5);
  GETCLIENTRECT(unaff_CS,&local_a,unaff_SS);
  uVar5 = *(undefined2 *)(puVar1 + 5);
  CLIENTTOSCREEN((char *)s_Show_Status_Bar_1058_1326 + 2,&local_a,unaff_SS);
  uVar4 = *(undefined2 *)(puVar1 + 5);
  CLIENTTOSCREEN((char *)s_Show_Status_Bar_1058_1326 + 2,&local_6,unaff_SS);
  SETCURSORPOS((char *)s_Show_Status_Bar_1058_1326 + 2,(local_4 - local_8) / 2 + local_8,
               (local_6 - local_a) / 2 + local_a,uVar4,uVar5,uVar6);
  FUN_1030_b336(puVar1,uVar3,iVar2);
  return 1;
}


