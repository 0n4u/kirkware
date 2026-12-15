/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5ddc6897f
 * RVA: 0x106897F
 * Ghidra symbol: FUN_1e5ddc6897f
 * Signature: undefined FUN_1e5ddc6897f(void)
 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Instruction at (ram,0x01e5ddc68983) overlaps instruction at (ram,0x01e5ddc6897f)
    */

void FUN_1e5ddc6897f(char *param_1,byte *param_2)

{
  uint *puVar1;
  uint in_EAX;
  uint uVar2;
  byte bVar3;
  ulonglong unaff_RBX;
  ulonglong *puVar4;
  longlong unaff_RSI;
  ulonglong unaff_RDI;
  ulonglong uVar5;
  byte bVar6;
  byte bVar7;
  byte in_AF;
  byte bVar8;
  bool bVar9;
  bool bVar10;
  byte in_TF;
  byte in_IF;
  byte bVar11;
  bool bVar12;
  byte in_NT;
  byte in_AC;
  byte in_VIF;
  byte in_VIP;
  byte in_ID;
  
  bVar3 = (byte)param_2;
  while( true ) {
    uVar5 = (ulonglong)((uint)unaff_RDI ^ *(uint *)(unaff_RSI + -6));
    bVar6 = CARRY1(DAT_1e5afeb7618,bVar3);
    bVar11 = SCARRY1(DAT_1e5afeb7618,bVar3);
    DAT_1e5afeb7618 = DAT_1e5afeb7618 + bVar3;
    bVar9 = (char)DAT_1e5afeb7618 < '\0';
    bVar8 = DAT_1e5afeb7618 == 0;
    bVar7 = (POPCOUNT(DAT_1e5afeb7618) & 1U) == 0;
    if ((bool)bVar11) break;
    if (bVar9) {
      uVar2 = in_EAX & 0xffffff0b;
      puVar4 = (ulonglong *)((longlong)register0x00000020 + -8);
      *(ulonglong *)((longlong)register0x00000020 + -8) = unaff_RBX;
      unaff_RDI = (ulonglong)*(uint *)(uVar5 - 0x2e);
      bVar8 = (byte)unaff_RBX;
      bVar9 = *param_2 < bVar8;
      bVar12 = SBORROW1(*param_2,bVar8);
      *param_2 = *param_2 - bVar8;
      bVar10 = (char)*param_2 < '\0';
      bVar8 = *param_2 == 0;
    }
    else {
      param_1 = param_1 + -1;
      if (param_1 == (char *)0x0 || !(bool)bVar8) {
        *(undefined8 *)((longlong)register0x00000020 + -8) = 0x1e5ddc689a8;
        func_0x01e631252f0a();
        *(ulonglong *)((longlong)register0x00000020 + -8) = uVar5;
        *(ulonglong **)((longlong)register0x00000020 + -0x10) =
             (ulonglong *)((longlong)register0x00000020 + -8);
        if (bVar9) {
                    /* WARNING: Bad instruction - Truncating control flow here */
          halt_baddata();
        }
        *(ulonglong *)((longlong)register0x00000020 + -0x18) =
             (ulonglong)(in_NT & 1) * 0x4000 | (ulonglong)(bVar11 & 1) * 0x800 |
             (ulonglong)(in_IF & 1) * 0x200 | (ulonglong)(in_TF & 1) * 0x100 |
             (ulonglong)(bVar8 & 1) * 0x40 | (ulonglong)(in_AF & 1) * 0x10 |
             (ulonglong)(bVar7 & 1) * 4 | (ulonglong)(bVar6 & 1) | (ulonglong)(in_ID & 1) * 0x200000
             | (ulonglong)(in_VIP & 1) * 0x100000 | (ulonglong)(in_VIF & 1) * 0x80000 |
             (ulonglong)(in_AC & 1) * 0x40000;
                    /* WARNING: Bad instruction - Truncating control flow here */
        halt_baddata();
      }
      if ((bool)bVar6 || (bool)bVar8) {
                    /* WARNING: Bad instruction - Truncating control flow here */
        halt_baddata();
      }
      *(char *)((longlong)register0x00000020 + (longlong)param_1) =
           *(char *)((longlong)register0x00000020 + (longlong)param_1) + '\x01';
      out(0xd2,(char)in_EAX);
      uVar2 = in_EAX + 0xe2b0a8c1;
      puVar1 = (uint *)((ulonglong)uVar2 + 0x4d75315d);
      bVar9 = 0x69 < *puVar1;
      bVar12 = SCARRY4(*puVar1,-0x6a);
      *puVar1 = *puVar1 - 0x6a;
      bVar10 = (int)*puVar1 < 0;
      bVar8 = *puVar1 == 0;
      unaff_RDI = *(ulonglong *)register0x00000020;
      puVar4 = (ulonglong *)((longlong)register0x00000020 + 8);
      if (bVar12 == bVar10) {
        *param_1 = *param_1 + -1;
        if (*param_1 != '\0') {
                    /* WARNING: Bad instruction - Truncating control flow here */
          halt_baddata();
        }
        *(ulonglong *)register0x00000020 = unaff_RBX & 0xffffffff;
                    /* WARNING: Bad instruction - Truncating control flow here */
        halt_baddata();
      }
    }
    if (!(bool)bVar8 && bVar12 == bVar10) break;
    in_EAX = uVar2 + 0xd224ec7c + (uint)bVar9;
    register0x00000020 = (BADSPACEBASE *)puVar4;
  }
  if (param_1 != (char *)0x1 && (bool)bVar8) {
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}

