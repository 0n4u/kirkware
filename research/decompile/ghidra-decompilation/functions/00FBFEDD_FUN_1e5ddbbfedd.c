/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5ddbbfedd
 * RVA: 0xFBFEDD
 * Ghidra symbol: FUN_1e5ddbbfedd
 * Signature: undefined FUN_1e5ddbbfedd(void)
 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Instruction at (ram,0x01e5ddbbff86) overlaps instruction at (ram,0x01e5ddbbff84)
    */
/* WARNING: Removing unreachable block (ram,0x01e5ddbbff56) */
/* WARNING: Removing unreachable block (ram,0x01e5ddbbff86) */
/* WARNING: Restarted to delay deadcode elimination for space: stack */

void FUN_1e5ddbbfedd(longlong param_1,undefined8 param_2)

{
  uint *puVar1;
  longlong lVar2;
  int *piVar3;
  undefined8 uVar4;
  undefined8 *puVar5;
  longlong lVar6;
  ulonglong *puVar7;
  longlong *plVar8;
  undefined8 uVar9;
  uint uVar10;
  int *unaff_RBX;
  uint unaff_EBP;
  uint uVar11;
  int *unaff_RSI;
  int *unaff_RDI;
  undefined8 in_R10;
  byte in_R11B;
  undefined8 unaff_R13;
  byte *unaff_R14;
  ulonglong unaff_R15;
  bool bVar12;
  byte in_AF;
  bool bVar13;
  byte in_TF;
  byte in_IF;
  bool bVar14;
  byte in_NT;
  byte in_AC;
  byte in_VIF;
  byte in_VIP;
  byte in_ID;
  undefined8 unaff_retaddr;
  undefined1 auStackX_8 [32];
  
  uVar10 = (uint)param_1;
  bVar12 = false;
  bVar14 = false;
  uVar11 = unaff_EBP ^ (uint)unaff_RBX;
  uVar9 = 0x9f3bbe27;
  if ((int)uVar11 < 0) {
    register0x00000020 = (BADSPACEBASE *)auStackX_8;
    bVar13 = true;
  }
  else {
    *(char *)(param_1 + 0x78448c47) = *(char *)(param_1 + 0x78448c47) + 'B';
    piVar3 = unaff_RSI + 1;
    if (*unaff_RSI < *unaff_RDI) {
      in((short)param_2);
      if (*unaff_RSI - *unaff_RDI < 0) {
                    /* WARNING: Bad instruction - Truncating control flow here */
        halt_baddata();
      }
                    /* WARNING: Bad instruction - Truncating control flow here */
      halt_baddata();
    }
    if (in_R11B == *unaff_R14 || (char)in_R11B < (char)*unaff_R14) {
      if (in_R11B == *unaff_R14) {
                    /* WARNING: Bad instruction - Truncating control flow here */
        halt_baddata();
      }
      *(char *)piVar3 = ((char)*piVar3 - (char)((ulonglong)unaff_RBX >> 8)) - (in_R11B < *unaff_R14)
      ;
                    /* WARNING: Bad instruction - Truncating control flow here */
      halt_baddata();
    }
    uVar9 = 0x9f7ffff7;
    puVar1 = (uint *)(param_1 + 0x2f5ab877);
    bVar12 = CARRY4(*puVar1,uVar10);
    bVar14 = SCARRY4(*puVar1,uVar10);
    *puVar1 = *puVar1 + uVar10;
    bVar13 = (int)*puVar1 < 0;
    uVar11 = *puVar1;
    unaff_retaddr = param_2;
    unaff_RBX = piVar3;
    unaff_RDI = unaff_RDI + 1;
  }
  *(ulonglong *)((longlong)register0x00000020 + -8) =
       (ulonglong)(in_NT & 1) * 0x4000 | (ulonglong)bVar14 * 0x800 | (ulonglong)(in_IF & 1) * 0x200
       | (ulonglong)(in_TF & 1) * 0x100 | (ulonglong)bVar13 * 0x80 | (ulonglong)(uVar11 == 0) * 0x40
       | (ulonglong)(in_AF & 1) * 0x10 | (ulonglong)((POPCOUNT(uVar11 & 0xff) & 1U) == 0) * 4 |
       (ulonglong)bVar12 | (ulonglong)(in_ID & 1) * 0x200000 | (ulonglong)(in_VIP & 1) * 0x100000 |
       (ulonglong)(in_VIF & 1) * 0x80000 | (ulonglong)(in_AC & 1) * 0x40000;
  *(undefined8 *)((longlong)register0x00000020 + -0x10) = in_R10;
  *(int **)((longlong)register0x00000020 + -0x18) = unaff_RBX;
  *(undefined8 *)((longlong)register0x00000020 + -0x20) = in_R10;
  *(ulonglong *)((longlong)register0x00000020 + -0x20) =
       *(ulonglong *)((longlong)register0x00000020 + -0x20) ^ 0x4bf9ae11;
  uVar4 = *(undefined8 *)((longlong)register0x00000020 + -0x18);
  *(undefined8 *)((longlong)register0x00000020 + -0x10) = 0x4c;
  *(undefined8 *)((longlong)register0x00000020 + -0x18) = 0x3f9d1776;
  *(undefined8 *)((longlong)register0x00000020 + -0x20) = unaff_R13;
  *(undefined8 *)((longlong)register0x00000020 + -0x18) =
       *(undefined8 *)((longlong)register0x00000020 + -0x20);
  *(undefined8 *)((longlong)register0x00000020 + -0x20) = unaff_R13;
  *(longlong *)((longlong)register0x00000020 + -0x20) =
       *(longlong *)((longlong)register0x00000020 + -0x20) + 0x7e8a6d2e;
  lVar6 = *(longlong *)((longlong)register0x00000020 + -0x20);
  *(undefined8 *)((longlong)register0x00000020 + -0x18) = 0xfe02cb;
  *(undefined8 *)((longlong)register0x00000020 + -0x20) = 0x7bf75a81;
  *(undefined8 *)((longlong)register0x00000020 + -0x28) = 0x7ca55078;
  *(undefined8 *)((longlong)register0x00000020 + -0x28) = uVar9;
  *(undefined8 *)((longlong)register0x00000020 + -0x20) =
       *(undefined8 *)((longlong)register0x00000020 + -0x28);
  *(undefined8 *)((longlong)register0x00000020 + -0x30) = 0x39ff5c2c;
  *(undefined8 *)((longlong)register0x00000020 + -0x38) = uVar4;
  *(undefined8 *)((longlong)register0x00000020 + -0x30) =
       *(undefined8 *)((longlong)register0x00000020 + -0x38);
  *(undefined8 *)((longlong)register0x00000020 + -0x28) =
       *(undefined8 *)((longlong)register0x00000020 + -0x30);
  *(undefined8 *)((longlong)register0x00000020 + -0x30) =
       *(undefined8 *)((longlong)register0x00000020 + -8);
  *(undefined8 *)((longlong)register0x00000020 + -0x38) =
       *(undefined8 *)((longlong)register0x00000020 + -0x30);
  uVar9 = *(undefined8 *)((longlong)register0x00000020 + -0x38);
  *(int **)((longlong)register0x00000020 + -0x40) = unaff_RDI;
  LOCK();
  lVar2 = *(longlong *)((longlong)register0x00000020 + -0x40);
  *(undefined1 **)((longlong)register0x00000020 + -0x40) =
       (undefined1 *)((longlong)register0x00000020 + -0x30);
  UNLOCK();
  puVar7 = *(ulonglong **)((longlong)register0x00000020 + -0x40);
  *puVar7 = puVar7[3];
  puVar7[-1] = *puVar7;
  uVar4 = puVar7[-1];
  *puVar7 = 0x779846f3;
  puVar7[-1] = 0x7daec34e;
  puVar7[-1] = uVar9;
  *puVar7 = puVar7[-1];
  puVar7[3] = *puVar7;
  *puVar7 = unaff_R15;
  *puVar7 = *puVar7 ^ (ulonglong)puVar7 ^ *puVar7;
  puVar5 = (undefined8 *)*puVar7;
  *puVar5 = uVar4;
  puVar5[5] = *puVar5;
  *puVar5 = puVar5[1];
  puVar5[-1] = lVar6 + -0x7e8a6d2e;
  LOCK();
  uVar9 = puVar5[-1];
  puVar5[-1] = puVar5 + 1;
  UNLOCK();
  plVar8 = (longlong *)puVar5[-1];
  *plVar8 = plVar8[1];
  *plVar8 = 0x7edf3920;
  *plVar8 = lVar2;
  LOCK();
  lVar2 = *plVar8;
  *plVar8 = (longlong)(plVar8 + 2);
  UNLOCK();
  lVar6 = *plVar8;
  *(undefined8 *)(lVar6 + -8) = uVar9;
  *(longlong *)(lVar6 + -0x10) = lVar2;
  *(undefined8 *)(lVar6 + -0x18) = 0x766e32a5;
  *(undefined8 *)(lVar6 + -0x18) = uVar9;
  *(undefined8 *)(lVar6 + -8) = 0x332bb6;
  thunk_FUN_1e5dd99d586(uVar10,unaff_retaddr);
  return;
}

