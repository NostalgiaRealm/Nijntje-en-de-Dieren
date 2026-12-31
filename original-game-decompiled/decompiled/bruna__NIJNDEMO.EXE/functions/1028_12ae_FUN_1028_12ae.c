
/* ==== FUN_1028_12ae @ 1028:12ae ==== 
 * signature: undefined __stdcall16far FUN_1028_12ae(void)
 * body: 1028:12ae-1028:1310;1028:1313-1028:132b;1028:132e-1028:13d0
 */

void __stdcall16far FUN_1028_12ae(undefined4 *param_1,undefined2 param_2,int param_3)

{
  char cVar1;
  undefined2 *puVar2;
  undefined1 extraout_AH;
  undefined4 *puVar3;
  undefined2 uVar4;
  undefined2 unaff_SS;
  undefined1 *puVar5;
  undefined1 local_e [8];
  int local_6;
  char cVar6;
  
  local_6 = 0x12b9;
  FUN_1068_27e3();
  local_6 = 0;
  cVar6 = '\0';
  do {
    uVar4 = (undefined2)((ulong)param_1 >> 0x10);
    puVar3 = (undefined4 *)param_1;
    if (*(char *)(puVar3 + cVar6 * 4 + 0x37) != '\0') {
      if ((local_6 <= param_3) && (param_3 <= local_6 + *(int *)((int)puVar3 + 0x17f))) {
        if (*(char *)((int)puVar3 + 0x2cb) == '\0') {
          cVar1 = *(char *)((int)puVar3 + cVar6 * 0x10 + 0xdd);
        }
        else {
          cVar1 = *(char *)((int)puVar3 + cVar6 * 0x10 + 0xdf);
        }
        if (cVar1 == '\0') {
          return;
        }
LAB_1028_1343:
        *(char *)((int)puVar3 + 0x176) = cVar6;
        if (*(char *)((int)puVar3 + 0x176) != *(char *)((int)puVar3 + 0x19d)) {
          *(undefined1 *)((int)puVar3 + 0x19d) = *(undefined1 *)((int)puVar3 + 0x176);
          puVar2 = (undefined2 *)((int)*param_1 + 0x7c);
          (*(code *)*puVar2)(0x1068,puVar3,uVar4);
        }
        puVar5 = local_e;
        FUN_1060_0688(*(undefined2 *)(puVar3 + 9),local_6 + *(int *)((int)puVar3 + 0x17f),0,local_6)
        ;
        FUN_1068_3218(8,(int)puVar3 + 0x177,uVar4,puVar5,unaff_SS);
        *(undefined1 *)(puVar3 + 0x5d) = 1;
        *(undefined1 *)((int)puVar3 + 0x175) = 1;
        FUN_1028_0c72(puVar3,uVar4,local_6,CONCAT11(extraout_AH,cVar6));
        FUN_1050_1fb3(puVar3,uVar4,1);
        return;
      }
      local_6 = local_6 + *(int *)((int)puVar3 + 0x17f) + -1;
    }
    if (cVar6 == '\b') goto LAB_1028_1343;
    cVar6 = cVar6 + '\x01';
  } while( true );
}


