
/* ==== FUN_1028_0a72 @ 1028:0a72 ==== 
 * signature: undefined __cdecl16far FUN_1028_0a72(int * param_1, char * param_2, int param_3)
 * body: 1028:0a72-1028:0b12
 */

void __cdecl16far FUN_1028_0a72(int *param_1,char *param_2,int param_3)

{
  uint uVar1;
  uint *puVar2;
  uint uVar3;
  int in_DX;
  int *piVar4;
  undefined2 uVar5;
  
  if (param_3 != 0 || param_2 != (char *)0x0) {
    uVar5 = (undefined2)((ulong)param_1 >> 0x10);
    piVar4 = (int *)param_1;
    if (piVar4[1] == 0 && *param_1 == 0) {
      uVar1 = FUN_1040_2cb8((char *)CONCAT22(param_3,param_2));
      puVar2 = FUN_1040_2879(uVar1 + 1);
      *param_1 = (int)puVar2;
      piVar4[1] = in_DX;
      FUN_1040_2c52((char *)CONCAT22(in_DX,(char *)*param_1),(char *)CONCAT22(param_3,param_2));
      return;
    }
    uVar1 = FUN_1040_2cb8((char *)CONCAT22(piVar4[1],(char *)*param_1));
    uVar3 = FUN_1040_2cb8((char *)CONCAT22(param_3,param_2));
    puVar2 = FUN_1040_95e8((uint *)*param_1,piVar4[1],uVar3 + uVar1 + 1);
    *param_1 = (int)puVar2;
    piVar4[1] = in_DX;
    FUN_1040_2bfe((char *)CONCAT22(in_DX,(char *)*param_1),(char *)CONCAT22(param_3,param_2));
  }
  return;
}


