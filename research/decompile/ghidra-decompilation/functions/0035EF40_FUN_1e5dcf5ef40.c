/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcf5ef40
 * RVA: 0x35EF40
 * Ghidra symbol: FUN_1e5dcf5ef40
 * Signature: undefined FUN_1e5dcf5ef40(void)
 */

void FUN_1e5dcf5ef40(undefined8 *param_1)

{
  char cVar1;
  
  cVar1 = *(char *)(param_1 + 5);
  if ((cVar1 == -1) || (cVar1 == '\0')) {
    *(undefined1 *)(param_1 + 5) = 0xff;
    return;
  }
  if (cVar1 == '\x01') {
    FUN_1e5dcd08090(param_1 + 1);
    *(undefined1 *)(param_1 + 5) = 0xff;
    return;
  }
  if (cVar1 != '\x02') {
    FUN_1e5dcd12b10();
    *(undefined1 *)(param_1 + 5) = 0xff;
    return;
  }
  (**(code **)*param_1)(param_1,0);
  *(undefined1 *)(param_1 + 5) = 0xff;
  return;
}

