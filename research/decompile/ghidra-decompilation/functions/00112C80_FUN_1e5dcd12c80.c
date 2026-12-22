/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcd12c80
 * RVA: 0x112C80
 * Ghidra symbol: FUN_1e5dcd12c80
 * Signature: undefined FUN_1e5dcd12c80(void)
 */

longlong * FUN_1e5dcd12c80(longlong *param_1,longlong *param_2)

{
  char cVar1;
  longlong *plVar2;
  longlong lVar3;
  undefined8 *puVar4;
  longlong *plVar5;
  longlong *plVar6;
  longlong *plVar7;
  longlong *plVar8;
  longlong *plVar9;
  
  plVar7 = param_2 + 2;
  plVar6 = (longlong *)*plVar7;
  if (*(char *)((longlong)plVar6 + 0x19) == '\0') {
    cVar1 = *(char *)(*plVar6 + 0x19);
    plVar5 = plVar6;
    plVar2 = (longlong *)*plVar6;
    while (cVar1 == '\0') {
      cVar1 = *(char *)(*plVar2 + 0x19);
      plVar5 = plVar2;
      plVar2 = (longlong *)*plVar2;
    }
  }
  else {
    cVar1 = *(char *)(param_2[1] + 0x19);
    plVar8 = (longlong *)param_2[1];
    plVar2 = param_2;
    while ((plVar5 = plVar8, cVar1 == '\0' && (plVar2 == (longlong *)plVar5[2]))) {
      cVar1 = *(char *)(plVar5[1] + 0x19);
      plVar8 = (longlong *)plVar5[1];
      plVar2 = plVar5;
    }
  }
  plVar9 = param_2 + 1;
  plVar2 = (longlong *)*param_2;
  plVar8 = plVar6;
  if (((*(char *)((longlong)plVar2 + 0x19) == '\0') &&
      (plVar8 = plVar2, *(char *)((longlong)plVar6 + 0x19) == '\0')) &&
     (plVar8 = (longlong *)plVar5[2], plVar5 != param_2)) {
    plVar2[1] = (longlong)plVar5;
    *plVar5 = *param_2;
    plVar6 = plVar5;
    if (plVar5 != (longlong *)*plVar7) {
      plVar6 = (longlong *)plVar5[1];
      if (*(char *)((longlong)plVar8 + 0x19) == '\0') {
        plVar8[1] = (longlong)plVar6;
      }
      *plVar6 = (longlong)plVar8;
      plVar5[2] = *plVar7;
      *(longlong **)(*plVar7 + 8) = plVar5;
    }
    if (*(longlong **)(*param_1 + 8) == param_2) {
      *(longlong **)(*param_1 + 8) = plVar5;
    }
    else {
      puVar4 = (undefined8 *)*plVar9;
      if ((longlong *)*puVar4 == param_2) {
        *puVar4 = plVar5;
      }
      else {
        puVar4[2] = plVar5;
      }
    }
    lVar3 = plVar5[3];
    plVar5[1] = *plVar9;
    *(char *)(plVar5 + 3) = (char)param_2[3];
    *(char *)(param_2 + 3) = (char)lVar3;
  }
  else {
    plVar6 = (longlong *)*plVar9;
    if (*(char *)((longlong)plVar8 + 0x19) == '\0') {
      plVar8[1] = (longlong)plVar6;
    }
    if (*(longlong **)(*param_1 + 8) == param_2) {
      *(longlong **)(*param_1 + 8) = plVar8;
    }
    else if ((longlong *)*plVar6 == param_2) {
      *plVar6 = (longlong)plVar8;
    }
    else {
      plVar6[2] = (longlong)plVar8;
    }
    if (*(longlong **)*param_1 == param_2) {
      plVar7 = plVar6;
      if (*(char *)((longlong)plVar8 + 0x19) == '\0') {
        cVar1 = *(char *)(*plVar8 + 0x19);
        plVar5 = (longlong *)*plVar8;
        plVar7 = plVar8;
        while (plVar2 = plVar5, cVar1 == '\0') {
          plVar5 = (longlong *)*plVar2;
          cVar1 = *(char *)((longlong)plVar5 + 0x19);
          plVar7 = plVar2;
        }
      }
      *(longlong **)*param_1 = plVar7;
    }
    lVar3 = *param_1;
    if (*(longlong **)(lVar3 + 0x10) == param_2) {
      if (*(char *)((longlong)plVar8 + 0x19) == '\0') {
        cVar1 = *(char *)(plVar8[2] + 0x19);
        plVar7 = (longlong *)plVar8[2];
        plVar5 = plVar8;
        while (plVar2 = plVar7, cVar1 == '\0') {
          plVar7 = (longlong *)plVar2[2];
          cVar1 = *(char *)((longlong)plVar7 + 0x19);
          plVar5 = plVar2;
        }
        *(longlong **)(lVar3 + 0x10) = plVar5;
      }
      else {
        *(longlong **)(lVar3 + 0x10) = plVar6;
      }
    }
  }
  if ((char)param_2[3] == '\x01') {
    if ((plVar8 != *(longlong **)(*param_1 + 8)) && (plVar7 = plVar8, (char)plVar8[3] == '\x01')) {
      do {
        plVar8 = plVar6;
        plVar6 = (longlong *)*plVar8;
        if (plVar7 == plVar6) {
          plVar6 = (longlong *)plVar8[2];
          if ((char)plVar6[3] == '\0') {
            *(undefined1 *)(plVar6 + 3) = 1;
            plVar6 = (longlong *)plVar8[2];
            *(undefined1 *)(plVar8 + 3) = 0;
            plVar8[2] = *plVar6;
            if (*(char *)(*plVar6 + 0x19) == '\0') {
              *(longlong **)(*plVar6 + 8) = plVar8;
            }
            plVar5 = plVar8 + 1;
            plVar6[1] = plVar8[1];
            if (plVar8 == *(longlong **)(*param_1 + 8)) {
              *(longlong **)(*param_1 + 8) = plVar6;
              *plVar6 = (longlong)plVar8;
              *plVar5 = (longlong)plVar6;
              plVar6 = (longlong *)plVar8[2];
            }
            else {
              puVar4 = (undefined8 *)*plVar5;
              if (plVar8 == (longlong *)*puVar4) {
                *puVar4 = plVar6;
                *plVar6 = (longlong)plVar8;
                *plVar5 = (longlong)plVar6;
                plVar6 = (longlong *)plVar8[2];
              }
              else {
                puVar4[2] = plVar6;
                *plVar6 = (longlong)plVar8;
                *plVar5 = (longlong)plVar6;
                plVar6 = (longlong *)plVar8[2];
              }
            }
          }
          if (*(char *)((longlong)plVar6 + 0x19) == '\0') {
            if ((*(char *)(*plVar6 + 0x18) != '\x01') || (*(char *)(plVar6[2] + 0x18) != '\x01')) {
              if (*(char *)(plVar6[2] + 0x18) == '\x01') {
                *(undefined1 *)(*plVar6 + 0x18) = 1;
                *(undefined1 *)(plVar6 + 3) = 0;
                FUN_1e5dcc4ef20(param_1,plVar6);
                plVar6 = (longlong *)plVar8[2];
              }
              *(char *)(plVar6 + 3) = (char)plVar8[3];
              *(undefined1 *)(plVar8 + 3) = 1;
              *(undefined1 *)(plVar6[2] + 0x18) = 1;
              FUN_1e5dcc4ef80(param_1,plVar8);
              plVar8 = plVar7;
              break;
            }
LAB_1e5dcd12fde:
            *(undefined1 *)(plVar6 + 3) = 0;
          }
        }
        else {
          if ((char)plVar6[3] == '\0') {
            *(undefined1 *)(plVar6 + 3) = 1;
            lVar3 = *plVar8;
            *(undefined1 *)(plVar8 + 3) = 0;
            *plVar8 = *(longlong *)(lVar3 + 0x10);
            if (*(char *)(*(longlong *)(lVar3 + 0x10) + 0x19) == '\0') {
              *(longlong **)(*(longlong *)(lVar3 + 0x10) + 8) = plVar8;
            }
            plVar6 = plVar8 + 1;
            *(longlong *)(lVar3 + 8) = plVar8[1];
            if (plVar8 == *(longlong **)(*param_1 + 8)) {
              *(longlong *)(*param_1 + 8) = lVar3;
              *(longlong **)(lVar3 + 0x10) = plVar8;
              *plVar6 = lVar3;
              plVar6 = (longlong *)*plVar8;
            }
            else {
              plVar5 = (longlong *)*plVar6;
              if (plVar8 == (longlong *)plVar5[2]) {
                plVar5[2] = lVar3;
                *(longlong **)(lVar3 + 0x10) = plVar8;
                *plVar6 = lVar3;
                plVar6 = (longlong *)*plVar8;
              }
              else {
                *plVar5 = lVar3;
                *(longlong **)(lVar3 + 0x10) = plVar8;
                *plVar6 = lVar3;
                plVar6 = (longlong *)*plVar8;
              }
            }
          }
          if (*(char *)((longlong)plVar6 + 0x19) == '\0') {
            if ((*(char *)(plVar6[2] + 0x18) == '\x01') && (*(char *)(*plVar6 + 0x18) == '\x01'))
            goto LAB_1e5dcd12fde;
            if (*(char *)(*plVar6 + 0x18) == '\x01') {
              *(undefined1 *)(plVar6[2] + 0x18) = 1;
              *(undefined1 *)(plVar6 + 3) = 0;
              FUN_1e5dcc4ef80(param_1,plVar6);
              plVar6 = (longlong *)*plVar8;
            }
            *(char *)(plVar6 + 3) = (char)plVar8[3];
            *(undefined1 *)(plVar8 + 3) = 1;
            *(undefined1 *)(*plVar6 + 0x18) = 1;
            FUN_1e5dcc4ef20(param_1,plVar8);
            plVar8 = plVar7;
            break;
          }
        }
        if ((plVar8 == *(longlong **)(*param_1 + 8)) ||
           (plVar7 = plVar8, plVar6 = (longlong *)plVar8[1], (char)plVar8[3] != '\x01')) break;
      } while( true );
    }
    *(undefined1 *)(plVar8 + 3) = 1;
  }
  if (param_1[1] != 0) {
    param_1[1] = param_1[1] + -1;
  }
  return param_2;
}

