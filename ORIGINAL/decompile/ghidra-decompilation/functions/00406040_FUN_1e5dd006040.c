/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd006040
 * RVA: 0x406040
 * Ghidra symbol: FUN_1e5dd006040
 * Signature: undefined FUN_1e5dd006040(void)
 */

int FUN_1e5dd006040(longlong param_1,char param_2,undefined8 param_3,undefined8 param_4)

{
  longlong *plVar1;
  longlong *plVar2;
  int iVar3;
  longlong lVar4;
  longlong lVar5;
  uint uVar6;
  uint uVar7;
  char *pcVar8;
  undefined1 *puVar9;
  undefined1 *puVar10;
  undefined8 local_58;
  longlong *local_50;
  undefined1 *local_48;
  longlong *local_40;
  undefined1 local_38 [16];
  
  if (param_2 == '\0') {
    puVar9 = *(undefined1 **)(param_1 + 0x1328);
    lVar4 = 0x12f0;
    puVar10 = *(undefined1 **)(param_1 + 0x1330);
    lVar5 = 0xcc8;
    uVar7 = 0xd24;
    uVar6 = 0xd26;
  }
  else {
    puVar9 = *(undefined1 **)(param_1 + 0x1340);
    lVar4 = 0x1338;
    puVar10 = *(undefined1 **)(param_1 + 0x1348);
    lVar5 = 0xcf0;
    uVar7 = 0xd34;
    uVar6 = 0xd36;
  }
  local_50 = (longlong *)(lVar5 + param_1);
  plVar1 = (longlong *)(lVar4 + param_1);
  local_40 = plVar1;
  (*(code *)PTR_thunk_FUN_1e5dd0e06e0_1e5dd2f6da0)(*plVar1);
  plVar2 = local_50;
  *plVar1 = 0;
  pcVar8 = "";
  local_48 = &DAT_1e5dd243c45;
  if (puVar9 != (undefined1 *)0x0) {
    local_48 = puVar9;
  }
  puVar9 = &DAT_1e5dd243c45;
  if (puVar10 != (undefined1 *)0x0) {
    puVar9 = puVar10;
  }
  if (*local_50 == 0) {
    *(undefined1 *)((ulonglong)uVar7 + param_1) = 0;
    return 0;
  }
  if ((*(char *)(param_1 + (ulonglong)uVar6) == '\0') ||
     (lVar4 = FUN_1e5dd0bdd7c(param_4,0x3f), lVar4 == 0)) {
    lVar4 = (*(code *)PTR_FUN_1e5dd2f6db0)(param_4);
  }
  else {
    lVar4 = FUN_1e5dcfe99d0(&DAT_1e5dd26ce30,(int)lVar4 - (int)param_4,param_4);
  }
  if (lVar4 != 0) {
    iVar3 = FUN_1e5dd0371f0(param_1,local_48,puVar9,param_3,lVar4,plVar2,&local_58,local_38);
    (*(code *)PTR_thunk_FUN_1e5dd0e06e0_1e5dd2f6da0)(lVar4);
    if (iVar3 != 0) {
      return iVar3;
    }
    if (param_2 != '\0') {
      pcVar8 = "Proxy-";
    }
    lVar4 = FUN_1e5dcfe99d0("%sAuthorization: Digest %s\r\n",pcVar8,local_58);
    plVar1 = local_40;
    *local_40 = lVar4;
    (*(code *)PTR_thunk_FUN_1e5dd0e06e0_1e5dd2f6da0)(local_58);
    if (*plVar1 != 0) {
      *(undefined1 *)((ulonglong)uVar7 + param_1) = 1;
      return 0;
    }
  }
  return 0x1b;
}

