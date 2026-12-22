/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcca3830
 * RVA: 0xA3830
 * Ghidra symbol: FUN_1e5dcca3830
 * Signature: undefined FUN_1e5dcca3830(void)
 */

undefined8 FUN_1e5dcca3830(undefined8 param_1,undefined4 param_2,undefined8 param_3,float *param_4)

{
  double dVar1;
  char cVar2;
  int iVar3;
  undefined8 uVar4;
  undefined8 *puVar5;
  float local_98;
  float local_94;
  undefined1 local_18 [24];
  
  (*DAT_1e5dd3ea120)(param_1,param_2,param_3);
  cVar2 = FUN_1e5dcc55ca0(param_1,0xffffffff);
  if (cVar2 == '\0') {
    FUN_1e5dcc55e80(param_1,1);
    uVar4 = 0;
  }
  else {
    local_94 = *param_4;
    local_98 = param_4[1];
    (*DAT_1e5dd3ea120)(param_1,0xffffffff,&DAT_1e5dd25fb54);
    iVar3 = (*DAT_1e5dd3ea130)(param_1,0xffffffff);
    if (iVar3 != 0) {
      dVar1 = (double)(*DAT_1e5dd3ea128)(param_1,0xffffffff);
      local_94 = (float)dVar1;
    }
    FUN_1e5dcc55e80(param_1,1);
    (*DAT_1e5dd3ea120)(param_1,0xffffffff,&DAT_1e5dd25fb70);
    iVar3 = (*DAT_1e5dd3ea130)(param_1,0xffffffff);
    if (iVar3 != 0) {
      dVar1 = (double)(*DAT_1e5dd3ea128)(param_1,0xffffffff);
      local_98 = (float)dVar1;
    }
    FUN_1e5dcc55e80(param_1,1);
    (*DAT_1e5dd3ea590)(param_1,0x3ff0000000000000);
    (*DAT_1e5dd3ea478)(param_1,0xfffffffe);
    iVar3 = (*DAT_1e5dd3ea130)(param_1,0xffffffff);
    if (iVar3 != 0) {
      dVar1 = (double)(*DAT_1e5dd3ea128)(param_1,0xffffffff);
      local_94 = (float)dVar1;
    }
    FUN_1e5dcc55e80(param_1,1);
    (*DAT_1e5dd3ea590)(param_1,0x4000000000000000);
    (*DAT_1e5dd3ea478)(param_1,0xfffffffe);
    iVar3 = (*DAT_1e5dd3ea130)(param_1,0xffffffff);
    if (iVar3 != 0) {
      dVar1 = (double)(*DAT_1e5dd3ea128)(param_1,0xffffffff);
      local_98 = (float)dVar1;
    }
    FUN_1e5dcc55e80(param_1,1);
    puVar5 = (undefined8 *)FUN_1e5dcc3e330(local_18,local_94,local_98);
    *(undefined8 *)param_4 = *puVar5;
    FUN_1e5dcc55e80(param_1,1);
    uVar4 = 1;
  }
  return uVar4;
}

