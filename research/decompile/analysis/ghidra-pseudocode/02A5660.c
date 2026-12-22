/* Ghidra decompilation of payload RVA 0x2A5660.
   Recorded boundary 581 bytes; Ghidra body 581 bytes.
   Raw-binary import at base 0: address == RVA.
   Pseudocode, not evidence. Nothing here is
   established until the oracle replay and the
   mutants agree. */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

longlong * FUN_002a5660(longlong *param_1)

{
  ulonglong uVar1;
  undefined1 uVar2;
  ulonglong uVar3;
  longlong lVar4;
  code *pcVar5;
  undefined1 auVar6 [16];
  undefined8 uVar7;
  int iVar8;
  undefined8 *puVar9;
  longlong *plVar10;
  ulonglong uVar11;
  longlong lVar12;
  ulonglong uVar13;
  longlong lVar14;
  int iVar15;
  
  iVar15 = 0;
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  param_1[3] = 0xf;
  *(undefined1 *)param_1 = 0;
  puVar9 = (undefined8 *)FUN_000108e0(0x40);
  uVar7 = uRam000000000067ab60;
  *puVar9 = _DAT_0067ab58;
  puVar9[1] = uVar7;
  uVar7 = uRam000000000067ab70;
  puVar9[2] = _DAT_0067ab68;
  puVar9[3] = uVar7;
  uVar7 = uRam000000000067ab80;
  puVar9[4] = _DAT_0067ab78;
  puVar9[5] = uVar7;
  puVar9[6] = _DAT_0067ab88;
  *(undefined4 *)(puVar9 + 7) = _DAT_0067ab90;
  *(undefined2 *)((longlong)puVar9 + 0x3c) = _DAT_0067ab94;
  *(undefined1 *)((longlong)puVar9 + 0x3e) = 0;
  do {
    iVar8 = FUN_004c241c();
    uVar11 = (ulonglong)iVar8;
    auVar6._8_8_ = 0;
    auVar6._0_8_ = uVar11;
    lVar12 = SUB168(ZEXT816(0xc9714fbcda3ac11) * auVar6,8);
    uVar2 = *(undefined1 *)
             (uVar11 + ((uVar11 - lVar12 >> 1) + lVar12 >> 5) * -0x3d + (longlong)puVar9);
    uVar11 = param_1[2];
    uVar3 = param_1[3];
    if (uVar11 < uVar3) {
      param_1[2] = uVar11 + 1;
      plVar10 = param_1;
      if (0xf < uVar3) {
        plVar10 = (longlong *)*param_1;
      }
      *(undefined1 *)((longlong)plVar10 + uVar11) = uVar2;
      *(undefined1 *)((longlong)plVar10 + uVar11 + 1) = 0;
    }
    else {
      if (uVar11 == 0x7fffffffffffffff) {
        FUN_00005ce0();
        pcVar5 = (code *)swi(3);
        plVar10 = (longlong *)(*pcVar5)();
        return plVar10;
      }
      uVar13 = uVar11 + 1 | 0xf;
      if (uVar13 < 0x8000000000000000) {
        if (0x7fffffffffffffff - (uVar3 >> 1) < uVar3) {
          uVar13 = 0x7fffffffffffffff;
        }
        else {
          uVar1 = uVar3 + (uVar3 >> 1);
          if (uVar13 < uVar1) {
            uVar13 = uVar1;
          }
        }
      }
      else {
        uVar13 = 0x7fffffffffffffff;
      }
      lVar12 = FUN_000108e0(uVar13 + 1);
      param_1[2] = uVar11 + 1;
      param_1[3] = uVar13;
      if (uVar3 < 0x10) {
        FUN_0056b4d0(lVar12,param_1,uVar11);
        *(undefined1 *)(uVar11 + lVar12) = uVar2;
        *(undefined1 *)(uVar11 + 1 + lVar12) = 0;
      }
      else {
        lVar4 = *param_1;
        FUN_0056b4d0(lVar12,lVar4,uVar11);
        *(undefined1 *)(uVar11 + lVar12) = uVar2;
        *(undefined1 *)(uVar11 + 1 + lVar12) = 0;
        lVar14 = lVar4;
        if ((0xfff < uVar3 + 1) &&
           (lVar14 = *(longlong *)(lVar4 + -8), 0x1f < (lVar4 - lVar14) - 8U)) {
          FUN_004c2024(0,0,0,0,0);
          pcVar5 = (code *)swi(3);
          plVar10 = (longlong *)(*pcVar5)();
          return plVar10;
        }
        FUN_0049c290(lVar14);
      }
      *param_1 = lVar12;
    }
    iVar15 = iVar15 + 1;
    if (0xb < iVar15) {
      FUN_0049c290(puVar9,0x40);
      return param_1;
    }
  } while( true );
}

