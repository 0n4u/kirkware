/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dce6d520
 * RVA: 0x26D520
 * Ghidra symbol: FUN_1e5dce6d520
 * Signature: undefined FUN_1e5dce6d520(void)
 */

ulonglong FUN_1e5dce6d520(longlong param_1)

{
  longlong lVar1;
  byte *pbVar2;
  byte *pbVar3;
  byte *pbVar4;
  longlong *plVar5;
  longlong *plVar6;
  byte *pbVar7;
  int iVar8;
  byte bVar9;
  byte bVar10;
  int iVar11;
  int *local_18;
  int *local_10;
  
  pbVar4 = *(byte **)(param_1 + 0x58);
  iVar8 = *(int *)(pbVar4 + 0x10);
  if (0x3fffffff < iVar8) {
    pbVar4 = (byte *)FUN_1e5dce45150(**(undefined8 **)(param_1 + 0x48),&local_18,iVar8);
    do {
      iVar8 = *local_18;
      local_18 = local_18 + 2;
      if (local_18 == local_10) break;
      plVar5 = *(longlong **)(param_1 + 0x10);
      if ((*(char *)((longlong)plVar5 + 0x4c) != '\0') && (*plVar5 == plVar5[1]))
      goto LAB_1e5dce6d6e2;
      iVar11 = iVar8 + 2;
      pbVar4 = (byte *)((plVar5[1] - *plVar5 >> 3) * -0x5555555555555555);
      if ((iVar11 < (int)pbVar4) && (-1 < iVar11)) {
        pbVar4 = (byte *)(longlong)iVar11;
        plVar5 = (longlong *)(*plVar5 + (longlong)pbVar4 * 0x18);
      }
      else {
        plVar5 = plVar5 + 4;
      }
    } while ((char)plVar5[2] != '\x01');
  }
  if (((*(uint *)(param_1 + 0x60) & 0x10000) != 0) &&
     (pbVar4 = (byte *)FUN_1e5dce6a8f0(*(undefined8 *)(param_1 + 0x10),iVar8), pbVar4[0x10] == 0)) {
LAB_1e5dce6d6de:
    return (ulonglong)pbVar4 & 0xffffffffffffff00;
  }
  plVar5 = *(longlong **)(param_1 + 0x10);
  if ((*(char *)((longlong)plVar5 + 0x4c) == '\0') ||
     (pbVar4 = (byte *)plVar5[1], (byte *)*plVar5 != pbVar4)) {
    iVar8 = iVar8 + 2;
    lVar1 = *plVar5;
    iVar11 = (int)(plVar5[1] - lVar1 >> 3) * -0x55555555;
    if ((iVar8 < iVar11) && (-1 < iVar8)) {
      pbVar4 = (byte *)(longlong)iVar8;
      plVar6 = (longlong *)(lVar1 + (longlong)pbVar4 * 0x18);
    }
    else {
      plVar6 = plVar5 + 4;
    }
    pbVar7 = (byte *)*plVar6;
    if ((*(char *)((longlong)plVar5 + 0x4c) == '\0') || (lVar1 != plVar5[1])) {
      if ((iVar8 < iVar11) && (-1 < iVar8)) {
        pbVar4 = (byte *)(longlong)iVar8;
        plVar5 = (longlong *)(lVar1 + (longlong)pbVar4 * 0x18);
      }
      else {
        plVar5 = plVar5 + 4;
      }
      pbVar2 = (byte *)plVar5[1];
      if (pbVar7 != pbVar2) {
        do {
          pbVar3 = *(byte **)(param_1 + 0x28);
          if (pbVar3 == *(byte **)(param_1 + 0x20)) goto LAB_1e5dce6d6de;
          bVar10 = *pbVar7;
          if (*(char *)(param_1 + 0x78) == '\0') {
            bVar9 = *pbVar3;
          }
          else {
            pbVar4 = (byte *)**(undefined8 **)(param_1 + 0x50);
            bVar10 = pbVar4[(ulonglong)bVar10 + 0x104];
            bVar9 = pbVar4[(ulonglong)*pbVar3 + 0x104];
          }
          if (bVar9 != bVar10) goto LAB_1e5dce6d6de;
          pbVar7 = pbVar7 + 1;
          pbVar4 = pbVar3 + 1;
          *(byte **)(param_1 + 0x28) = pbVar4;
        } while (pbVar7 != pbVar2);
      }
      lVar1 = *(longlong *)(param_1 + 0x58);
      *(undefined8 *)(param_1 + 0x58) = *(undefined8 *)(lVar1 + 8);
      return CONCAT71((int7)((ulonglong)lVar1 >> 8),1);
    }
  }
LAB_1e5dce6d6e2:
                    /* WARNING: Subroutine does not return */
  FUN_1e5dce6c060();
}

