/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd0d92bc
 * RVA: 0x4D92BC
 * Ghidra symbol: FUN_1e5dd0d92bc
 * Signature: undefined FUN_1e5dd0d92bc(void)
 */

/* WARNING: Function: _guard_dispatch_icall replaced with injection: guard_dispatch_icall */

undefined8 FUN_1e5dd0d92bc(undefined8 *param_1)

{
  ulonglong uVar1;
  undefined8 uVar2;
  ulonglong uVar3;
  ulonglong *puVar4;
  byte bVar5;
  sbyte sVar6;
  uint uVar7;
  ulonglong *puVar8;
  ulonglong *puVar9;
  ulonglong *puVar10;
  ulonglong uVar11;
  ulonglong *puVar12;
  ulonglong *puVar13;
  
  uVar1 = DAT_1e5dd2f8b80;
  puVar8 = *(ulonglong **)*param_1;
  if (puVar8 == (ulonglong *)0x0) {
    uVar2 = 0xffffffff;
  }
  else {
    bVar5 = (byte)DAT_1e5dd2f8b80 & 0x3f;
    puVar10 = (ulonglong *)
              ((DAT_1e5dd2f8b80 ^ *puVar8) >> bVar5 | (DAT_1e5dd2f8b80 ^ *puVar8) << 0x40 - bVar5);
    puVar8 = (ulonglong *)
             ((DAT_1e5dd2f8b80 ^ puVar8[1]) >> bVar5 | (DAT_1e5dd2f8b80 ^ puVar8[1]) << 0x40 - bVar5
             );
    if ((undefined1 *)((longlong)puVar10 + -1) < (undefined1 *)0xfffffffffffffffe) {
      uVar7 = (uint)DAT_1e5dd2f8b80 & 0x3f;
      puVar9 = puVar8;
      uVar3 = DAT_1e5dd2f8b80;
      puVar13 = puVar10;
      while (puVar8 = puVar8 + -1, puVar10 <= puVar8) {
        if (*puVar8 != uVar1) {
          uVar3 = *puVar8 ^ uVar3;
          *puVar8 = uVar1;
          (*(code *)(uVar3 >> (sbyte)uVar7 | uVar3 << 0x40 - (sbyte)uVar7))();
          uVar7 = (uint)DAT_1e5dd2f8b80 & 0x3f;
          uVar11 = DAT_1e5dd2f8b80 ^ **(ulonglong **)*param_1;
          uVar3 = DAT_1e5dd2f8b80 ^ (*(ulonglong **)*param_1)[1];
          sVar6 = (sbyte)uVar7;
          puVar12 = (ulonglong *)(uVar11 >> sVar6 | uVar11 << 0x40 - sVar6);
          puVar4 = (ulonglong *)(uVar3 >> sVar6 | uVar3 << 0x40 - sVar6);
          uVar3 = DAT_1e5dd2f8b80;
          if ((puVar12 != puVar13) || (puVar4 != puVar9)) {
            puVar8 = puVar4;
            puVar9 = puVar4;
            puVar10 = puVar12;
            puVar13 = puVar12;
          }
        }
      }
      if (puVar10 != (ulonglong *)&DAT_ffffffffffffffff) {
        FUN_1e5dd0e06e0(puVar10);
        uVar3 = DAT_1e5dd2f8b80;
      }
      **(ulonglong **)*param_1 = uVar3;
      *(ulonglong *)(*(longlong *)*param_1 + 8) = uVar3;
      *(ulonglong *)(*(longlong *)*param_1 + 0x10) = uVar3;
    }
    uVar2 = 0;
  }
  return uVar2;
}

