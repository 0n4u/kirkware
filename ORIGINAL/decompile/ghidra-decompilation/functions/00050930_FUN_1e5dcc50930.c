/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcc50930
 * RVA: 0x50930
 * Ghidra symbol: FUN_1e5dcc50930
 * Signature: undefined FUN_1e5dcc50930(void)
 */

longlong * FUN_1e5dcc50930(longlong *param_1,longlong *param_2)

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
  
  plVar7 = (longlong *)param_2[2];
  plVar6 = param_2 + 2;
  if (*(char *)((longlong)plVar7 + 0x19) == '\0') {
    cVar1 = *(char *)(*plVar7 + 0x19);
    plVar5 = plVar7;
    plVar2 = (longlong *)*plVar7;
    while (cVar1 == '\0') {
      cVar1 = *(char *)(*plVar2 + 0x19);
      plVar5 = plVar2;
      plVar2 = (longlong *)*plVar2;
    }
  }
  else {
    cVar1 = *(char *)(param_2[1] + 0x19);
    plVar9 = (longlong *)param_2[1];
    plVar2 = param_2;
    while ((plVar5 = plVar9, cVar1 == '\0' && (plVar2 == (longlong *)plVar5[2]))) {
      cVar1 = *(char *)(plVar5[1] + 0x19);
      plVar9 = (longlong *)plVar5[1];
      plVar2 = plVar5;
    }
  }
  plVar8 = param_2 + 1;
  plVar2 = (longlong *)*param_2;
  plVar9 = plVar7;
  if (((*(char *)((longlong)plVar2 + 0x19) == '\0') &&
      (plVar9 = plVar2, *(char *)((longlong)plVar7 + 0x19) == '\0')) &&
     (plVar9 = (longlong *)plVar5[2], plVar5 != param_2)) {
    plVar2[1] = (longlong)plVar5;
    *plVar5 = *param_2;
    plVar7 = plVar5;
    if (plVar5 != (longlong *)*plVar6) {
      plVar7 = (longlong *)plVar5[1];
      if (*(char *)((longlong)plVar9 + 0x19) == '\0') {
        plVar9[1] = (longlong)plVar7;
      }
      *plVar7 = (longlong)plVar9;
      plVar5[2] = *plVar6;
      *(longlong **)(*plVar6 + 8) = plVar5;
    }
    if (*(longlong **)(*param_1 + 8) == param_2) {
      *(longlong **)(*param_1 + 8) = plVar5;
    }
    else {
      puVar4 = (undefined8 *)*plVar8;
      if ((longlong *)*puVar4 == param_2) {
        *puVar4 = plVar5;
      }
      else {
        puVar4[2] = plVar5;
      }
    }
    lVar3 = plVar5[3];
    plVar5[1] = *plVar8;
    *(char *)(plVar5 + 3) = (char)param_2[3];
    *(char *)(param_2 + 3) = (char)lVar3;
  }
  else {
    plVar7 = (longlong *)*plVar8;
    if (*(char *)((longlong)plVar9 + 0x19) == '\0') {
      plVar9[1] = (longlong)plVar7;
    }
    if (*(longlong **)(*param_1 + 8) == param_2) {
      *(longlong **)(*param_1 + 8) = plVar9;
    }
    else if ((longlong *)*plVar7 == param_2) {
      *plVar7 = (longlong)plVar9;
    }
    else {
      plVar7[2] = (longlong)plVar9;
    }
    if (*(longlong **)*param_1 == param_2) {
      plVar6 = plVar7;
      if (*(char *)((longlong)plVar9 + 0x19) == '\0') {
        cVar1 = *(char *)(*plVar9 + 0x19);
        plVar5 = (longlong *)*plVar9;
        plVar6 = plVar9;
        while (plVar2 = plVar5, cVar1 == '\0') {
          plVar5 = (longlong *)*plVar2;
          cVar1 = *(char *)((longlong)plVar5 + 0x19);
          plVar6 = plVar2;
        }
      }
      *(longlong **)*param_1 = plVar6;
    }
    lVar3 = *param_1;
    if (*(longlong **)(lVar3 + 0x10) == param_2) {
      if (*(char *)((longlong)plVar9 + 0x19) == '\0') {
        cVar1 = *(char *)(plVar9[2] + 0x19);
        plVar6 = (longlong *)plVar9[2];
        plVar5 = plVar9;
        while (plVar2 = plVar6, cVar1 == '\0') {
          plVar6 = (longlong *)plVar2[2];
          cVar1 = *(char *)((longlong)plVar6 + 0x19);
          plVar5 = plVar2;
        }
        *(longlong **)(lVar3 + 0x10) = plVar5;
      }
      else {
        *(longlong **)(lVar3 + 0x10) = plVar7;
      }
    }
  }
  if ((char)param_2[3] == '\x01') {
    if ((plVar9 != *(longlong **)(*param_1 + 8)) && (plVar6 = plVar9, (char)plVar9[3] == '\x01')) {
      do {
        plVar9 = plVar7;
        plVar7 = (longlong *)*plVar9;
        if (plVar6 == plVar7) {
          plVar7 = (longlong *)plVar9[2];
          if ((char)plVar7[3] == '\0') {
            *(undefined1 *)(plVar7 + 3) = 1;
            plVar7 = (longlong *)plVar9[2];
            *(undefined1 *)(plVar9 + 3) = 0;
            plVar9[2] = *plVar7;
            if (*(char *)(*plVar7 + 0x19) == '\0') {
              *(longlong **)(*plVar7 + 8) = plVar9;
            }
            plVar5 = plVar9 + 1;
            plVar7[1] = plVar9[1];
            if (plVar9 == *(longlong **)(*param_1 + 8)) {
              *(longlong **)(*param_1 + 8) = plVar7;
              *plVar7 = (longlong)plVar9;
              *plVar5 = (longlong)plVar7;
              plVar7 = (longlong *)plVar9[2];
            }
            else {
              puVar4 = (undefined8 *)*plVar5;
              if (plVar9 == (longlong *)*puVar4) {
                *puVar4 = plVar7;
                *plVar7 = (longlong)plVar9;
                *plVar5 = (longlong)plVar7;
                plVar7 = (longlong *)plVar9[2];
              }
              else {
                puVar4[2] = plVar7;
                *plVar7 = (longlong)plVar9;
                *plVar5 = (longlong)plVar7;
                plVar7 = (longlong *)plVar9[2];
              }
            }
          }
          if (*(char *)((longlong)plVar7 + 0x19) == '\0') {
            if ((*(char *)(*plVar7 + 0x18) != '\x01') || (*(char *)(plVar7[2] + 0x18) != '\x01')) {
              if (*(char *)(plVar7[2] + 0x18) == '\x01') {
                *(undefined1 *)(*plVar7 + 0x18) = 1;
                *(undefined1 *)(plVar7 + 3) = 0;
                FUN_1e5dcc4ef20(param_1);
                plVar7 = (longlong *)plVar9[2];
              }
              *(char *)(plVar7 + 3) = (char)plVar9[3];
              *(undefined1 *)(plVar9 + 3) = 1;
              *(undefined1 *)(plVar7[2] + 0x18) = 1;
              FUN_1e5dcc4ef80(param_1,plVar9);
              plVar9 = plVar6;
              break;
            }
LAB_1e5dcc50c7f:
            *(undefined1 *)(plVar7 + 3) = 0;
          }
        }
        else {
          if ((char)plVar7[3] == '\0') {
            *(undefined1 *)(plVar7 + 3) = 1;
            lVar3 = *plVar9;
            *(undefined1 *)(plVar9 + 3) = 0;
            *plVar9 = *(longlong *)(lVar3 + 0x10);
            if (*(char *)(*(longlong *)(lVar3 + 0x10) + 0x19) == '\0') {
              *(longlong **)(*(longlong *)(lVar3 + 0x10) + 8) = plVar9;
            }
            plVar7 = plVar9 + 1;
            *(longlong *)(lVar3 + 8) = plVar9[1];
            if (plVar9 == *(longlong **)(*param_1 + 8)) {
              *(longlong *)(*param_1 + 8) = lVar3;
              *(longlong **)(lVar3 + 0x10) = plVar9;
              *plVar7 = lVar3;
              plVar7 = (longlong *)*plVar9;
            }
            else {
              plVar5 = (longlong *)*plVar7;
              if (plVar9 == (longlong *)plVar5[2]) {
                plVar5[2] = lVar3;
                *(longlong **)(lVar3 + 0x10) = plVar9;
                *plVar7 = lVar3;
                plVar7 = (longlong *)*plVar9;
              }
              else {
                *plVar5 = lVar3;
                *(longlong **)(lVar3 + 0x10) = plVar9;
                *plVar7 = lVar3;
                plVar7 = (longlong *)*plVar9;
              }
            }
          }
          if (*(char *)((longlong)plVar7 + 0x19) == '\0') {
            if ((*(char *)(plVar7[2] + 0x18) == '\x01') && (*(char *)(*plVar7 + 0x18) == '\x01'))
            goto LAB_1e5dcc50c7f;
            if (*(char *)(*plVar7 + 0x18) == '\x01') {
              *(undefined1 *)(plVar7[2] + 0x18) = 1;
              *(undefined1 *)(plVar7 + 3) = 0;
              FUN_1e5dcc4ef80(param_1);
              plVar7 = (longlong *)*plVar9;
            }
            *(char *)(plVar7 + 3) = (char)plVar9[3];
            *(undefined1 *)(plVar9 + 3) = 1;
            *(undefined1 *)(*plVar7 + 0x18) = 1;
            FUN_1e5dcc4ef20(param_1,plVar9);
            plVar9 = plVar6;
            break;
          }
        }
        if ((plVar9 == *(longlong **)(*param_1 + 8)) ||
           (plVar7 = (longlong *)plVar9[1], plVar6 = plVar9, (char)plVar9[3] != '\x01')) break;
      } while( true );
    }
    *(undefined1 *)(plVar9 + 3) = 1;
  }
  if (param_1[1] != 0) {
    param_1[1] = param_1[1] + -1;
  }
  return param_2;
}

