/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd048150
 * RVA: 0x448150
 * Ghidra symbol: FUN_1e5dd048150
 * Signature: undefined FUN_1e5dd048150(void)
 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

undefined8
FUN_1e5dd048150(undefined8 param_1,longlong param_2,undefined8 param_3,ulonglong param_4,
               undefined8 param_5)

{
  longlong lVar1;
  undefined8 uVar2;
  ulonglong uVar3;
  uint uVar4;
  undefined1 uVar5;
  ulonglong uVar6;
  undefined1 auStack_148 [32];
  undefined1 local_128 [24];
  undefined1 local_110 [8];
  undefined1 local_108 [5];
  undefined2 uStack_103;
  undefined1 auStack_101 [201];
  ulonglong local_38;
  
  local_38 = DAT_1e5dd2f8b80 ^ (ulonglong)auStack_148;
  if (param_2 != 0) {
    *(ushort *)(param_2 + 0x4a) = *(ushort *)(param_2 + 0x4a) | 0x8000;
  }
  lVar1 = FUN_1e5dd0450f0(local_108,0xc4,0,"profile \'");
  uVar2 = FUN_1e5dd0450f0(local_108,lVar1 + 0x4f,lVar1,param_3);
  lVar1 = FUN_1e5dd0450f0(local_108,0xc4,uVar2,&DAT_1e5dd1bfa4c);
  uVar3 = param_4 >> 0x18;
  if ((uVar3 == 0x20) ||
     (((uVar3 - 0x30 < 0x2b && ((0x7fffffe03ffU >> (uVar3 - 0x30 & 0x3f) & 1) != 0)) ||
      (uVar3 - 0x61 < 0x1a)))) {
    uVar4 = (uint)param_4;
    uVar3 = (ulonglong)(uVar4 & 0xff0000);
    if ((((((uVar3 == 0x200000) || (uVar3 - 0x300000 < 0x90001)) || (uVar3 - 0x410000 < 0x190001))
         || (uVar3 - 0x610000 < 0x190001)) &&
        (((uVar3 = (ulonglong)(uVar4 & 0xff00), uVar3 == 0x2000 || (uVar3 - 0x3000 < 0x901)) ||
         ((uVar3 - 0x4100 < 0x1901 || (uVar3 - 0x6100 < 0x1901)))))) &&
       ((uVar3 = param_4 & 0xff, uVar3 == 0x20 ||
        (((uVar3 - 0x30 < 0x2b && ((0x7fffffe03ffU >> (uVar3 - 0x30 & 0x3f) & 1) != 0)) ||
         (uVar3 - 0x61 < 0x1a)))))) {
      local_108[lVar1] = 0x27;
      *(undefined2 *)(local_108 + lVar1 + 5) = 0x3a27;
      uVar5 = 0x3f;
      if (((uint)(param_4 >> 0x18) & 0xff) - 0x20 < 0x5f) {
        uVar5 = (undefined1)(param_4 >> 0x18);
      }
      local_108[lVar1 + 1] = uVar5;
      uVar6 = param_4 >> 0x10 & 0xff;
      uVar3 = 0x3f;
      if ((int)uVar6 - 0x20U < 0x5f) {
        uVar3 = uVar6;
      }
      local_108[lVar1 + 2] = (char)uVar3;
      uVar5 = 0x3f;
      if (((uint)(param_4 >> 8) & 0xff) - 0x20 < 0x5f) {
        uVar5 = (undefined1)(param_4 >> 8);
      }
      local_108[lVar1 + 3] = uVar5;
      uVar5 = 0x3f;
      if ((uVar4 & 0xff) - 0x20 < 0x5f) {
        uVar5 = (char)param_4;
      }
      local_108[lVar1 + 4] = uVar5;
      local_108[lVar1 + 7] = 0x20;
      lVar1 = lVar1 + 8;
      goto LAB_1e5dd048372;
    }
  }
  uVar2 = FUN_1e5dd044e70(local_128,local_110,3,param_4);
  uVar2 = FUN_1e5dd0450f0(local_108,0xc4,lVar1,uVar2);
  lVar1 = FUN_1e5dd0450f0(local_108,0xc4,uVar2,&DAT_1e5dd1bfa50);
LAB_1e5dd048372:
  FUN_1e5dd0450f0(local_108,0xc4,lVar1,param_5);
  FUN_1e5dd044b20(param_1,local_108,(param_2 != 0) + '\x01');
  return 0;
}

