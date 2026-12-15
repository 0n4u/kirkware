/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd0017d0
 * RVA: 0x4017D0
 * Ghidra symbol: FUN_1e5dd0017d0
 * Signature: undefined FUN_1e5dd0017d0(void)
 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_1e5dd0017d0(longlong param_1,longlong param_2,int param_3)

{
  undefined8 uVar1;
  undefined8 uVar2;
  int iVar3;
  undefined8 *puVar4;
  longlong lVar5;
  longlong lVar6;
  longlong lVar7;
  undefined4 *puVar8;
  int iVar9;
  undefined1 auStack_158 [32];
  undefined4 local_138;
  undefined4 uStack_134;
  undefined4 uStack_130;
  undefined4 uStack_12c;
  undefined1 local_118 [32];
  undefined8 local_f8;
  undefined8 uStack_f0;
  undefined1 local_e8 [160];
  ulonglong local_48;
  
  local_48 = DAT_1e5dd2f8b80 ^ (ulonglong)auStack_158;
  puVar4 = (undefined8 *)FUN_1e5dd010ae0(&local_138);
  uVar1 = *puVar4;
  uVar2 = puVar4[1];
  if (param_2 == 0) {
    return;
  }
  FUN_1e5dd036550(param_1,local_118);
  lVar5 = FUN_1e5dd0363d0(local_118);
  while( true ) {
    if (lVar5 == 0) goto LAB_1e5dd00195b;
    lVar5 = FUN_1e5dcc0eab0(*(undefined8 *)(lVar5 + 0x20));
    if (lVar5 != 0) break;
    lVar5 = FUN_1e5dd0363d0(local_118);
  }
  for (lVar5 = FUN_1e5dcc0eaa0(lVar5); lVar5 != 0; lVar5 = FUN_1e5dcc0eaa0(lVar5)) {
    lVar6 = FUN_1e5dcc0eab0(lVar5);
    if (((lVar6 != 0) &&
        (lVar7 = FUN_1e5dd0364a0(param_1,*(undefined8 *)(lVar5 + 0x38),*(undefined8 *)(lVar5 + 0x40)
                                ), lVar7 != 0)) && (lVar6 == lVar7)) {
      FUN_1e5dcffdd10(lVar5);
      *(undefined1 *)(lVar5 + 0x3d9) = 0;
      lVar6 = FUN_1e5dcc50d80(lVar7);
      if ((lVar6 == 0) && (param_1 != 0)) {
        FUN_1e5dd036280(param_1,lVar7 + 0x28,*(undefined8 *)(lVar7 + 0x20));
      }
      *(undefined1 *)(lVar5 + 0x3d9) = 0;
      *(longlong *)(param_1 + 0x30) = *(longlong *)(param_1 + 0x30) + -1;
    }
    FUN_1e5dd0010e0(param_1,param_2,lVar5,0);
    FUN_1e5dd036550(param_1,&local_138);
    lVar5 = FUN_1e5dd0363d0(&local_138);
    while( true ) {
      if (lVar5 == 0) goto LAB_1e5dd00195b;
      lVar5 = FUN_1e5dcc0eab0(*(undefined8 *)(lVar5 + 0x20));
      if (lVar5 != 0) break;
      lVar5 = FUN_1e5dd0363d0(&local_138);
    }
  }
LAB_1e5dd00195b:
  lVar5 = FUN_1e5dcc0eab0(param_1 + 0x58);
  do {
    if (lVar5 == 0) {
LAB_1e5dd001a24:
      FUN_1e5dd001af0(param_1);
      return;
    }
    FUN_1e5dd001450(param_1);
    lVar5 = FUN_1e5dcc0eab0(param_1 + 0x58);
    if (lVar5 == 0) goto LAB_1e5dd001a24;
    local_f8 = uVar1;
    uStack_f0 = uVar2;
    puVar8 = (undefined4 *)FUN_1e5dd010ae0(local_118);
    local_138 = *puVar8;
    uStack_134 = puVar8[1];
    uStack_130 = puVar8[2];
    uStack_12c = puVar8[3];
    lVar5 = FUN_1e5dd010b70(&local_138,&local_f8);
    if (param_3 <= lVar5) goto LAB_1e5dd001a24;
    iVar9 = param_3 - (int)lVar5;
    FUN_1e5dd015d80(&local_138,local_e8,10);
    iVar3 = FUN_1e5dd000e00(param_1,&local_138);
    if (iVar3 != 0) {
      FUN_1e5dd015d50(&local_138);
      goto LAB_1e5dd001a24;
    }
    iVar3 = 1000;
    if (iVar9 < 1000) {
      iVar3 = iVar9;
    }
    FUN_1e5dd015800(CONCAT44(uStack_134,local_138),uStack_130,(longlong)iVar3);
    FUN_1e5dd015d50(&local_138);
    lVar5 = FUN_1e5dcc0eab0(param_1 + 0x58);
  } while( true );
}

