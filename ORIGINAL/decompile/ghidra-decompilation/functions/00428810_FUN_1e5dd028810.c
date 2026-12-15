/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd028810
 * RVA: 0x428810
 * Ghidra symbol: FUN_1e5dd028810
 * Signature: undefined FUN_1e5dd028810(void)
 */

ulonglong FUN_1e5dd028810(longlong param_1,longlong param_2,undefined8 param_3)

{
  longlong lVar1;
  bool bVar2;
  longlong lVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  longlong lVar7;
  longlong lVar8;
  longlong lVar9;
  ulonglong uVar10;
  ulonglong uVar11;
  longlong lVar12;
  char *_Str1;
  undefined1 uVar13;
  ulonglong uVar14;
  undefined *puVar15;
  ulonglong uVar16;
  longlong lVar17;
  undefined1 local_48 [32];
  
  uVar14 = 0;
  uVar16 = uVar14;
  if ((*(longlong *)(param_1 + 2000) != 0) &&
     (lVar7 = FUN_1e5dd032ca0(param_1,"Cookie",6), uVar16 = 0, lVar7 == 0)) {
    uVar16 = *(ulonglong *)(param_1 + 2000);
  }
  if ((*(longlong *)(param_1 + 0xa78) != 0) || (uVar16 != 0)) {
    iVar4 = 0;
    bVar2 = false;
    if ((*(longlong *)(param_1 + 0xa78) != 0) && (iVar4 = 0, *(char *)(param_1 + 0x1363) != '\0')) {
      _Str1 = *(char **)(param_1 + 0x1310);
      if (_Str1 == (char *)0x0) {
        _Str1 = *(char **)(param_2 + 0x68);
      }
      if ((((*(byte *)(*(longlong *)(param_2 + 0x3e0) + 0x94) & 2) == 0) &&
          (iVar4 = FUN_1e5dcfe83b0("localhost",_Str1), iVar4 == 0)) &&
         (iVar4 = strcmp(_Str1,"127.0.0.1"), uVar10 = uVar14, iVar4 != 0)) {
        do {
          uVar11 = uVar10 + 1;
          if (_Str1[uVar10] != (&DAT_1e5dd269950)[uVar10]) {
            uVar13 = 0;
            goto LAB_1e5dd02890a;
          }
          uVar10 = uVar11;
        } while (uVar11 != 4);
      }
      uVar13 = 1;
LAB_1e5dd02890a:
      FUN_1e5dcff7940(param_1,2,2);
      iVar5 = FUN_1e5dcfeddd0(param_1,*(undefined8 *)(param_1 + 0xa78),_Str1,
                              *(undefined8 *)(param_1 + 0x11b0),uVar13,local_48);
      FUN_1e5dcff7980(param_1,2);
      iVar4 = 0;
      bVar2 = false;
      if (iVar5 == 0) {
        lVar17 = 8;
        lVar7 = FUN_1e5dcc0eab0(local_48);
        uVar10 = uVar14;
        iVar4 = 0;
        for (; lVar7 != 0; lVar7 = FUN_1e5dcc50d80(lVar7)) {
          iVar4 = (int)uVar10;
          lVar8 = FUN_1e5dcc0eaa0(lVar7);
          if (*(longlong *)(lVar8 + 0x48) != 0) {
            if (iVar4 == 0) {
              uVar6 = thunk_FUN_1e5dcfe86d0(param_3,"Cookie: ",8);
              uVar14 = (ulonglong)uVar6;
              if (uVar6 != 0) break;
            }
            lVar12 = -1;
            lVar1 = *(longlong *)(lVar8 + 0x40);
            do {
              lVar12 = lVar12 + 1;
            } while (*(char *)(lVar1 + lVar12) != '\0');
            lVar3 = -1;
            do {
              lVar9 = lVar3;
              lVar3 = lVar9 + 1;
            } while (*(char *)(*(longlong *)(lVar8 + 0x48) + 1 + lVar9) != '\0');
            lVar12 = lVar9 + 2 + lVar12;
            if (0x1ffd < (ulonglong)(lVar12 + lVar17)) {
              FUN_1e5dcfe9190(param_1,
                              "Restricted outgoing cookies due to header size, \'%s\' not sent",
                              lVar1);
              bVar2 = true;
              goto LAB_1e5dd028a4d;
            }
            puVar15 = &DAT_1e5dd243c45;
            if (iVar4 != 0) {
              puVar15 = &DAT_1e5dd191320;
            }
            uVar6 = FUN_1e5dcfe8520(param_3,"%s%s=%s",puVar15,lVar1,*(longlong *)(lVar8 + 0x48));
            uVar14 = (ulonglong)uVar6;
            if (uVar6 != 0) break;
            lVar17 = lVar17 + (ulonglong)(-(uint)(iVar4 != 0) & 2) + lVar12;
            uVar10 = (ulonglong)(iVar4 + 1);
          }
          iVar4 = (int)uVar10;
        }
        bVar2 = false;
LAB_1e5dd028a4d:
        FUN_1e5dcffdba0(local_48,0);
      }
    }
    puVar15 = &DAT_1e5dd243c45;
    if (((uVar16 != 0) && ((int)uVar14 == 0)) && (!bVar2)) {
      if (iVar4 == 0) {
        uVar6 = thunk_FUN_1e5dcfe86d0(param_3,"Cookie: ",8);
        if (uVar6 != 0) {
          return (ulonglong)uVar6;
        }
      }
      if (iVar4 != 0) {
        puVar15 = &DAT_1e5dd191320;
      }
      uVar6 = FUN_1e5dcfe8520(param_3,&DAT_1e5dd1b8530,puVar15,uVar16);
      uVar14 = (ulonglong)uVar6;
      iVar4 = iVar4 + 1;
    }
    if ((iVar4 != 0) && ((int)uVar14 == 0)) {
      uVar6 = thunk_FUN_1e5dcfe86d0(param_3,&DAT_1e5dd26904c,2);
      uVar14 = (ulonglong)uVar6;
    }
  }
  return uVar14;
}

