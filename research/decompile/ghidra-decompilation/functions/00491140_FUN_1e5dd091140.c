/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd091140
 * RVA: 0x491140
 * Ghidra symbol: FUN_1e5dd091140
 * Signature: undefined FUN_1e5dd091140(void)
 */

uint FUN_1e5dd091140(uint *param_1,ulonglong param_2,uint param_3)

{
  uint uVar1;
  ulonglong uVar2;
  uint *puVar3;
  
  param_3 = ~param_3;
  uVar2 = param_2;
  if (8 < param_2) {
    for (; ((ulonglong)param_1 & 7) != 0; param_1 = (uint *)((longlong)param_1 + 1)) {
      param_3 = param_3 >> 8 ^
                *(uint *)(&DAT_1e5dd1cbdc0 +
                         ((ulonglong)(param_3 & 0xff) ^ (ulonglong)(byte)*param_1) * 4);
      uVar2 = uVar2 - 1;
    }
    param_2 = (ulonglong)((uint)uVar2 & 7);
    puVar3 = (uint *)((uVar2 & 0xfffffffffffffff8) + (longlong)param_1);
    for (; param_1 < puVar3; param_1 = param_1 + 2) {
      param_3 = param_3 ^ *param_1;
      uVar1 = param_1[1];
      param_3 = *(uint *)(&DAT_1e5dd1cd1c0 + (ulonglong)(byte)(param_3 >> 0x10) * 4) ^
                *(uint *)(&DAT_1e5dd1cd5c0 + (ulonglong)(byte)(param_3 >> 8) * 4) ^
                *(uint *)(&DAT_1e5dd1cc1c0 + (ulonglong)(byte)(uVar1 >> 0x10) * 4) ^
                *(uint *)(&DAT_1e5dd1cc5c0 + (ulonglong)(byte)(uVar1 >> 8) * 4) ^
                *(uint *)(&DAT_1e5dd1ccdc0 + (ulonglong)(param_3 >> 0x18) * 4) ^
                *(uint *)(&DAT_1e5dd1cbdc0 + (ulonglong)(uVar1 >> 0x18) * 4) ^
                *(uint *)(&DAT_1e5dd1cd9c0 + (ulonglong)(param_3 & 0xff) * 4) ^
                *(uint *)(&DAT_1e5dd1cc9c0 + (ulonglong)(uVar1 & 0xff) * 4);
    }
  }
  for (; param_2 != 0; param_2 = param_2 - 1) {
    uVar1 = *param_1;
    param_1 = (uint *)((longlong)param_1 + 1);
    param_3 = param_3 >> 8 ^
              *(uint *)(&DAT_1e5dd1cbdc0 +
                       ((ulonglong)(param_3 & 0xff) ^ (ulonglong)(byte)uVar1) * 4);
  }
  return ~param_3;
}

