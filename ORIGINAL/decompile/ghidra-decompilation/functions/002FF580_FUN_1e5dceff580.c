/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dceff580
 * RVA: 0x2FF580
 * Ghidra symbol: FUN_1e5dceff580
 * Signature: undefined FUN_1e5dceff580(void)
 */

undefined8 FUN_1e5dceff580(LPCVOID param_1)

{
  _MEMORY_BASIC_INFORMATION local_38;
  
  VirtualQuery(param_1,&local_38,0x30);
  if ((local_38.State == 0x1000) && (((byte)local_38.Protect & 0xf0) != 0)) {
    return 1;
  }
  return 0;
}

