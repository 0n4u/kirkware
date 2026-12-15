/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd1411f0
 * RVA: 0x5411F0
 * Ghidra symbol: FUN_1e5dd1411f0
 * Signature: undefined FUN_1e5dd1411f0(void)
 */

ulonglong FUN_1e5dd1411f0(longlong param_1)

{
  undefined8 *puVar1;
  longlong lVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  ulonglong uVar6;
  
  uVar6 = *(longlong *)(param_1 + 0x178) - *(longlong *)(param_1 + 0x160);
  puVar1 = *(undefined8 **)(param_1 + 0x80);
  if (puVar1 == (undefined8 *)0x0) {
    return uVar6 & 0xffffffff;
  }
  lVar2 = puVar1[0x10];
  if (lVar2 != 0) {
    uVar4 = *(uint *)(lVar2 + 8) >> 0xc & 0xf;
    if (uVar4 == 2) {
      iVar5 = (int)puVar1[3] + (*(uint *)(lVar2 + 8) & 0x1f) * 2;
    }
    else {
      if ((((uVar4 != 6) && (uVar4 != 7)) && (uVar4 != 8)) && (uVar4 != 0xb)) goto LAB_1e5dd141271;
      iVar5 = (int)*puVar1;
    }
    iVar3 = iVar5 + 0x10;
    if (*(char *)((longlong)puVar1 + 0x141) == '\0') {
      iVar3 = iVar5;
    }
    return (ulonglong)(uint)(iVar3 + (int)uVar6);
  }
LAB_1e5dd141271:
  FUN_1e5dd1599b0(param_1,1,
                  "C:\\Users\\User\\vcpkg\\buildtrees\\mbedtls\\src\\v3.6.2-bd2f1f8c2f.clean\\library\\ssl_msg.c"
                  ,0x1594,"should never happen");
  return 0xffff9400;
}

