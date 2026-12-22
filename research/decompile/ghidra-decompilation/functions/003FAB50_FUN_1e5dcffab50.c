/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcffab50
 * RVA: 0x3FAB50
 * Ghidra symbol: FUN_1e5dcffab50
 * Signature: undefined FUN_1e5dcffab50(void)
 */

undefined8 FUN_1e5dcffab50(int *param_1)

{
  undefined8 uVar1;
  longlong lVar2;
  longlong lVar3;
  int *piVar4;
  undefined1 local_28 [32];
  
  if ((param_1 == (int *)0x0) || (*param_1 != 0xbab1e)) {
LAB_1e5dcffad3a:
    uVar1 = 1;
  }
  else if (*(char *)((longlong)param_1 + 0x26b) == '\0') {
    for (lVar2 = FUN_1e5dcc0eab0(param_1 + 0x1c); lVar2 != 0; lVar2 = FUN_1e5dcc50d80(lVar2)) {
      lVar3 = FUN_1e5dcc0eaa0(lVar2);
      if (lVar3 != 0) {
        FUN_1e5dcffdd10(lVar3 + 0x20);
        FUN_1e5dcffdb20(param_1 + 0xc,lVar3,lVar3 + 0x20);
      }
    }
    lVar2 = FUN_1e5dcc0eab0(param_1 + 0x14);
    if (lVar2 != 0) {
      uVar1 = FUN_1e5dcc0eaa0(lVar2);
      FUN_1e5dcffb6b0(param_1,uVar1);
    }
    lVar2 = FUN_1e5dcc0eab0(param_1 + 0xc);
    while (lVar2 != 0) {
      piVar4 = (int *)FUN_1e5dcc0eaa0(lVar2);
      if ((piVar4 == (int *)0x0) || (*piVar4 != -0x3f212453)) goto LAB_1e5dcffad3a;
      lVar2 = FUN_1e5dcc50d80(lVar2);
      if ((*(char *)((longlong)piVar4 + 0x1362) == '\0') && (*(longlong *)(piVar4 + 6) != 0)) {
        FUN_1e5dcffb790(piVar4,0,1);
      }
      if (piVar4[0x38] == 1) {
        FUN_1e5dd0137a0(piVar4);
        piVar4[0x36] = 0;
        piVar4[0x37] = 0;
        piVar4[0x38] = 0;
      }
      piVar4[0x3a] = 0;
      piVar4[0x3b] = 0;
    }
    FUN_1e5dd000210(param_1 + 0x62);
    *param_1 = 0;
    FUN_1e5dd036550(param_1 + 0x4a,local_28);
    lVar2 = FUN_1e5dd0363d0(local_28);
    while (lVar2 != 0) {
      FUN_1e5dd036320(*(undefined8 *)(lVar2 + 0x20));
      lVar2 = FUN_1e5dd0363d0(local_28);
    }
    FUN_1e5dd036320(param_1 + 0x4a);
    FUN_1e5dd036320(param_1 + 0x56);
    FUN_1e5dd036320(param_1 + 0x2e);
    FUN_1e5dd011410(*(undefined8 *)(param_1 + 0x3a));
    WSACloseEvent(*(undefined8 *)(param_1 + 0x96));
    FUN_1e5dcffd210(param_1);
    (*(code *)PTR_thunk_FUN_1e5dd0e06e0_1e5dd2f6da0)(param_1);
    uVar1 = 0;
  }
  else {
    uVar1 = 8;
  }
  return uVar1;
}

