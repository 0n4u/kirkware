/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd0000b0
 * RVA: 0x4000B0
 * Ghidra symbol: FUN_1e5dd0000b0
 * Signature: undefined FUN_1e5dd0000b0(void)
 */

bool FUN_1e5dd0000b0(longlong param_1,longlong param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  bool bVar4;
  undefined4 *puVar5;
  longlong lVar6;
  longlong lVar7;
  uint uVar8;
  bool bVar9;
  undefined1 local_28 [16];
  
  lVar7 = *(longlong *)(param_1 + 0xe8);
  uVar8 = *(uint *)(lVar7 + 0x264);
  if (uVar8 == 0) {
    uVar8 = *(int *)(lVar7 + 4) << 2;
  }
  lVar6 = *(longlong *)(param_1 + 0xf8);
  if ((lVar6 == 0) || ((*(byte *)(lVar6 + 4) & 0x20) == 0)) {
    if (*(longlong *)(param_1 + 0xf0) == 0) {
      if (lVar7 != 0) {
        lVar7 = lVar7 + 0x188;
      }
    }
    else {
      lVar7 = *(longlong *)(param_1 + 0xf0) + 0x188;
    }
  }
  else {
    lVar7 = lVar6 + 0x28;
  }
  bVar9 = true;
  puVar5 = (undefined4 *)FUN_1e5dd010ae0(local_28);
  uVar1 = puVar5[1];
  uVar2 = puVar5[2];
  uVar3 = puVar5[3];
  *(undefined4 *)(param_2 + 0x228) = *puVar5;
  *(undefined4 *)(param_2 + 0x22c) = uVar1;
  *(undefined4 *)(param_2 + 0x230) = uVar2;
  *(undefined4 *)(param_2 + 0x234) = uVar3;
  if ((lVar7 != 0) && (uVar8 != 0)) {
    if (*(char *)(lVar7 + 0x98) == '\0') {
      bVar4 = true;
      if ((*(longlong *)(lVar7 + 0x88) != 0) &&
         ((*(byte *)(*(longlong *)(lVar7 + 0x88) + 4) & 0x20) != 0)) {
        FUN_1e5dcff7940(*(undefined8 *)(lVar7 + 0x78),5,2);
      }
      *(undefined1 *)(lVar7 + 0x98) = 1;
    }
    else {
      bVar4 = false;
    }
    if ((ulonglong)uVar8 < *(ulonglong *)(lVar7 + 0x30)) {
      FUN_1e5dcfe9190(param_1,"Connection pool is full, closing the oldest one");
      lVar6 = FUN_1e5dd001350(lVar7);
      bVar9 = lVar6 != param_2;
      if (lVar6 != 0) {
        FUN_1e5dd000280(*(undefined8 *)(lVar7 + 0x78),lVar6,0);
      }
    }
    if (bVar4) {
      *(undefined1 *)(lVar7 + 0x98) = 0;
      if ((*(longlong *)(lVar7 + 0x88) != 0) &&
         ((*(byte *)(*(longlong *)(lVar7 + 0x88) + 4) & 0x20) != 0)) {
        FUN_1e5dcff7980(*(undefined8 *)(lVar7 + 0x78),5);
      }
    }
  }
  return bVar9;
}

