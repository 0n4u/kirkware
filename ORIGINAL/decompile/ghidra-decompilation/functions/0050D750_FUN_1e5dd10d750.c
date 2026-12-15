/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd10d750
 * RVA: 0x50D750
 * Ghidra symbol: FUN_1e5dd10d750
 * Signature: undefined FUN_1e5dd10d750(void)
 */

int FUN_1e5dd10d750(longlong param_1,longlong param_2,undefined8 param_3,longlong param_4,
                   undefined8 param_5,undefined8 param_6,undefined8 param_7)

{
  bool bVar1;
  bool bVar2;
  int iVar3;
  ulonglong uVar4;
  longlong lVar5;
  byte bVar6;
  longlong lVar7;
  ulonglong uVar8;
  uint uVar9;
  longlong lVar10;
  
  iVar3 = FUN_1e5dd1053e0(param_4 + 0x10,param_1 + 0x48);
  if ((iVar3 == 0) && (iVar3 = FUN_1e5dd1053e0(param_4,param_1 + 0x38), iVar3 == 0)) {
    uVar4 = *(ulonglong *)(param_1 + 0x80);
    bVar1 = true;
    bVar6 = (0x17f < uVar4) + 5;
    bVar2 = true;
    if ((*(longlong *)(param_1 + 0xb0) == 0) || (*(longlong *)(param_1 + 0xb8) != 0))
    goto LAB_1e5dd10d7e8;
  }
  else {
    uVar4 = *(ulonglong *)(param_1 + 0x80);
    bVar6 = (0x17f < uVar4) + 4;
    bVar2 = false;
LAB_1e5dd10d7e8:
    bVar1 = bVar2;
    if (4 < bVar6) {
      bVar6 = 4;
    }
  }
  uVar9 = (uint)bVar6;
  if (uVar4 <= bVar6) {
    uVar9 = 2;
  }
  bVar6 = '\x01' << ((char)uVar9 - 1U & 0x1f);
  uVar4 = ((uVar4 - 1) + (ulonglong)uVar9) / (ulonglong)uVar9;
  if ((!bVar1) || (lVar5 = *(longlong *)(param_1 + 0xb0), lVar5 == 0)) {
    uVar8 = (ulonglong)bVar6;
    lVar5 = _calloc_base(uVar8,0x30);
    if (lVar5 == 0) {
      iVar3 = -0x4d80;
      goto LAB_1e5dd10d955;
    }
    if (bVar6 != 0) {
      lVar7 = lVar5 + 0x20;
      do {
        FUN_1e5dd108220(lVar7 + -0x20);
        FUN_1e5dd108220(lVar7 + -0x10);
        FUN_1e5dd108220(lVar7);
        lVar7 = lVar7 + 0x30;
        uVar8 = uVar8 - 1;
      } while (uVar8 != 0);
    }
    iVar3 = FUN_1e5dd10ed10(param_1,lVar5,param_4,uVar9,uVar4,param_7);
    if (iVar3 != 0) goto LAB_1e5dd10d955;
    if (bVar1) {
      *(longlong *)(param_1 + 0xb0) = lVar5;
      *(ulonglong *)(param_1 + 0xb8) = (ulonglong)bVar6;
    }
  }
  iVar3 = FUN_1e5dd10d9f0(param_1,param_2,param_3,lVar5,bVar6,(char)uVar9,uVar4,param_5,param_6,
                          param_7);
LAB_1e5dd10d955:
  lVar10 = 0;
  lVar7 = lVar10;
  if (lVar5 != *(longlong *)(param_1 + 0xb0)) {
    lVar7 = lVar5;
  }
  if (lVar7 != 0) {
    if (bVar6 != 0) {
      uVar4 = (ulonglong)bVar6;
      do {
        lVar5 = lVar10 + lVar7;
        if (lVar5 != 0) {
          FUN_1e5dd107710(lVar5);
          FUN_1e5dd107710(lVar5 + 0x10);
          FUN_1e5dd107710(lVar5 + 0x20);
        }
        lVar10 = lVar10 + 0x30;
        uVar4 = uVar4 - 1;
      } while (uVar4 != 0);
    }
    thunk_FUN_1e5dd0e06e0(lVar7);
  }
  if ((iVar3 != 0) && (param_2 != 0)) {
    FUN_1e5dd107710(param_2);
    FUN_1e5dd107710(param_2 + 0x10);
    FUN_1e5dd107710(param_2 + 0x20);
  }
  return iVar3;
}

