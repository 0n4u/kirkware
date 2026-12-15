/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd011880
 * RVA: 0x411880
 * Ghidra symbol: FUN_1e5dd011880
 * Signature: undefined FUN_1e5dd011880(void)
 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

ulonglong FUN_1e5dd011880(undefined8 param_1,longlong *param_2,longlong param_3,longlong param_4,
                         longlong *param_5)

{
  longlong lVar1;
  char cVar2;
  int iVar3;
  ulonglong uVar4;
  undefined8 uVar5;
  longlong *plVar6;
  ulonglong uVar7;
  ulonglong uVar8;
  ulonglong uVar9;
  ulonglong uVar10;
  ulonglong uVar11;
  undefined1 auStack_a8 [32];
  ulonglong local_88;
  undefined1 *local_80;
  undefined8 local_78;
  undefined1 local_70 [32];
  ulonglong local_50;
  
  local_50 = DAT_1e5dd2f8b80 ^ (ulonglong)auStack_a8;
  uVar7 = 0;
  *param_5 = 0;
  uVar4 = uVar7;
  uVar9 = uVar7;
  uVar11 = uVar7;
  local_78 = param_1;
  if (param_2 == (longlong *)0x0) {
LAB_1e5dd011a5a:
    FUN_1e5dcfe9470(local_78,"peer not found for %s",param_3);
    return uVar11;
  }
  for (; uVar8 = uVar7, uVar10 = uVar7, uVar4 < (ulonglong)param_2[1]; uVar4 = uVar4 + 1) {
    if ((*(longlong *)(uVar9 + *param_2) != 0) && (iVar3 = FUN_1e5dcfe83b0(param_3), iVar3 != 0)) {
      if (param_4 == 0) {
        if (*(longlong *)(uVar9 + 8 + *param_2) == 0) {
LAB_1e5dd0118fd:
          *param_5 = uVar4 * 0xa0 + *param_2;
          return 0;
        }
      }
      else {
        cVar2 = FUN_1e5dcfe8290(*(undefined8 *)(uVar9 + 8 + *param_2),
                                *(undefined8 *)(param_4 + 0x18));
        if (cVar2 != '\0') goto LAB_1e5dd0118fd;
      }
    }
    uVar9 = uVar9 + 0xa0;
  }
LAB_1e5dd011940:
  do {
    if ((ulonglong)param_2[1] <= uVar8) goto LAB_1e5dd011a5a;
    lVar1 = *param_2;
    if ((*(longlong *)(uVar10 + lVar1) == 0) && (*(char *)(uVar10 + 0x9c + lVar1) != '\0')) {
      if (param_4 == 0) {
        if (*(longlong *)(uVar10 + 8 + lVar1) != 0) {
          uVar8 = uVar8 + 1;
          uVar10 = uVar10 + 0xa0;
          goto LAB_1e5dd011940;
        }
      }
      else {
        cVar2 = FUN_1e5dcfe8290(*(undefined8 *)(uVar10 + 8 + lVar1),*(undefined8 *)(param_4 + 0x18))
        ;
        if (cVar2 == '\0') goto LAB_1e5dd0119fe;
      }
      if (uVar7 == 0) {
        uVar7 = 0xffffffffffffffff;
        do {
          uVar7 = uVar7 + 1;
        } while (*(char *)(uVar7 + param_3) != '\0');
      }
      local_80 = local_70;
      local_88 = uVar7;
      uVar4 = FUN_1e5dd03ddf0(&PTR_FUN_1e5dd1be350,*param_2 + 0x50 + uVar10,0x20,param_3);
      uVar11 = uVar4 & 0xffffffff;
      if ((int)uVar4 != 0) {
        return uVar4;
      }
      iVar3 = memcmp((void *)(*param_2 + 0x70 + uVar10),local_70,0x20);
      if (iVar3 == 0) {
        FUN_1e5dcfe9470(local_78,"peer entry %zu key recovered: %s",uVar8,param_3);
        uVar5 = (*(code *)PTR_FUN_1e5dd2f6db0)(param_3);
        *(undefined8 *)(uVar8 * 0xa0 + *param_2) = uVar5;
        plVar6 = (longlong *)(*param_2 + uVar8 * 0xa0);
        if (*plVar6 != 0) {
          *param_5 = (longlong)plVar6;
          return uVar11;
        }
        return 0x1b;
      }
    }
LAB_1e5dd0119fe:
    uVar8 = uVar8 + 1;
    uVar10 = uVar10 + 0xa0;
  } while( true );
}

