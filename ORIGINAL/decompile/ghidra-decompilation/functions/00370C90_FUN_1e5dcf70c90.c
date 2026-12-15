/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcf70c90
 * RVA: 0x370C90
 * Ghidra symbol: FUN_1e5dcf70c90
 * Signature: undefined FUN_1e5dcf70c90(void)
 */

undefined8 FUN_1e5dcf70c90(byte *param_1,undefined8 param_2,longlong *param_3)

{
  ulonglong *puVar1;
  byte bVar2;
  int iVar3;
  longlong lVar4;
  longlong *plVar5;
  ulonglong uVar6;
  
  bVar2 = *param_1;
  plVar5 = param_3 + 1;
  puVar1 = (ulonglong *)(param_3 + 2);
  if (bVar2 != 0) {
    if (*puVar1 < *plVar5 + 1U) {
      (*(code *)param_3[3])(param_3);
    }
    *(char *)(*plVar5 + *param_3) = (char)(0x202b2d00 >> ((bVar2 & 3) << 3));
    *plVar5 = *plVar5 + 1;
  }
  lVar4 = *(longlong *)(param_1 + 8);
  iVar3 = *(int *)(param_1 + 0x10);
  bVar2 = param_1[0x14];
  FUN_1e5dcf63e60(param_3,lVar4,lVar4 + 1);
  if (bVar2 != 0) {
    if (*puVar1 < *plVar5 + 1U) {
      (*(code *)param_3[3])(param_3);
    }
    *(byte *)(*plVar5 + *param_3) = bVar2;
    *plVar5 = *plVar5 + 1;
    FUN_1e5dcf63e60(param_3,lVar4 + 1,iVar3 + lVar4);
  }
  if (0 < (int)*(uint *)(param_1 + 0x18)) {
    uVar6 = (ulonglong)*(uint *)(param_1 + 0x18);
    do {
      bVar2 = param_1[0x1c];
      if (*puVar1 < *plVar5 + 1U) {
        (*(code *)param_3[3])(param_3);
      }
      *(byte *)(*plVar5 + *param_3) = bVar2;
      *plVar5 = *plVar5 + 1;
      uVar6 = uVar6 - 1;
    } while (uVar6 != 0);
  }
  plVar5 = param_3 + 1;
  bVar2 = param_1[0x1d];
  if ((ulonglong)param_3[2] < *plVar5 + 1U) {
    (*(code *)param_3[3])(param_3);
  }
  *(byte *)(*plVar5 + *param_3) = bVar2;
  *plVar5 = *plVar5 + 1;
  FUN_1e5dcf6bad0(param_2,*(undefined4 *)(param_1 + 0x20),param_3);
  return param_2;
}

