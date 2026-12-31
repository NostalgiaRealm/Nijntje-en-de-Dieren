
/* ==== FUN_1018_8236 @ 1018:8236 ==== 
 * signature: undefined __stdcall16far FUN_1018_8236(undefined4 * param_1, undefined4 * param_2, undefined2 param_3, undefined2 param_4)
 * body: 1018:8236-1018:82ff
 */

void __stdcall16far
FUN_1018_8236(undefined4 *param_1,undefined4 *param_2,undefined2 param_3,undefined2 param_4)

{
  undefined2 *puVar1;
  bool bVar2;
  undefined4 *puVar3;
  undefined2 uVar4;
  char *unaff_CS;
  undefined4 uVar5;
  
  uVar4 = (undefined2)((ulong)param_1 >> 0x10);
  puVar3 = (undefined4 *)param_1;
  if ((*(int *)(puVar3 + 0x1c) == 0) && (*(int *)(puVar3 + 0x1d) == 0)) {
    bVar2 = false;
  }
  else {
    bVar2 = true;
  }
  if (*(int *)((int)puVar3 + 0x72) != 0) {
    unaff_CS = (char *)s_Show_Status_Bar_1058_1326 + 2;
    uVar5 = GETTEXTCOLOR();
    *(int *)(puVar3 + 0x1a) = (int)uVar5;
    *(undefined2 *)((int)puVar3 + 0x6a) = (int)((ulong)uVar5 >> 0x10);
    puVar1 = (undefined2 *)((int)*param_2 + 0x38);
    (*(code *)*puVar1)((char *)s_Show_Status_Bar_1058_1326 + 2,param_2,
                       *(undefined2 *)(puVar3 + 0x19),*(undefined2 *)((int)puVar3 + 0x66));
  }
  if (bVar2) {
    puVar1 = (undefined2 *)((int)*param_1 + 0x70);
    (*(code *)*puVar1)(unaff_CS,param_1,param_2,param_3);
  }
  FUN_1018_5084(param_1,(undefined4 *)param_2,(int)((ulong)param_2 >> 0x10),
                CONCAT22(param_4,param_3));
  if (bVar2) {
    puVar1 = (undefined2 *)((int)*param_1 + 0x74);
    (*(code *)*puVar1)(unaff_CS,param_1,param_2,param_3,param_4);
  }
  if (*(int *)((int)puVar3 + 0x72) != 0) {
    puVar1 = (undefined2 *)((int)*param_2 + 0x38);
    (*(code *)*puVar1)();
  }
  return;
}


