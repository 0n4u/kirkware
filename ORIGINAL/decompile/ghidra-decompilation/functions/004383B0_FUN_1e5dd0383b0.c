/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd0383b0
 * RVA: 0x4383B0
 * Ghidra symbol: FUN_1e5dd0383b0
 * Signature: undefined FUN_1e5dd0383b0(void)
 */

undefined8 FUN_1e5dd0383b0(longlong *param_1,char *param_2,ulonglong param_3)

{
  longlong *plVar1;
  undefined8 *puVar2;
  ulonglong uVar3;
  char *pcVar4;
  longlong lVar5;
  undefined8 uVar6;
  longlong *plVar7;
  longlong lVar8;
  ulonglong uVar9;
  longlong lVar10;
  
  if ((param_2 == (char *)0x0) || (param_3 == 0)) {
    return 0;
  }
  if ((*param_2 == ' ') || (*param_2 == '\t')) {
    uVar3 = param_1[1];
    while (uVar3 != 0) {
      if ((*param_2 != ' ') && (*param_2 != '\t')) {
        if (param_3 == 0) {
          return 0x2b;
        }
        puVar2 = *(undefined8 **)(*param_1 + -8 + param_1[1] * 8);
        lVar5 = puVar2[3] + 1 + param_3;
        plVar7 = (longlong *)(*(code *)PTR__calloc_base_1e5dd2f6db8)(1,puVar2[2] + 0x22 + lVar5);
        if (plVar7 != (longlong *)0x0) {
          plVar1 = plVar7 + 4;
          *plVar7 = (longlong)plVar1;
          FUN_1e5dd16b4d0(plVar1,*puVar2,puVar2[2]);
          plVar7[2] = puVar2[2];
          lVar10 = (longlong)plVar1 + puVar2[2] + 1;
          plVar7[1] = lVar10;
          FUN_1e5dd16b4d0(lVar10,puVar2[1],puVar2[3]);
          lVar8 = puVar2[3];
          *(undefined1 *)(lVar10 + lVar8) = 0x20;
          FUN_1e5dd16b4d0((undefined1 *)(lVar10 + lVar8) + 1,param_2,param_3);
          plVar7[3] = lVar5;
          *(longlong **)(*param_1 + -8 + param_1[1] * 8) = plVar7;
          (*(code *)PTR_thunk_FUN_1e5dd0e06e0_1e5dd2f6da0)(puVar2);
          return 0;
        }
        return 0x1b;
      }
      param_2 = param_2 + 1;
      param_3 = param_3 - 1;
      uVar3 = param_3;
    }
  }
  else {
    pcVar4 = (char *)FUN_1e5dd16bb50(param_2,0x3a);
    if (pcVar4 != (char *)0x0) {
      uVar9 = (longlong)pcVar4 - (longlong)param_2;
      uVar3 = uVar9;
      do {
        uVar3 = uVar3 + 1;
        pcVar4 = pcVar4 + 1;
        if (param_3 <= uVar3) break;
      } while ((*pcVar4 == ' ') || (*pcVar4 == '\t'));
      lVar8 = param_3 - uVar3;
      lVar5 = FUN_1e5dd16bb50(pcVar4,0xd,lVar8);
      if (lVar5 == 0) {
        lVar5 = FUN_1e5dd16bb50(pcVar4,10,lVar8);
      }
      lVar10 = lVar5 - (longlong)pcVar4;
      if (lVar5 == 0) {
        lVar10 = lVar8;
      }
      uVar6 = FUN_1e5dd038170(param_1,param_2,uVar9,pcVar4,lVar10);
      return uVar6;
    }
  }
  return 0x2b;
}

