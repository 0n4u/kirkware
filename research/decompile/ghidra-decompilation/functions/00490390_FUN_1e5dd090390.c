/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd090390
 * RVA: 0x490390
 * Ghidra symbol: FUN_1e5dd090390
 * Signature: undefined FUN_1e5dd090390(void)
 */

void FUN_1e5dd090390(undefined2 *param_1,longlong param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  uint uVar3;
  undefined4 *puVar4;
  ulonglong uVar5;
  ulonglong uVar6;
  longlong lVar7;
  undefined2 *puVar8;
  
  *(int *)(param_1 + 0x3746) = (1 << ((byte)*(undefined4 *)(param_2 + 0x1c) & 0x1f)) + -1;
  uVar3 = 0x300 << ((char)*(undefined4 *)(param_2 + 0x14) + (char)*(undefined4 *)(param_2 + 0x18) &
                   0x1fU);
  uVar5 = (ulonglong)uVar3;
  puVar8 = param_1;
  if (uVar3 != 0) {
    for (; uVar5 != 0; uVar5 = uVar5 - 1) {
      *puVar8 = 0x400;
      puVar8 = puVar8 + 1;
    }
  }
  uVar5 = 0;
  *(undefined4 *)(param_1 + 0x3748) = *(undefined4 *)(param_2 + 0x14);
  uVar1 = *(undefined4 *)(param_2 + 0x14);
  uVar2 = *(undefined4 *)(param_2 + 0x18);
  *(undefined8 *)(param_1 + 0x373c) = 0;
  *(uint *)(param_1 + 0x374a) = (0x100 << ((byte)uVar2 & 0x1f)) - (0x100U >> ((byte)uVar1 & 0x1f));
  *(undefined8 *)(param_1 + 0x3740) = 0;
  *(undefined4 *)(param_1 + 0x3744) = 0;
  uVar1 = *(undefined4 *)(param_2 + 0x1c);
  *(undefined4 *)(param_1 + 0x3736) = 0xffffffff;
  *(int *)(param_1 + 0x3746) = (1 << ((byte)uVar1 & 0x1f)) + -1;
  *(undefined4 *)(param_1 + 0x3738) = 0;
  *(undefined4 *)(param_1 + 0x373a) = 5;
  uVar6 = uVar5;
  do {
    uVar3 = (int)uVar6 + 1;
    param_1[uVar6 + 0x3000] = 0x400;
    param_1[uVar6 + 0x30f0] = 0x400;
    uVar6 = (ulonglong)uVar3;
  } while (uVar3 <= *(uint *)(param_1 + 0x3746));
  param_1[0x30c0] = 0x400;
  param_1[0x30cc] = 0x400;
  param_1[0x30d8] = 0x400;
  param_1[0x30e4] = 0x400;
  uVar6 = uVar5;
  do {
    uVar3 = (int)uVar6 + 1;
    param_1[uVar6 + 0x3010] = 0x400;
    param_1[uVar6 + 0x3100] = 0x400;
    uVar6 = (ulonglong)uVar3;
  } while (uVar3 <= *(uint *)(param_1 + 0x3746));
  param_1[0x30c1] = 0x400;
  param_1[0x30cd] = 0x400;
  param_1[0x30d9] = 0x400;
  param_1[0x30e5] = 0x400;
  uVar6 = uVar5;
  do {
    uVar3 = (int)uVar6 + 1;
    param_1[uVar6 + 0x3020] = 0x400;
    param_1[uVar6 + 0x3110] = 0x400;
    uVar6 = (ulonglong)uVar3;
  } while (uVar3 <= *(uint *)(param_1 + 0x3746));
  param_1[0x30c2] = 0x400;
  param_1[0x30ce] = 0x400;
  param_1[0x30da] = 0x400;
  param_1[0x30e6] = 0x400;
  uVar6 = uVar5;
  do {
    uVar3 = (int)uVar6 + 1;
    param_1[uVar6 + 0x3030] = 0x400;
    param_1[uVar6 + 0x3120] = 0x400;
    uVar6 = (ulonglong)uVar3;
  } while (uVar3 <= *(uint *)(param_1 + 0x3746));
  param_1[0x30c3] = 0x400;
  param_1[0x30cf] = 0x400;
  param_1[0x30db] = 0x400;
  param_1[0x30e7] = 0x400;
  uVar6 = uVar5;
  do {
    uVar3 = (int)uVar6 + 1;
    param_1[uVar6 + 0x3040] = 0x400;
    param_1[uVar6 + 0x3130] = 0x400;
    uVar6 = (ulonglong)uVar3;
  } while (uVar3 <= *(uint *)(param_1 + 0x3746));
  param_1[0x30c4] = 0x400;
  param_1[0x30d0] = 0x400;
  param_1[0x30dc] = 0x400;
  param_1[0x30e8] = 0x400;
  uVar6 = uVar5;
  do {
    uVar3 = (int)uVar6 + 1;
    param_1[uVar6 + 0x3050] = 0x400;
    param_1[uVar6 + 0x3140] = 0x400;
    uVar6 = (ulonglong)uVar3;
  } while (uVar3 <= *(uint *)(param_1 + 0x3746));
  param_1[0x30c5] = 0x400;
  param_1[0x30d1] = 0x400;
  param_1[0x30dd] = 0x400;
  param_1[0x30e9] = 0x400;
  uVar6 = uVar5;
  do {
    uVar3 = (int)uVar6 + 1;
    param_1[uVar6 + 0x3060] = 0x400;
    param_1[uVar6 + 0x3150] = 0x400;
    uVar6 = (ulonglong)uVar3;
  } while (uVar3 <= *(uint *)(param_1 + 0x3746));
  param_1[0x30c6] = 0x400;
  param_1[0x30d2] = 0x400;
  param_1[0x30de] = 0x400;
  param_1[0x30ea] = 0x400;
  uVar6 = uVar5;
  do {
    uVar3 = (int)uVar6 + 1;
    param_1[uVar6 + 0x3070] = 0x400;
    param_1[uVar6 + 0x3160] = 0x400;
    uVar6 = (ulonglong)uVar3;
  } while (uVar3 <= *(uint *)(param_1 + 0x3746));
  param_1[0x30c7] = 0x400;
  param_1[0x30d3] = 0x400;
  param_1[0x30df] = 0x400;
  param_1[0x30eb] = 0x400;
  uVar6 = uVar5;
  do {
    uVar3 = (int)uVar6 + 1;
    param_1[uVar6 + 0x3080] = 0x400;
    param_1[uVar6 + 0x3170] = 0x400;
    uVar6 = (ulonglong)uVar3;
  } while (uVar3 <= *(uint *)(param_1 + 0x3746));
  param_1[0x30c8] = 0x400;
  param_1[0x30d4] = 0x400;
  param_1[0x30e0] = 0x400;
  param_1[0x30ec] = 0x400;
  uVar6 = uVar5;
  do {
    uVar3 = (int)uVar6 + 1;
    param_1[uVar6 + 0x3090] = 0x400;
    param_1[uVar6 + 0x3180] = 0x400;
    uVar6 = (ulonglong)uVar3;
  } while (uVar3 <= *(uint *)(param_1 + 0x3746));
  param_1[0x30c9] = 0x400;
  param_1[0x30d5] = 0x400;
  param_1[0x30e1] = 0x400;
  param_1[0x30ed] = 0x400;
  uVar6 = uVar5;
  do {
    uVar3 = (int)uVar6 + 1;
    param_1[uVar6 + 0x30a0] = 0x400;
    param_1[uVar6 + 0x3190] = 0x400;
    uVar6 = (ulonglong)uVar3;
  } while (uVar3 <= *(uint *)(param_1 + 0x3746));
  param_1[0x30ca] = 0x400;
  param_1[0x30d6] = 0x400;
  param_1[0x30e2] = 0x400;
  param_1[0x30ee] = 0x400;
  do {
    uVar3 = (int)uVar5 + 1;
    param_1[uVar5 + 0x30b0] = 0x400;
    param_1[uVar5 + 0x31a0] = 0x400;
    uVar5 = (ulonglong)uVar3;
  } while (uVar3 <= *(uint *)(param_1 + 0x3746));
  param_1[0x30cb] = 0x400;
  puVar4 = (undefined4 *)(param_1 + 0x31b2);
  param_1[0x30d7] = 0x400;
  lVar7 = 4;
  param_1[0x30e3] = 0x400;
  param_1[0x30ef] = 0x400;
  do {
    puVar4[-1] = 0x4000400;
    *puVar4 = 0x4000400;
    puVar4[1] = 0x4000400;
    puVar4[2] = 0x4000400;
    puVar4[3] = 0x4000400;
    puVar4[4] = 0x4000400;
    puVar4[5] = 0x4000400;
    puVar4[6] = 0x4000400;
    puVar4[7] = 0x4000400;
    puVar4[8] = 0x4000400;
    puVar4[9] = 0x4000400;
    puVar4[10] = 0x4000400;
    puVar4[0xb] = 0x4000400;
    puVar4[0xc] = 0x4000400;
    puVar4[0xd] = 0x4000400;
    puVar4[0xe] = 0x4000400;
    puVar4[0xf] = 0x4000400;
    puVar4[0x10] = 0x4000400;
    puVar4[0x11] = 0x4000400;
    puVar4[0x12] = 0x4000400;
    puVar4[0x13] = 0x4000400;
    puVar4[0x14] = 0x4000400;
    puVar4[0x15] = 0x4000400;
    puVar4[0x16] = 0x4000400;
    puVar4[0x17] = 0x4000400;
    puVar4[0x18] = 0x4000400;
    puVar4[0x19] = 0x4000400;
    puVar4[0x1a] = 0x4000400;
    puVar4[0x1b] = 0x4000400;
    puVar4[0x1c] = 0x4000400;
    puVar4[0x1d] = 0x4000400;
    puVar4[0x1e] = 0x4000400;
    puVar4 = puVar4 + 0x20;
    lVar7 = lVar7 + -1;
  } while (lVar7 != 0);
  *(undefined4 *)(param_1 + 0x32b0) = 0x4000400;
  *(undefined4 *)(param_1 + 0x32b2) = 0x4000400;
  *(undefined4 *)(param_1 + 0x32b4) = 0x4000400;
  *(undefined4 *)(param_1 + 0x32b6) = 0x4000400;
  *(undefined4 *)(param_1 + 0x32b8) = 0x4000400;
  *(undefined4 *)(param_1 + 0x32ba) = 0x4000400;
  *(undefined4 *)(param_1 + 0x32bc) = 0x4000400;
  *(undefined4 *)(param_1 + 0x32be) = 0x4000400;
  *(undefined4 *)(param_1 + 0x32c0) = 0x4000400;
  *(undefined4 *)(param_1 + 0x32c2) = 0x4000400;
  *(undefined4 *)(param_1 + 0x32c4) = 0x4000400;
  *(undefined4 *)(param_1 + 0x32c6) = 0x4000400;
  *(undefined4 *)(param_1 + 13000) = 0x4000400;
  *(undefined4 *)(param_1 + 0x32ca) = 0x4000400;
  *(undefined4 *)(param_1 + 0x32cc) = 0x4000400;
  *(undefined4 *)(param_1 + 0x32ce) = 0x4000400;
  *(undefined4 *)(param_1 + 0x32d0) = 0x4000400;
  *(undefined4 *)(param_1 + 0x32d2) = 0x4000400;
  *(undefined4 *)(param_1 + 0x32d4) = 0x4000400;
  *(undefined4 *)(param_1 + 0x32d6) = 0x4000400;
  *(undefined4 *)(param_1 + 0x32d8) = 0x4000400;
  *(undefined4 *)(param_1 + 0x32da) = 0x4000400;
  *(undefined4 *)(param_1 + 0x32dc) = 0x4000400;
  *(undefined4 *)(param_1 + 0x32de) = 0x4000400;
  *(undefined4 *)(param_1 + 0x32e0) = 0x4000400;
  *(undefined4 *)(param_1 + 0x32e2) = 0x4000400;
  *(undefined4 *)(param_1 + 0x32e4) = 0x4000400;
  *(undefined4 *)(param_1 + 0x32e6) = 0x4000400;
  *(undefined4 *)(param_1 + 0x32e8) = 0x4000400;
  *(undefined4 *)(param_1 + 0x32ea) = 0x4000400;
  *(undefined4 *)(param_1 + 0x32ec) = 0x4000400;
  *(undefined4 *)(param_1 + 0x32ee) = 0x4000400;
  *(undefined4 *)(param_1 + 0x32f0) = 0x4000400;
  *(undefined4 *)(param_1 + 0x32f2) = 0x4000400;
  *(undefined4 *)(param_1 + 0x32f4) = 0x4000400;
  *(undefined4 *)(param_1 + 0x32f6) = 0x4000400;
  *(undefined4 *)(param_1 + 0x32f8) = 0x4000400;
  *(undefined4 *)(param_1 + 0x32fa) = 0x4000400;
  *(undefined4 *)(param_1 + 0x32fc) = 0x4000400;
  *(undefined4 *)(param_1 + 0x32fe) = 0x4000400;
  *(undefined4 *)(param_1 + 0x3300) = 0x4000400;
  *(undefined4 *)(param_1 + 0x3302) = 0x4000400;
  *(undefined4 *)(param_1 + 0x3304) = 0x4000400;
  *(undefined4 *)(param_1 + 0x3306) = 0x4000400;
  *(undefined4 *)(param_1 + 0x3308) = 0x4000400;
  *(undefined4 *)(param_1 + 0x330a) = 0x4000400;
  *(undefined4 *)(param_1 + 0x330c) = 0x4000400;
  *(undefined4 *)(param_1 + 0x330e) = 0x4000400;
  *(undefined4 *)(param_1 + 0x3310) = 0x4000400;
  *(undefined4 *)(param_1 + 0x3312) = 0x4000400;
  *(undefined4 *)(param_1 + 0x3314) = 0x4000400;
  *(undefined4 *)(param_1 + 0x3316) = 0x4000400;
  *(undefined4 *)(param_1 + 0x3318) = 0x4000400;
  *(undefined4 *)(param_1 + 0x331a) = 0x4000400;
  *(undefined4 *)(param_1 + 0x331c) = 0x4000400;
  *(undefined4 *)(param_1 + 0x331e) = 0x4000400;
  *(undefined4 *)(param_1 + 0x3320) = 0x4000400;
  *(undefined4 *)(param_1 + 0x3322) = 0x4000400;
  *(undefined4 *)(param_1 + 0x3324) = 0x4000400;
  *(undefined4 *)(param_1 + 0x3326) = 0x4000400;
  *(undefined4 *)(param_1 + 0x3328) = 0x4000400;
  *(undefined4 *)(param_1 + 0x332a) = 0x4000400;
  *(undefined4 *)(param_1 + 0x332c) = 0x4000400;
  *(undefined4 *)(param_1 + 0x332e) = 0x4000400;
  *(undefined4 *)(param_1 + 0x3330) = 0x4000400;
  uVar3 = 1 << ((byte)*(undefined4 *)(param_2 + 0x1c) & 0x1f);
  uVar5 = (ulonglong)uVar3;
  *(undefined4 *)(param_1 + 0x3332) = 0x4000400;
  *(undefined4 *)(param_1 + 0x3534) = 0x4000400;
  if (uVar3 != 0) {
    puVar4 = (undefined4 *)(param_1 + 0x3336);
    do {
      puVar4[-1] = 0x4000400;
      *puVar4 = 0x4000400;
      puVar4[1] = 0x4000400;
      puVar4[2] = 0x4000400;
      puVar4[0x3f] = 0x4000400;
      puVar4[0x40] = 0x4000400;
      puVar4[0x41] = 0x4000400;
      puVar4[0x42] = 0x4000400;
      puVar4[0x100] = 0x4000400;
      puVar4[0x101] = 0x4000400;
      puVar4[0x102] = 0x4000400;
      puVar4[0x103] = 0x4000400;
      puVar4[0x140] = 0x4000400;
      puVar4[0x141] = 0x4000400;
      puVar4[0x142] = 0x4000400;
      puVar4[0x143] = 0x4000400;
      puVar4 = puVar4 + 4;
      uVar5 = uVar5 - 1;
    } while (uVar5 != 0);
  }
  puVar8 = param_1 + 0x3434;
  for (lVar7 = 0x100; lVar7 != 0; lVar7 = lVar7 + -1) {
    *puVar8 = 0x400;
    puVar8 = puVar8 + 1;
  }
  puVar8 = param_1 + 0x3636;
  for (lVar7 = 0x100; lVar7 != 0; lVar7 = lVar7 + -1) {
    *puVar8 = 0x400;
    puVar8 = puVar8 + 1;
  }
  *(undefined4 *)(param_1 + 0x3752) = 1;
  *(undefined8 *)(param_1 + 0x3754) = 0;
  *(undefined8 *)(param_1 + 0x3758) = 0;
  *(undefined8 *)(param_1 + 0x375c) = 0;
  return;
}

