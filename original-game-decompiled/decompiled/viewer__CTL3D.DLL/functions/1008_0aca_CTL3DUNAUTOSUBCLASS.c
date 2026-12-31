
/* ==== CTL3DUNAUTOSUBCLASS @ 1008:0aca ==== 
 * signature: undefined2 __cdecl16far CTL3DUNAUTOSUBCLASS(void)
 * body: 1008:0aca-1008:0ba2
 */

undefined2 __cdecl16far CTL3DUNAUTOSUBCLASS(void)

{
  int *piVar1;
  undefined2 *puVar2;
  undefined2 *puVar3;
  int iVar4;
  int iVar5;
  undefined2 *puVar6;
  undefined2 *puVar7;
  int local_a;
  
  iVar4 = GETCURRENTTASK();
  for (local_a = 0; local_a < DAT_1018_01b6; local_a = local_a + 1) {
    if ((*(int *)(local_a * 0xe + 0x1ba) == iVar4) &&
       (piVar1 = (int *)(local_a * 0xe + 0x1c0), *piVar1 = *piVar1 + -1,
       *(int *)(local_a * 0xe + 0x1c0) == 0)) {
      (*DAT_1018_041c)(0x1030,*(undefined2 *)(local_a * 0xe + 0x1bc),
                       *(undefined2 *)(local_a * 0xe + 0x1be));
      DAT_1018_01b6 = DAT_1018_01b6 + -1;
      for (; local_a < DAT_1018_01b6; local_a = local_a + 1) {
        puVar6 = (undefined2 *)((local_a + 1) * 0xe + 0x1b8);
        puVar7 = (undefined2 *)(local_a * 0xe + 0x1b8);
        for (iVar5 = 7; iVar5 != 0; iVar5 = iVar5 + -1) {
          puVar3 = puVar7;
          puVar7 = puVar7 + 1;
          puVar2 = puVar6;
          puVar6 = puVar6 + 1;
          *puVar3 = *puVar2;
        }
      }
    }
  }
  return 1;
}


