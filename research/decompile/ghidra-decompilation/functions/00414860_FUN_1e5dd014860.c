/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd014860
 * RVA: 0x414860
 * Ghidra symbol: FUN_1e5dd014860
 * Signature: undefined FUN_1e5dd014860(void)
 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_1e5dd014860(longlong param_1,longlong *param_2)

{
  int iVar1;
  int iVar2;
  longlong lVar3;
  char *pcVar4;
  longlong lVar5;
  undefined1 *puVar6;
  char *pcVar7;
  char *pcVar8;
  undefined1 auStack_e8 [32];
  undefined1 local_c8 [16];
  undefined1 local_b8 [32];
  undefined1 local_98 [32];
  undefined1 local_78 [16];
  undefined1 local_68 [48];
  ulonglong local_38;
  
  local_38 = DAT_1e5dd2f8b80 ^ (ulonglong)auStack_e8;
  iVar2 = 0;
  if ((((*(char *)(param_1 + 0xa59) != '\0') &&
       (pcVar4 = (char *)((longlong)param_2 + 0x1c), *(char *)((longlong)param_2 + 0x1c) != '\0'))
      && (iVar1 = inet_pton(2,pcVar4,local_c8), iVar1 < 1)) &&
     (iVar1 = inet_pton(0x17,pcVar4,local_78), iVar1 < 1)) {
    lVar3 = *param_2;
    pcVar8 = "(none)";
    pcVar7 = "(none)";
    if (*pcVar4 != '\0') {
      pcVar7 = pcVar4;
    }
    FUN_1e5dcfe9190(param_1,"Host %s:%d was resolved.",pcVar7,(int)param_2[3]);
    FUN_1e5dcfe85a0(local_b8,0x400);
    FUN_1e5dcfe85a0(local_98,0x400);
    if (lVar3 != 0) {
      do {
        iVar1 = *(int *)(lVar3 + 4);
        if ((iVar1 == 0x17) || (iVar1 == 2)) {
          local_68[0] = 0;
          lVar5 = 0;
          if (iVar1 != 2) {
            lVar5 = 0x20;
          }
          puVar6 = local_b8 + lVar5;
          if (iVar1 == 2) {
            lVar5 = *(longlong *)(lVar3 + 0x20) + 4;
LAB_1e5dd014986:
            inet_ntop(iVar1,lVar5,local_68,0x2e);
          }
          else if (iVar1 == 0x17) {
            lVar5 = *(longlong *)(lVar3 + 0x20) + 8;
            goto LAB_1e5dd014986;
          }
          lVar5 = FUN_1e5dcc0eaa0(puVar6);
          if (lVar5 != 0) {
            iVar2 = thunk_FUN_1e5dcfe86d0(puVar6,&DAT_1e5dd26d1d8,2);
          }
          if ((iVar2 != 0) || (iVar2 = FUN_1e5dcfe8500(puVar6,local_68), iVar2 != 0)) {
            FUN_1e5dcfe9190(param_1,"too many IP, cannot show");
            goto LAB_1e5dd014a53;
          }
        }
        lVar3 = *(longlong *)(lVar3 + 0x28);
      } while (lVar3 != 0);
    }
    lVar3 = FUN_1e5dcc0eaa0(local_98);
    if (lVar3 == 0) {
      pcVar4 = "(none)";
    }
    else {
      pcVar4 = (char *)FUN_1e5dcc0eab0(local_98);
    }
    FUN_1e5dcfe9190(param_1,"IPv6: %s",pcVar4);
    lVar3 = FUN_1e5dcc0eaa0(local_b8);
    if (lVar3 != 0) {
      pcVar8 = (char *)FUN_1e5dcc0eab0(local_b8);
    }
    FUN_1e5dcfe9190(param_1,"IPv4: %s",pcVar8);
LAB_1e5dd014a53:
    FUN_1e5dcfe8570(local_b8);
    FUN_1e5dcfe8570(local_98);
  }
  return;
}

