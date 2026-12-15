/* Ghidra decompilation of payload RVA 0x1DE8A0.
   Recorded boundary 528 bytes; Ghidra body 528 bytes.
   Raw-binary import at base 0: address == RVA.
   Pseudocode, not evidence. Nothing here is
   established until the oracle replay and the
   mutants agree. */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_001de8a0(uint param_1,int param_2,ulonglong param_3)

{
  undefined8 *puVar1;
  longlong lVar2;
  longlong lVar3;
  int iVar4;
  int iVar5;
  longlong lVar6;
  uint uVar7;
  longlong lVar8;
  int iVar9;
  undefined8 uVar10;
  longlong lVar11;
  ulonglong uVar12;
  
  lVar11 = _DAT_007ea8c8;
  uVar12 = (ulonglong)param_1;
  iVar5 = *(int *)(_DAT_007ea8c8 + 0x6044);
  lVar2 = *(longlong *)(_DAT_007ea8c8 + 0x4048);
  if (iVar5 == -1) {
    *(undefined4 *)(_DAT_007ea8c8 + 0x6044) = 0;
    iVar5 = *(int *)(lVar11 + 0x6054);
    iVar9 = *(int *)(lVar2 + 0xf0) + 1;
    if (iVar5 < iVar9) {
      if (iVar5 == 0) {
        iVar5 = 8;
      }
      else {
        iVar5 = iVar5 / 2 + iVar5;
      }
      iVar4 = iVar9;
      if (iVar9 < iVar5) {
        iVar4 = iVar5;
      }
      FUN_001df9b0(lVar11 + 0x6050,iVar4);
    }
    lVar6 = (longlong)*(int *)(lVar11 + 0x6050);
    if ((*(int *)(lVar11 + 0x6050) < iVar9) && (lVar6 < iVar9)) {
      lVar8 = iVar9 - lVar6;
      lVar6 = lVar6 * 0x48;
      do {
        lVar3 = *(longlong *)(lVar11 + 0x6058);
        *(undefined8 *)(lVar6 + lVar3) = 0;
        ((undefined8 *)(lVar6 + lVar3))[1] = 0;
        puVar1 = (undefined8 *)(lVar6 + 0x10 + lVar3);
        *puVar1 = 0;
        puVar1[1] = 0;
        puVar1 = (undefined8 *)(lVar6 + 0x20 + lVar3);
        *puVar1 = 0;
        puVar1[1] = 0;
        puVar1 = (undefined8 *)(lVar6 + 0x30 + lVar3);
        *puVar1 = 0;
        puVar1[1] = 0;
        *(undefined8 *)(lVar6 + 0x40 + lVar3) = 0;
        lVar8 = lVar8 + -1;
        lVar6 = lVar6 + 0x48;
      } while (lVar8 != 0);
    }
    *(int *)(lVar11 + 0x6050) = iVar9;
    iVar9 = 0;
    iVar5 = *(int *)(lVar2 + 0xf0);
    if (iVar5 + 1 < 1) {
      return;
    }
    lVar8 = 0;
    lVar6 = 0;
    do {
      uVar7 = param_1;
      if (iVar9 < iVar5) {
        uVar7 = *(uint *)(lVar6 + *(longlong *)(lVar2 + 0xf8));
      }
      iVar9 = iVar9 + 1;
      lVar6 = lVar6 + 4;
      *(uint *)(lVar8 + *(longlong *)(lVar11 + 0x6058)) = uVar7;
      lVar8 = lVar8 + 0x48;
      iVar5 = *(int *)(lVar2 + 0xf0);
    } while (iVar9 < iVar5 + 1);
    return;
  }
  if (iVar5 != *(int *)(lVar2 + 0xf0)) {
    return;
  }
  lVar2 = *(longlong *)(_DAT_007ea8c8 + 0x6058) + (longlong)iVar5 * 0x48;
  if (param_2 == 4) {
    uVar12 = param_3 & 0xffffffff;
    uVar10 = 0x664b58;
  }
  else {
    if (param_2 == 0xb) {
      lVar11 = -1;
      do {
        lVar11 = lVar11 + 1;
      } while (*(char *)(param_3 + lVar11) != '\0');
      FUN_001c65b0(lVar2 + 0xc,0x39,0x66ce30,lVar11,param_3);
      goto LAB_001dea8e;
    }
    if (param_2 == 0xc) {
      FUN_001c65b0(lVar2 + 0xc,0x39,0x66f5e0,param_3);
      goto LAB_001dea8e;
    }
    if (param_2 != 0xd) goto LAB_001dea8e;
    if (*(char *)(lVar2 + 0xc) != '\0') {
      return;
    }
    uVar10 = 0x66f538;
  }
  FUN_001c65b0(lVar2 + 0xc,0x39,uVar10,uVar12);
LAB_001dea8e:
  *(undefined1 *)(lVar2 + 5) = 1;
  *(char *)(lVar2 + 8) = (char)param_2;
  return;
}

