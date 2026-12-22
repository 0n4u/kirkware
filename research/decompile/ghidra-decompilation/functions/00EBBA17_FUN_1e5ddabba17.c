/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5ddabba17
 * RVA: 0xEBBA17
 * Ghidra symbol: FUN_1e5ddabba17
 * Signature: undefined FUN_1e5ddabba17(void)
 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Restarted to delay deadcode elimination for space: stack */

void FUN_1e5ddabba17(longlong param_1,uint *param_2,undefined8 param_3)

{
  uint *puVar1;
  char *pcVar2;
  undefined1 uVar3;
  undefined8 uVar4;
  ulonglong *puVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  int iVar8;
  undefined8 in_RAX;
  ulonglong uVar9;
  int *piVar10;
  char unaff_BL;
  uint unaff_EBP;
  uint unaff_ESI;
  undefined4 unaff_00000034;
  undefined1 *unaff_RDI;
  ulonglong in_R10;
  undefined8 unaff_R14;
  byte in_AF;
  byte in_TF;
  byte in_IF;
  byte in_NT;
  byte in_AC;
  byte in_VIF;
  byte in_VIP;
  byte in_ID;
  unkbyte10 in_stack_d1afdcda;
  undefined1 *local_10;
  ulonglong local_8;
  
  uVar9 = CONCAT71((int7)((ulonglong)in_RAX >> 8),DAT_a6f254e94175a657);
  *param_2 = *param_2 ^ (uint)unaff_RDI;
  if (*param_2 == 0) {
    do {
      param_1 = param_1 + -1;
    } while (param_1 != 0);
    if ((int)*param_2 < 0) {
      local_8 = (ulonglong)(in_NT & 1) * 0x4000 | (ulonglong)(in_IF & 1) * 0x200 |
                (ulonglong)(in_TF & 1) * 0x100 | 0xc0 | (ulonglong)(in_AF & 1) * 0x10 |
                (ulonglong)((POPCOUNT(*param_2 & 0xff) & 1U) == 0) * 4 |
                (ulonglong)(in_ID & 1) * 0x200000 | (ulonglong)(in_VIP & 1) * 0x100000 |
                (ulonglong)(in_VIF & 1) * 0x80000 | (ulonglong)(in_AC & 1) * 0x40000;
      LOCK();
      local_10 = (undefined1 *)&local_10;
      UNLOCK();
      local_10 = (undefined1 *)0x4c;
      register0x00000020 = (BADSPACEBASE *)&stack0xffffffffffffffd0;
    }
    uVar6 = *(undefined8 *)register0x00000020;
    *(undefined8 *)((longlong)register0x00000020 + 0x10) =
         *(undefined8 *)((longlong)register0x00000020 + 8);
    *(undefined8 *)register0x00000020 = 0x4f8940f9;
    *(undefined8 *)((longlong)register0x00000020 + -8) = uVar6;
    *(undefined8 *)register0x00000020 = *(undefined8 *)((longlong)register0x00000020 + -8);
    *(undefined8 *)((longlong)register0x00000020 + 8) = *(undefined8 *)register0x00000020;
    *(undefined8 *)register0x00000020 = *(undefined8 *)((longlong)register0x00000020 + 0x28);
    *(undefined8 *)((longlong)register0x00000020 + -8) = *(undefined8 *)register0x00000020;
    *(undefined8 *)((longlong)register0x00000020 + -0x10) =
         *(undefined8 *)((longlong)register0x00000020 + -8);
    uVar7 = *(undefined8 *)((longlong)register0x00000020 + -0x10);
    *(undefined8 *)register0x00000020 = *(undefined8 *)((longlong)register0x00000020 + 0x18);
    uVar4 = *(undefined8 *)register0x00000020;
    *(undefined8 *)((longlong)register0x00000020 + -8) = param_3;
    LOCK();
    uVar6 = *(undefined8 *)((longlong)register0x00000020 + -8);
    *(undefined8 **)((longlong)register0x00000020 + -8) =
         (undefined8 *)((longlong)register0x00000020 + 8);
    UNLOCK();
    puVar5 = *(ulonglong **)((longlong)register0x00000020 + -8);
    puVar5[-1] = 0x79f77cea;
    puVar5[-2] = 0x57f64c97;
    puVar5[-3] = uVar7;
    puVar5[-2] = puVar5[-3];
    puVar5[-1] = puVar5[-2];
    puVar5[2] = puVar5[-1];
    puVar5[-2] = unaff_R14;
    puVar5[-3] = uVar4;
    puVar5[-1] = puVar5[-3];
    puVar5[4] = puVar5[-1];
    puVar5[-1] = *puVar5;
    puVar5[-2] = puVar5[-1];
    *puVar5 = puVar5[1];
    puVar5[-1] = *puVar5;
    puVar5[1] = in_R10;
    *puVar5 = in_R10;
    *puVar5 = *puVar5 ^ 0x38aef270;
    *puVar5 = 0;
    puVar5[-1] = 0x32e0b0;
    puVar5[1] = puVar5[-1];
    thunk_FUN_1e5dd99d586(*puVar5,(short)param_2,uVar6);
    return;
  }
  if ((int)*param_2 < 0) {
    if ((unaff_EBP & 0x60) != 0) {
                    /* WARNING: Bad instruction - Truncating control flow here */
      halt_baddata();
    }
    from_bcd(in_stack_d1afdcda);
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  piVar10 = (int *)(uVar9 & 0xffffffffffffff20);
  *piVar10 = *piVar10 + (int)piVar10;
  iVar8 = *piVar10;
  pcVar2 = (char *)(CONCAT44(unaff_00000034,unaff_ESI) + 0x746329b0);
  *pcVar2 = *pcVar2 + unaff_BL;
  puVar1 = (uint *)(CONCAT62((int6)((ulonglong)param_1 >> 0x10),
                             CONCAT11((byte)((ulonglong)param_1 >> 8) | (byte)piVar10,(char)iVar8))
                   + 0x4d);
  *puVar1 = *puVar1 | unaff_ESI;
  uVar3 = in((short)param_2);
  *unaff_RDI = uVar3;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}

