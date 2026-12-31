
/* ==== FUN_1030_28ae @ 1030:28ae ==== 
 * signature: undefined __stdcall16far FUN_1030_28ae(int param_1)
 * body: 1030:28ae-1030:29bc
 */

void __stdcall16far FUN_1030_28ae(int param_1)

{
  undefined2 uVar1;
  undefined2 uVar2;
  undefined2 uVar3;
  undefined2 uVar4;
  undefined4 uVar5;
  char *pcVar6;
  
  uVar5 = GETSYSCOLOR();
  *(undefined2 *)(param_1 + 0x1e) = (int)uVar5;
  *(undefined2 *)(param_1 + 0x20) = (int)((ulong)uVar5 >> 0x10);
  uVar5 = GETSYSCOLOR((char *)s_Show_Status_Bar_1058_1326 + 2,0x10);
  *(undefined2 *)(param_1 + 0x22) = (int)uVar5;
  *(undefined2 *)(param_1 + 0x24) = (int)((ulong)uVar5 >> 0x10);
  if (*(int *)(param_1 + 0x40) == 0) {
    uVar5 = 0xffffff;
  }
  else {
    uVar5 = GETSYSCOLOR((char *)s_Show_Status_Bar_1058_1326 + 2,0x14);
  }
  *(undefined2 *)(param_1 + 0x26) = (int)uVar5;
  *(undefined2 *)(param_1 + 0x28) = (int)((ulong)uVar5 >> 0x10);
  uVar5 = GETSYSCOLOR((char *)s_Show_Status_Bar_1058_1326 + 2,0x12);
  *(undefined2 *)(param_1 + 0x2a) = (int)uVar5;
  *(undefined2 *)(param_1 + 0x2c) = (int)((ulong)uVar5 >> 0x10);
  pcVar6 = (char *)s__small>_1058_28fc + 2;
  uVar5 = GETSYSCOLOR((char *)s_Show_Status_Bar_1058_1326 + 2,6);
  *(undefined2 *)(param_1 + 0x2e) = (int)uVar5;
  *(undefined2 *)(param_1 + 0x30) = (int)((ulong)uVar5 >> 0x10);
  if (*(int *)(param_1 + 0x14) != 0) {
    pcVar6 = (char *)*(undefined2 *)(param_1 + 0x14);
    DELETEOBJECT((char *)s_Show_Status_Bar_1058_1326 + 2,pcVar6);
  }
  if (*(int *)(param_1 + 0x16) != 0) {
    DELETEOBJECT((char *)s_Show_Status_Bar_1058_1326 + 2,*(undefined2 *)(param_1 + 0x16),pcVar6);
  }
  if (*(int *)(param_1 + 0x12) != 0) {
    DELETEOBJECT((char *)s_Show_Status_Bar_1058_1326 + 2,*(undefined2 *)(param_1 + 0x12),pcVar6);
  }
  uVar4 = *(undefined2 *)(param_1 + 0x20);
  uVar1 = CREATESOLIDBRUSH((char *)s_Show_Status_Bar_1058_1326 + 2,*(undefined2 *)(param_1 + 0x1e));
  *(undefined2 *)(param_1 + 0x14) = uVar1;
  uVar1 = *(undefined2 *)(param_1 + 0x24);
  uVar2 = CREATESOLIDBRUSH((char *)s_Show_Status_Bar_1058_1326 + 2,*(undefined2 *)(param_1 + 0x22));
  *(undefined2 *)(param_1 + 0x16) = uVar2;
  uVar2 = *(undefined2 *)(param_1 + 0x28);
  uVar3 = CREATESOLIDBRUSH((char *)s_Show_Status_Bar_1058_1326 + 2,*(undefined2 *)(param_1 + 0x26));
  *(undefined2 *)(param_1 + 0x12) = uVar3;
  if (*(int *)(param_1 + 0x1a) != 0) {
    DELETEOBJECT((char *)s_Show_Status_Bar_1058_1326 + 2,*(undefined2 *)(param_1 + 0x1a),uVar2,uVar1
                 ,uVar4);
  }
  if (*(int *)(param_1 + 0x18) != 0) {
    DELETEOBJECT((char *)s_Show_Status_Bar_1058_1326 + 2,*(undefined2 *)(param_1 + 0x18));
  }
  if (*(int *)(param_1 + 0x1c) != 0) {
    DELETEOBJECT((char *)s_Show_Status_Bar_1058_1326 + 2,*(undefined2 *)(param_1 + 0x1c));
  }
  uVar4 = CREATEPEN((char *)s_Show_Status_Bar_1058_1326 + 2,*(undefined2 *)(param_1 + 0x22),
                    *(undefined2 *)(param_1 + 0x24),0);
  *(undefined2 *)(param_1 + 0x1a) = uVar4;
  uVar4 = CREATEPEN((char *)s_Show_Status_Bar_1058_1326 + 2,*(undefined2 *)(param_1 + 0x26),
                    *(undefined2 *)(param_1 + 0x28),0);
  *(undefined2 *)(param_1 + 0x18) = uVar4;
  uVar4 = CREATEPEN((char *)s_Show_Status_Bar_1058_1326 + 2,*(undefined2 *)(param_1 + 0x2a),
                    *(undefined2 *)(param_1 + 0x2c),0);
  *(undefined2 *)(param_1 + 0x1c) = uVar4;
  return;
}


