/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcdc9fd0
 * RVA: 0x1C9FD0
 * Ghidra symbol: FUN_1e5dcdc9fd0
 * Signature: undefined FUN_1e5dcdc9fd0(void)
 */

uint FUN_1e5dcdc9fd0(longlong *param_1,ulonglong param_2)

{
  int iVar1;
  uint uVar2;
  
  uVar2 = ~*(uint *)(param_1[0x1f] + -4 + (longlong)(int)param_1[0x1e] * 4);
  iVar1 = (int)param_2;
  uVar2 = uVar2 >> 8 ^
          *(uint *)(&DAT_1e5dd256440 + ((ulonglong)(uVar2 & 0xff) ^ param_2 & 0xff) * 4);
  uVar2 = uVar2 >> 8 ^
          *(uint *)(&DAT_1e5dd256440 + (ulonglong)(iVar1 >> 8 & 0xffU ^ uVar2 & 0xff) * 4);
  uVar2 = uVar2 >> 8 ^
          *(uint *)(&DAT_1e5dd256440 + (ulonglong)(iVar1 >> 0x10 & 0xffU ^ uVar2 & 0xff) * 4);
  uVar2 = ~(uVar2 >> 8 ^
           *(uint *)(&DAT_1e5dd256440 +
                    ((ulonglong)(iVar1 >> 0x18 & 0xff) ^ (ulonglong)uVar2 & 0xff) * 4));
  if (*(uint *)(*param_1 + 0x4090) == uVar2) {
    FUN_1e5dcdde8a0(uVar2,4,(longlong)iVar1);
  }
  return uVar2;
}

