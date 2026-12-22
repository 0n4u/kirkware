/* Ghidra decompilation of payload RVA 0x7CFB0.
   Recorded boundary 881 bytes; Ghidra body 881 bytes.
   Raw-binary import at base 0: address == RVA.
   Pseudocode, not evidence. Nothing here is
   established until the oracle replay and the
   mutants agree. */


ulonglong FUN_0007cfb0(uint *param_1,uint *param_2)

{
  longlong lVar1;
  uint *puVar2;
  code *pcVar3;
  undefined8 ******ppppppuVar4;
  uint uVar5;
  ulonglong uVar6;
  undefined8 *******pppppppuVar7;
  uint *puVar8;
  ulonglong uVar9;
  uint *puVar10;
  bool bVar11;
  uint uStackX_8;
  uint uStack_64;
  undefined8 ******ppppppuStack_58;
  undefined8 uStack_50;
  ulonglong uStack_48;
  ulonglong uStack_40;
  
  if (*(ulonglong *)(param_1 + 4) == 0) {
    *(ulonglong *)param_2 = CONCAT44(uStack_64,3);
    param_2[2] = 0x6faa68;
    param_2[3] = 0;
    return 0x6faa00;
  }
  *param_2 = 0;
  param_2[2] = 0x6faa68;
  param_2[3] = 0;
  uStack_50 = 0;
  uStack_48 = 0;
  uStack_40 = 7;
  ppppppuStack_58 = (undefined8 *******)0x0;
  uVar6 = *(ulonglong *)(param_1 + 4);
  if (uVar6 < 8) {
LAB_0007d09e:
    uVar6 = uStack_40;
    ppppppuVar4 = ppppppuStack_58;
    uStack_48 = 0;
    puVar10 = param_1;
    if (7 < *(ulonglong *)(param_1 + 6)) {
      puVar10 = *(uint **)param_1;
    }
    puVar2 = (uint *)((longlong)puVar10 + *(longlong *)(param_1 + 4) * 2);
    for (puVar8 = (uint *)FUN_0007a4e0(puVar10,puVar2);
        (puVar8 != puVar2 && (((short)*puVar8 == 0x5c || ((short)*puVar8 == 0x2f))));
        puVar8 = (uint *)((longlong)puVar8 + 2)) {
    }
    if ((((puVar8 != puVar10) &&
         (5 < (longlong)((longlong)puVar2 - (longlong)puVar8 & 0xfffffffffffffffeU))) &&
        ((*puVar8 & 0xffffffdf) - 0x3a0041 < 0x1a)) &&
       (((short)puVar8[1] == 0x5c || ((short)puVar8[1] == 0x2f)))) {
      puVar8 = puVar8 + 1;
    }
    uVar9 = (longlong)puVar8 - (longlong)puVar10 >> 1;
    if (uVar6 < uVar9) {
      FUN_00087450(&ppppppuStack_58,uVar9,(undefined1)uStackX_8,puVar10,uVar9);
    }
    else {
      pppppppuVar7 = &ppppppuStack_58;
      if (7 < uVar6) {
        pppppppuVar7 = (undefined8 *******)ppppppuVar4;
      }
      uStack_48 = uVar9;
      FUN_0056b4d0(pppppppuVar7,puVar10,uVar9 * 2);
      *(undefined2 *)((longlong)pppppppuVar7 + uVar9 * 2) = 0;
    }
    uVar6 = 0;
    uStackX_8 = 0;
    uVar5 = 0;
    puVar10 = puVar8;
    if (puVar8 != puVar2) {
LAB_0007d193:
      do {
        uVar6 = uStack_48;
        if (((short)*puVar8 == 0x5c) || ((short)*puVar8 == 0x2f)) {
          puVar8 = (uint *)((longlong)puVar8 + 2);
          if (puVar8 != puVar2) goto LAB_0007d193;
        }
        for (; ((puVar8 != puVar2 && ((short)*puVar8 != 0x5c)) && ((short)*puVar8 != 0x2f));
            puVar8 = (uint *)((longlong)puVar8 + 2)) {
        }
        uVar9 = (longlong)puVar8 - (longlong)puVar10 >> 1;
        if (uStack_40 - uStack_48 < uVar9) {
          FUN_00087450(&ppppppuStack_58,uVar9,0,puVar10,uVar9);
        }
        else {
          pppppppuVar7 = &ppppppuStack_58;
          if (7 < uStack_40) {
            pppppppuVar7 = (undefined8 *******)ppppppuStack_58;
          }
          lVar1 = uStack_48 * 2;
          uStack_48 = uVar9 + uStack_48;
          FUN_0056b4d0((longlong)pppppppuVar7 + lVar1,puVar10,uVar9 * 2);
          *(undefined2 *)((longlong)pppppppuVar7 + (uVar9 + uVar6) * 2) = 0;
        }
        pppppppuVar7 = &ppppppuStack_58;
        if (7 < uStack_40) {
          pppppppuVar7 = (undefined8 *******)ppppppuStack_58;
        }
        uVar6 = FUN_004a0f98(pppppppuVar7);
        uVar5 = (uint)(uVar6 >> 0x20);
        if (uVar5 != 0) {
          if (uVar5 < 0x41) {
            if (((uVar5 != 0x40) && (uVar5 != 2)) && (uVar5 != 3)) {
              bVar11 = uVar5 == 0x35;
LAB_0007d272:
              if (!bVar11) {
                uStackX_8 = uVar5;
              }
            }
          }
          else if (uVar5 != 0x7b) {
            bVar11 = uVar5 == 0x10b;
            goto LAB_0007d272;
          }
        }
        puVar10 = puVar8;
      } while (puVar8 != puVar2);
      if ((uVar5 != 0) && (uStackX_8 != 0)) {
        uVar5 = uStackX_8;
      }
    }
    *param_2 = uVar5;
    param_2[1] = uStack_64;
    param_2[2] = 0x6faa68;
    param_2[3] = 0;
    if (uStack_40 < 8) {
LAB_0007d2e8:
      return uVar6 & 0xff;
    }
    if ((uStack_40 * 2 + 2 < 0x1000) ||
       ((ulonglong)((longlong)ppppppuStack_58 + (-8 - (longlong)ppppppuStack_58[-1])) < 0x20)) {
      FUN_0049c290();
      goto LAB_0007d2e8;
    }
    FUN_004c2024(0,0,0,0,0);
  }
  else {
    if (0x7ffffffffffffffe < uVar6) goto LAB_0007d31e;
    uVar6 = uVar6 | 7;
    if (0x7ffffffffffffffe < uVar6) {
      uVar9 = 0x7fffffffffffffff;
      uVar6 = 0x7ffffffffffffffe;
LAB_0007d04a:
      pppppppuVar7 = (undefined8 *******)FUN_000108e0(uVar9 * 2);
      *(undefined2 *)pppppppuVar7 = ppppppuStack_58._0_2_;
      ppppppuStack_58 = pppppppuVar7;
      uStack_40 = uVar6;
      goto LAB_0007d09e;
    }
    if (uVar6 < 10) {
      uVar6 = 10;
    }
    uVar9 = uVar6 + 1;
    if (uVar9 < 0x8000000000000000) goto LAB_0007d04a;
  }
  FUN_00005b10();
LAB_0007d31e:
  FUN_00005ce0();
  pcVar3 = (code *)swi(3);
  uVar6 = (*pcVar3)();
  return uVar6;
}

