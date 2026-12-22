/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd12a310
 * RVA: 0x52A310
 * Ghidra symbol: FUN_1e5dd12a310
 * Signature: undefined FUN_1e5dd12a310(void)
 */

undefined8 FUN_1e5dd12a310(longlong param_1,ulonglong param_2,longlong param_3,ulonglong param_4)

{
  byte *pbVar1;
  ulonglong *puVar2;
  undefined8 uVar3;
  byte bVar4;
  ulonglong uVar5;
  
  uVar5 = 0;
  if (param_2 < (ulonglong)((param_4 & 7) != 0) + (param_4 >> 3)) {
    uVar3 = 0xfffffff8;
  }
  else {
    if ((param_1 != 0) && (FUN_1e5dd16b110(param_1,0,param_2 * 8), param_4 != 0)) {
      do {
        pbVar1 = (byte *)(uVar5 + param_3);
        bVar4 = (byte)uVar5;
        puVar2 = (ulonglong *)(param_1 + (uVar5 & 0xfffffffffffffff8));
        uVar5 = uVar5 + 1;
        *puVar2 = *puVar2 | (ulonglong)*pbVar1 << ((bVar4 & 7) << 3);
      } while (uVar5 < param_4);
    }
    uVar3 = 0;
  }
  return uVar3;
}

