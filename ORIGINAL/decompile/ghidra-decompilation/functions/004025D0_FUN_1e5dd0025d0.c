/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd0025d0
 * RVA: 0x4025D0
 * Ghidra symbol: FUN_1e5dd0025d0
 * Signature: undefined FUN_1e5dd0025d0(void)
 */

int FUN_1e5dd0025d0(longlong param_1,int param_2,undefined1 param_3,char *param_4)

{
  char cVar1;
  longlong *plVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  int iVar6;
  undefined4 *puVar7;
  longlong *plVar8;
  longlong lVar9;
  undefined8 *puVar10;
  int local_res10 [2];
  undefined1 local_38 [16];
  
  iVar6 = 0;
  lVar9 = (longlong)param_2 * 8 + 0x268;
  plVar2 = *(longlong **)(lVar9 + *(longlong *)(param_1 + 0x18));
  if (plVar2 == (longlong *)0x0) {
    *param_4 = '\0';
    iVar6 = 2;
  }
  else {
    cVar1 = *(char *)((longlong)plVar2 + 0x24);
    *param_4 = cVar1;
    if (cVar1 == '\0') {
      local_res10[0] = 0;
      plVar8 = *(longlong **)(lVar9 + *(longlong *)(param_1 + 0x18));
      if (((plVar8 != (longlong *)0x0) &&
          (iVar6 = (**(code **)(*plVar8 + 0x70))(plVar8,param_1,7,local_res10,0), iVar6 == 0)) &&
         (local_res10[0] != 0)) {
        iVar6 = 0;
        plVar8 = *(longlong **)(lVar9 + *(longlong *)(param_1 + 0x18));
        if (plVar8 != (longlong *)0x0) {
          do {
            if ((*(code **)(*plVar8 + 0x58) != FUN_1e5dcc15a70) &&
               (iVar6 = (**(code **)(*plVar8 + 0x58))(plVar8,param_1,0x102,0,0), iVar6 != 0)) break;
            plVar8 = (longlong *)plVar8[1];
          } while (plVar8 != (longlong *)0x0);
          if ((iVar6 != 0) && (iVar6 != 0x51)) {
            return iVar6;
          }
        }
      }
      iVar6 = (**(code **)(*plVar2 + 0x18))(plVar2,param_1,param_3,param_4);
      if (iVar6 == 0) {
        if (*param_4 != '\0') {
          lVar9 = 2;
          puVar10 = (undefined8 *)(*(longlong *)(param_1 + 0x18) + 0x268);
          do {
            for (plVar2 = (longlong *)*puVar10; plVar2 != (longlong *)0x0;
                plVar2 = (longlong *)plVar2[1]) {
              if (*(code **)(*plVar2 + 0x58) != FUN_1e5dcc15a70) {
                (**(code **)(*plVar2 + 0x58))(plVar2,param_1,0x100,0,0);
              }
            }
            puVar10 = puVar10 + 1;
            lVar9 = lVar9 + -1;
          } while (lVar9 != 0);
          FUN_1e5dd003210(param_1,*(undefined8 *)(param_1 + 0x18));
          puVar7 = (undefined4 *)FUN_1e5dd010ae0(local_38);
          lVar9 = *(longlong *)(param_1 + 0x18);
          uVar3 = puVar7[1];
          uVar4 = puVar7[2];
          uVar5 = puVar7[3];
          *(undefined4 *)(lVar9 + 0x3f0) = *puVar7;
          *(undefined4 *)(lVar9 + 0x3f4) = uVar3;
          *(undefined4 *)(lVar9 + 0x3f8) = uVar4;
          *(undefined4 *)(lVar9 + 0x3fc) = uVar5;
          FUN_1e5dcff37d0(param_1,*(undefined8 *)(param_1 + 0x18),param_2);
        }
      }
      else {
        FUN_1e5dd003210(param_1,*(undefined8 *)(param_1 + 0x18));
      }
    }
  }
  return iVar6;
}

