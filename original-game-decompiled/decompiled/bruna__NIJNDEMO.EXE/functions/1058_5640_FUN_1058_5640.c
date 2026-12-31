
/* ==== FUN_1058_5640 @ 1058:5640 ==== 
 * signature: undefined __stdcall16far FUN_1058_5640(void)
 * body: 1058:5640-1058:56a9;1058:56ca-1058:56cd
 */

void __stdcall16far FUN_1058_5640(undefined4 param_1)

{
  char cVar1;
  int iVar2;
  undefined2 uVar3;
  undefined2 uStack_c;
  undefined1 *puStack_a;
  undefined2 uStack_8;
  char local_3;
  
  puStack_a = &stack0xfffe;
  uStack_8 = 0x5636;
  uStack_c = DAT_1070_0bbe;
  local_3 = '\0';
  uVar3 = (undefined2)((ulong)param_1 >> 0x10);
  iVar2 = (int)param_1;
  DAT_1070_0bbe = &uStack_c;
  cVar1 = FUN_1058_55af(iVar2,uVar3);
  if ((cVar1 != '\0') && (local_3 = '\x01', *(int *)(iVar2 + 0x136) != 0)) {
    (*(code *)*(undefined2 *)(iVar2 + 0x134))
              (0x1058,*(undefined2 *)(iVar2 + 0x138),*(undefined2 *)(iVar2 + 0x13a),&local_3);
  }
  if (local_3 == '\0') {
    *(undefined2 *)(iVar2 + 0x104) = 0;
  }
  DAT_1070_0bbe = (undefined2 *)uStack_c;
  return;
}


