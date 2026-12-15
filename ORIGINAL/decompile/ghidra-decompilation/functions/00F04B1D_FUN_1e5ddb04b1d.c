/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5ddb04b1d
 * RVA: 0xF04B1D
 * Ghidra symbol: FUN_1e5ddb04b1d
 * Signature: undefined FUN_1e5ddb04b1d(void)
 */

/* WARNING: Instruction at (ram,0x01e5ddb04ae7) overlaps instruction at (ram,0x01e5ddb04ae4)
    */
/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Removing unreachable block (ram,0x01e5ddb04b24) */

ulonglong FUN_1e5ddb04b1d(longlong param_1,byte *param_2,undefined8 param_3,uint param_4)

{
  byte *pbVar1;
  uint *puVar2;
  char cVar3;
  ulonglong uVar4;
  longlong lVar5;
  byte bVar6;
  undefined7 uVar7;
  ulonglong in_RAX;
  uint uVar8;
  undefined8 unaff_RBX;
  undefined1 *puVar9;
  undefined8 *puVar10;
  undefined1 *puVar12;
  undefined8 *puVar14;
  undefined8 *unaff_RBP;
  byte *unaff_RSI;
  undefined4 *unaff_RDI;
  undefined1 in_ZF;
  char in_SF;
  bool bVar15;
  char in_OF;
  undefined8 *puVar11;
  undefined8 *puVar13;
  
  do {
    if (!(bool)in_ZF && in_OF == in_SF) {
      return (ulonglong)(uint)((int)in_RAX * *(int *)(param_2 + -0x6e0d4746));
    }
    *param_2 = *param_2 & (byte)param_1;
    *(uint *)(param_1 + -0x5b) = *(uint *)(param_1 + -0x5b) | 0xc6f05ec2;
    puVar9 = (undefined1 *)register0x00000020;
    puVar14 = unaff_RBP;
    while( true ) {
      in_RAX = (CONCAT71((int7)(in_RAX >> 8),(byte)in_RAX - 0x32) + -0x1e057cb1) -
               (ulonglong)((byte)in_RAX < 0x32) ^ 3;
      bVar6 = (byte)((ulonglong)unaff_RBX >> 8);
      *(byte *)(unaff_RDI + -0x11de2220) = *(byte *)(unaff_RDI + -0x11de2220) | bVar6;
      *(int *)((longlong)puVar14 + 0x2ce6649b) =
           *(int *)((longlong)puVar14 + 0x2ce6649b) + (uint)param_2;
      puVar2 = (uint *)((longlong)unaff_RDI + 0x59);
      *puVar2 = *puVar2 | param_4;
      if (*puVar2 != 0) {
        *unaff_RDI = (int)in_RAX;
                    /* WARNING: Bad instruction - Truncating control flow here */
        halt_baddata();
      }
      unaff_RDI = (undefined4 *)&DAT_9f47026c;
      uVar8 = (uint)param_2 ^ *(uint *)(param_2 + 0x37);
      param_2 = (byte *)(ulonglong)uVar8;
      *unaff_RSI = *unaff_RSI ^ bVar6;
      puVar10 = (undefined8 *)(puVar9 + -8);
      unaff_RBP = (undefined8 *)(puVar9 + -8);
      puVar11 = (undefined8 *)(puVar9 + -8);
      *(undefined8 **)(puVar9 + -8) = puVar14;
      cVar3 = '\x02';
      do {
        puVar14 = puVar14 + -1;
        puVar10 = puVar10 + -1;
        *puVar10 = *puVar14;
        cVar3 = cVar3 + -1;
      } while ('\0' < cVar3);
      *(undefined1 **)(puVar9 + -0x20) = puVar9 + -8;
      puVar12 = puVar9 + -0xb37b;
      bVar15 = (*(ulonglong *)(puVar9 + -0xb383) & 0x400) != 0;
      param_1 = param_1 + -1;
      if (param_1 == 0) break;
      lVar5 = (ulonglong)bVar15 * -2;
      unaff_RDI = (undefined4 *)(lVar5 + 0x9f47026d);
      DAT_9f47026c = *unaff_RSI;
      if ((*(ulonglong *)(puVar9 + -0xb383) & 0x40) != 0) {
        *(undefined8 *)(puVar9 + -0xb383) = 0x1dd6c53b;
        return in_RAX;
      }
      pbVar1 = (byte *)(lVar5 + 0x9f4701f4);
      *pbVar1 = *pbVar1 ^ 0xb8;
      puVar9 = puVar9 + -0xb37b;
      puVar14 = puVar11;
      unaff_RSI = unaff_RSI + (ulonglong)bVar15 * -2 + 1;
    }
    do {
      puVar13 = (undefined8 *)(puVar12 + -8);
      puVar12 = puVar12 + -8;
      *puVar13 = unaff_RBX;
      bVar6 = (byte)in_RAX;
      uVar7 = (undefined7)(in_RAX >> 8);
      in_RAX = CONCAT71(uVar7,bVar6 + 0x60);
    } while (-0x61 < (char)bVar6);
    uVar8 = uVar8 + *(int *)(in_RAX + 0x6f0f8491) + (uint)(0x9f < bVar6);
    param_2 = (byte *)(ulonglong)uVar8;
    in_SF = (int)uVar8 < 0;
    in_ZF = uVar8 == 0;
    in_RAX = CONCAT71(uVar7,0x39);
    uVar4 = (longlong)*(int *)param_2 * 0x59f7571a;
    register0x00000020 = (BADSPACEBASE *)(uVar4 & 0xffffffff);
    in_OF = (longlong)(int)uVar4 != uVar4;
  } while( true );
}

