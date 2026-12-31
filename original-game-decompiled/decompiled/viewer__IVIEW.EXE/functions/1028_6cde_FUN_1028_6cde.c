
/* ==== FUN_1028_6cde @ 1028:6cde ==== 
 * signature: undefined __stdcall16far FUN_1028_6cde(undefined4 * param_1, undefined2 param_2, undefined2 param_3, int param_4)
 * body: 1028:6cde-1028:6d5a
 */

void __stdcall16far
FUN_1028_6cde(undefined4 *param_1,undefined2 param_2,undefined2 param_3,int param_4)

{
  undefined2 *puVar1;
  undefined4 *puVar2;
  int iVar3;
  undefined2 uVar4;
  undefined2 uVar5;
  undefined2 unaff_CS;
  undefined2 unaff_SS;
  undefined2 uVar6;
  undefined2 local_a;
  undefined2 uStack_8;
  undefined2 uStack_6;
  undefined2 uStack_4;
  
  DAT_1058_786c = param_4;
  uVar4 = (undefined2)((ulong)param_1 >> 0x10);
  puVar2 = (undefined4 *)param_1;
  if (*(int *)(puVar2 + 0x18) != 0 || *(int *)((int)puVar2 + 0x5e) != 0) {
    uVar6 = *(undefined2 *)(puVar2 + 5);
    GETCLIENTRECT(unaff_CS,&local_a,unaff_SS);
    uVar5 = (undefined2)((ulong)*(undefined4 *)((int)puVar2 + 0x5e) >> 0x10);
    iVar3 = (int)*(undefined4 *)((int)puVar2 + 0x5e);
    *(undefined2 *)(iVar3 + 0x54) = local_a;
    *(undefined2 *)(iVar3 + 0x56) = uStack_8;
    *(undefined2 *)(iVar3 + 0x58) = uStack_6;
    *(undefined2 *)(iVar3 + 0x5a) = uStack_4;
    puVar1 = (undefined2 *)((int)*(undefined4 *)*(undefined4 *)((int)puVar2 + 0x5e) + 0x74);
    (*(code *)*puVar1)((char *)s_Show_Status_Bar_1058_1326 + 2,*(undefined2 *)((int)puVar2 + 0x5e),
                       *(undefined2 *)(puVar2 + 0x18),uVar6);
    FUN_1030_be60((undefined4 *)(*(int *)((int)puVar2 + 0x5e) + 0x6c),*(undefined2 *)(puVar2 + 0x18)
                 );
  }
  FUN_1030_714c(puVar2,uVar4,param_2,param_3,param_4);
  return;
}


