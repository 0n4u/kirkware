/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dce55ea0
 * RVA: 0x255EA0
 * Ghidra symbol: FUN_1e5dce55ea0
 * Signature: undefined FUN_1e5dce55ea0(void)
 */

undefined8 FUN_1e5dce55ea0(undefined8 *param_1,ulonglong param_2)

{
  char cVar1;
  ulonglong uVar2;
  ulonglong uVar3;
  ulonglong uVar4;
  undefined8 *puVar5;
  ulonglong uVar6;
  int iVar7;
  int iVar8;
  char cVar9;
  int iVar10;
  bool bVar11;
  
  iVar7 = 0;
  iVar8 = 0;
  uVar4 = 0;
  if (param_2 != 0) {
    uVar2 = param_1[2];
    do {
      if (uVar2 <= uVar4) break;
      puVar5 = param_1;
      if (0xf < (ulonglong)param_1[3]) {
        puVar5 = (undefined8 *)*param_1;
      }
      cVar1 = *(char *)((longlong)puVar5 + uVar4);
      if (uVar4 + 1 < uVar2) {
        puVar5 = param_1;
        if (0xf < (ulonglong)param_1[3]) {
          puVar5 = (undefined8 *)*param_1;
        }
        cVar9 = *(char *)((longlong)puVar5 + uVar4 + 1);
      }
      else {
        cVar9 = '\0';
      }
      switch(iVar7) {
      case 0:
        if (cVar1 == '-') {
          if (cVar9 == '-') {
            if (uVar4 + 2 < uVar2) {
              uVar3 = param_1[3];
              puVar5 = param_1;
              if (0xf < uVar3) {
                puVar5 = (undefined8 *)*param_1;
              }
              if (*(char *)((longlong)puVar5 + uVar4 + 2) == '[') {
                puVar5 = param_1;
                if (0xf < uVar3) {
                  puVar5 = (undefined8 *)*param_1;
                }
                if (*(char *)((longlong)puVar5 + uVar4 + 2) == '[') {
                  uVar6 = uVar4 + 3;
                  iVar10 = 0;
                  if (uVar6 < uVar2) {
                    do {
                      puVar5 = param_1;
                      if (0xf < uVar3) {
                        puVar5 = (undefined8 *)*param_1;
                      }
                      if (*(char *)((longlong)puVar5 + uVar6) != '=') goto LAB_1e5dce55fbe;
                      iVar10 = iVar10 + 1;
                      uVar6 = uVar6 + 1;
                    } while (uVar6 < uVar2);
                  }
                  else {
LAB_1e5dce55fbe:
                    if (uVar6 < uVar2) {
                      puVar5 = param_1;
                      if (0xf < (ulonglong)param_1[3]) {
                        puVar5 = (undefined8 *)*param_1;
                      }
                      if (*(char *)((longlong)puVar5 + uVar6) == '[') {
                        iVar7 = 5;
                        uVar4 = uVar6;
                        iVar8 = iVar10;
                        break;
                      }
                    }
                  }
                }
              }
            }
            iVar7 = 4;
          }
        }
        else if (cVar1 == '\'') {
          iVar7 = 1;
        }
        else if (cVar1 == '\"') {
          iVar7 = 2;
        }
        else if (cVar1 == '[') {
          uVar3 = param_1[3];
          puVar5 = param_1;
          if (0xf < uVar3) {
            puVar5 = (undefined8 *)*param_1;
          }
          if (*(char *)((longlong)puVar5 + uVar4) == '[') {
            uVar6 = uVar4 + 1;
            iVar10 = 0;
            if (uVar6 < uVar2) {
              do {
                puVar5 = param_1;
                if (0xf < uVar3) {
                  puVar5 = (undefined8 *)*param_1;
                }
                if (*(char *)((longlong)puVar5 + uVar6) != '=') goto LAB_1e5dce56054;
                iVar10 = iVar10 + 1;
                uVar6 = uVar6 + 1;
              } while (uVar6 < uVar2);
            }
            else {
LAB_1e5dce56054:
              if (uVar6 < uVar2) {
                puVar5 = param_1;
                if (0xf < uVar3) {
                  puVar5 = (undefined8 *)*param_1;
                }
                if (*(char *)((longlong)puVar5 + uVar6) == '[') {
                  iVar7 = 3;
                  uVar4 = uVar6;
                  iVar8 = iVar10;
                }
              }
            }
          }
        }
        break;
      case 1:
        if (cVar1 != '\\') {
          bVar11 = cVar1 == '\'';
          goto LAB_1e5dce5608c;
        }
        if (cVar9 != '\0') {
          uVar4 = uVar4 + 1;
        }
        break;
      case 2:
        if (cVar1 != '\\') {
          bVar11 = cVar1 == '\"';
          goto LAB_1e5dce5608c;
        }
        if (cVar9 != '\0') {
          uVar4 = uVar4 + 1;
        }
        break;
      case 3:
        if (uVar2 <= uVar4) {
          return 1;
        }
        uVar3 = param_1[3];
        uVar6 = uVar4;
        do {
          puVar5 = param_1;
          if (0xf < uVar3) {
            puVar5 = (undefined8 *)*param_1;
          }
          if (*(char *)((longlong)puVar5 + uVar6) == ']') {
            iVar7 = 0;
            uVar4 = uVar6;
            while (uVar4 = uVar4 + 1, uVar4 < uVar2) {
              puVar5 = param_1;
              if (0xf < uVar3) {
                puVar5 = (undefined8 *)*param_1;
              }
              if ((*(char *)((longlong)puVar5 + uVar4) != '=') || (iVar8 <= iVar7)) break;
              iVar7 = iVar7 + 1;
            }
            if ((iVar7 == iVar8) && (uVar4 < uVar2)) {
              puVar5 = param_1;
              if (0xf < uVar3) {
                puVar5 = (undefined8 *)*param_1;
              }
              if (*(char *)((longlong)puVar5 + uVar4) == ']') goto LAB_1e5dce5608e;
            }
          }
          uVar6 = uVar6 + 1;
          if (uVar2 <= uVar6) {
            return 1;
          }
        } while( true );
      case 4:
        bVar11 = cVar1 == '\n';
LAB_1e5dce5608c:
        if (bVar11) {
LAB_1e5dce5608e:
          iVar7 = 0;
        }
        break;
      case 5:
        if (uVar2 <= uVar4) {
          return 0;
        }
        uVar3 = param_1[3];
        uVar6 = uVar4;
        do {
          puVar5 = param_1;
          if (0xf < uVar3) {
            puVar5 = (undefined8 *)*param_1;
          }
          if (*(char *)((longlong)puVar5 + uVar6) == ']') {
            iVar7 = 0;
            uVar4 = uVar6;
            while (uVar4 = uVar4 + 1, uVar4 < uVar2) {
              puVar5 = param_1;
              if (0xf < uVar3) {
                puVar5 = (undefined8 *)*param_1;
              }
              if ((*(char *)((longlong)puVar5 + uVar4) != '=') || (iVar8 <= iVar7)) break;
              iVar7 = iVar7 + 1;
            }
            if ((iVar7 == iVar8) && (uVar4 < uVar2)) {
              puVar5 = param_1;
              if (0xf < uVar3) {
                puVar5 = (undefined8 *)*param_1;
              }
              if (*(char *)((longlong)puVar5 + uVar4) == ']') goto LAB_1e5dce5608e;
            }
          }
          uVar6 = uVar6 + 1;
          if (uVar2 <= uVar6) {
            return 0;
          }
        } while( true );
      }
      uVar4 = uVar4 + 1;
    } while (uVar4 < param_2);
    if (iVar7 - 1U < 3) {
      return 1;
    }
  }
  return 0;
}

