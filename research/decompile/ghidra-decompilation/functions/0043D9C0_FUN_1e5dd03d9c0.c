/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd03d9c0
 * RVA: 0x43D9C0
 * Ghidra symbol: FUN_1e5dd03d9c0
 * Signature: undefined FUN_1e5dd03d9c0(void)
 */

undefined8 FUN_1e5dd03d9c0(undefined8 param_1,byte *param_2,byte *param_3)

{
  byte bVar1;
  ulonglong uVar2;
  undefined8 uVar3;
  byte *pbVar4;
  uint uVar5;
  
  pbVar4 = param_2 + 1;
  uVar2 = (ulonglong)*param_2 / 0x28;
  uVar3 = FUN_1e5dcfe8520(param_1,"%u.%u",uVar2,(uint)*param_2 + (int)uVar2 * -0x28);
  if (((int)uVar3 == 0) && (pbVar4 < param_3)) {
    do {
      uVar5 = 0;
      do {
        if ((uVar5 & 0xff000000) != 0) {
          return 0;
        }
        bVar1 = *pbVar4;
        pbVar4 = pbVar4 + 1;
        uVar5 = bVar1 & 0x7f | uVar5 << 7;
      } while ((char)bVar1 < '\0');
      uVar3 = FUN_1e5dcfe8520(param_1,&DAT_1e5dd1be12c);
    } while (pbVar4 < param_3);
    return uVar3;
  }
  return uVar3;
}

