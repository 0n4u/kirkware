/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd040bc0
 * RVA: 0x440BC0
 * Ghidra symbol: FUN_1e5dd040bc0
 * Signature: undefined FUN_1e5dd040bc0(void)
 */

bool FUN_1e5dd040bc0(void)

{
  int iVar1;
  undefined8 local_res8 [4];
  
  iVar1 = (**(code **)(DAT_1e5dd3e4128 + 0x88))(L"Negotiate",local_res8);
  if (iVar1 == 0) {
    (**(code **)(DAT_1e5dd3e4128 + 0x80))(local_res8[0]);
  }
  return iVar1 == 0;
}

