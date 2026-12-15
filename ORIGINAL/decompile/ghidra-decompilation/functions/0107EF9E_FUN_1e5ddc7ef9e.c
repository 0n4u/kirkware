/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5ddc7ef9e
 * RVA: 0x107EF9E
 * Ghidra symbol: FUN_1e5ddc7ef9e
 * Signature: undefined FUN_1e5ddc7ef9e(void)
 */

/* WARNING: Instruction at (ram,0x01e5ddc7eff6) overlaps instruction at (ram,0x01e5ddc7eff2)
    */
/* WARNING: Heritage AFTER dead removal. Example location: RCX : 0x01e5ddc7f0cc */
/* WARNING: Heritage AFTER dead removal. Example location: s0xffffffffffffffe0 : 0x01e5ddc7f033 */
/* WARNING: Restarted to delay deadcode elimination for space: register */
/* WARNING: Restarted to delay deadcode elimination for space: stack */

void FUN_1e5ddc7ef9e(undefined8 param_1,undefined8 param_2,undefined8 param_3)

{
  byte *pbVar1;
  byte bVar2;
  undefined8 *puVar4;
  longlong lVar5;
  char *pcVar6;
  byte bVar7;
  undefined8 unaff_RBX;
  ulonglong unaff_RBP;
  longlong unaff_RDI;
  undefined8 in_R10;
  undefined8 in_R11;
  undefined8 unaff_R13;
  byte bVar3;
  
  bVar7 = (byte)((ulonglong)param_1 >> 8);
  pcVar6 = (char *)(unaff_RBP & 0xffffffff);
  *pcVar6 = *pcVar6 + (char)pcVar6;
  pbVar1 = (byte *)(pcVar6 + 0x71);
  bVar2 = *pbVar1;
  bVar3 = *pbVar1;
  *pbVar1 = *pbVar1 + bVar7;
  if (CARRY1(bVar2,bVar7)) {
    *(int *)(unaff_RDI + 0x4c) = *(int *)(unaff_RDI + 0x4c) + 1;
  }
  else if ((*pbVar1 != 0 && SCARRY1(bVar3,bVar7) == (char)*pbVar1 < '\0') && (*pbVar1 != 0))
  goto code_r0x01e5ddc7f042;
  LOCK();
  UNLOCK();
  unaff_RBX = 0x10231aa;
  LOCK();
  UNLOCK();
  register0x00000020 = (BADSPACEBASE *)&stack0xffffffffffffffe8;
code_r0x01e5ddc7f042:
  *(undefined8 *)((longlong)register0x00000020 + -8) = in_R11;
  *(undefined8 *)((longlong)register0x00000020 + -0x10) = unaff_RBX;
  *(ulonglong *)register0x00000020 = *(ulonglong *)((longlong)register0x00000020 + -0x10);
  *(ulonglong *)((longlong)register0x00000020 + 0x28) = *(ulonglong *)register0x00000020;
  *(ulonglong *)register0x00000020 = *(ulonglong *)((longlong)register0x00000020 + 8);
  *(undefined8 *)register0x00000020 = unaff_R13;
  *(BADSPACEBASE **)((longlong)register0x00000020 + -8) = register0x00000020;
  *(ulonglong *)register0x00000020 =
       *(ulonglong *)register0x00000020 ^
       *(ulonglong *)((longlong)register0x00000020 + -8) + 0x10 ^ *(ulonglong *)register0x00000020;
  puVar4 = *(undefined8 **)register0x00000020;
  puVar4[-1] = *puVar4;
  puVar4[-1] = in_R10;
  puVar4[-2] = puVar4 + -1;
  LOCK();
  puVar4[-1] = puVar4[-2] + 0x10;
  UNLOCK();
  lVar5 = puVar4[-1];
  *(undefined8 *)(lVar5 + -8) = 0x7bff03fe;
  *(longlong *)(lVar5 + -0x10) = unaff_RDI;
  *(undefined8 *)(lVar5 + -8) = *(undefined8 *)(lVar5 + -0x10);
  *(undefined8 *)(lVar5 + -0x10) = param_2;
  *(undefined8 *)(lVar5 + -8) = 0x336daf;
  thunk_FUN_1e5dd97d586(param_1,*(undefined8 *)(lVar5 + -0x10),param_3);
  return;
}

