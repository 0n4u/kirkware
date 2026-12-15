/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcd40f80
 * RVA: 0x140F80
 * Ghidra symbol: FUN_1e5dcd40f80
 * Signature: undefined FUN_1e5dcd40f80(void)
 */

undefined8 FUN_1e5dcd40f80(undefined8 param_1)

{
  int iVar1;
  double dVar2;
  double dVar3;
  double dVar4;
  double dVar5;
  uint local_84;
  
  dVar2 = (double)(*DAT_1e5dd3ea108)(param_1,1);
  dVar3 = (double)(*DAT_1e5dd3ea108)(param_1,2);
  dVar4 = (double)(*DAT_1e5dd3ea108)(param_1,3);
  iVar1 = (*DAT_1e5dd3ea140)(param_1);
  if (iVar1 < 4) {
    local_84 = 0xff;
  }
  else {
    dVar5 = (double)(*DAT_1e5dd3ea108)(param_1,4);
    local_84 = (int)dVar5 & 0xff;
  }
  FUN_1e5dcc55e50(param_1);
  (*DAT_1e5dd3ea590)(param_1,(double)((int)dVar2 & 0xff));
  (*DAT_1e5dd3ea158)(param_1,0xfffffffe,&DAT_1e5dd25fb74);
  (*DAT_1e5dd3ea590)(param_1,(double)((int)dVar3 & 0xff));
  (*DAT_1e5dd3ea158)(param_1,0xfffffffe,&DAT_1e5dd25fb80);
  (*DAT_1e5dd3ea590)(param_1,(double)((int)dVar4 & 0xff));
  (*DAT_1e5dd3ea158)(param_1,0xfffffffe,&DAT_1e5dd25faec);
  if ((byte)local_84 < 0xff) {
    (*DAT_1e5dd3ea590)(param_1,(double)local_84);
  }
  else {
    (*DAT_1e5dd3ea590)(param_1,0x406fe00000000000);
  }
  (*DAT_1e5dd3ea158)(param_1,0xfffffffe,&DAT_1e5dd25fc4c);
  return 1;
}

