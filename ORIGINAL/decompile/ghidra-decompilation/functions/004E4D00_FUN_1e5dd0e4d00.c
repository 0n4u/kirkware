/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd0e4d00
 * RVA: 0x4E4D00
 * Ghidra symbol: FUN_1e5dd0e4d00
 * Signature: undefined FUN_1e5dd0e4d00(void)
 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

byte * FUN_1e5dd0e4d00(byte *param_1,byte *param_2,undefined8 *param_3)

{
  byte bVar1;
  byte *pbVar2;
  byte *pbVar3;
  byte local_38 [32];
  ulonglong local_18;
  
  local_18 = DAT_1e5dd2f8b80 ^ (ulonglong)local_38;
  bVar1 = *param_2;
  local_38[0] = 0;
  local_38[1] = 0;
  local_38[2] = 0;
  local_38[3] = 0;
  local_38[4] = 0;
  local_38[5] = 0;
  local_38[6] = 0;
  local_38[7] = 0;
  local_38[8] = 0;
  local_38[9] = 0;
  local_38[10] = 0;
  local_38[0xb] = 0;
  local_38[0xc] = 0;
  local_38[0xd] = 0;
  local_38[0xe] = 0;
  local_38[0xf] = 0;
  local_38[0x10] = 0;
  local_38[0x11] = 0;
  local_38[0x12] = 0;
  local_38[0x13] = 0;
  local_38[0x14] = 0;
  local_38[0x15] = 0;
  local_38[0x16] = 0;
  local_38[0x17] = 0;
  local_38[0x18] = 0;
  local_38[0x19] = 0;
  local_38[0x1a] = 0;
  local_38[0x1b] = 0;
  local_38[0x1c] = 0;
  local_38[0x1d] = 0;
  local_38[0x1e] = 0;
  local_38[0x1f] = 0;
  while (bVar1 != 0) {
    local_38[(longlong)(int)(uint)bVar1 >> 3] =
         local_38[(longlong)(int)(uint)bVar1 >> 3] | '\x01' << (bVar1 & 7);
    pbVar3 = param_2 + 1;
    param_2 = param_2 + 1;
    bVar1 = *pbVar3;
  }
  if (param_1 == (byte *)0x0) {
    param_1 = (byte *)*param_3;
  }
  bVar1 = *param_1;
  while ((bVar1 != 0 && ((local_38[(longlong)(int)(uint)bVar1 >> 3] >> (bVar1 & 7) & 1) != 0))) {
    bVar1 = param_1[1];
    param_1 = param_1 + 1;
  }
  pbVar3 = param_1;
  if (bVar1 != 0) {
    bVar1 = *param_1;
    pbVar2 = param_1;
    do {
      pbVar3 = pbVar2 + 1;
      if ((local_38[(longlong)(int)(uint)bVar1 >> 3] >> (bVar1 & 7) & 1) != 0) {
        *pbVar2 = 0;
        break;
      }
      bVar1 = *pbVar3;
      pbVar2 = pbVar3;
    } while (bVar1 != 0);
  }
  *param_3 = pbVar3;
  pbVar2 = (byte *)0x0;
  if (pbVar3 != param_1) {
    pbVar2 = param_1;
  }
  return pbVar2;
}

