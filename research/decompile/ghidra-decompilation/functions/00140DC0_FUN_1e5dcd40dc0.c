/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcd40dc0
 * RVA: 0x140DC0
 * Ghidra symbol: FUN_1e5dcd40dc0
 * Signature: undefined FUN_1e5dcd40dc0(void)
 */

undefined8 FUN_1e5dcd40dc0(undefined8 param_1)

{
  double dVar1;
  double dVar2;
  double dVar3;
  
  dVar1 = (double)(*DAT_1e5dd3ea108)(param_1,1);
  dVar2 = (double)(*DAT_1e5dd3ea108)(param_1,2);
  dVar3 = (double)(*DAT_1e5dd3ea108)(param_1,3);
  FUN_1e5dcc55e50(param_1);
  (*DAT_1e5dd3ea590)(param_1,(double)((int)dVar1 & 0xff));
  (*DAT_1e5dd3ea158)(param_1,0xfffffffe,&DAT_1e5dd25fb74);
  (*DAT_1e5dd3ea590)(param_1,(double)((int)dVar2 & 0xff));
  (*DAT_1e5dd3ea158)(param_1,0xfffffffe,&DAT_1e5dd25fb80);
  (*DAT_1e5dd3ea590)(param_1,(double)((int)dVar3 & 0xff));
  (*DAT_1e5dd3ea158)(param_1,0xfffffffe,&DAT_1e5dd25faec);
  (*DAT_1e5dd3ea590)(param_1,0x406fe00000000000);
  (*DAT_1e5dd3ea158)(param_1,0xfffffffe,&DAT_1e5dd25fc4c);
  return 1;
}

