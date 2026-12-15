/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd098e20
 * RVA: 0x498E20
 * Ghidra symbol: FUN_1e5dd098e20
 * Signature: undefined FUN_1e5dd098e20(void)
 */

int FUN_1e5dd098e20(longlong param_1,int param_2,int param_3,char param_4,uint param_5,int param_6)

{
  ulonglong uVar1;
  ulonglong uVar2;
  uint uVar3;
  ulonglong uVar4;
  uint uVar5;
  int iVar6;
  
  uVar4 = (ulonglong)(param_6 + 0x100);
  param_1 = param_1 + (ulonglong)
                      (((param_2 * 0x100 + param_3 & *(uint *)(param_1 + 0xb80)) <<
                       ((byte)*(undefined4 *)(param_1 + 0xb7c) & 0x1f)) * 3) * 2;
  iVar6 = 0;
  if (param_4 == '\0') {
    do {
      uVar5 = (uint)uVar4;
      uVar3 = uVar5 >> 1;
      uVar4 = (ulonglong)uVar3;
      iVar6 = iVar6 + (uint)(byte)(&DAT_1e5dd1cfdc0)
                                  [(ulonglong)(*(ushort *)(param_1 + 0xb84 + uVar4 * 2) >> 4) ^
                                   (ulonglong)(-(uVar5 & 1) >> 4 & 0x7f)];
    } while (uVar3 != 1);
    return iVar6;
  }
  uVar5 = 0x100;
  do {
    param_5 = param_5 * 2;
    uVar2 = uVar4 >> 8;
    uVar1 = uVar4 >> 7;
    uVar3 = (int)uVar4 * 2;
    uVar4 = (ulonglong)uVar3;
    iVar6 = iVar6 + (uint)(byte)(&DAT_1e5dd1cfdc0)
                                [(ulonglong)
                                 (*(ushort *)
                                   (param_1 + 0xb84 +
                                   (ulonglong)((int)uVar2 + (uVar5 & param_5) + uVar5) * 2) >> 4) ^
                                 (ulonglong)(-((uint)uVar1 & 1) >> 4 & 0x7f)];
    uVar5 = uVar5 & ~(param_5 ^ uVar3);
  } while (uVar3 < 0x10000);
  return iVar6;
}

