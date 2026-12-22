/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcf4e700
 * RVA: 0x34E700
 * Ghidra symbol: FUN_1e5dcf4e700
 * Signature: undefined FUN_1e5dcf4e700(void)
 */

uint FUN_1e5dcf4e700(uint param_1,uint *param_2,ulonglong param_3)

{
  uint *puVar1;
  ulonglong uVar2;
  uint uVar3;
  
  param_1 = ~param_1;
  for (; (param_3 != 0 && (((ulonglong)param_2 & 3) != 0));
      param_2 = (uint *)((longlong)param_2 + 1)) {
    param_1 = param_1 >> 8 ^
              *(uint *)(&DAT_1e5dd25cc00 +
                       (((ulonglong)(byte)*param_2 ^ (ulonglong)param_1) & 0xff) * 4);
    param_3 = param_3 - 1;
  }
  if (0x1f < param_3) {
    uVar2 = param_3 >> 5;
    param_3 = param_3 + uVar2 * -0x20;
    do {
      param_1 = param_1 ^ *param_2;
      uVar3 = *(uint *)(&DAT_1e5dd25d000 + (ulonglong)(byte)(param_1 >> 0x10) * 4) ^
              *(uint *)(&DAT_1e5dd25d400 + (ulonglong)(byte)(param_1 >> 8) * 4) ^
              *(uint *)(&DAT_1e5dd25cc00 + (ulonglong)(param_1 >> 0x18) * 4) ^
              *(uint *)(&DAT_1e5dd25d800 + (ulonglong)(param_1 & 0xff) * 4) ^ param_2[1];
      uVar3 = *(uint *)(&DAT_1e5dd25d000 + (ulonglong)(byte)(uVar3 >> 0x10) * 4) ^
              *(uint *)(&DAT_1e5dd25d400 + (ulonglong)(byte)(uVar3 >> 8) * 4) ^
              *(uint *)(&DAT_1e5dd25cc00 + (ulonglong)(uVar3 >> 0x18) * 4) ^
              *(uint *)(&DAT_1e5dd25d800 + (ulonglong)(uVar3 & 0xff) * 4) ^ param_2[2];
      uVar3 = *(uint *)(&DAT_1e5dd25d000 + (ulonglong)(byte)(uVar3 >> 0x10) * 4) ^
              *(uint *)(&DAT_1e5dd25d400 + (ulonglong)(byte)(uVar3 >> 8) * 4) ^
              *(uint *)(&DAT_1e5dd25cc00 + (ulonglong)(uVar3 >> 0x18) * 4) ^
              *(uint *)(&DAT_1e5dd25d800 + (ulonglong)(uVar3 & 0xff) * 4) ^ param_2[3];
      uVar3 = *(uint *)(&DAT_1e5dd25d000 + (ulonglong)(byte)(uVar3 >> 0x10) * 4) ^
              *(uint *)(&DAT_1e5dd25d400 + (ulonglong)(byte)(uVar3 >> 8) * 4) ^
              *(uint *)(&DAT_1e5dd25cc00 + (ulonglong)(uVar3 >> 0x18) * 4) ^
              *(uint *)(&DAT_1e5dd25d800 + (ulonglong)(uVar3 & 0xff) * 4) ^ param_2[4];
      uVar3 = *(uint *)(&DAT_1e5dd25d000 + (ulonglong)(byte)(uVar3 >> 0x10) * 4) ^
              *(uint *)(&DAT_1e5dd25d400 + (ulonglong)(byte)(uVar3 >> 8) * 4) ^
              *(uint *)(&DAT_1e5dd25cc00 + (ulonglong)(uVar3 >> 0x18) * 4) ^
              *(uint *)(&DAT_1e5dd25d800 + (ulonglong)(uVar3 & 0xff) * 4) ^ param_2[5];
      puVar1 = param_2 + 7;
      uVar3 = *(uint *)(&DAT_1e5dd25d000 + (ulonglong)(byte)(uVar3 >> 0x10) * 4) ^
              *(uint *)(&DAT_1e5dd25d400 + (ulonglong)(byte)(uVar3 >> 8) * 4) ^
              *(uint *)(&DAT_1e5dd25cc00 + (ulonglong)(uVar3 >> 0x18) * 4) ^
              *(uint *)(&DAT_1e5dd25d800 + (ulonglong)(uVar3 & 0xff) * 4) ^ param_2[6];
      param_2 = param_2 + 8;
      uVar3 = *(uint *)(&DAT_1e5dd25d000 + (ulonglong)(byte)(uVar3 >> 0x10) * 4) ^
              *(uint *)(&DAT_1e5dd25d400 + (ulonglong)(byte)(uVar3 >> 8) * 4) ^
              *(uint *)(&DAT_1e5dd25cc00 + (ulonglong)(uVar3 >> 0x18) * 4) ^
              *(uint *)(&DAT_1e5dd25d800 + (ulonglong)(uVar3 & 0xff) * 4) ^ *puVar1;
      param_1 = *(uint *)(&DAT_1e5dd25d000 + ((ulonglong)(uVar3 >> 0x10) & 0xff) * 4) ^
                *(uint *)(&DAT_1e5dd25d400 + ((ulonglong)(uVar3 >> 8) & 0xff) * 4) ^
                *(uint *)(&DAT_1e5dd25cc00 + (ulonglong)(uVar3 >> 0x18) * 4) ^
                *(uint *)(&DAT_1e5dd25d800 + ((ulonglong)uVar3 & 0xff) * 4);
      uVar2 = uVar2 - 1;
    } while (uVar2 != 0);
  }
  if (3 < param_3) {
    uVar2 = param_3 >> 2;
    param_3 = param_3 + uVar2 * -4;
    do {
      param_1 = param_1 ^ *param_2;
      param_2 = param_2 + 1;
      param_1 = *(uint *)(&DAT_1e5dd25d000 + (ulonglong)(byte)(param_1 >> 0x10) * 4) ^
                *(uint *)(&DAT_1e5dd25d400 + (ulonglong)(byte)(param_1 >> 8) * 4) ^
                *(uint *)(&DAT_1e5dd25cc00 + (ulonglong)(param_1 >> 0x18) * 4) ^
                *(uint *)(&DAT_1e5dd25d800 + (ulonglong)(param_1 & 0xff) * 4);
      uVar2 = uVar2 - 1;
    } while (uVar2 != 0);
  }
  for (; param_3 != 0; param_3 = param_3 - 1) {
    uVar3 = *param_2;
    param_2 = (uint *)((longlong)param_2 + 1);
    param_1 = param_1 >> 8 ^
              *(uint *)(&DAT_1e5dd25cc00 +
                       (((ulonglong)(byte)uVar3 ^ (ulonglong)param_1) & 0xff) * 4);
  }
  return ~param_1;
}

