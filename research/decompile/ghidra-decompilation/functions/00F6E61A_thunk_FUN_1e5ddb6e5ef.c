/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5ddb6e61a
 * RVA: 0xF6E61A
 * Ghidra symbol: thunk_FUN_1e5ddb6e5ef
 * Signature: undefined thunk_FUN_1e5ddb6e5ef(void)
 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Instruction at (ram,0x01e5ddb6e6e7) overlaps instruction at (ram,0x01e5ddb6e6e5)
    */
/* WARNING: Removing unreachable block (ram,0x01e5ddb6e66d) */
/* WARNING: Removing unreachable block (ram,0x01e5ddb6e6e9) */
/* WARNING: Removing unreachable block (ram,0x01e5ddb6e66f) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

ulonglong thunk_FUN_1e5ddb6e5ef
                    (char *param_1,ulonglong param_2,undefined8 param_3,undefined8 param_4)

{
  int *piVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  int iVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  bool bVar7;
  undefined8 *puVar8;
  undefined8 uVar9;
  longlong lVar10;
  longlong *plVar11;
  undefined1 uVar12;
  uint uVar13;
  ulonglong in_RAX;
  ulonglong uVar14;
  undefined8 uVar15;
  uint uVar16;
  undefined8 unaff_RBX;
  longlong *plVar17;
  undefined8 *puVar18;
  undefined8 unaff_RSI;
  int *unaff_RDI;
  longlong in_R10;
  undefined8 unaff_R12;
  undefined8 unaff_R13;
  undefined8 unaff_R14;
  undefined1 in_CF;
  byte bVar19;
  undefined1 in_ZF;
  undefined1 in_OF;
  
  while( true ) {
    if ((bool)in_OF) {
      plVar17 = (longlong *)((longlong)register0x00000020 + -8);
      register0x00000020 = (BADSPACEBASE *)((longlong)register0x00000020 + -8);
      *plVar17 = (longlong)unaff_RDI;
      if ((bool)in_CF || (bool)in_ZF) {
        if (_DAT_8a45e427d1b2d475 < 0x6c99ada5 && _DAT_8a45e427d1b2d475 + 0x9366525b != 0) {
          uVar12 = in(0xad);
          return (ulonglong)CONCAT31((int3)(_DAT_8a45e427d1b2d475 + 0x9366525b >> 8),uVar12);
        }
                    /* WARNING: Bad instruction - Truncating control flow here */
        halt_baddata();
      }
      piVar1 = unaff_RDI + (longlong)param_1 * 2 + -0x14;
      bVar19 = (byte)param_1 & 0x1f;
      iVar4 = *piVar1;
      *piVar1 = *piVar1 >> bVar19;
      bVar7 = ((ulonglong)param_1 & 0x1f) == 0;
      bVar19 = bVar7 * in_CF | !bVar7 * ((iVar4 >> bVar19 - 1 & 1U) != 0);
    }
    else {
      param_2 = (ulonglong)(uint)((int)in_RAX >> 0x1f);
      if (param_1 == (char *)0x0) {
        *(longlong *)register0x00000020 = *(longlong *)register0x00000020 + -0x77c15748;
        in_R10 = *(longlong *)register0x00000020 + 0x77c15748;
        *(undefined8 *)register0x00000020 = unaff_R14;
        *(undefined8 *)((longlong)register0x00000020 + 8) = 0x5a;
        unaff_R14 = *(undefined8 *)register0x00000020;
        uVar15 = 0;
        goto LAB_1e5ddb6e6df;
      }
      bVar19 = 0;
    }
    uVar13 = (int)unaff_RDI + -0x1be34caa + (uint)bVar19;
    *param_1 = *param_1 + '\x01';
    uVar16 = (uint)CONCAT71((int7)(param_2 >> 8),(char)param_2 - (char)(uVar13 >> 8)) &
             (uint)unaff_RSI;
    param_2 = (ulonglong)uVar13;
    in_CF = false;
    in_OF = false;
    puVar18 = (undefined8 *)((longlong)register0x00000020 + -8);
    register0x00000020 = (BADSPACEBASE *)((longlong)register0x00000020 + -8);
    *puVar18 = 0x4f45f773;
    if ((DAT_1e61c808cdf & (byte)unaff_R14) == 0) break;
    in_RAX = (ulonglong)param_1 & 0xffffffff;
    in_ZF = false;
    param_1 = (char *)(ulonglong)uVar16;
  }
  register0x00000020 = (BADSPACEBASE *)(ulonglong)(uint)(*unaff_RDI * 0x44bda703);
  uVar15 = 0x6d27f67b;
  in_RAX = (ulonglong)CONCAT31((int3)(uVar16 >> 8),(char)uVar16 + '$');
