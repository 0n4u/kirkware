/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd80681e
 * RVA: 0xC0681E
 * Ghidra symbol: FUN_1e5dd80681e
 * Signature: undefined FUN_1e5dd80681e(void)
 */

/* WARNING: Heritage AFTER dead removal. Example location: s0xffffffffffffffe8 : 0x01e5dd806b2e */
/* WARNING: Restarted to delay deadcode elimination for space: stack */

void FUN_1e5dd80681e(void)

{
  ushort uVar1;
  code *UNRECOVERED_JUMPTABLE;
  uint *puVar2;
  longlong unaff_RBP;
  undefined8 *puVar3;
  int *piVar4;
  ushort *puVar5;
  byte *pbVar6;
  longlong lVar7;
  
  *(int *)(unaff_RBP + 0x10) = *(int *)(unaff_RBP + 0x10) + -0x59e7e5d9;
  if ((*(uint *)(unaff_RBP + 0x28) & 2) != 0) {
    *(uint *)(unaff_RBP + 0x28) = *(uint *)(unaff_RBP + 0x28) ^ 0x59e7e5d9;
    *(int *)(unaff_RBP + 0x77) = *(int *)(unaff_RBP + 0x77) + -0x45e56af0;
  }
  *(int *)(unaff_RBP + 0x77) = *(int *)(unaff_RBP + 0x77) + 0x735be9f0;
  *(int *)(unaff_RBP + 0x28) = *(int *)(unaff_RBP + 0x28) + -0x5dafd950;
  *(uint *)(unaff_RBP + 0x28) = *(uint *)(unaff_RBP + 0x28) | 0x9cf81ff;
  LOCK();
  UNLOCK();
  *(undefined4 *)(unaff_RBP + 0x28) = 0x4f5716bc;
  *(undefined4 *)(unaff_RBP + 0x77) = 0x5ebd18f2;
  puVar2 = (uint *)(unaff_RBP + 0x10);
  *puVar2 = 0x30391b83;
  *puVar2 = *puVar2 + 0x3f3dfcea;
  *puVar2 = *puVar2 >> 4;
  *puVar2 = *puVar2 & 0x4aff288a;
  *puVar2 = *puVar2 << 7;
  *puVar2 = *puVar2 + 0xf8d96e76;
  LOCK();
  UNLOCK();
  puVar2 = (uint *)(unaff_RBP + 0xd9);
  *puVar2 = 0x58fdf5e8;
  *puVar2 = *puVar2 ^ 0x260a2766;
  *puVar2 = -*puVar2;
  *puVar2 = *puVar2 - 1;
  *puVar2 = -*puVar2;
  *puVar2 = *puVar2 << 1;
  *puVar2 = *puVar2 + 0x3e3444ec;
  piVar4 = (int *)(unaff_RBP + 0x81);
  *piVar4 = 0x3ebf67b2;
  *piVar4 = *piVar4 + 0x476fa74d;
  *piVar4 = *piVar4 << 2;
  *piVar4 = *piVar4 + -1;
  *piVar4 = *piVar4 + 0x48d9545d;
  puVar5 = (ushort *)(unaff_RBP + 0x75);
  *puVar5 = 0x9212;
  *puVar5 = *puVar5 ^ 0xa1a4;
  LOCK();
  UNLOCK();
  pbVar6 = (byte *)(unaff_RBP + 0x5a);
  *pbVar6 = 0x8b;
  *(char *)(unaff_RBP + 0x5a) = *(char *)(unaff_RBP + 0x5a) + '@';
  *pbVar6 = *pbVar6 & 0x9f;
  *pbVar6 = *pbVar6 | 0xa3;
  *pbVar6 = *pbVar6 + 0xae;
  *pbVar6 = *pbVar6 ^ 0x62;
  *pbVar6 = *pbVar6 ^ 0x5b;
  *(undefined4 *)(unaff_RBP + 0x116) = 0x6256ef0a;
  *(undefined1 *)(unaff_RBP + 0xf1) = 0;
  uVar1 = **(ushort **)(unaff_RBP + 0x15c);
  lVar7 = (ulonglong)uVar1 * 8;
  puVar3 = (undefined8 *)(*(longlong *)(unaff_RBP + 0x9d) + lVar7);
  UNRECOVERED_JUMPTABLE = (code *)*puVar3;
  *(longlong *)(unaff_RBP + 0x15c) =
       *(longlong *)(unaff_RBP + 0x15c) + (longlong)*(int *)(*(longlong *)(unaff_RBP + 0x15c) + 2);
                    /* WARNING: Could not recover jumptable at 0x01e5dd806ec8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)
            ((undefined1 *)(unaff_RBP + 0xf1),((ulonglong)uVar1 + 0x4e & 0x78 | 0x68) + lVar7 + 0x78
             ,puVar3,0);
  return;
}

