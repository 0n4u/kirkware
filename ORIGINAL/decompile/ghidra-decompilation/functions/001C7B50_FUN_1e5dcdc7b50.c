/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcdc7b50
 * RVA: 0x1C7B50
 * Ghidra symbol: FUN_1e5dcdc7b50
 * Signature: undefined FUN_1e5dcdc7b50(void)
 */

void FUN_1e5dcdc7b50(int param_1)

{
  longlong lVar1;
  longlong lVar2;
  uint uVar3;
  longlong lVar4;
  longlong lVar5;
  int iVar6;
  ulonglong uVar7;
  ulonglong uVar8;
  
  lVar2 = DAT_1e5dd3ea8c8;
  iVar6 = *(int *)(DAT_1e5dd3ea8c8 + 0x4a80);
  if (iVar6 < param_1) {
    param_1 = iVar6;
  }
  if (3 < param_1) {
    uVar3 = (param_1 - 4U >> 2) + 1;
    uVar8 = (ulonglong)uVar3;
    param_1 = param_1 + uVar3 * -4;
    do {
      lVar4 = (longlong)iVar6;
      lVar1 = *(longlong *)(lVar2 + 0x4a88);
      lVar5 = (longlong)*(int *)(lVar1 + -0xc + lVar4 * 0xc);
      uVar7 = (ulonglong)*(uint *)(&DAT_1e5dd256278 + lVar5 * 0xc);
      if (*(int *)(&DAT_1e5dd256270 + lVar5 * 0xc) == 8) {
        if (*(int *)(&DAT_1e5dd256274 + lVar5 * 0xc) == 1) {
          *(undefined4 *)(uVar7 + 0x38f0 + lVar2) = *(undefined4 *)(lVar1 + -8 + lVar4 * 0xc);
        }
        else if (*(int *)(&DAT_1e5dd256274 + lVar5 * 0xc) == 2) {
          *(undefined4 *)(uVar7 + 0x38f0 + lVar2) = *(undefined4 *)(lVar1 + -8 + lVar4 * 0xc);
          *(undefined4 *)(uVar7 + 0x38f4 + lVar2) = *(undefined4 *)(lVar1 + -4 + lVar4 * 0xc);
        }
      }
      lVar5 = (longlong)*(int *)(lVar2 + 0x4a80);
      *(int *)(lVar2 + 0x4a80) = *(int *)(lVar2 + 0x4a80) + -1;
      lVar1 = *(longlong *)(lVar2 + 0x4a88);
      lVar4 = (longlong)*(int *)(lVar1 + -0x18 + lVar5 * 0xc);
      uVar7 = (ulonglong)*(uint *)(&DAT_1e5dd256278 + lVar4 * 0xc);
      if (*(int *)(&DAT_1e5dd256270 + lVar4 * 0xc) == 8) {
        if (*(int *)(&DAT_1e5dd256274 + lVar4 * 0xc) == 1) {
          *(undefined4 *)(uVar7 + 0x38f0 + lVar2) = *(undefined4 *)(lVar1 + -0x14 + lVar5 * 0xc);
        }
        else if (*(int *)(&DAT_1e5dd256274 + lVar4 * 0xc) == 2) {
          *(undefined4 *)(uVar7 + 0x38f0 + lVar2) = *(undefined4 *)(lVar1 + -0x14 + lVar5 * 0xc);
          *(undefined4 *)(uVar7 + 0x38f4 + lVar2) = *(undefined4 *)(lVar1 + -0x10 + lVar5 * 0xc);
        }
      }
      lVar5 = (longlong)*(int *)(lVar2 + 0x4a80);
      *(int *)(lVar2 + 0x4a80) = *(int *)(lVar2 + 0x4a80) + -1;
      lVar1 = *(longlong *)(lVar2 + 0x4a88);
      lVar4 = (longlong)*(int *)(lVar1 + -0x18 + lVar5 * 0xc);
      uVar7 = (ulonglong)*(uint *)(&DAT_1e5dd256278 + lVar4 * 0xc);
      if (*(int *)(&DAT_1e5dd256270 + lVar4 * 0xc) == 8) {
        if (*(int *)(&DAT_1e5dd256274 + lVar4 * 0xc) == 1) {
          *(undefined4 *)(uVar7 + 0x38f0 + lVar2) = *(undefined4 *)(lVar1 + -0x14 + lVar5 * 0xc);
        }
        else if (*(int *)(&DAT_1e5dd256274 + lVar4 * 0xc) == 2) {
          *(undefined4 *)(uVar7 + 0x38f0 + lVar2) = *(undefined4 *)(lVar1 + -0x14 + lVar5 * 0xc);
          *(undefined4 *)(uVar7 + 0x38f4 + lVar2) = *(undefined4 *)(lVar1 + -0x10 + lVar5 * 0xc);
        }
      }
      lVar5 = (longlong)*(int *)(lVar2 + 0x4a80);
      *(int *)(lVar2 + 0x4a80) = *(int *)(lVar2 + 0x4a80) + -1;
      lVar1 = *(longlong *)(lVar2 + 0x4a88);
      lVar4 = (longlong)*(int *)(lVar1 + -0x18 + lVar5 * 0xc);
      uVar7 = (ulonglong)*(uint *)(&DAT_1e5dd256278 + lVar4 * 0xc);
      if (*(int *)(&DAT_1e5dd256270 + lVar4 * 0xc) == 8) {
        if (*(int *)(&DAT_1e5dd256274 + lVar4 * 0xc) == 1) {
          *(undefined4 *)(uVar7 + 0x38f0 + lVar2) = *(undefined4 *)(lVar1 + -0x14 + lVar5 * 0xc);
        }
        else if (*(int *)(&DAT_1e5dd256274 + lVar4 * 0xc) == 2) {
          *(undefined4 *)(uVar7 + 0x38f0 + lVar2) = *(undefined4 *)(lVar1 + -0x14 + lVar5 * 0xc);
          *(undefined4 *)(uVar7 + 0x38f4 + lVar2) = *(undefined4 *)(lVar1 + -0x10 + lVar5 * 0xc);
        }
      }
      iVar6 = *(int *)(lVar2 + 0x4a80) + -1;
      *(int *)(lVar2 + 0x4a80) = iVar6;
      uVar8 = uVar8 - 1;
    } while (uVar8 != 0);
  }
  for (; 0 < param_1; param_1 = param_1 + -1) {
    lVar4 = (longlong)iVar6;
    lVar1 = *(longlong *)(lVar2 + 0x4a88);
    lVar5 = (longlong)*(int *)(lVar1 + -0xc + lVar4 * 0xc);
    uVar8 = (ulonglong)*(uint *)(&DAT_1e5dd256278 + lVar5 * 0xc);
    if (*(int *)(&DAT_1e5dd256270 + lVar5 * 0xc) == 8) {
      if (*(int *)(&DAT_1e5dd256274 + lVar5 * 0xc) == 1) {
        *(undefined4 *)(uVar8 + 0x38f0 + lVar2) = *(undefined4 *)(lVar1 + -8 + lVar4 * 0xc);
      }
      else if (*(int *)(&DAT_1e5dd256274 + lVar5 * 0xc) == 2) {
        *(undefined4 *)(uVar8 + 0x38f0 + lVar2) = *(undefined4 *)(lVar1 + -8 + lVar4 * 0xc);
        *(undefined4 *)(uVar8 + 0x38f4 + lVar2) = *(undefined4 *)(lVar1 + -4 + lVar4 * 0xc);
      }
    }
    *(int *)(lVar2 + 0x4a80) = *(int *)(lVar2 + 0x4a80) + -1;
    iVar6 = *(int *)(lVar2 + 0x4a80);
  }
  return;
}

