/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcdc9ec0
 * RVA: 0x1C9EC0
 * Ghidra symbol: FUN_1e5dcdc9ec0
 * Signature: undefined FUN_1e5dcdc9ec0(void)
 */

uint FUN_1e5dcdc9ec0(longlong *param_1,ulonglong param_2)

{
  uint uVar1;
  
  uVar1 = ~*(uint *)(param_1[0x1f] + -4 + (longlong)(int)param_1[0x1e] * 4);
  uVar1 = uVar1 >> 8 ^
          *(uint *)(&DAT_1e5dd256440 + ((ulonglong)(uVar1 & 0xff) ^ param_2 & 0xff) * 4);
  uVar1 = uVar1 >> 8 ^
          *(uint *)(&DAT_1e5dd256440 +
                   ((longlong)param_2 >> 8 & 0xffU ^ (ulonglong)(uVar1 & 0xff)) * 4);
  uVar1 = uVar1 >> 8 ^
          *(uint *)(&DAT_1e5dd256440 +
                   ((longlong)param_2 >> 0x10 & 0xffU ^ (ulonglong)(uVar1 & 0xff)) * 4);
  uVar1 = uVar1 >> 8 ^
          *(uint *)(&DAT_1e5dd256440 +
                   ((longlong)param_2 >> 0x18 & 0xffU ^ (ulonglong)(uVar1 & 0xff)) * 4);
  uVar1 = uVar1 >> 8 ^
          *(uint *)(&DAT_1e5dd256440 +
                   ((longlong)param_2 >> 0x20 & 0xffU ^ (ulonglong)(uVar1 & 0xff)) * 4);
  uVar1 = uVar1 >> 8 ^
          *(uint *)(&DAT_1e5dd256440 +
                   ((longlong)param_2 >> 0x28 & 0xffU ^ (ulonglong)(uVar1 & 0xff)) * 4);
  uVar1 = uVar1 >> 8 ^
          *(uint *)(&DAT_1e5dd256440 +
                   ((longlong)param_2 >> 0x30 & 0xffU ^ (ulonglong)(uVar1 & 0xff)) * 4);
  uVar1 = ~(uVar1 >> 8 ^
           *(uint *)(&DAT_1e5dd256440 +
                    ((longlong)param_2 >> 0x38 & 0xffU ^ (ulonglong)uVar1 & 0xff) * 4));
  if (*(uint *)(*param_1 + 0x4090) == uVar1) {
    FUN_1e5dcdde8a0(uVar1,0xc,param_2);
  }
  return uVar1;
}

