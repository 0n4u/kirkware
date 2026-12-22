/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcf8a500
 * RVA: 0x38A500
 * Ghidra symbol: FUN_1e5dcf8a500
 * Signature: undefined FUN_1e5dcf8a500(void)
 */

void FUN_1e5dcf8a500(longlong param_1,uint *param_2)

{
  undefined4 *puVar1;
  byte bVar2;
  char cVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  undefined4 *puVar7;
  byte *pbVar8;
  int iVar9;
  
  if (*(int *)(param_1 + 0x204) == 3) {
    *(undefined4 *)(param_1 + 0x18) = 0x9c;
    return;
  }
  puVar7 = *(undefined4 **)(param_1 + 0x260);
  if (puVar7 == (undefined4 *)0x0) {
    uVar5 = *param_2;
LAB_1e5dcf8a556:
    if (*(uint *)(param_1 + 0x25c) <= *(uint *)(param_1 + 600)) goto LAB_1e5dcf8a68a;
    *(uint *)(param_1 + 600) = *(uint *)(param_1 + 600) + 1;
  }
  else {
    puVar1 = puVar7 + (ulonglong)*(uint *)(param_1 + 600) * 5;
    uVar5 = *param_2;
    for (; puVar7 < puVar1; puVar7 = puVar7 + 5) {
      if (puVar7[3] == uVar5) goto LAB_1e5dcf8a573;
    }
    if (puVar7 == puVar1) goto LAB_1e5dcf8a556;
  }
LAB_1e5dcf8a573:
  if (uVar5 < 0x10000) {
    *puVar7 = *(undefined4 *)(param_1 + 0x208);
    puVar7[3] = uVar5 & 0xffff;
    iVar4 = *(int *)(param_1 + 0x218);
    *(undefined1 *)(puVar7 + 4) = 1;
    puVar7[1] = iVar4 + 1;
    if (*(uint *)(param_1 + 0x278) < uVar5) {
      *(uint *)(param_1 + 0x278) = uVar5 & 0xffff;
    }
    iVar4 = *(int *)(param_1 + 0x21c);
    do {
      iVar9 = *(int *)(param_1 + 0x218) + *(int *)(param_1 + 0x224);
      *(int *)(param_1 + 0x218) = iVar9;
      if (iVar4 <= iVar9) {
LAB_1e5dcf8a674:
        *(undefined4 *)(param_1 + 0x18) = 0x83;
        return;
      }
      pbVar8 = (byte *)((longlong)iVar9 + *(longlong *)(param_1 + 0x210));
      bVar2 = *pbVar8;
      *(byte *)(param_1 + 0x220) = bVar2;
      cVar3 = (&DAT_1e5dd197110)[bVar2];
      iVar6 = (int)cVar3;
      *(int *)(param_1 + 0x224) = iVar6;
      if (cVar3 < '\0') {
        if (iVar4 <= iVar9 + 1) goto LAB_1e5dcf8a674;
        iVar6 = 2 - (uint)pbVar8[1] * iVar6;
        *(int *)(param_1 + 0x224) = iVar6;
      }
      if (iVar4 < iVar9 + iVar6) goto LAB_1e5dcf8a674;
      if (bVar2 == 0x2c) break;
      if (bVar2 == 0x2d) {
        puVar7[2] = iVar9;
        return;
      }
    } while (bVar2 != 0x89);
    *(undefined4 *)(param_1 + 0x18) = 0x89;
    return;
  }
LAB_1e5dcf8a68a:
  *(undefined4 *)(param_1 + 0x18) = 0x8c;
  return;
}

