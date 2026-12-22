/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcc89a10
 * RVA: 0x89A10
 * Ghidra symbol: FUN_1e5dcc89a10
 * Signature: undefined FUN_1e5dcc89a10(void)
 */

undefined8 *
FUN_1e5dcc89a10(undefined8 *param_1,longlong param_2,undefined8 param_3,char *param_4,char *param_5)

{
  uint uVar1;
  char *pcVar2;
  undefined8 *puVar3;
  longlong lVar4;
  bool bVar5;
  char cVar6;
  ulonglong uVar7;
  char *pcVar8;
  undefined1 *puVar9;
  undefined1 *puVar10;
  
  if (param_4 == param_5) {
    *param_1 = param_3;
    return param_1;
  }
  do {
    cVar6 = *param_4;
    pcVar2 = param_4 + 1;
    pcVar8 = pcVar2;
    if (cVar6 != '$') goto LAB_1e5dcc89be5;
    if (pcVar2 == param_5) {
      FUN_1e5dcc29e30(param_3,0x24);
      break;
    }
    cVar6 = *pcVar2;
    if (cVar6 == '$') {
      FUN_1e5dcc29e30(param_3);
      pcVar8 = param_4 + 2;
    }
    else if (cVar6 == '`') {
      puVar10 = *(undefined1 **)(param_2 + 0x30);
      puVar9 = *(undefined1 **)(param_2 + 0x28);
      if (puVar9 == puVar10) {
LAB_1e5dcc89af3:
        pcVar8 = param_4 + 2;
      }
      else {
        do {
          FUN_1e5dcc29e30(param_3,*puVar9);
          puVar9 = puVar9 + 1;
        } while (puVar9 != puVar10);
        pcVar8 = param_4 + 2;
      }
    }
    else {
      if (cVar6 == '\'') {
        puVar10 = *(undefined1 **)(param_2 + 0x48);
        for (puVar9 = *(undefined1 **)(param_2 + 0x40); puVar9 != puVar10; puVar9 = puVar9 + 1) {
          FUN_1e5dcc29e30(param_3,*puVar9);
        }
        goto LAB_1e5dcc89af3;
      }
      pcVar8 = param_4 + 2;
      if (cVar6 == '&') {
        puVar3 = *(undefined8 **)(param_2 + 0x10);
        if (*(undefined8 **)(param_2 + 0x18) != puVar3) {
          puVar9 = (undefined1 *)puVar3[1];
          for (puVar10 = (undefined1 *)*puVar3; puVar10 != puVar9; puVar10 = puVar10 + 1) {
            FUN_1e5dcc29e30(param_3,*puVar10);
          }
        }
      }
      else if ((byte)(cVar6 - 0x30U) < 10) {
        uVar1 = (int)cVar6 - 0x30;
        if ((pcVar8 == param_5) || (cVar6 = *pcVar8, 9 < (byte)(cVar6 - 0x30U))) {
          bVar5 = false;
        }
        else {
          bVar5 = true;
          pcVar8 = param_4 + 3;
          uVar1 = (int)cVar6 + (uVar1 * 5 + -0x18) * 2;
        }
        uVar7 = (ulonglong)uVar1;
        if (uVar1 == 0) {
          FUN_1e5dcc29e30(param_3,0x24);
          FUN_1e5dcc29e30(param_3,0x30);
          if (bVar5) {
            cVar6 = '0';
            goto LAB_1e5dcc89be5;
          }
        }
        else {
          lVar4 = *(longlong *)(param_2 + 0x10);
          if (uVar7 < (ulonglong)
                      ((*(longlong *)(param_2 + 0x18) - lVar4 >> 3) * -0x5555555555555555)) {
            puVar9 = *(undefined1 **)(lVar4 + 8 + uVar7 * 0x18);
            for (puVar10 = *(undefined1 **)(lVar4 + uVar7 * 0x18); puVar10 != puVar9;
                puVar10 = puVar10 + 1) {
              FUN_1e5dcc29e30(param_3,*puVar10);
            }
          }
        }
      }
      else {
        FUN_1e5dcc29e30(param_3,0x24);
        cVar6 = *pcVar2;
LAB_1e5dcc89be5:
        FUN_1e5dcc29e30(param_3,cVar6);
      }
    }
    param_4 = pcVar8;
  } while (pcVar8 != param_5);
  *param_1 = param_3;
  return param_1;
}

