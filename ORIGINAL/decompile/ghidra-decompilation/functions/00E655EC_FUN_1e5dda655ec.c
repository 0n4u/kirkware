/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dda655ec
 * RVA: 0xE655EC
 * Ghidra symbol: FUN_1e5dda655ec
 * Signature: undefined FUN_1e5dda655ec(void)
 */

/* WARNING: Control flow encountered bad instruction data */

void FUN_1e5dda655ec(longlong param_1)

{
  byte *pbVar1;
  byte bVar2;
  uint uVar3;
  uint uVar4;
  byte bVar7;
  uint uVar5;
  ulonglong in_RAX;
  longlong lVar6;
  longlong unaff_RBX;
  longlong unaff_RBP;
  longlong unaff_RDI;
  
  while( true ) {
    lVar6 = CONCAT71((int7)(in_RAX >> 8),*(undefined1 *)(unaff_RBX + (in_RAX & 0xff)));
    unaff_RDI = unaff_RDI + 4;
    pbVar1 = (byte *)(param_1 + unaff_RDI * 2);
    bVar2 = *pbVar1;
    *pbVar1 = *pbVar1 + (byte)param_1;
    if (CARRY1(bVar2,(byte)param_1) || *pbVar1 == 0) break;
    pbVar1 = (byte *)(lVar6 + 0x65);
    bVar2 = *pbVar1;
    bVar7 = (byte)(in_RAX >> 8);
    *pbVar1 = *pbVar1 - bVar7;
    uVar3 = (uint)(bVar2 < bVar7);
    uVar5 = (uint)lVar6;
    uVar4 = uVar5 + 0x7d906f4c;
    in_RAX = (ulonglong)(uVar4 + uVar3);
    *(char *)(unaff_RBP + 0x1c) =
         (*(char *)(unaff_RBP + 0x1c) - (char)((ulonglong)param_1 >> 8)) -
         (0x826f90b3 < uVar5 || CARRY4(uVar4,uVar3));
    unaff_RBX = 0xc723a27d;
  }
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}

