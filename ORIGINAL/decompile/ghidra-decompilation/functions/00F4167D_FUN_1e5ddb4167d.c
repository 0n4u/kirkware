/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5ddb4167d
 * RVA: 0xF4167D
 * Ghidra symbol: FUN_1e5ddb4167d
 * Signature: undefined FUN_1e5ddb4167d(void)
 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Instruction at (ram,0x01e5ddb4166a) overlaps instruction at (ram,0x01e5ddb41669)
    */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_1e5ddb4167d(int *param_1,byte param_2)

{
  byte bVar1;
  byte bVar3;
  undefined4 uVar4;
  uint uVar5;
  undefined4 uVar6;
  undefined1 uVar7;
  byte bVar8;
  longlong unaff_RBX;
  longlong unaff_RBP;
  longlong unaff_RSI;
  byte *unaff_RDI;
  undefined2 in_ES;
  longlong in_FS_OFFSET;
  char in_AF;
  byte bVar2;
  
  uVar6 = _DAT_3fc18bf74fe732ec;
  bVar3 = *(byte *)(unaff_RBX + 0x53a27235);
  uVar4 = *(undefined4 *)unaff_RDI;
  *(undefined2 *)(unaff_RBP + -0x1dad79ce) = in_ES;
  bVar1 = *unaff_RDI;
  bVar8 = (byte)param_1;
  bVar2 = *unaff_RDI;
  *unaff_RDI = *unaff_RDI - bVar8;
  if (SBORROW1(bVar2,bVar8) == (char)*unaff_RDI < '\0') {
    thunk_FUN_1e5dd97b586((uint)param_1,param_2 ^ bVar3);
    return;
  }
  if (SBORROW1(bVar2,bVar8)) {
    *param_1 = *param_1 - (int)unaff_RBP;
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  uVar7 = (undefined1)uVar6;
  uVar5 = CONCAT22((short)((uint)uVar6 >> 0x10),
                   CONCAT11(((char)*unaff_RDI < '\0') << 7 | (*unaff_RDI == 0) << 6 | in_AF << 4 |
                            ((POPCOUNT(*unaff_RDI) & 1U) == 0) << 2 | 2U | bVar1 < bVar8,uVar7));
  if (param_1 != (int *)0x0) {
    LOCK();
    *(char *)(in_FS_OFFSET + (longlong)param_1) = (char)unaff_RBX + (char)uVar4;
    UNLOCK();
    *(uint *)(ulonglong)((uint)unaff_RDI & (uint)param_1) =
         CONCAT31((int3)(uVar5 >> 8),uVar7) | 0x8d;
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
                    /* WARNING: Could not recover jumptable at 0x01e5ddb4166a. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(unaff_RSI + 0x19 + (ulonglong)uVar5 * 4))();
  return;
}

