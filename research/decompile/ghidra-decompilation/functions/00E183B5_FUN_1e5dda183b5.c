/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dda183b5
 * RVA: 0xE183B5
 * Ghidra symbol: FUN_1e5dda183b5
 * Signature: undefined FUN_1e5dda183b5(void)
 */

/* WARNING: Control flow encountered bad instruction data */

void FUN_1e5dda183b5(undefined8 param_1)

{
  uint *puVar1;
  byte *pbVar2;
  uint uVar3;
  char cVar4;
  byte bVar5;
  int iVar6;
  bool bVar7;
  bool bVar8;
  byte bVar9;
  ulonglong in_RAX;
  byte *pbVar10;
  int *in_RCX;
  uint unaff_EBX;
  undefined4 unaff_0000001c;
  longlong unaff_RBP;
  char *unaff_RSI;
  longlong unaff_RDI;
  ulonglong uVar11;
  float10 in_ST0;
  undefined8 in_XMM0_Qb;
  
  do {
    cVar4 = *unaff_RSI;
    puVar1 = (uint *)(CONCAT44(unaff_0000001c,unaff_EBX) + 0x32);
    uVar3 = *puVar1;
    *puVar1 = *puVar1 - unaff_EBX;
    uVar11 = (ulonglong)(((int)unaff_RDI - *in_RCX) - (uint)(uVar3 < unaff_EBX));
    pbVar10 = (byte *)CONCAT71((int7)(in_RAX >> 8),cVar4 - *(char *)(uVar11 + 0x21));
    unaff_RDI = uVar11 + 4;
    bVar5 = *pbVar10;
    pbVar2 = pbVar10 + unaff_RBP * 8 + 0x34;
    bVar9 = (byte)in_RCX & 0x1f;
    iVar6 = *(int *)pbVar2;
    *(int *)pbVar2 = *(int *)pbVar2 << bVar9;
    bVar8 = ((ulonglong)in_RCX & 0x1f) == 0;
    bVar7 = ((ulonglong)in_RCX & 0x1f) == 0;
    if ((bool)(bVar8 * (bVar5 < 0x86) | !bVar8 * (iVar6 << bVar9 - 1 < 0)) ||
        (bVar7 && bVar5 == 0x86 || !bVar7 && *(int *)pbVar2 == 0)) {
      *(undefined8 *)CONCAT44(unaff_0000001c,unaff_EBX) = param_1;
      ((undefined8 *)CONCAT44(unaff_0000001c,unaff_EBX))[1] = in_XMM0_Qb;
      FUN_1e5ddaba58e();
      return;
    }
    unaff_RBP = 0x49b63f3b;
    unaff_RSI = (char *)0x96325b52;
    in_RAX = (ulonglong)uRam0000000096325b4e;
  } while ((int)pbVar10 == -0x20b5c5fc);
  *(longlong *)(CONCAT44(unaff_0000001c,unaff_EBX) + -0x7c) = (longlong)ROUND(in_ST0);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}

