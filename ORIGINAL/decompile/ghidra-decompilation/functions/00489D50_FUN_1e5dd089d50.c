/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd089d50
 * RVA: 0x489D50
 * Ghidra symbol: FUN_1e5dd089d50
 * Signature: undefined FUN_1e5dd089d50(void)
 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

int FUN_1e5dd089d50(undefined8 param_1,undefined8 param_2,longlong *param_3,code *param_4,
                   char param_5)

{
  longlong *plVar1;
  int iVar2;
  longlong lVar3;
  longlong lVar4;
  longlong lVar5;
  longlong *plVar6;
  ulonglong uVar7;
  char cVar8;
  ulonglong uVar9;
  undefined1 auStack_e8 [32];
  longlong local_c8 [16];
  ulonglong local_48;
  
  local_48 = DAT_1e5dd2f8b80 ^ (ulonglong)auStack_e8;
  if ((param_3 == (longlong *)0x0) || (lVar4 = *param_3, lVar4 == -1)) {
    iVar2 = 0xb;
  }
  else {
    uVar9 = 0;
    uVar7 = 0;
    cVar8 = '\x01';
    do {
      lVar3 = 0;
      if (lVar4 != 0x4000000000000001) {
        lVar5 = 0x4000000000000001;
        do {
          if (lVar5 == -1) goto LAB_1e5dd089f0a;
          lVar3 = lVar3 + 1;
          lVar5 = *(longlong *)(&DAT_1e5dd1cb600 + lVar3 * 0x18);
        } while (lVar4 != lVar5);
      }
      if (cVar8 == '\0') goto LAB_1e5dd089f0a;
      uVar7 = uVar7 + 1;
      cVar8 = (&DAT_1e5dd1cb610)[lVar3 * 0x18];
      uVar9 = uVar9 + (byte)(&DAT_1e5dd1cb612)[lVar3 * 0x18];
      lVar4 = param_3[uVar7 * 2];
    } while (lVar4 != -1);
    if (((uVar7 < 5) && ((&DAT_1e5dd1cb611)[lVar3 * 0x18] != '\0')) && (uVar9 < 4)) {
      uVar9 = 0;
      if (param_5 == '\0') {
        if (uVar7 != 0) {
          plVar6 = local_c8 + 1;
          do {
            lVar4 = (*param_4)(*param_3);
            if (lVar4 == 0) {
              return 8;
            }
            if (*(longlong *)(lVar4 + 8) == 0) {
              return 8;
            }
            uVar9 = uVar9 + 1;
            plVar6[-1] = *param_3;
            *plVar6 = *(longlong *)(lVar4 + 8);
            plVar1 = param_3 + 1;
            param_3 = param_3 + 2;
            plVar6[1] = *plVar1;
            plVar6 = plVar6 + 3;
          } while (uVar9 < uVar7);
        }
      }
      else if (uVar7 != 0) {
        do {
          lVar3 = (uVar7 - uVar9) + -1;
          lVar4 = (*param_4)(*param_3);
          if ((lVar4 == 0) || (*(longlong *)(lVar4 + 8) == 0)) {
            return 8;
          }
          uVar9 = uVar9 + 1;
          local_c8[lVar3 * 3] = *param_3;
          local_c8[lVar3 * 3 + 1] = *(longlong *)(lVar4 + 8);
          plVar6 = param_3 + 1;
          param_3 = param_3 + 2;
          local_c8[lVar3 * 3 + 2] = *plVar6;
        } while (uVar9 < uVar7);
      }
      local_c8[uVar7 * 3] = -1;
      local_c8[uVar7 * 3 + 1] = 0;
      iVar2 = FUN_1e5dd087af0(param_1,param_2,local_c8);
      if (iVar2 != 0) {
        FUN_1e5dd087a70(param_1,param_2);
      }
    }
    else {
LAB_1e5dd089f0a:
      iVar2 = 8;
    }
  }
  return iVar2;
}

