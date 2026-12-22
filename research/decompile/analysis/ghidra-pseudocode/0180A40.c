/* Ghidra decompilation of payload RVA 0x180A40.
   Recorded boundary 1361 bytes; Ghidra body 1361 bytes.
   Raw-binary import at base 0: address == RVA.
   Pseudocode, not evidence. Nothing here is
   established until the oracle replay and the
   mutants agree. */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 FUN_00180a40(longlong *param_1,longlong *param_2)

{
  ulonglong uVar1;
  longlong lVar2;
  longlong lVar3;
  code *pcVar4;
  bool bVar5;
  undefined4 uVar6;
  char cVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  int iVar10;
  longlong lVar11;
  undefined4 *puVar12;
  undefined8 *puVar13;
  undefined8 uVar14;
  undefined1 *puVar15;
  longlong *plVar16;
  ulonglong uVar17;
  undefined1 *puVar18;
  ulonglong uVar19;
  longlong lVar20;
  longlong lVar21;
  undefined1 uStack_98;
  undefined7 uStack_97;
  ulonglong uStack_88;
  ulonglong uStack_80;
  undefined8 uStack_78;
  undefined8 uStack_70;
  undefined8 uStack_68;
  undefined8 uStack_60;
  undefined1 auStack_58 [32];
  
  uStack_70 = 0;
  uStack_68 = 6;
  uStack_60 = 0xf;
  uStack_78 = (ulonglong)CONCAT24(_DAT_00663bec,_DAT_00663be8);
  lVar11 = FUN_00056f80(&uStack_78);
  if (lVar11 == 0) {
    uVar19 = param_2[3];
    if (0x12 < uVar19) {
      lVar11 = *param_2;
      param_2[2] = 0x13;
      FUN_0056b4d0(lVar11,&DAT_0066c560,0x13);
      *(undefined1 *)(lVar11 + 0x13) = 0;
      return 0;
    }
    uVar17 = 0x7fffffffffffffff;
    if (uVar19 <= 0x7fffffffffffffff - (uVar19 >> 1)) {
      uVar1 = (uVar19 >> 1) + uVar19;
      uVar17 = 0x1f;
      if (0x1f < uVar1) {
        uVar17 = uVar1;
      }
    }
    puVar12 = (undefined4 *)FUN_000108e0(uVar17 + 1);
    param_2[2] = 0x13;
    param_2[3] = uVar17;
    uVar6 = uRam000000000066c56c;
    uVar9 = uRam000000000066c568;
    uVar8 = uRam000000000066c564;
    *puVar12 = _DAT_0066c560;
    puVar12[1] = uVar8;
    puVar12[2] = uVar9;
    puVar12[3] = uVar6;
    *(undefined2 *)(puVar12 + 4) = _DAT_0066c570;
    *(undefined1 *)((longlong)puVar12 + 0x12) = DAT_0066c572;
    *(undefined1 *)((longlong)puVar12 + 0x13) = 0;
  }
  else {
    if ((_DAT_007ea740 != 0) && (_DAT_007ea710 != 0)) {
      lVar2 = *(longlong *)(lVar11 + 0x78);
      if (lVar2 == 0) {
        uVar19 = param_2[3];
        if (9 < uVar19) {
          plVar16 = param_2;
          if (0xf < uVar19) {
            plVar16 = (longlong *)*param_2;
          }
          param_2[2] = 10;
          FUN_0056b4d0(plVar16,&DAT_0066c538,10);
          *(undefined1 *)((longlong)plVar16 + 10) = 0;
          return 0;
        }
        uVar17 = 0x7fffffffffffffff;
        if (uVar19 <= 0x7fffffffffffffff - (uVar19 >> 1)) {
          uVar19 = uVar19 + (uVar19 >> 1);
          uVar17 = 0xf;
          if (0xf < uVar19) {
            uVar17 = uVar19;
          }
        }
        puVar13 = (undefined8 *)FUN_000108e0(uVar17 + 1);
        param_2[2] = 10;
        param_2[3] = uVar17;
        *puVar13 = _DAT_0066c538;
        *(undefined2 *)(puVar13 + 1) = _DAT_0066c540;
        *(undefined1 *)((longlong)puVar13 + 10) = 0;
        *param_2 = (longlong)puVar13;
        return 0;
      }
      uVar8 = (*_DAT_007ea140)(lVar11);
      bVar5 = false;
      lVar20 = *param_1;
      lVar3 = param_1[1];
      do {
        if (lVar20 == lVar3) {
          (*_DAT_007ea148)(lVar11,uVar8);
          return 1;
        }
        uVar14 = FUN_0000f400(auStack_58,lVar20);
        FUN_0017dec0(&uStack_98,uVar14);
        puVar15 = (undefined1 *)CONCAT71(uStack_97,uStack_98);
        puVar18 = &uStack_98;
        if (0xf < uStack_80) {
          puVar18 = puVar15;
        }
        if (uStack_88 < 10) {
          lVar21 = -1;
        }
        else {
          puVar15 = (undefined1 *)FUN_0049f5c0(puVar18,puVar18 + 10,0x66c370,10);
          lVar21 = -1;
          if (puVar15 != puVar18 + 10) {
            lVar21 = (longlong)puVar15 - (longlong)puVar18;
          }
          puVar15 = (undefined1 *)CONCAT71(uStack_97,uStack_98);
        }
        if (((bVar5) || (lVar21 == 0)) || (uStack_88 == 0)) {
LAB_00180d5a:
          cVar7 = FUN_0017e800(lVar11,lVar2,&uStack_98,param_2);
          if (cVar7 == '\0') {
            if ((bVar5) && (_DAT_007ea688 != 0)) {
              uVar9 = (*_DAT_007ea140)(lVar11);
              FUN_00055ed0(lVar11,_DAT_007ea688);
              FUN_00058280(1);
              iVar10 = (*_DAT_007ea4b0)(lVar11,0,0,0);
              if (iVar10 != 0) {
                FUN_00055e80(lVar11,1);
              }
              FUN_00058280(0);
              (*_DAT_007ea148)(lVar11,uVar9);
            }
            (*_DAT_007ea148)(lVar11,uVar8);
            if (uStack_80 < 0x10) {
              return 0;
            }
            if ((uStack_80 + 1 < 0x1000) ||
               ((CONCAT71(uStack_97,uStack_98) - *(longlong *)(CONCAT71(uStack_97,uStack_98) + -8))
                - 8U < 0x20)) {
              FUN_0049c290();
              return 0;
            }
            goto LAB_00180f79;
          }
          if (lVar21 == 0) {
            bVar5 = true;
          }
          if (0xf < uStack_80) {
            puVar15 = (undefined1 *)CONCAT71(uStack_97,uStack_98);
            goto LAB_00180d96;
          }
        }
        else {
          puVar18 = &uStack_98;
          if (0xf < uStack_80) {
            puVar18 = puVar15;
          }
          if (1 < uStack_88) {
            puVar15 = (undefined1 *)FUN_0049f5c0(puVar18,puVar18 + 2,0x66c37c,2);
            if ((puVar15 != puVar18 + 2) && (puVar15 == puVar18)) goto LAB_00180d5a;
            puVar15 = (undefined1 *)CONCAT71(uStack_97,uStack_98);
          }
          puVar18 = &uStack_98;
          if (0xf < uStack_80) {
            puVar18 = puVar15;
          }
          if (1 < uStack_88) {
            puVar15 = (undefined1 *)FUN_0049f5c0(puVar18,puVar18 + 2,0x6692ec,2);
            if ((puVar15 != puVar18 + 2) && (puVar15 == puVar18)) goto LAB_00180d5a;
            puVar15 = (undefined1 *)CONCAT71(uStack_97,uStack_98);
          }
          if (0xf < uStack_80) {
LAB_00180d96:
            if ((0xfff < uStack_80 + 1) &&
               ((undefined1 *)0x1f < puVar15 + (-8 - *(longlong *)(puVar15 + -8)))) {
LAB_00180f79:
              FUN_004c2024(0,0,0,0,0);
              pcVar4 = (code *)swi(3);
              uVar14 = (*pcVar4)();
              return uVar14;
            }
            FUN_0049c290();
          }
        }
        uStack_98 = 0;
        uStack_80 = 0xf;
        uStack_88 = 0;
        lVar20 = lVar20 + 0x20;
      } while( true );
    }
    uVar19 = param_2[3];
    if (0x14 < uVar19) {
      lVar11 = *param_2;
      param_2[2] = 0x15;
      FUN_0056b4d0(lVar11,&DAT_0066c548,0x15);
      *(undefined1 *)(lVar11 + 0x15) = 0;
      return 0;
    }
    uVar17 = 0x7fffffffffffffff;
    if (uVar19 <= 0x7fffffffffffffff - (uVar19 >> 1)) {
      uVar1 = (uVar19 >> 1) + uVar19;
      uVar17 = 0x1f;
      if (0x1f < uVar1) {
        uVar17 = uVar1;
      }
    }
    puVar12 = (undefined4 *)FUN_000108e0(uVar17 + 1);
    param_2[2] = 0x15;
    param_2[3] = uVar17;
    uVar6 = uRam000000000066c554;
    uVar9 = uRam000000000066c550;
    uVar8 = uRam000000000066c54c;
    *puVar12 = _DAT_0066c548;
    puVar12[1] = uVar8;
    puVar12[2] = uVar9;
    puVar12[3] = uVar6;
    puVar12[4] = _DAT_0066c558;
    *(undefined1 *)(puVar12 + 5) = DAT_0066c55c;
    *(undefined1 *)((longlong)puVar12 + 0x15) = 0;
  }
  if (0xf < uVar19) {
    FUN_00011830(param_2,*param_2,uVar19);
  }
  *param_2 = (longlong)puVar12;
  return 0;
}

