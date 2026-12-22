/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcc454c0
 * RVA: 0x454C0
 * Ghidra symbol: FUN_1e5dcc454c0
 * Signature: undefined FUN_1e5dcc454c0(void)
 */

void FUN_1e5dcc454c0(longlong *param_1,char param_2)

{
  char cVar1;
  char cVar2;
  longlong *plVar3;
  longlong lVar4;
  undefined1 *puVar5;
  longlong *plVar6;
  undefined1 *puVar7;
  undefined8 uVar8;
  undefined1 *puVar9;
  undefined1 *puVar10;
  longlong *plVar11;
  ulonglong uVar12;
  longlong *local_50;
  undefined1 *local_48;
  undefined1 *puStack_40;
  undefined1 *local_38;
  
  if ((byte)(param_2 - 1U) < 2) {
    local_48 = (undefined1 *)0x0;
    puStack_40 = (undefined1 *)0x0;
    local_38 = (undefined1 *)0x0;
    uVar12 = ((longlong *)*param_1)[1];
    if (param_2 == '\x02') {
      uVar12 = (longlong)(uVar12 - *(longlong *)*param_1) >> 4;
      if (uVar12 != 0) {
        if (0xfffffffffffffff < uVar12) {
LAB_1e5dcc45a79:
                    /* WARNING: Subroutine does not return */
          FUN_1e5dcc21f50();
        }
        puVar7 = (undefined1 *)FUN_1e5dcc108e0(uVar12 * 0x10);
        puVar5 = puStack_40;
        puVar10 = puVar7;
        for (puVar9 = local_48; puVar9 != puStack_40; puVar9 = puVar9 + 0x10) {
          *puVar10 = *puVar9;
          *(undefined8 *)(puVar10 + 8) = *(undefined8 *)(puVar9 + 8);
          *puVar9 = 0;
          *(undefined8 *)(puVar9 + 8) = 0;
          puVar10 = puVar10 + 0x10;
        }
        puVar10 = local_48;
        if (local_48 != (undefined1 *)0x0) {
          for (; puVar10 != puVar5; puVar10 = puVar10 + 0x10) {
            FUN_1e5dcc454c0(puVar10 + 8,*puVar10);
          }
          puVar10 = local_48;
          if ((0xfff < ((longlong)local_38 - (longlong)local_48 & 0xfffffffffffffff0U)) &&
             (puVar10 = *(undefined1 **)(local_48 + -8),
             (undefined1 *)0x1f < local_48 + (-8 - (longlong)puVar10))) {
LAB_1e5dcc45a64:
                    /* WARNING: Subroutine does not return */
            _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
          }
          thunk_FUN_1e5dcd2e250(puVar10);
        }
        local_38 = puVar7 + uVar12 * 0x10;
        puStack_40 = puVar7;
      }
      puVar10 = (undefined1 *)((undefined8 *)*param_1)[1];
      local_48 = puStack_40;
      for (puVar9 = *(undefined1 **)*param_1; puVar9 != puVar10; puVar9 = puVar9 + 0x10) {
        if (puStack_40 == local_38) {
          FUN_1e5dcc4b060(&local_48,puStack_40,puVar9);
        }
        else {
          *puStack_40 = *puVar9;
          *(undefined8 *)(puStack_40 + 8) = *(undefined8 *)(puVar9 + 8);
          *puVar9 = 0;
          *(undefined8 *)(puVar9 + 8) = 0;
          puStack_40 = puStack_40 + 0x10;
        }
      }
    }
    else {
      if (uVar12 != 0) {
        if (0xfffffffffffffff < uVar12) goto LAB_1e5dcc45a79;
        puVar7 = (undefined1 *)FUN_1e5dcc108e0(uVar12 * 0x10);
        puVar5 = puStack_40;
        puVar10 = puVar7;
        for (puVar9 = local_48; puVar9 != puStack_40; puVar9 = puVar9 + 0x10) {
          *puVar10 = *puVar9;
          *(undefined8 *)(puVar10 + 8) = *(undefined8 *)(puVar9 + 8);
          *puVar9 = 0;
          *(undefined8 *)(puVar9 + 8) = 0;
          puVar10 = puVar10 + 0x10;
        }
        puVar10 = local_48;
        if (local_48 != (undefined1 *)0x0) {
          for (; puVar10 != puVar5; puVar10 = puVar10 + 0x10) {
            FUN_1e5dcc454c0(puVar10 + 8,*puVar10);
          }
          puVar10 = local_48;
          if ((0xfff < ((longlong)local_38 - (longlong)local_48 & 0xfffffffffffffff0U)) &&
             (puVar10 = *(undefined1 **)(local_48 + -8),
             (undefined1 *)0x1f < local_48 + (-8 - (longlong)puVar10))) goto LAB_1e5dcc45a64;
          thunk_FUN_1e5dcd2e250(puVar10);
        }
        local_38 = puVar7 + uVar12 * 0x10;
        puStack_40 = puVar7;
      }
      plVar11 = (longlong *)**(longlong **)*param_1;
      cVar1 = *(char *)((longlong)plVar11 + 0x19);
      local_48 = puStack_40;
      while (cVar1 == '\0') {
        if (puStack_40 == local_38) {
          FUN_1e5dcc4b060(&local_48,puStack_40,plVar11 + 8);
        }
        else {
          *puStack_40 = (char)plVar11[8];
          *(longlong *)(puStack_40 + 8) = plVar11[9];
          *(undefined1 *)(plVar11 + 8) = 0;
          plVar11[9] = 0;
          puStack_40 = puStack_40 + 0x10;
        }
        plVar3 = (longlong *)plVar11[2];
        if (*(char *)((longlong)plVar3 + 0x19) == '\0') {
          cVar1 = *(char *)(*plVar3 + 0x19);
          plVar11 = plVar3;
          plVar3 = (longlong *)*plVar3;
          while (cVar1 == '\0') {
            cVar1 = *(char *)(*plVar3 + 0x19);
            plVar11 = plVar3;
            plVar3 = (longlong *)*plVar3;
          }
        }
        else {
          cVar1 = *(char *)(plVar11[1] + 0x19);
          plVar6 = (longlong *)plVar11[1];
          plVar3 = plVar11;
          while ((plVar11 = plVar6, cVar1 == '\0' && (plVar3 == (longlong *)plVar11[2]))) {
            cVar1 = *(char *)(plVar11[1] + 0x19);
            plVar6 = (longlong *)plVar11[1];
            plVar3 = plVar11;
          }
        }
        cVar1 = *(char *)((longlong)plVar11 + 0x19);
      }
    }
    if (local_48 != puStack_40) {
      do {
        cVar1 = puStack_40[-0x10];
        local_50 = *(longlong **)(puStack_40 + -8);
        puStack_40[-0x10] = 0;
        *(undefined8 *)(puStack_40 + -8) = 0;
        FUN_1e5dcc454c0(puStack_40 + -8,puStack_40[-0x10]);
        puStack_40 = puStack_40 + -0x10;
        if (cVar1 == '\x02') {
          puVar10 = (undefined1 *)local_50[1];
          plVar11 = local_50;
          for (puVar9 = (undefined1 *)*local_50; local_50 = plVar11, puVar9 != puVar10;
              puVar9 = puVar9 + 0x10) {
            if (puStack_40 == local_38) {
              FUN_1e5dcc4b060(&local_48,puStack_40,puVar9);
            }
            else {
              *puStack_40 = *puVar9;
              *(undefined8 *)(puStack_40 + 8) = *(undefined8 *)(puVar9 + 8);
              *puVar9 = 0;
              *(undefined8 *)(puVar9 + 8) = 0;
              puStack_40 = puStack_40 + 0x10;
            }
            plVar11 = local_50;
          }
          puVar10 = (undefined1 *)plVar11[1];
          puVar9 = (undefined1 *)*plVar11;
          if (puVar9 != puVar10) {
            do {
              FUN_1e5dcc454c0(puVar9 + 8,*puVar9);
              puVar9 = puVar9 + 0x10;
            } while (puVar9 != puVar10);
            plVar11[1] = *plVar11;
          }
        }
        else if (cVar1 == '\x01') {
          plVar11 = *(longlong **)*local_50;
          cVar2 = *(char *)((longlong)plVar11 + 0x19);
          plVar3 = local_50;
          while (local_50 = plVar3, cVar2 == '\0') {
            if (puStack_40 == local_38) {
              FUN_1e5dcc4b060(&local_48);
            }
            else {
              *puStack_40 = (char)plVar11[8];
              *(longlong *)(puStack_40 + 8) = plVar11[9];
              *(undefined1 *)(plVar11 + 8) = 0;
              plVar11[9] = 0;
              puStack_40 = puStack_40 + 0x10;
            }
            plVar3 = (longlong *)plVar11[2];
            if (*(char *)((longlong)plVar3 + 0x19) == '\0') {
              cVar2 = *(char *)(*plVar3 + 0x19);
              plVar11 = plVar3;
              plVar3 = (longlong *)*plVar3;
              while (cVar2 == '\0') {
                cVar2 = *(char *)(*plVar3 + 0x19);
                plVar11 = plVar3;
                plVar3 = (longlong *)*plVar3;
              }
            }
            else {
              cVar2 = *(char *)(plVar11[1] + 0x19);
              plVar6 = (longlong *)plVar11[1];
              plVar3 = plVar11;
              while ((plVar11 = plVar6, cVar2 == '\0' && (plVar3 == (longlong *)plVar11[2]))) {
                cVar2 = *(char *)(plVar11[1] + 0x19);
                plVar6 = (longlong *)plVar11[1];
                plVar3 = plVar11;
              }
            }
            plVar3 = local_50;
            cVar2 = *(char *)((longlong)plVar11 + 0x19);
          }
          lVar4 = *plVar3;
          FUN_1e5dcc49aa0(plVar3,plVar3,*(undefined8 *)(lVar4 + 8));
          *(longlong *)(lVar4 + 8) = lVar4;
          *(longlong *)lVar4 = lVar4;
          *(longlong *)(lVar4 + 0x10) = lVar4;
          plVar3[1] = 0;
        }
        FUN_1e5dcc454c0(&local_50,cVar1);
      } while (local_48 != puStack_40);
    }
    FUN_1e5dcc4a760(&local_48);
  }
  if (param_2 == '\x01') {
    plVar11 = (longlong *)*param_1;
    FUN_1e5dcc49aa0(plVar11,plVar11,*(undefined8 *)(*plVar11 + 8));
    thunk_FUN_1e5dcd2e250(*plVar11,0x50);
    uVar8 = 0x10;
  }
  else if (param_2 == '\x02') {
    FUN_1e5dcc4a760(*param_1);
    uVar8 = 0x18;
  }
  else if (param_2 == '\x03') {
    FUN_1e5dcc10ce0(*param_1);
    uVar8 = 0x20;
  }
  else {
    if (param_2 != '\b') {
      return;
    }
    FUN_1e5dcc10990(*param_1);
    uVar8 = 0x28;
  }
  thunk_FUN_1e5dcd2e250(*param_1,uVar8);
  return;
}

