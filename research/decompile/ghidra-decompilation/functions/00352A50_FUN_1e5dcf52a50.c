/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcf52a50
 * RVA: 0x352A50
 * Ghidra symbol: FUN_1e5dcf52a50
 * Signature: undefined FUN_1e5dcf52a50(void)
 */

void FUN_1e5dcf52a50(longlong param_1,char param_2)

{
  char cVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined8 uVar5;
  uint uVar6;
  uint uVar7;
  
  iVar4 = *(int *)(param_1 + 0x6c);
  if (0 < iVar4) {
    uVar6 = ~*(uint *)(param_1 + 0x288);
    iVar3 = *(int *)(param_1 + 0x294);
    uVar7 = (*(uint *)(param_1 + 0x28c) >> 0x1f | *(uint *)(param_1 + 0x28c) * 2) ^ uVar6;
    *(uint *)(param_1 + 0x288) = uVar6;
    *(uint *)(param_1 + 0x28c) = uVar7;
    if (1 < iVar3) {
      *(undefined4 *)(param_1 + 0x74) = 0;
    }
    if (1 < *(int *)(param_1 + 0x290)) {
      uVar5 = FUN_1e5dd0cbfc0(2);
      FUN_1e5dcdc43c0(uVar5,"    block %d: crc = 0x%08x, combined CRC = 0x%08x, size = %d\n",iVar3,
                      uVar6,uVar7,iVar4);
    }
    FUN_1e5dcf598e0(param_1);
  }
  *(longlong *)(param_1 + 0x50) = (longlong)*(int *)(param_1 + 0x6c) + *(longlong *)(param_1 + 0x20)
  ;
  if (*(int *)(param_1 + 0x294) == 1) {
    uVar6 = 0x42000000;
    *(undefined4 *)(param_1 + 0x284) = 8;
    *(undefined4 *)(param_1 + 0x280) = 0x42000000;
    do {
      *(char *)((longlong)*(int *)(param_1 + 0x74) + *(longlong *)(param_1 + 0x50)) =
           (char)(uVar6 >> 0x18);
      iVar3 = *(int *)(param_1 + 0x284);
      *(int *)(param_1 + 0x74) = *(int *)(param_1 + 0x74) + 1;
      iVar2 = *(int *)(param_1 + 0x74);
      iVar4 = iVar3 + -8;
      uVar6 = *(int *)(param_1 + 0x280) << 8;
      *(uint *)(param_1 + 0x280) = uVar6;
      *(int *)(param_1 + 0x284) = iVar4;
    } while (7 < iVar4);
    *(int *)(param_1 + 0x284) = iVar3;
    uVar6 = 0x5a << (0x18U - (char)iVar4 & 0x1f) | uVar6;
    *(uint *)(param_1 + 0x280) = uVar6;
    while (7 < iVar3) {
      *(char *)((longlong)iVar2 + *(longlong *)(param_1 + 0x50)) = (char)(uVar6 >> 0x18);
      *(int *)(param_1 + 0x74) = *(int *)(param_1 + 0x74) + 1;
      iVar3 = *(int *)(param_1 + 0x284) + -8;
      iVar2 = *(int *)(param_1 + 0x74);
      uVar6 = *(int *)(param_1 + 0x280) << 8;
      *(uint *)(param_1 + 0x280) = uVar6;
      *(int *)(param_1 + 0x284) = iVar3;
    }
    cVar1 = *(char *)(param_1 + 0x298);
    uVar6 = 0x68 << (0x18U - (char)iVar3 & 0x1f) | uVar6;
    iVar3 = iVar3 + 8;
    *(uint *)(param_1 + 0x280) = uVar6;
    *(int *)(param_1 + 0x284) = iVar3;
    while (7 < iVar3) {
      *(char *)((longlong)iVar2 + *(longlong *)(param_1 + 0x50)) = (char)(uVar6 >> 0x18);
      *(int *)(param_1 + 0x74) = *(int *)(param_1 + 0x74) + 1;
      iVar3 = *(int *)(param_1 + 0x284) + -8;
      iVar2 = *(int *)(param_1 + 0x74);
      uVar6 = *(int *)(param_1 + 0x280) << 8;
      *(uint *)(param_1 + 0x280) = uVar6;
      *(int *)(param_1 + 0x284) = iVar3;
    }
    *(uint *)(param_1 + 0x280) = (uint)(byte)(cVar1 + 0x30) << (0x18U - (char)iVar3 & 0x1f) | uVar6;
    *(int *)(param_1 + 0x284) = iVar3 + 8;
  }
  if (0 < *(int *)(param_1 + 0x6c)) {
    iVar4 = *(int *)(param_1 + 0x284);
    while (7 < iVar4) {
      *(undefined1 *)((longlong)*(int *)(param_1 + 0x74) + *(longlong *)(param_1 + 0x50)) =
           *(undefined1 *)(param_1 + 0x283);
      *(int *)(param_1 + 0x74) = *(int *)(param_1 + 0x74) + 1;
      iVar4 = *(int *)(param_1 + 0x284) + -8;
      *(int *)(param_1 + 0x280) = *(int *)(param_1 + 0x280) << 8;
      *(int *)(param_1 + 0x284) = iVar4;
    }
    iVar3 = iVar4 + 8;
    uVar6 = 0x31 << (0x18U - (char)iVar4 & 0x1f) | *(uint *)(param_1 + 0x280);
    *(uint *)(param_1 + 0x280) = uVar6;
    *(int *)(param_1 + 0x284) = iVar3;
    while (7 < iVar3) {
      *(char *)((longlong)*(int *)(param_1 + 0x74) + *(longlong *)(param_1 + 0x50)) =
           (char)(uVar6 >> 0x18);
      *(int *)(param_1 + 0x74) = *(int *)(param_1 + 0x74) + 1;
      iVar3 = *(int *)(param_1 + 0x284) + -8;
      uVar6 = *(int *)(param_1 + 0x280) << 8;
      *(uint *)(param_1 + 0x280) = uVar6;
      *(int *)(param_1 + 0x284) = iVar3;
    }
    iVar4 = iVar3 + 8;
    uVar6 = 0x41 << (0x18U - (char)iVar3 & 0x1f) | uVar6;
    *(int *)(param_1 + 0x284) = iVar4;
    *(uint *)(param_1 + 0x280) = uVar6;
    while (7 < iVar4) {
      *(char *)((longlong)*(int *)(param_1 + 0x74) + *(longlong *)(param_1 + 0x50)) =
           (char)(uVar6 >> 0x18);
      *(int *)(param_1 + 0x74) = *(int *)(param_1 + 0x74) + 1;
      iVar4 = *(int *)(param_1 + 0x284) + -8;
      uVar6 = *(int *)(param_1 + 0x280) << 8;
      *(uint *)(param_1 + 0x280) = uVar6;
      *(int *)(param_1 + 0x284) = iVar4;
    }
    iVar3 = iVar4 + 8;
    uVar6 = 0x59 << (0x18U - (char)iVar4 & 0x1f) | uVar6;
    *(int *)(param_1 + 0x284) = iVar3;
    *(uint *)(param_1 + 0x280) = uVar6;
    while (7 < iVar3) {
      *(char *)((longlong)*(int *)(param_1 + 0x74) + *(longlong *)(param_1 + 0x50)) =
           (char)(uVar6 >> 0x18);
      *(int *)(param_1 + 0x74) = *(int *)(param_1 + 0x74) + 1;
      iVar3 = *(int *)(param_1 + 0x284) + -8;
      uVar6 = *(int *)(param_1 + 0x280) << 8;
      *(uint *)(param_1 + 0x280) = uVar6;
      *(int *)(param_1 + 0x284) = iVar3;
    }
    iVar4 = iVar3 + 8;
    uVar6 = 0x26 << (0x18U - (char)iVar3 & 0x1f) | uVar6;
    *(int *)(param_1 + 0x284) = iVar4;
    *(uint *)(param_1 + 0x280) = uVar6;
    while (7 < iVar4) {
      *(char *)((longlong)*(int *)(param_1 + 0x74) + *(longlong *)(param_1 + 0x50)) =
           (char)(uVar6 >> 0x18);
      *(int *)(param_1 + 0x74) = *(int *)(param_1 + 0x74) + 1;
      iVar4 = *(int *)(param_1 + 0x284) + -8;
      uVar6 = *(int *)(param_1 + 0x280) << 8;
      *(uint *)(param_1 + 0x280) = uVar6;
      *(int *)(param_1 + 0x284) = iVar4;
    }
    iVar3 = iVar4 + 8;
    uVar6 = 0x53 << (0x18U - (char)iVar4 & 0x1f) | uVar6;
    *(int *)(param_1 + 0x284) = iVar3;
    *(uint *)(param_1 + 0x280) = uVar6;
    while (7 < iVar3) {
      *(char *)((longlong)*(int *)(param_1 + 0x74) + *(longlong *)(param_1 + 0x50)) =
           (char)(uVar6 >> 0x18);
      *(int *)(param_1 + 0x74) = *(int *)(param_1 + 0x74) + 1;
      iVar3 = *(int *)(param_1 + 0x284) + -8;
      uVar6 = *(int *)(param_1 + 0x280) << 8;
      *(uint *)(param_1 + 0x280) = uVar6;
      *(int *)(param_1 + 0x284) = iVar3;
    }
    *(int *)(param_1 + 0x284) = iVar3 + 8;
    *(uint *)(param_1 + 0x280) = 0x59 << (0x18U - (char)iVar3 & 0x1f) | uVar6;
    FUN_1e5dcf53260(param_1,*(undefined4 *)(param_1 + 0x288));
    iVar4 = *(int *)(param_1 + 0x284);
    while (7 < iVar4) {
      *(undefined1 *)((longlong)*(int *)(param_1 + 0x74) + *(longlong *)(param_1 + 0x50)) =
           *(undefined1 *)(param_1 + 0x283);
      *(int *)(param_1 + 0x74) = *(int *)(param_1 + 0x74) + 1;
      iVar4 = *(int *)(param_1 + 0x284) + -8;
      *(int *)(param_1 + 0x280) = *(int *)(param_1 + 0x280) << 8;
      *(int *)(param_1 + 0x284) = iVar4;
    }
    uVar6 = *(uint *)(param_1 + 0x280);
    iVar4 = iVar4 + 1;
    iVar3 = *(int *)(param_1 + 0x30);
    *(uint *)(param_1 + 0x280) = uVar6;
    *(int *)(param_1 + 0x284) = iVar4;
    while (7 < iVar4) {
      *(char *)((longlong)*(int *)(param_1 + 0x74) + *(longlong *)(param_1 + 0x50)) =
           (char)(uVar6 >> 0x18);
      *(int *)(param_1 + 0x74) = *(int *)(param_1 + 0x74) + 1;
      iVar4 = *(int *)(param_1 + 0x284) + -8;
      uVar6 = *(int *)(param_1 + 0x280) << 8;
      *(uint *)(param_1 + 0x280) = uVar6;
      *(int *)(param_1 + 0x284) = iVar4;
    }
    *(int *)(param_1 + 0x284) = iVar4 + 0x18;
    *(uint *)(param_1 + 0x280) = iVar3 << (8U - (char)iVar4 & 0x1f) | uVar6;
    FUN_1e5dcf53350(param_1);
    FUN_1e5dcf53590(param_1);
  }
  if (param_2 != '\0') {
    iVar4 = *(int *)(param_1 + 0x284);
    while (7 < iVar4) {
      *(undefined1 *)((longlong)*(int *)(param_1 + 0x74) + *(longlong *)(param_1 + 0x50)) =
           *(undefined1 *)(param_1 + 0x283);
      *(int *)(param_1 + 0x74) = *(int *)(param_1 + 0x74) + 1;
      iVar4 = *(int *)(param_1 + 0x284) + -8;
      *(int *)(param_1 + 0x280) = *(int *)(param_1 + 0x280) << 8;
      *(int *)(param_1 + 0x284) = iVar4;
    }
    iVar3 = iVar4 + 8;
    uVar6 = 0x17 << (0x18U - (char)iVar4 & 0x1f) | *(uint *)(param_1 + 0x280);
    *(uint *)(param_1 + 0x280) = uVar6;
    *(int *)(param_1 + 0x284) = iVar3;
    while (7 < iVar3) {
      *(char *)((longlong)*(int *)(param_1 + 0x74) + *(longlong *)(param_1 + 0x50)) =
           (char)(uVar6 >> 0x18);
      *(int *)(param_1 + 0x74) = *(int *)(param_1 + 0x74) + 1;
      iVar3 = *(int *)(param_1 + 0x284) + -8;
      uVar6 = *(int *)(param_1 + 0x280) << 8;
      *(uint *)(param_1 + 0x280) = uVar6;
      *(int *)(param_1 + 0x284) = iVar3;
    }
    iVar4 = iVar3 + 8;
    uVar6 = 0x72 << (0x18U - (char)iVar3 & 0x1f) | uVar6;
    *(int *)(param_1 + 0x284) = iVar4;
    *(uint *)(param_1 + 0x280) = uVar6;
    while (7 < iVar4) {
      *(char *)((longlong)*(int *)(param_1 + 0x74) + *(longlong *)(param_1 + 0x50)) =
           (char)(uVar6 >> 0x18);
      *(int *)(param_1 + 0x74) = *(int *)(param_1 + 0x74) + 1;
      iVar4 = *(int *)(param_1 + 0x284) + -8;
      uVar6 = *(int *)(param_1 + 0x280) << 8;
      *(uint *)(param_1 + 0x280) = uVar6;
      *(int *)(param_1 + 0x284) = iVar4;
    }
    iVar3 = iVar4 + 8;
    uVar6 = 0x45 << (0x18U - (char)iVar4 & 0x1f) | uVar6;
    *(int *)(param_1 + 0x284) = iVar3;
    *(uint *)(param_1 + 0x280) = uVar6;
    while (7 < iVar3) {
      *(char *)((longlong)*(int *)(param_1 + 0x74) + *(longlong *)(param_1 + 0x50)) =
           (char)(uVar6 >> 0x18);
      *(int *)(param_1 + 0x74) = *(int *)(param_1 + 0x74) + 1;
      iVar3 = *(int *)(param_1 + 0x284) + -8;
      uVar6 = *(int *)(param_1 + 0x280) << 8;
      *(uint *)(param_1 + 0x280) = uVar6;
      *(int *)(param_1 + 0x284) = iVar3;
    }
    iVar4 = iVar3 + 8;
    uVar6 = 0x38 << (0x18U - (char)iVar3 & 0x1f) | uVar6;
    *(int *)(param_1 + 0x284) = iVar4;
    *(uint *)(param_1 + 0x280) = uVar6;
    while (7 < iVar4) {
      *(char *)((longlong)*(int *)(param_1 + 0x74) + *(longlong *)(param_1 + 0x50)) =
           (char)(uVar6 >> 0x18);
      *(int *)(param_1 + 0x74) = *(int *)(param_1 + 0x74) + 1;
      iVar4 = *(int *)(param_1 + 0x284) + -8;
      uVar6 = *(int *)(param_1 + 0x280) << 8;
      *(uint *)(param_1 + 0x280) = uVar6;
      *(int *)(param_1 + 0x284) = iVar4;
    }
    uVar6 = 0x50 << (0x18U - (char)iVar4 & 0x1f) | uVar6;
    iVar4 = iVar4 + 8;
    *(uint *)(param_1 + 0x280) = uVar6;
    *(int *)(param_1 + 0x284) = iVar4;
    while (7 < iVar4) {
      *(char *)((longlong)*(int *)(param_1 + 0x74) + *(longlong *)(param_1 + 0x50)) =
           (char)(uVar6 >> 0x18);
      *(int *)(param_1 + 0x74) = *(int *)(param_1 + 0x74) + 1;
      iVar4 = *(int *)(param_1 + 0x284) + -8;
      uVar6 = *(int *)(param_1 + 0x280) << 8;
      *(uint *)(param_1 + 0x280) = uVar6;
      *(int *)(param_1 + 0x284) = iVar4;
    }
    *(uint *)(param_1 + 0x280) = 0x90 << (0x18U - (char)iVar4 & 0x1f) | uVar6;
    *(int *)(param_1 + 0x284) = iVar4 + 8;
    FUN_1e5dcf53260(param_1,*(undefined4 *)(param_1 + 0x28c));
    if (1 < *(int *)(param_1 + 0x290)) {
      uVar5 = FUN_1e5dd0cbfc0(2);
      FUN_1e5dcdc43c0(uVar5,"    final combined CRC = 0x%08x\n   ",*(undefined4 *)(param_1 + 0x28c))
      ;
    }
    iVar4 = *(int *)(param_1 + 0x284);
    while (0 < iVar4) {
      *(undefined1 *)((longlong)*(int *)(param_1 + 0x74) + *(longlong *)(param_1 + 0x50)) =
           *(undefined1 *)(param_1 + 0x283);
      *(int *)(param_1 + 0x74) = *(int *)(param_1 + 0x74) + 1;
      *(int *)(param_1 + 0x280) = *(int *)(param_1 + 0x280) << 8;
      *(int *)(param_1 + 0x284) = *(int *)(param_1 + 0x284) + -8;
      iVar4 = *(int *)(param_1 + 0x284);
    }
  }
  return;
}

