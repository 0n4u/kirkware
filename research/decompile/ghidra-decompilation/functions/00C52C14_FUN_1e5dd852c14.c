/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd852c14
 * RVA: 0xC52C14
 * Ghidra symbol: FUN_1e5dd852c14
 * Signature: undefined FUN_1e5dd852c14(void)
 */

void FUN_1e5dd852c14(void)

{
  byte bVar1;
  ushort uVar3;
  code *UNRECOVERED_JUMPTABLE;
  byte *pbVar4;
  ulonglong uVar5;
  undefined8 *puVar6;
  longlong unaff_RBX;
  ulonglong uVar7;
  longlong unaff_RBP;
  ulonglong uVar8;
  char cVar9;
  longlong *plVar11;
  ulonglong in_R9;
  ushort *puVar12;
  ulonglong unaff_R14;
  uint uVar13;
  byte in_AF;
  byte in_TF;
  byte in_IF;
  byte in_NT;
  byte in_AC;
  byte in_VIF;
  byte in_VIP;
  byte in_ID;
  byte bVar2;
  byte bVar10;
  
  uVar5 = (ulonglong)*(ushort *)(*(longlong *)(unaff_RBP + 0x15c) + 6);
  pbVar4 = *(byte **)((ulonglong)*(ushort *)(*(longlong *)(unaff_RBP + 0x15c) + 0xc) + unaff_RBP);
  bVar1 = *pbVar4;
  bVar10 = (byte)*(undefined8 *)(uVar5 + unaff_RBP);
  bVar2 = *pbVar4;
  cVar9 = bVar10 - *pbVar4;
  uVar7 = *(ulonglong *)((ulonglong)*(ushort *)(*(longlong *)(unaff_RBP + 0x15c) + 10) + unaff_RBP)
          & 0x400;
  uVar13 = *(uint *)(unaff_RBP + 0x10a);
  puVar12 = (ushort *)(uVar7 ^ uVar13 ^ 0x1d | 0x22);
  uVar5 = unaff_RBP + 0x10a +
          ((((unaff_R14 | (((in_R9 | 0xffff) - unaff_RBX | 0xcd) + 0xf1 | 0x87) & 0x80) ^ uVar5 ^
            0x487) + unaff_RBX ^ (ulonglong)pbVar4 ^ 8 | 0x7f) ^ 0x40) + 0xb1;
  uVar8 = uVar5 ^ 1;
  plVar11 = (longlong *)((ulonglong)*(ushort *)(*(longlong *)(unaff_RBP + 0x15c) + 0xc) + unaff_RBP)
  ;
  if (uVar7 == 0 && (uVar13 & 0x400) == 0) {
    uVar8 = uVar8 - 0x62 | 0x1b;
    *plVar11 = *plVar11 + 1;
    uVar5 = 0;
  }
  else {
    *plVar11 = *plVar11 + -1;
  }
  uVar5 = (uVar5 + 0x400 ^ 0x80 | 0x80) ^ uVar8 + 200;
  *(uint *)(unaff_RBP + 0x81) = *(uint *)(unaff_RBP + 0x81) & 0x57ff8fb7;
  if (*(char *)(*(longlong *)(unaff_RBP + 0x15c) + 0xe) != '\0') {
    puVar12 = *(ushort **)(unaff_RBP + 0x15c);
    uVar3 = *puVar12;
    *(ulonglong *)((ulonglong)uVar3 + unaff_RBP) =
         (ulonglong)(in_NT & 1) * 0x4000 | (ulonglong)SBORROW1(bVar10,bVar2) * 0x800 |
         (ulonglong)(in_IF & 1) * 0x200 | (ulonglong)(in_TF & 1) * 0x100 |
         (ulonglong)(cVar9 < '\0') * 0x80 | (ulonglong)(cVar9 == '\0') * 0x40 |
         (ulonglong)(in_AF & 1) * 0x10 | (ulonglong)((POPCOUNT(cVar9) & 1U) == 0) * 4 |
         (ulonglong)(bVar10 < bVar1) | (ulonglong)(in_ID & 1) * 0x200000 |
         (ulonglong)(in_VIP & 1) * 0x100000 | (ulonglong)(in_VIF & 1) * 0x80000 |
         (ulonglong)(in_AC & 1) * 0x40000;
    uVar5 = (ulonglong)uVar3 + unaff_RBP | 5;
  }
  *(uint *)(unaff_RBP + 0x77) = *(uint *)(unaff_RBP + 0x77) ^ 0x615cb3d7;
  uVar3 = *(ushort *)(*(longlong *)(unaff_RBP + 0x15c) + 8);
  pbVar4 = (byte *)(unaff_RBP + 0xf1);
  *pbVar4 = *pbVar4 ^ (byte)uVar3;
  plVar11 = (longlong *)(unaff_RBP + 0xc3);
  *plVar11 = *plVar11 + (uVar5 - (longlong)puVar12);
  uVar13 = ((uint)uVar3 - *(int *)(unaff_RBP + 0x28)) + 0x9803714a;
  *(uint *)(unaff_RBP + 0x28) = *(uint *)(unaff_RBP + 0x28) | uVar13;
  uVar7 = ((ulonglong)plVar11 & 0x70) + 0x80 ^ uVar5 - (longlong)puVar12 |
          *(ulonglong *)(unaff_RBP + 0x9d);
  puVar6 = (undefined8 *)(*(ulonglong *)(unaff_RBP + 0x9d) + ((ulonglong)uVar13 & 0xffff) * 8);
  UNRECOVERED_JUMPTABLE = (code *)*puVar6;
  uVar5 = (ulonglong)*(int *)(*(longlong *)(unaff_RBP + 0x15c) + 2);
  *(longlong *)(unaff_RBP + 0x15c) = *(longlong *)(unaff_RBP + 0x15c) + uVar5;
                    /* WARNING: Could not recover jumptable at 0x01e5dd853187. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)
            (pbVar4,uVar5,(((uVar7 ^ 0xdc) & (ulonglong)puVar6) + 0x200 ^ 2 | 4) + 0xf1 ^ uVar5,
             (((uVar7 & 2) + 0x200 + (longlong)puVar12 ^ 0x94) & 0xca ^ 4) + 0x28 ^ 0x7d);
  return;
}

