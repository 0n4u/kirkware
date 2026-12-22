/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd040620
 * RVA: 0x440620
 * Ghidra symbol: FUN_1e5dd040620
 * Signature: undefined FUN_1e5dd040620(void)
 */

bool FUN_1e5dd040620(void)

{
  int iVar1;
  undefined8 local_res8 [4];
  
  iVar1 = (**(code **)(DAT_1e5dd3e4128 + 0x88))(L"NTLM",local_res8);
  if (iVar1 == 0) {
    (**(code **)(DAT_1e5dd3e4128 + 0x80))(local_res8[0]);
  }
  return iVar1 == 0;
}

