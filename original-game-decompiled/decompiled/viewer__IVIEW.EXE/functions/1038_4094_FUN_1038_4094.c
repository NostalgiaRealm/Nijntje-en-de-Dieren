
/* ==== FUN_1038_4094 @ 1038:4094 ==== 
 * signature: undefined __stdcall16far FUN_1038_4094(undefined4 * param_1, int param_2, undefined2 param_3)
 * body: 1038:4094-1038:40ef
 */

void __stdcall16far FUN_1038_4094(undefined4 *param_1,int param_2,undefined2 param_3)

{
  undefined2 *puVar1;
  undefined2 uVar2;
  undefined2 unaff_CS;
  undefined2 uVar3;
  undefined2 uVar4;
  
  if (DAT_1058_82ea == 0) {
    uVar4 = 10;
    uVar3 = *(undefined2 *)(param_2 + 4);
    uVar2 = LSTRLEN(unaff_CS,*(undefined2 *)(param_2 + 2));
    puVar1 = (undefined2 *)((int)*param_1 + 0x78);
    (*(code *)*puVar1)((char *)s_Show_Status_Bar_1058_1326 + 2,param_1,0,0,
                       *(undefined2 *)(param_2 + 2),*(undefined2 *)(param_2 + 4),uVar2,uVar3,uVar4);
  }
  else {
    STARTDOC(unaff_CS,param_2,param_3);
  }
  return;
}


