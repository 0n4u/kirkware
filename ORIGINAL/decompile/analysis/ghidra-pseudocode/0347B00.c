/* Ghidra decompilation of payload RVA 0x347B00.
   Recorded boundary 631 bytes; Ghidra body 631 bytes.
   Raw-binary import at base 0: address == RVA.
   Pseudocode, not evidence. Nothing here is
   established until the oracle replay and the
   mutants agree. */


void FUN_00347b00(longlong param_1,longlong param_2)

{
  undefined8 *puVar1;
  longlong lVar2;
  ulonglong uVar3;
  ulonglong uVar4;
  char cVar5;
  int iVar6;
  longlong lVar7;
  undefined8 *puVar8;
  ulonglong uVar9;
  undefined8 ******ppppppuVar10;
  undefined8 *puVar11;
  longlong lVar12;
  ulonglong uVar13;
  longlong lVar14;
  longlong lVar15;
  undefined8 *****pppppuStack_78;
  undefined8 uStack_70;
  ulonglong uStack_68;
  ulonglong uStack_60;
  undefined4 uStack_58;
  undefined4 uStack_54;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined8 uStack_48;
  undefined8 uStack_40;
  
  uVar9 = param_2 - param_1 >> 6;
  lVar14 = param_2 - param_1 >> 7;
  if (0 < lVar14) {
    lVar12 = (longlong)(uVar9 - 1) >> 1;
    puVar11 = (undefined8 *)(lVar14 * 0x40 + 0x30 + param_1);
    do {
      pppppuStack_78 = (undefined8 *****)puVar11[-0xe];
      uStack_70 = puVar11[-0xd];
      puVar1 = puVar11 + -8;
      lVar14 = lVar14 + -1;
      uStack_68 = puVar11[-0xc];
      uStack_60 = puVar11[-0xb];
      puVar11[-0xb] = 0xf;
      *(undefined1 *)(puVar11 + -0xe) = 0;
      puVar11[-0xc] = 0;
      uStack_58 = *(undefined4 *)(puVar11 + -10);
      uStack_54 = *(undefined4 *)((longlong)puVar11 + -0x4c);
      uStack_50 = *(undefined4 *)(puVar11 + -9);
      uStack_4c = *(undefined4 *)((longlong)puVar11 + -0x44);
      uStack_48 = *puVar1;
      uStack_40 = puVar11[-7];
      *(undefined1 *)(puVar11 + -10) = 0;
      *puVar1 = 0;
      puVar11[-7] = 0xf;
      lVar2 = lVar14;
      while (lVar2 < lVar12) {
        lVar7 = (lVar2 * 2 + 2) * 0x40 + param_1;
        cVar5 = FUN_0002e140(lVar7,lVar7 + -0x40);
        lVar15 = lVar2 * 2 + 2 + ((longlong)cVar5 >> 0x3f);
        lVar7 = lVar15 * 0x40 + param_1;
        lVar2 = lVar2 * 0x40 + param_1;
        FUN_0001eb30(lVar2,lVar7);
        FUN_0001eb30(lVar2 + 0x20,lVar7 + 0x20);
        lVar2 = lVar15;
      }
      uVar4 = uStack_68;
      if ((lVar2 == lVar12) && ((uVar9 & 1) == 0)) {
        lVar2 = lVar2 * 0x40 + param_1;
        FUN_0001eb30(lVar2,param_1 + -0x40 + uVar9 * 0x40);
        FUN_0001eb30(lVar2 + 0x20,param_1 + -0x20 + uVar9 * 0x40);
        lVar2 = uVar9 - 1;
        uVar4 = uStack_68;
      }
      while (uStack_68 = uVar4, lVar14 < lVar2) {
        lVar7 = lVar2 + -1 >> 1;
        puVar11 = (undefined8 *)(lVar7 * 0x40 + param_1);
        ppppppuVar10 = &pppppuStack_78;
        if (0xf < uStack_60) {
          ppppppuVar10 = (undefined8 ******)pppppuStack_78;
        }
        uVar3 = puVar11[2];
        puVar8 = puVar11;
        if (0xf < (ulonglong)puVar11[3]) {
          puVar8 = (undefined8 *)*puVar11;
        }
        uVar13 = uVar3;
        if (uVar4 < uVar3) {
          uVar13 = uVar4;
        }
        iVar6 = FUN_0056bbf0(puVar8,ppppppuVar10,uVar13);
        if (iVar6 == 0) {
          if (uVar4 <= uVar3) break;
        }
        else if (-1 < iVar6) break;
        lVar2 = lVar2 * 0x40 + param_1;
        FUN_0001eb30(lVar2,puVar11);
        FUN_0001eb30(lVar2 + 0x20,puVar11 + 4);
        lVar2 = lVar7;
        uVar4 = uStack_68;
      }
      lVar2 = lVar2 * 0x40 + param_1;
      FUN_0001eb30(lVar2,&pppppuStack_78);
      FUN_0001eb30(lVar2 + 0x20,&uStack_58);
      FUN_000ea930(&pppppuStack_78);
      puVar11 = puVar1;
    } while (0 < lVar14);
  }
  return;
}

