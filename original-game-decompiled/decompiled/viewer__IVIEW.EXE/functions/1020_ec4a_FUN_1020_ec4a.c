
/* ==== FUN_1020_ec4a @ 1020:ec4a ==== 
 * signature: undefined __stdcall16far FUN_1020_ec4a(undefined4 * param_1)
 * body: 1020:ec4a-1020:ed13
 */

void __stdcall16far FUN_1020_ec4a(undefined4 *param_1)

{
  char cVar1;
  undefined1 extraout_AH;
  char *pcVar2;
  int unaff_SS;
  int local_250 [8];
  undefined2 local_240 [32];
  char *local_200;
  int local_1fe;
  int local_1ce [166];
  char local_82 [128];
  
  FUN_1028_a4a4((undefined4 *)param_1,param_1._2_2_,1);
  FUN_1040_2c52((char *)CONCAT22(unaff_SS,local_82),
                (char *)CONCAT22(*(undefined2 *)((int)(undefined4 *)param_1 + 0x42),
                                 *(char **)((undefined4 *)param_1 + 0x10)));
  FUN_1030_17da(local_240,unaff_SS,0,0,(char *)0xeb7d,0x1040,1,0,(undefined2 *)local_82,unaff_SS,0,0
                ,1);
  pcVar2 = (char *)s_Image_Files____gif___bmp___jpg__1058_1021 + 0xf;
  cVar1 = FUN_1030_195c((int)local_240,unaff_SS);
  if (CONCAT11(extraout_AH,cVar1) == 1) {
    FUN_1028_87dc((undefined4 *)local_250,unaff_SS,local_200,local_1fe);
    FUN_1028_8894((int *)((undefined4 *)param_1 + 0x10),param_1._2_2_,local_250,unaff_SS);
    FUN_1028_876c((int *)CONCAT22(unaff_SS,local_250));
    pcVar2 = (char *)s_Image_Files____gif___bmp___jpg__1058_1021 + 7;
    FUN_1028_a4a4((undefined4 *)param_1,param_1._2_2_,0);
  }
  SENDMESSAGE(pcVar2,0,0,0,0x407);
  FUN_1028_876c((int *)CONCAT22(unaff_SS,local_1ce));
  FUN_1028_add4(local_240,unaff_SS);
  return;
}


