/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dccb1300
 * RVA: 0xB1300
 * Ghidra symbol: FUN_1e5dccb1300
 * Signature: undefined FUN_1e5dccb1300(void)
 */

undefined8 FUN_1e5dccb1300(undefined8 param_1)

{
  char cVar1;
  undefined8 *puVar2;
  undefined8 uVar3;
  undefined8 local_28;
  undefined8 local_20;
  undefined1 local_18 [8];
  undefined1 local_10 [16];
  
  FUN_1e5dcca54e0(param_1);
  if (DAT_1e5dd43c64d == '\0') {
    uVar3 = FUN_1e5dcdd6940(local_10);
    FUN_1e5dcca28c0(param_1,uVar3);
  }
  else if (DAT_1e5dd43c64b == '\0') {
    local_20 = FUN_1e5dcca0430(DAT_1e5dd769650,&DAT_1e5dd2fa650);
    FUN_1e5dcc3e330(&local_28,0,0);
    cVar1 = FUN_1e5dcca1980(DAT_1e5dd769650,&DAT_1e5dd2fa650,local_20,&local_28);
    if (cVar1 == '\0') {
      puVar2 = (undefined8 *)FUN_1e5dcc3e330(local_18,0,0);
      local_28 = *puVar2;
    }
    FUN_1e5dcca28c0(param_1,&local_28);
  }
  else {
    FUN_1e5dcca28c0(param_1,&DAT_1e5dd76b398);
  }
  return 2;
}

