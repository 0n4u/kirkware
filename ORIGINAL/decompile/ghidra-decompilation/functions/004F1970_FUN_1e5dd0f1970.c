/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd0f1970
 * RVA: 0x4F1970
 * Ghidra symbol: FUN_1e5dd0f1970
 * Signature: undefined FUN_1e5dd0f1970(void)
 */

void FUN_1e5dd0f1970(char *param_1,longlong param_2)

{
  byte bVar1;
  DWORD DVar2;
  
  param_1[0] = 'L';
  param_1[1] = 'o';
  param_1[2] = 'c';
  param_1[3] = 'a';
  param_1[4] = 'l';
  param_1[5] = '\\';
  param_1[6] = '{';
  param_1[7] = 'C';
  param_1[8] = '1';
  param_1[9] = '5';
  param_1[10] = '7';
  param_1[0xb] = '3';
  param_1[0xc] = '0';
  param_1[0xd] = 'E';
  param_1[0xe] = '2';
  param_1[0xf] = '-';
  param_1[0x10] = '1';
  param_1[0x11] = '4';
  param_1[0x12] = '5';
  param_1[0x13] = 'C';
  param_1[0x14] = '-';
  param_1[0x15] = '4';
  param_1[0x16] = 'c';
  param_1[0x17] = '5';
  param_1[0x18] = 'e';
  param_1[0x19] = '-';
  param_1[0x1a] = 'B';
  param_1[0x1b] = '0';
  param_1[0x1c] = '0';
  param_1[0x1d] = '5';
  param_1[0x1e] = '-';
  param_1[0x1f] = '3';
  param_1[0x20] = 'B';
  param_1[0x21] = 'C';
  param_1[0x22] = '7';
  param_1[0x23] = '5';
  param_1[0x24] = '3';
  param_1[0x25] = 'F';
  param_1[0x26] = '4';
  param_1[0x27] = '2';
  param_1[0x28] = '4';
  param_1[0x29] = '7';
  param_1[0x2a] = '5';
  param_1[0x2b] = '}';
  param_1[0x2c] = '-';
  param_1[0x2d] = 'o';
  param_1[0x2e] = 'n';
  param_1[0x2f] = 'c';
  param_1[0x30] = 'e';
  param_1[0x31] = '-';
  param_1[0x32] = 'f';
  param_1[0x33] = 'l';
  param_1[0x34] = 'a';
  param_1[0x35] = 'g';
  param_1[0x36] = ((byte)param_2 & 0xf) + 0x41;
  param_1[0x37] = ((char)(byte)param_2 >> 4 & 0xfU) + 0x41;
  param_1[0x38] = ((byte)((ulonglong)param_2 >> 8) & 0xf) + 0x41;
  param_1[0x39] = ((byte)(param_2 >> 0xc) & 0xf) + 0x41;
  param_1[0x3a] = ((byte)((ulonglong)param_2 >> 0x10) & 0xf) + 0x41;
  param_1[0x3b] = ((byte)(param_2 >> 0x14) & 0xf) + 0x41;
  param_1[0x3c] = ((byte)((ulonglong)param_2 >> 0x18) & 0xf) + 0x41;
  param_1[0x3d] = ((byte)(param_2 >> 0x1c) & 0xf) + 0x41;
  param_1[0x3e] = ((byte)((ulonglong)param_2 >> 0x20) & 0xf) + 0x41;
  param_1[0x3f] = ((byte)(param_2 >> 0x24) & 0xf) + 0x41;
  param_1[0x40] = ((byte)((ulonglong)param_2 >> 0x28) & 0xf) + 0x41;
  param_1[0x41] = ((byte)(param_2 >> 0x2c) & 0xf) + 0x41;
  param_1[0x42] = ((byte)((ulonglong)param_2 >> 0x30) & 0xf) + 0x41;
  param_1[0x43] = ((byte)(param_2 >> 0x34) & 0xf) + 0x41;
  bVar1 = (byte)((ulonglong)param_2 >> 0x38);
  param_1[0x44] = (bVar1 & 0xf) + 0x41;
  param_1[0x45] = ((char)bVar1 >> 4 & 0xfU) + 0x41;
  param_1[0x46] = '\0';
  DVar2 = GetCurrentProcessId();
  param_1[0x46] = ((byte)DVar2 & 0xf) + 0x41;
  param_1[0x47] = ((byte)(DVar2 >> 4) & 0xf) + 0x41;
  param_1[0x48] = ((byte)(DVar2 >> 8) & 0xf) + 0x41;
  param_1[0x49] = ((byte)(DVar2 >> 0xc) & 0xf) + 0x41;
  param_1[0x4a] = ((byte)(DVar2 >> 0x10) & 0xf) + 0x41;
  param_1[0x4b] = ((byte)(DVar2 >> 0x14) & 0xf) + 0x41;
  bVar1 = (byte)(DVar2 >> 0x18);
  param_1[0x4c] = (bVar1 & 0xf) + 0x41;
  param_1[0x4d] = (bVar1 >> 4) + 0x41;
  param_1[0x4e] = '\0';
  return;
}

