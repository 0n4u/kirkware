/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcf7b1e0
 * RVA: 0x37B1E0
 * Ghidra symbol: FUN_1e5dcf7b1e0
 * Signature: undefined FUN_1e5dcf7b1e0(void)
 */

ulonglong FUN_1e5dcf7b1e0(longlong *param_1,longlong *param_2,longlong param_3,int param_4,
                         uint param_5,undefined8 param_6)

{
  char cVar1;
  int iVar2;
  char cVar3;
  int iVar4;
  int iVar5;
  char *pcVar6;
  uint uVar7;
  undefined1 *puVar8;
  uint uVar9;
  uint uVar11;
  uint uVar12;
  ulonglong uVar13;
  ulonglong uVar14;
  uint uVar15;
  ulonglong uVar16;
  undefined4 *puVar17;
  ulonglong uVar18;
  undefined1 local_64 [4];
  undefined1 local_60 [4];
  uint local_5c;
  ulonglong local_58;
  longlong local_50;
  longlong local_48;
  uint uVar10;
  
  uVar13 = 0;
  local_48 = *param_1;
  uVar15 = 0;
  local_5c = uVar15;
  if (param_5 != 0xffffffff) {
    local_5c = param_5;
  }
  if (local_5c != 0) {
    return 1;
  }
  local_50 = (longlong)param_4;
  if (0 < param_4) {
    uVar16 = uVar13;
    do {
      uVar7 = *(uint *)(param_3 + uVar13 * 4);
      if ((code *)param_2[4] == (code *)0x0) {
        if (uVar7 <= *(uint *)(param_2 + 1)) goto LAB_1e5dcf7b2b0;
LAB_1e5dcf7b370:
        uVar11 = 0x55;
        goto LAB_1e5dcf7b6c6;
      }
      iVar4 = (*(code *)param_2[4])(param_2,uVar7,0,0);
      uVar11 = -(uint)(iVar4 != 0) & 0x55;
      if (iVar4 != 0) goto LAB_1e5dcf7b6c6;
LAB_1e5dcf7b2b0:
      uVar15 = 0;
      *(uint *)((longlong)param_2 + 0xc) = uVar7;
      uVar7 = *(uint *)((longlong)param_2 + 0xc);
      if (*(uint *)(param_2 + 1) <= uVar7 + 3) goto LAB_1e5dcf7b370;
      if ((code *)param_2[4] == (code *)0x0) {
        puVar8 = (undefined1 *)((ulonglong)uVar7 + *param_2);
        if (puVar8 != (undefined1 *)0x0) goto LAB_1e5dcf7b304;
      }
      else {
        iVar4 = (*(code *)param_2[4])(param_2,(ulonglong)uVar7,local_64);
        if (iVar4 != 4) goto LAB_1e5dcf7b370;
        uVar7 = *(uint *)((longlong)param_2 + 0xc);
        puVar8 = local_64;
LAB_1e5dcf7b304:
        uVar15 = CONCAT31(CONCAT21(CONCAT11(*puVar8,puVar8[1]),puVar8[2]),puVar8[3]);
      }
      *(uint *)((longlong)param_2 + 0xc) = uVar7 + 4;
      if ((0xffffff < uVar15) || (0xffffff - uVar15 < (int)uVar16 + 6U)) {
        uVar11 = 9;
        goto LAB_1e5dcf7b6c6;
      }
      uVar13 = uVar13 + 1;
      uVar15 = (int)uVar16 + 6 + uVar15;
      uVar16 = (ulonglong)uVar15;
    } while ((longlong)uVar13 < local_50);
  }
  uVar7 = uVar15 + 2;
  if (uVar7 < 6) {
    uVar11 = 10;
  }
  else {
    uVar11 = 0;
    puVar17 = (undefined4 *)0x0;
    if ((int)uVar7 < 1) {
      if ((int)uVar7 < 0) {
        uVar11 = 6;
        goto LAB_1e5dcf7b6c6;
      }
    }
    else {
      puVar17 = (undefined4 *)(**(code **)(local_48 + 8))(local_48,uVar7);
      uVar11 = 0x40;
      if (puVar17 != (undefined4 *)0x0) {
        uVar11 = 0;
      }
    }
    uVar13 = 0;
    if (uVar11 == 0) {
      *(undefined2 *)(puVar17 + 1) = 0;
      uVar11 = 1;
      cVar3 = '\x01';
      *puVar17 = 0x180;
      uVar14 = 6;
      uVar7 = 6;
      local_58 = 2;
      uVar16 = uVar13;
      uVar18 = uVar13;
      if (0 < param_4) {
        do {
          iVar4 = (int)uVar18;
          uVar7 = (uint)uVar14;
          uVar10 = *(uint *)(param_3 + uVar13 * 4);
          if ((code *)param_2[4] == (code *)0x0) {
            if (*(uint *)(param_2 + 1) < uVar10) goto LAB_1e5dcf7b6b7;
          }
          else {
            iVar5 = (*(code *)param_2[4])(param_2,uVar10,0,0);
            if (iVar5 != 0) goto LAB_1e5dcf7b6b7;
          }
          *(uint *)((longlong)param_2 + 0xc) = uVar10;
          uVar12 = 0;
          uVar10 = *(uint *)((longlong)param_2 + 0xc);
          if (*(uint *)(param_2 + 1) <= uVar10 + 3) goto LAB_1e5dcf7b6b7;
          if ((code *)param_2[4] == (code *)0x0) {
            puVar8 = (undefined1 *)((ulonglong)uVar10 + *param_2);
            if (puVar8 != (undefined1 *)0x0) goto LAB_1e5dcf7b4a0;
          }
          else {
            iVar5 = (*(code *)param_2[4])(param_2,(ulonglong)uVar10,local_60,4);
            if (iVar5 != 4) goto LAB_1e5dcf7b6b7;
            uVar10 = *(uint *)((longlong)param_2 + 0xc);
            puVar8 = local_60;
LAB_1e5dcf7b4a0:
            uVar12 = CONCAT31(CONCAT21(CONCAT11(*puVar8,puVar8[1]),puVar8[2]),puVar8[3]);
          }
          cVar1 = '\0';
          uVar9 = uVar10 + 4;
          *(uint *)((longlong)param_2 + 0xc) = uVar9;
          if ((0x7fffffff < uVar12) || (*(uint *)(param_2 + 1) <= uVar10 + 5)) goto LAB_1e5dcf7b6b7;
          if ((code *)param_2[4] == (code *)0x0) {
            pcVar6 = (char *)(*param_2 + (ulonglong)uVar9);
            if (pcVar6 != (char *)0x0) goto LAB_1e5dcf7b51e;
          }
          else {
            iVar5 = (*(code *)param_2[4])(param_2,uVar9,&param_5,2);
            if (iVar5 != 2) goto LAB_1e5dcf7b6b7;
            uVar9 = *(uint *)((longlong)param_2 + 0xc);
            pcVar6 = (char *)&param_5;
LAB_1e5dcf7b51e:
            cVar1 = *pcVar6;
          }
          *(uint *)((longlong)param_2 + 0xc) = uVar9 + 2;
          uVar16 = uVar18;
          if (cVar1 != '\0') {
            uVar16 = (ulonglong)(uVar12 - 2);
            if (uVar12 < 3) {
              uVar16 = 0;
            }
            iVar5 = (int)uVar16;
            if (cVar1 == cVar3) {
              uVar16 = (ulonglong)(uint)(iVar4 + iVar5);
              cVar1 = cVar3;
            }
            else {
              iVar2 = (int)local_58;
              if (uVar15 + 2 < iVar2 + 3U) goto LAB_1e5dcf7b6b7;
              *(char *)((ulonglong)(iVar2 + 3U) + (longlong)puVar17) = (char)(uVar18 >> 0x18);
              *(char *)((local_58 & 0xffffffff) + (longlong)puVar17) = (char)uVar18;
              *(char *)((ulonglong)(iVar2 + 1) + (longlong)puVar17) = (char)(uVar18 >> 8);
              *(char *)((ulonglong)(iVar2 + 2) + (longlong)puVar17) = (char)(uVar18 >> 0x10);
              if (cVar1 == '\x05') goto LAB_1e5dcf7b635;
              if (uVar15 + 2 < uVar7 + 6) goto LAB_1e5dcf7b6b7;
              *(undefined1 *)(uVar14 + (longlong)puVar17) = 0x80;
              *(char *)((ulonglong)(uVar7 + 1) + (longlong)puVar17) = cVar1;
              local_58 = (ulonglong)(uVar7 + 2);
              *(undefined1 *)(local_58 + (longlong)puVar17) = 0;
              *(undefined1 *)((ulonglong)(uVar7 + 3) + (longlong)puVar17) = 0;
              *(undefined1 *)((ulonglong)(uVar7 + 4) + (longlong)puVar17) = 0;
              *(undefined1 *)((ulonglong)(uVar7 + 5) + (longlong)puVar17) = 0;
              uVar14 = (ulonglong)(uVar7 + 6);
            }
            if (((uVar15 < (uint)uVar14) || (uVar7 = iVar5 + (uint)uVar14, uVar15 < uVar7)) ||
               (iVar4 = FUN_1e5dcf7a320(param_2,uVar14 + (longlong)puVar17), iVar4 != 0))
            goto LAB_1e5dcf7b6b7;
            uVar14 = (ulonglong)uVar7;
            cVar3 = cVar1;
          }
          uVar7 = (uint)uVar14;
          uVar13 = uVar13 + 1;
          uVar18 = uVar16;
        } while ((longlong)uVar13 < local_50);
      }
      iVar4 = (int)uVar16;
LAB_1e5dcf7b635:
      if (uVar7 + 2 <= uVar15 + 2) {
        iVar5 = (int)local_58;
        *(undefined1 *)((ulonglong)uVar7 + (longlong)puVar17) = 0x80;
        *(undefined1 *)((ulonglong)(uVar7 + 1) + (longlong)puVar17) = 3;
        if (iVar5 + 3U <= uVar15 + 2) {
          *(char *)((local_58 & 0xffffffff) + (longlong)puVar17) = (char)iVar4;
          *(char *)((ulonglong)(iVar5 + 1) + (longlong)puVar17) = (char)((uint)iVar4 >> 8);
          *(char *)((ulonglong)(iVar5 + 2) + (longlong)puVar17) = (char)((uint)iVar4 >> 0x10);
          *(char *)((ulonglong)(iVar5 + 3U) + (longlong)puVar17) = (char)((uint)iVar4 >> 0x18);
          uVar13 = FUN_1e5dcf7e730(param_1,puVar17,uVar7 + 2,local_5c,"type1",param_6);
          return uVar13;
        }
      }
LAB_1e5dcf7b6b7:
      (**(code **)(local_48 + 0x10))(local_48,puVar17);
    }
  }
LAB_1e5dcf7b6c6:
  return (ulonglong)uVar11;
}

