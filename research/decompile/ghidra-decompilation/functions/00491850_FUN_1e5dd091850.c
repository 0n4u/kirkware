/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd091850
 * RVA: 0x491850
 * Ghidra symbol: FUN_1e5dd091850
 * Signature: undefined FUN_1e5dd091850(void)
 */

ulonglong FUN_1e5dd091850(uint *param_1,ulonglong param_2,ulonglong param_3)

{
  uint uVar1;
  ulonglong uVar2;
  uint *puVar3;
  ulonglong uVar4;
  
  param_3 = ~param_3;
  uVar2 = param_2;
  if (4 < param_2) {
    for (; ((ulonglong)param_1 & 3) != 0; param_1 = (uint *)((longlong)param_1 + 1)) {
      param_2 = param_2 - 1;
      param_3 = param_3 >> 8 ^
                *(ulonglong *)(&DAT_1e5dd1cddc0 + (param_3 & 0xff ^ (ulonglong)(byte)*param_1) * 8);
    }
    uVar2 = (ulonglong)((uint)param_2 & 3);
    puVar3 = (uint *)((param_2 & 0xfffffffffffffffc) + (longlong)param_1);
    for (; param_1 < puVar3; param_1 = param_1 + 1) {
      uVar4 = (ulonglong)*param_1 ^ param_3 & 0xffffffff;
      param_3 = *(ulonglong *)(&DAT_1e5dd1ce5c0 + (uVar4 >> 0x10 & 0xff) * 8) ^
                *(ulonglong *)(&DAT_1e5dd1cedc0 + (uVar4 >> 8 & 0xff) * 8) ^
                *(ulonglong *)(&DAT_1e5dd1cddc0 + (uVar4 >> 0x18) * 8) ^
                *(ulonglong *)(&DAT_1e5dd1cf5c0 + (uVar4 & 0xff) * 8) ^ param_3 >> 0x20;
    }
  }
  for (; uVar2 != 0; uVar2 = uVar2 - 1) {
    uVar1 = *param_1;
    param_1 = (uint *)((longlong)param_1 + 1);
    param_3 = param_3 >> 8 ^
              *(ulonglong *)(&DAT_1e5dd1cddc0 + (param_3 & 0xff ^ (ulonglong)(byte)uVar1) * 8);
  }
  return ~param_3;
}

