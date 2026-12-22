/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcc0f690
 * RVA: 0xF690
 * Ghidra symbol: FUN_1e5dcc0f690
 * Signature: undefined FUN_1e5dcc0f690(void)
 */

ulonglong FUN_1e5dcc0f690(undefined8 param_1,undefined8 *param_2)

{
  ulonglong *puVar1;
  byte *pbVar2;
  ulonglong uVar3;
  ulonglong uVar4;
  
  puVar1 = param_2 + 2;
  if (0xf < (ulonglong)param_2[3]) {
    param_2 = (undefined8 *)*param_2;
  }
  uVar4 = 0;
  uVar3 = 0xcbf29ce484222325;
  if (*puVar1 != 0) {
    do {
      pbVar2 = (byte *)((longlong)param_2 + uVar4);
      uVar4 = uVar4 + 1;
      uVar3 = (uVar3 ^ *pbVar2) * 0x100000001b3;
    } while (uVar4 < *puVar1);
  }
  return uVar3;
}

