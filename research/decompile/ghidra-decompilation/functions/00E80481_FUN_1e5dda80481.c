/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dda80481
 * RVA: 0xE80481
 * Ghidra symbol: FUN_1e5dda80481
 * Signature: undefined FUN_1e5dda80481(void)
 */

/* WARNING: Control flow encountered bad instruction data */

void FUN_1e5dda80481(longlong param_1,int param_2)

{
  uint *puVar1;
  byte *pbVar2;
  byte bVar3;
  int in_EAX;
  int iVar4;
  uint uVar5;
  uint uVar6;
  int unaff_EBX;
  ulonglong uVar7;
  ulonglong uVar8;
  int unaff_EBP;
  undefined4 unaff_0000002c;
  int *unaff_RDI;
  char in_AF;
  
  uVar6 = param_2 + in_EAX;
  if (!SCARRY4(param_2,in_EAX)) {
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  *unaff_RDI = in_EAX;
  if (param_1 == 1 || uVar6 != 0) {
    iVar4 = in((short)uVar6);
    uVar8 = (ulonglong)((uint)&stack0x00000000 | *(uint *)(param_1 + 0x4c));
    *(ulonglong *)(uVar8 - 8) = (ulonglong)uVar6;
    puVar1 = (uint *)(param_1 + 0x25);
    uVar5 = *puVar1;
    *puVar1 = *puVar1 << 1 | (uint)((int)uVar5 < 0);
    uVar5 = iVar4 + -0x4548ae2b + (uint)((int)uVar5 < 0);
    pbVar2 = (byte *)(CONCAT44(unaff_0000002c,unaff_EBP) + 0x76);
    bVar3 = *pbVar2;
    *pbVar2 = *pbVar2 - (byte)uVar6;
    iVar4 = in((short)uVar6);
    unaff_RDI[1] = iVar4;
    uVar7 = (ulonglong)(unaff_EBX + unaff_EBP + (uint)(bVar3 < (byte)uVar6));
    *(ulonglong *)(uVar8 - 0x10) = uVar7;
    *(char *)(unaff_RDI + 2) = (char)uVar5;
    uVar6 = uVar5 & 0x1dbae8bb;
    *(undefined8 *)(uVar8 - 0x18) = 0x21dda7da;
    puVar1 = (uint *)(uVar7 + 0x754e3606);
    *puVar1 = *puVar1 ^ (CONCAT22((short)(uVar6 >> 0x10),
                                  CONCAT11((uVar6 == 0) << 6 | in_AF << 4 |
                                           ((POPCOUNT(uVar5 & 0xbb) & 1U) == 0) << 2,(char)uVar6)) |
                        0x200);
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}

