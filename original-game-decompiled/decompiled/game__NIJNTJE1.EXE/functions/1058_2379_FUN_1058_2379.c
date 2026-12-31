
/* ==== FUN_1058_2379 @ 1058:2379 ==== 
 * signature: undefined __stdcall16far FUN_1058_2379(undefined4 * param_1, char param_2)
 * body: 1058:2379-1058:2411
 */

void __stdcall16far FUN_1058_2379(undefined4 *param_1,char param_2)

{
  int iVar1;
  undefined2 unaff_SS;
  undefined4 *puVar2;
  byte *pbVar3;
  byte local_106 [256];
  undefined4 local_6;
  
  iVar1 = FUN_1070_3c29(0x4c6,0x1060,param_1);
  if ((char)iVar1 != '\0') {
    pbVar3 = (byte *)CONCAT22(unaff_SS,local_106);
    FUN_1070_07eb(0xf046,pbVar3);
    puVar2 = (undefined4 *)FUN_1070_13a3(&UNK_1058_0052,'\x01',pbVar3);
    FUN_1070_3041(0x1070,puVar2);
  }
  if (DAT_1078_177a == 0 && DAT_1078_177c == 0) {
    if ((*(byte *)((undefined4 *)param_1 + 10) & 1) != 0) {
      GETCURSORPOS(0x1070,&local_6);
      local_6 = FUN_1058_1a06(param_1,(int)local_6,local_6._2_2_);
      FUN_1058_246e(param_1);
    }
    FUN_1058_0ff7(param_2,(undefined4 *)param_1,param_1._2_2_);
  }
  return;
}


