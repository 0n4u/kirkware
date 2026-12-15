/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcf73b80
 * RVA: 0x373B80
 * Ghidra symbol: FUN_1e5dcf73b80
 * Signature: undefined FUN_1e5dcf73b80(void)
 */

ulonglong FUN_1e5dcf73b80(longlong param_1)

{
  char cVar1;
  byte bVar2;
  byte bVar3;
  undefined8 local_res8;
  
  cVar1 = *(char *)(param_1 + 8);
  bVar3 = *(byte *)(param_1 + 10) >> 1 & 1;
  bVar2 = (*(byte *)(param_1 + 10) & 1) << 2;
  local_res8 = (ulonglong)(bVar3 | bVar2) << 0x30;
  if (cVar1 != '\0') {
    if (cVar1 == '\x01') {
      local_res8._0_5_ = 0x100000000;
    }
    else {
      if (cVar1 != '\x02') goto LAB_1e5dcf73be0;
      local_res8._0_5_ = 0x200000000;
    }
    local_res8 = (ulonglong)
                 CONCAT16((-(*(int *)(param_1 + 4) != 0) & 4U | bVar2) ^ bVar3,
                          (undefined6)local_res8);
    return local_res8;
  }
LAB_1e5dcf73be0:
  local_res8 = (ulonglong)local_res8._5_3_ << 0x28;
  return local_res8;
}

