/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5ddbc2c12
 * RVA: 0xFC2C12
 * Ghidra symbol: FUN_1e5ddbc2c12
 * Signature: undefined FUN_1e5ddbc2c12(void)
 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Instruction at (ram,0x01e5ddbc2c1a) overlaps instruction at (ram,0x01e5ddbc2c19)
    */
/* WARNING: Removing unreachable block (ram,0x01e5ddbc2c4b) */

void FUN_1e5ddbc2c12(undefined8 param_1,ulonglong param_2)

{
  undefined1 uVar1;
  char cVar2;
  byte bVar3;
  char in_AL;
  byte bVar4;
  byte bVar5;
  byte in_AH;
  short in_register_00000002;
  undefined4 in_register_00000004;
  longlong lVar6;
  byte *unaff_RBX;
  byte *pbVar7;
  uint uVar8;
  byte *unaff_RSI;
  uint *unaff_RDI;
  uint *puVar9;
  uint *puVar10;
  undefined2 in_FS;
  char in_CF;
  bool bVar11;
  bool bVar12;
  char in_AF;
  
  bVar4 = in_AL + -0x1c + in_CF;
  if (SCARRY1(in_AL,-0x1c) != SCARRY1(in_AL + -0x1c,in_CF)) {
    in((short)param_2);
    thunk_FUN_1e5dd97d586();
    return;
  }
  lVar6 = CONCAT71((int7)((ulonglong)param_1 >> 8),0x85);
  bVar5 = bVar4 & 0x66;
  do {
    unaff_RBX = (byte *)CONCAT71((int7)((ulonglong)unaff_RBX >> 8),0xb8);
    puVar9 = (uint *)((longlong)unaff_RDI + 1);
    uVar1 = in((short)param_2);
    *(undefined1 *)unaff_RDI = uVar1;
    cVar2 = *(char *)((CONCAT44(in_register_00000004,
                                CONCAT22(in_register_00000002,CONCAT11(in_AH,bVar4))) &
                      0xffffffffffffff66) + 0x1f);
    register0x00000020 =
         (BADSPACEBASE *)(CONCAT71((int7)((ulonglong)register0x00000020 >> 8),0x95) >> 1);
    bVar11 = false;
    *unaff_RBX = *unaff_RBX ^ in_AH;
    lVar6 = (CONCAT62((int6)((ulonglong)lVar6 >> 0x10),
                      CONCAT11((char)((ulonglong)lVar6 >> 8),(char)lVar6 - cVar2)) &
            0xffffffffffff38ff) - 1;
    if (lVar6 != 0 && *unaff_RBX != 0) {
      while( true ) {
        pbVar7 = (byte *)CONCAT71((int7)((ulonglong)unaff_RBX >> 8),
                                  (char)unaff_RBX +
                                  *(char *)(CONCAT44(in_register_00000004,
                                                     CONCAT22(in_register_00000002,
                                                              CONCAT11((in_AH - unaff_RBX[0x23738124
                                                                                         ]) - bVar11
                                                                       ,bVar5))) + -0x69));
        uVar8 = (uint)register0x00000020 ^ *(uint *)(param_2 + 0x67debe7a);
        puVar10 = (uint *)((longlong)puVar9 + -1);
        *(byte *)puVar9 = bVar5;
        if (uVar8 == 0) break;
        bVar5 = pbVar7[bVar5];
        bVar4 = ((int)uVar8 < 0) << 7 | in_AF << 4 | ((POPCOUNT(uVar8 & 0xff) & 1U) == 0) << 2;
        bVar3 = bVar4 | 2;
        unaff_RBX = (byte *)**(undefined8 **)(ulonglong)uVar8;
        register0x00000020 = (BADSPACEBASE *)(*(undefined8 **)(ulonglong)uVar8 + 1);
        pbVar7 = (byte *)((CONCAT44(in_register_00000004,
                                    CONCAT22(in_register_00000002,CONCAT11(bVar4,bVar5))) | 0x200) -
                         0x5eb73693);
        bVar4 = (byte)((uint)((int)in_register_00000002 >> 0xf) >> 8);
        bVar12 = CARRY1(bVar4,*pbVar7);
        param_2 = (ulonglong)
                  CONCAT22(in_register_00000002 >> 0xf,
                           CONCAT11(bVar4 + *pbVar7,(char)((int)in_register_00000002 >> 0xf)));
        *unaff_RSI = bVar3;
        bVar4 = bVar3 - unaff_RBX[0x23738124];
        bVar11 = bVar3 < unaff_RBX[0x23738124] || bVar4 < bVar12;
        in_AH = bVar4 - bVar12;
        puVar9 = puVar10;
      }
      bVar4 = (byte)lVar6 & 0x1f;
      *puVar10 = *puVar10 << bVar4 | *puVar10 >> 0x20 - bVar4;
      out(*(undefined4 *)unaff_RSI,(short)param_2);
      DAT_44b249fd8ee39007 = unaff_RSI[-4];
      bVar4 = ((byte)lVar6 & 0x1f) % 9;
      lRamfffffffffffffff8 = lVar6;
      *pbVar7 = *pbVar7 >> bVar4 | *pbVar7 << 9 - bVar4;
      lRamfffffffffffffff0 = lVar6;
                    /* WARNING: Bad instruction - Truncating control flow here */
      halt_baddata();
    }
    unaff_RDI = puVar9;
  } while ((char)*unaff_RBX < '\0');
  *(undefined2 *)puVar9 = in_FS;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}

