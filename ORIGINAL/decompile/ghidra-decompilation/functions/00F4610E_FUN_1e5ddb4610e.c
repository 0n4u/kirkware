/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5ddb4610e
 * RVA: 0xF4610E
 * Ghidra symbol: FUN_1e5ddb4610e
 * Signature: undefined FUN_1e5ddb4610e(void)
 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_1e5ddb4610e(longlong param_1,ulonglong param_2)

{
  uint *puVar1;
  undefined4 uVar2;
  undefined1 uVar3;
  code *pcVar4;
  undefined1 uVar5;
  int iVar6;
  byte bVar8;
  ulonglong in_RAX;
  ulonglong uVar7;
  undefined6 uVar10;
  uint7 uVar9;
  char cVar11;
  longlong lVar12;
  undefined2 uVar13;
  uint uVar14;
  char cVar15;
  undefined8 unaff_RBX;
  undefined1 *puVar16;
  longlong unaff_RSI;
  char *unaff_RDI;
  bool bVar17;
  bool in_PF;
  undefined2 in_FPUControlWord;
  
  cVar15 = (char)((ulonglong)unaff_RBX >> 8);
  puVar16 = &stack0xfffffffffffffff8;
  if (in_PF) {
    while( true ) {
      uVar10 = (undefined6)(in_RAX >> 0x10);
      uVar14 = ((uint)param_2 ^
               *(uint *)((CONCAT71((int7)(CONCAT62(uVar10,CONCAT11(0x6c,(char)in_RAX)) >> 8),
                                   (char)in_RAX) ^ 0x55) + 0xb + unaff_RSI * 4)) &
               (uint)(puVar16 + 8);
      param_2 = (ulonglong)uVar14;
      if (0 < (int)uVar14) break;
      pcVar4 = (code *)swi(0x2f);
      uVar7 = (*pcVar4)();
      puVar16 = puVar16 + 0x10;
      uVar13 = CONCAT11(0xe4,(char)param_2);
      param_2 = CONCAT62((int6)(param_2 >> 0x10),uVar13);
      in_RAX = uVar7 ^ 0xe1;
      uVar2 = in(uVar13);
      *(undefined4 *)unaff_RDI = uVar2;
      unaff_RDI = unaff_RDI + 4;
    }
    cVar15 = '2';
    uVar3 = *(undefined1 *)(ulonglong)((uint)unaff_RSI & *(uint *)(param_1 + 0x62));
    uVar5 = in((short)uVar14);
    uVar9 = (uint7)((ulonglong)*(undefined8 *)(puVar16 + 8) >> 8) & 0xffffff;
    puVar1 = (uint *)(param_2 + 0x62);
    bVar17 = CARRY4(*puVar1,(uint)unaff_RDI);
    *puVar1 = *puVar1 + (uint)unaff_RDI;
    if (*puVar1 == 0) {
      *unaff_RDI = '?' - bVar17;
      iVar6 = *(int *)(CONCAT62((int6)(uVar9 >> 8),CONCAT11(0x44,'?' - bVar17)) + 0x7f63a2a8) *
              -0x786cbf46;
      *(char *)(param_1 + 0x3b) = *(char *)(param_1 + 0x3b) + '\x01';
      _DAT_1e5b88e12cf = in_FPUControlWord;
      out(0x71,CONCAT31((int3)((uint)iVar6 >> 8),
                        *(char *)((CONCAT71(CONCAT61(uVar10,uVar3),uVar5) ^ 0x6c00) & 0xffffffff) +
                        '\x01' + CARRY1((byte)iVar6,(char)(uVar9 >> 0x10) >> 7)));
                    /* WARNING: Bad instruction - Truncating control flow here */
      halt_baddata();
    }
  }
  else {
    bVar8 = (byte)(in_RAX >> 8);
    bVar17 = CARRY1((byte)param_1,bVar8);
    cVar11 = (byte)param_1 + bVar8;
    lVar12 = CONCAT71((int7)((ulonglong)param_1 >> 8),cVar11);
    while (cVar11 < '\0') {
      lVar12 = lVar12 + -1;
      if (lVar12 == 0 || cVar11 == '\0') {
                    /* WARNING: Bad instruction - Truncating control flow here */
        halt_baddata();
      }
    }
  }
  *(char *)(param_2 - 0x76919bbd) = (*(char *)(param_2 - 0x76919bbd) - cVar15) - bVar17;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}

