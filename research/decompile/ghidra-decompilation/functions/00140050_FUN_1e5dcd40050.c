/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcd40050
 * RVA: 0x140050
 * Ghidra symbol: FUN_1e5dcd40050
 * Signature: undefined FUN_1e5dcd40050(void)
 */

void FUN_1e5dcd40050(undefined8 param_1,undefined4 param_2,float *param_3,float *param_4,
                    float *param_5,undefined8 param_6,undefined1 *param_7)

{
  char cVar1;
  int iVar2;
  double dVar3;
  
  (*DAT_1e5dd3ea120)(param_1,param_2,&DAT_1e5dd25fb54);
  cVar1 = FUN_1e5dcc55b50(param_1,0xffffffff,3);
  if (cVar1 != '\0') {
    dVar3 = (double)(*DAT_1e5dd3ea128)(param_1,0xffffffff);
    *param_3 = (float)dVar3;
  }
  FUN_1e5dcc55e80(param_1,1);
  (*DAT_1e5dd3ea120)(param_1,param_2,&DAT_1e5dd25fb70);
  cVar1 = FUN_1e5dcc55b50(param_1,0xffffffff,3);
  if (cVar1 != '\0') {
    dVar3 = (double)(*DAT_1e5dd3ea128)(param_1,0xffffffff);
    *param_4 = (float)dVar3;
  }
  FUN_1e5dcc55e80(param_1,1);
  (*DAT_1e5dd3ea120)(param_1,param_2,&DAT_1e5dd262700);
  cVar1 = FUN_1e5dcc55b50(param_1,0xffffffff,3);
  if (cVar1 != '\0') {
    dVar3 = (double)(*DAT_1e5dd3ea128)(param_1,0xffffffff);
    *param_5 = (float)dVar3;
    *param_7 = 1;
  }
  FUN_1e5dcc55e80(param_1,1);
  (*DAT_1e5dd3ea120)(param_1,param_2,&DAT_1e5dd26a1d0);
  cVar1 = FUN_1e5dcc55b50(param_1,0xffffffff,1);
  if (cVar1 != '\0') {
    iVar2 = (*DAT_1e5dd3ea160)(param_1,0xffffffff);
    *(bool *)param_6 = (double)iVar2 != 0.0;
  }
  FUN_1e5dcc55e80(param_1,1);
  return;
}

