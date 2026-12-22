/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd144c10
 * RVA: 0x544C10
 * Ghidra symbol: FUN_1e5dd144c10
 * Signature: undefined FUN_1e5dd144c10(void)
 */

ulonglong FUN_1e5dd144c10(longlong param_1)

{
  ulonglong uVar1;
  undefined8 *puVar2;
  longlong lVar3;
  int iVar4;
  ulonglong uVar5;
  ulonglong uVar6;
  uint uVar7;
  int iVar8;
  uint uVar9;
  ulonglong uVar10;
  
  uVar5 = FUN_1e5dd138b30();
  uVar1 = *(ulonglong *)(param_1 + 0x198);
  uVar10 = 0x4000;
  if (uVar5 < 0x4000) {
    uVar10 = uVar5;
  }
  if (uVar10 <= uVar1) {
    return 0;
  }
  uVar6 = FUN_1e5dd138220(param_1);
  uVar5 = 0x417d;
  if (uVar6 - 1 < 0x417c) {
    uVar5 = uVar6;
  }
  if (uVar5 < uVar1) {
LAB_1e5dd144d31:
    uVar5 = 0xffff9400;
  }
  else {
    uVar9 = (int)uVar5 - (int)uVar1;
    uVar5 = (ulonglong)uVar9;
    if ((int)uVar9 < 0) goto LAB_1e5dd144d36;
    puVar2 = *(undefined8 **)(param_1 + 0x80);
    uVar5 = *(longlong *)(param_1 + 0x178) - *(longlong *)(param_1 + 0x160);
    if (puVar2 != (undefined8 *)0x0) {
      lVar3 = puVar2[0x10];
      if (lVar3 == 0) {
LAB_1e5dd144d0b:
        FUN_1e5dd1599b0(param_1,1,
                        "C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_msg.c"
                        ,0x1594,"should never happen");
        goto LAB_1e5dd144d31;
      }
      uVar7 = *(uint *)(lVar3 + 8) >> 0xc & 0xf;
      if (uVar7 == 2) {
        iVar8 = (int)puVar2[3] + (*(uint *)(lVar3 + 8) & 0x1f) * 2;
      }
      else {
        if ((((uVar7 != 6) && (uVar7 != 7)) && (uVar7 != 8)) && (uVar7 != 0xb))
        goto LAB_1e5dd144d0b;
        iVar8 = (int)*puVar2;
      }
      iVar4 = iVar8 + 0x10;
      if (*(char *)((longlong)puVar2 + 0x141) == '\0') {
        iVar4 = iVar8;
      }
      uVar5 = (ulonglong)(uint)((int)uVar5 + iVar4);
    }
    iVar8 = (int)uVar5;
    if (-1 < iVar8) {
      if ((ulonglong)(longlong)(int)uVar9 <= (ulonglong)(longlong)iVar8) {
        return 0;
      }
      uVar6 = (longlong)(int)uVar9 - (longlong)iVar8;
      uVar5 = uVar10 - uVar1;
      if (uVar6 < uVar10 - uVar1) {
        uVar5 = uVar6;
      }
      return uVar5 & 0xffffffff;
    }
  }
LAB_1e5dd144d36:
  return uVar5 & 0xffffffff;
}

