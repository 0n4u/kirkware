/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dda34334
 * RVA: 0xE34334
 * Ghidra symbol: FUN_1e5dda34334
 * Signature: undefined FUN_1e5dda34334(void)
 */

/* WARNING: Instruction at (ram,0x01e5dda34358) overlaps instruction at (ram,0x01e5dda34356)
    */
/* WARNING: Control flow encountered bad instruction data */
/* WARNING: This function may have set the stack pointer */

void FUN_1e5dda34334(uint *param_1,ulonglong param_2)

{
  char *pcVar1;
  uint *puVar2;
  char cVar3;
  int *piVar4;
  byte bVar5;
  uint uVar6;
  byte *in_RAX;
  undefined1 unaff_BL;
  undefined7 unaff_00000019;
  uint uVar7;
  undefined1 *puVar9;
  longlong unaff_RBP;
  int *unaff_RSI;
  int *unaff_RDI;
  undefined8 unaff_R13;
  bool bVar12;
  byte in_AF;
  byte in_TF;
  bool bVar13;
  byte in_NT;
  byte in_AC;
  byte in_VIF;
  byte in_VIP;
  byte in_ID;
  float10 in_ST0;
  float10 in_ST1;
  float10 in_ST2;
  float10 in_ST3;
  float10 in_ST4;
  float10 in_ST5;
  float10 in_ST6;
  float10 in_ST7;
  uint uVar8;
  undefined8 *puVar10;
  ulonglong uVar11;
  
  do {
    *unaff_RSI = (int)in_ST0;
    puVar2 = (uint *)((longlong)register0x00000020 + unaff_RBP);
    uVar6 = *puVar2;
    uVar8 = (uint)register0x00000020;
    bVar13 = SCARRY4(uVar8,*puVar2);
    uVar7 = uVar8 + *puVar2;
    uVar11 = (ulonglong)uVar7;
    *(undefined8 *)(uVar11 - 8) = unaff_R13;
    puVar9 = (undefined1 *)(uVar11 - 0x10);
    *(ulonglong *)(uVar11 - 0x10) =
         (ulonglong)(in_NT & 1) * 0x4000 | (ulonglong)bVar13 * 0x800 |
         (ulonglong)(in_TF & 1) * 0x100 | (ulonglong)((int)uVar7 < 0) * 0x80 |
         (ulonglong)(uVar7 == 0) * 0x40 | (ulonglong)(in_AF & 1) * 0x10 |
         (ulonglong)((POPCOUNT(uVar7 & 0xff) & 1U) == 0) * 4 | (ulonglong)CARRY4(uVar8,uVar6) |
         (ulonglong)(in_ID & 1) * 0x200000 | (ulonglong)(in_VIP & 1) * 0x100000 |
         (ulonglong)(in_VIF & 1) * 0x80000 | (ulonglong)(in_AC & 1) * 0x40000;
    if (uVar7 != 0 && bVar13 == (int)uVar7 < 0) {
      if (bVar13) {
        pcVar1 = (char *)(CONCAT71(unaff_00000019,unaff_BL) + 0x19);
        *pcVar1 = *pcVar1 + (char)((ulonglong)in_RAX >> 8);
        *(int *)(CONCAT71(unaff_00000019,unaff_BL) + -0x5f) = (int)ROUND(in_ST1);
        *(ulonglong *)(uVar11 - 0x18) = CONCAT71(unaff_00000019,unaff_BL);
        return;
      }
      *(ulonglong *)(uVar11 - 0x18) = param_2;
      FUN_1e5ddafa598((byte)param_1 - (char)((ulonglong)param_1 >> 8),
                      ((ulonglong)in_RAX & 0xffffffff) *
                      (ulonglong)*(uint *)((longlong)param_1 + -0x76e21361) >> 0x20);
      return;
    }
    unaff_BL = 0x56;
    uVar6 = in(0xab);
    in_RAX = (byte *)(ulonglong)uVar6;
    while( true ) {
      puVar10 = (undefined8 *)(puVar9 + -8);
      register0x00000020 = (BADSPACEBASE *)(puVar9 + -8);
      puVar9 = puVar9 + -8;
      *puVar10 = CONCAT71(unaff_00000019,0x56);
      piVar4 = (int *)((longlong)unaff_RDI + 1);
      unaff_RSI = (int *)((longlong)unaff_RSI + 1);
      pcVar1 = (char *)((longlong)unaff_RDI + 0x4d);
      cVar3 = *pcVar1;
      *pcVar1 = *pcVar1 + '\x01';
      if (*pcVar1 != '\0' && SCARRY1(cVar3,'\x01') == *pcVar1 < '\0') break;
      in_RAX[0x46] = 0;
      param_2 = CONCAT62((int6)(param_2 >> 0x10),
                         CONCAT11(*(undefined1 *)(CONCAT71(unaff_00000019,0x56) + -0x541ac9aa),
                                  (char)param_2));
      unaff_RDI = piVar4;
    }
    bVar12 = (uint)param_2 < *param_1;
    uVar6 = (uint)param_2 - *param_1;
    param_2 = (ulonglong)uVar6;
    bVar13 = (POPCOUNT(uVar6 & 0xff) & 1U) == 0;
    while (bVar5 = ((byte)param_1 & 0x1f) % 9,
          *in_RAX = (byte)(CONCAT11(bVar12,*in_RAX) >> bVar5) | *in_RAX << 9 - bVar5, !bVar13) {
      bVar12 = false;
      uVar6 = (uint)in_RAX ^ 0xf3b2768d;
      in_RAX = (byte *)(ulonglong)uVar6;
      bVar13 = true;
      if ((POPCOUNT(uVar6 & 0xff) & 1U) != 0) {
        **(undefined1 **)(param_2 - 0x54116183) = (char)uVar6;
        out(0x54,CONCAT31((int3)(uVar6 >> 8),(char)*param_1) ^ 0x33ba2c0e);
                    /* WARNING: Bad instruction - Truncating control flow here */
        halt_baddata();
      }
    }
    unaff_RDI = (int *)(ulonglong)(uint)((int)piVar4 + *piVar4);
    in_ST0 = in_ST1;
    in_ST1 = in_ST2;
    in_ST2 = in_ST3;
    in_ST3 = in_ST4;
    in_ST4 = in_ST5;
    in_ST5 = in_ST6;
    in_ST6 = in_ST7;
  } while( true );
}

