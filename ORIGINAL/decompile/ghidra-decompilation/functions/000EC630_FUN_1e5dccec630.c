/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dccec630
 * RVA: 0xEC630
 * Ghidra symbol: FUN_1e5dccec630
 * Signature: undefined FUN_1e5dccec630(void)
 */

void FUN_1e5dccec630(longlong param_1)

{
  undefined8 uVar1;
  undefined8 uVar2;
  undefined1 local_30 [48];
  
  if (*(longlong *)(param_1 + 0x848) != 0) {
    uVar1 = *(undefined8 *)(param_1 + 0x848);
    uVar2 = FUN_1e5dcc0ca20(local_30,&DAT_1e5dd262290);
    FUN_1e5dcd4ce20(uVar1,*(undefined8 *)(param_1 + 0x840),uVar2,0);
  }
  return;
}

