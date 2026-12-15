/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dce88e20
 * RVA: 0x288E20
 * Ghidra symbol: FUN_1e5dce88e20
 * Signature: undefined FUN_1e5dce88e20(void)
 */

undefined8 * FUN_1e5dce88e20(undefined8 *param_1,float param_2,float param_3)

{
  int iVar1;
  longlong lVar2;
  longlong lVar3;
  int iVar4;
  char local_30 [40];
  
  if ((0.0 <= param_2) && (param_2 <= param_3)) {
    iVar4 = 0;
    if (-1 < (int)(param_3 - param_2)) {
      iVar4 = (int)(param_3 - param_2);
    }
    iVar1 = (iVar4 % 0xe10) / 0x3c;
    if (iVar4 / 0xe10 < 1) {
      if (iVar1 < 1) {
        FUN_1e5dcc2b4f0(local_30,0x20,&DAT_1e5dd279ec4);
      }
      else {
        FUN_1e5dcc2b4f0(local_30,0x20,"%dm %02ds",iVar1,(iVar4 % 0xe10) % 0x3c);
      }
    }
    else {
      FUN_1e5dcc2b4f0(local_30,0x20,"%dh %02dm",iVar4 / 0xe10,iVar1);
    }
    *param_1 = 0;
    param_1[1] = 0;
    param_1[2] = 0;
    param_1[3] = 0;
    lVar3 = -1;
    do {
      lVar2 = lVar3 + 1;
      lVar3 = lVar3 + 1;
    } while (local_30[lVar2] != '\0');
    FUN_1e5dcc0ca90(param_1,local_30);
    return param_1;
  }
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 2;
  param_1[3] = 0xf;
  *(undefined2 *)param_1 = 0x2d2d;
  *(undefined1 *)((longlong)param_1 + 2) = 0;
  return param_1;
}