LAB_1e5ddb6e6df:
  *(undefined8 *)register0x00000020 = param_4;
  LOCK();
  uVar2 = *(undefined8 *)register0x00000020;
  *(BADSPACEBASE **)register0x00000020 = register0x00000020;
  UNLOCK();
  puVar8 = *(undefined8 **)register0x00000020;
  *puVar8 = unaff_R14;
  puVar8[-1] = unaff_R14;
  puVar8[-1] = puVar8[-1] + -0x57eebf62;
  *puVar8 = 0xf95b3e;
  puVar8[-1] = 0x67e7a62c;
  puVar8[-2] = 0x7ff6401c;
  puVar8[-3] = unaff_RSI;
  puVar8[-4] = in_RAX;
  puVar8[-2] = puVar8[-4];
  uVar9 = puVar8[-3];
  puVar8[-1] = puVar8[-2];
  puVar8[-2] = 0x3ffb5ab5;
  puVar8[-3] = 0x73e53d15;
  puVar8[-4] = unaff_R12;
  puVar8[-5] = unaff_RBX;
  puVar8[-5] = puVar8[-5] + 0xe3fa5c7;
  puVar8[-3] = puVar8[-5] + -0xe3fa5c7;
  puVar8[-2] = puVar8[-3];
  puVar8[-3] = puVar8[2];
  uVar5 = puVar8[-3];
  puVar8[-4] = unaff_R13;
  puVar8[-5] = puVar8 + -5;
  puVar8[-5] = puVar8[-5] + 8;
  LOCK();
  puVar8[-4] = puVar8[-5] + 0x10;
  UNLOCK();
  lVar10 = puVar8[-4];
  *(undefined8 *)(lVar10 + -8) = *(undefined8 *)(lVar10 + 0x10);
  *(undefined8 *)(lVar10 + -0x10) = *(undefined8 *)(lVar10 + -8);
  uVar6 = *(undefined8 *)(lVar10 + -0x10);
  *(ulonglong *)(lVar10 + -0x18) = param_2;
  LOCK();
  uVar3 = *(undefined8 *)(lVar10 + -0x18);
  *(longlong *)(lVar10 + -0x18) = lVar10 + -8;
  UNLOCK();
  plVar11 = *(longlong **)(lVar10 + -0x18);
  plVar11[-1] = 0x75d9ed61;
  plVar11[-2] = uVar5;
  plVar11[-1] = plVar11[-2];
  *plVar11 = plVar11[-1];
  plVar11[3] = *plVar11;
  *plVar11 = 0x7cafb1af;
  plVar11[-2] = uVar6;
  plVar11[-1] = plVar11[-2];
  *plVar11 = plVar11[-1];
  plVar11[5] = *plVar11;
  *plVar11 = plVar11[1];
  *plVar11 = in_R10;
  LOCK();
  *plVar11 = (longlong)(plVar11 + 2);
  UNLOCK();
  puVar8 = (undefined8 *)*plVar11;
  puVar8[-1] = *puVar8;
  puVar8[-2] = uVar9;
  puVar8[-3] = puVar8 + -2;
  LOCK();
  puVar8[-2] = puVar8[-3] + 0x10;
  UNLOCK();
  puVar8 = (undefined8 *)puVar8[-2];
  *puVar8 = 0x77ecc1c;
  *puVar8 = uVar2;
  puVar8[-2] = uVar2;
  puVar8[-1] = puVar8[-2];
  *puVar8 = 0x32fe77;
  uVar14 = thunk_FUN_1e5dd995586(uVar15,uVar3,param_3,puVar8[-1]);
  return uVar14;
}

