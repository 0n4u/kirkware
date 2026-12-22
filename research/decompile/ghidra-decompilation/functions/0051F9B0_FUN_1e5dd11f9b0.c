/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd11f9b0
 * RVA: 0x51F9B0
 * Ghidra symbol: FUN_1e5dd11f9b0
 * Signature: undefined FUN_1e5dd11f9b0(void)
 */

undefined8 FUN_1e5dd11f9b0(char *param_1,longlong param_2,longlong param_3)

{
  byte *pbVar1;
  char cVar2;
  byte bVar3;
  ulonglong uVar4;
  ulonglong uVar5;
  
  FUN_1e5dd16b110(param_2,0);
  uVar5 = 0;
  if (param_3 * 2 != 0) {
    do {
      cVar2 = *param_1;
      if ((byte)(cVar2 - 0x30U) < 10) {
        bVar3 = cVar2 - 0x30;
      }
      else if ((byte)(cVar2 + 0xbfU) < 6) {
        bVar3 = cVar2 - 0x37;
      }
      else {
        if (5 < (byte)(cVar2 + 0x9fU)) {
          return 0xffffee00;
        }
        bVar3 = cVar2 + 0xa9;
      }
      uVar4 = uVar5 >> 1;
      if ((uVar5 & 1) == 0) {
        bVar3 = bVar3 << 4;
      }
      uVar5 = uVar5 + 1;
      pbVar1 = (byte *)(uVar4 + param_2);
      *pbVar1 = *pbVar1 | bVar3;
      param_1 = param_1 + 1;
    } while (uVar5 < (ulonglong)(param_3 * 2));
  }
  return 0;
}

