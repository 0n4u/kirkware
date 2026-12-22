/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd088c10
 * RVA: 0x488C10
 * Ghidra symbol: FUN_1e5dd088c10
 * Signature: undefined FUN_1e5dd088c10(void)
 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

ulonglong FUN_1e5dd088c10(uint *param_1,undefined8 param_2,longlong param_3,longlong *param_4,
                         ulonglong *param_5,ulonglong param_6,undefined8 param_7,undefined8 param_8,
                         int param_9)

{
  ulonglong *puVar1;
  byte bVar2;
  ulonglong *puVar3;
  char cVar4;
  uint uVar5;
  undefined8 uVar6;
  ulonglong uVar7;
  longlong lVar8;
  undefined1 auStack_108 [32];
  ulonglong *local_e8;
  ulonglong local_e0;
  undefined8 local_d8;
  undefined8 local_d0;
  int local_c8;
  undefined8 local_b8;
  ulonglong local_b0;
  undefined1 local_a8 [8];
  longlong local_a0;
  ulonglong local_58;
  
  local_58 = DAT_1e5dd2f8b80 ^ (ulonglong)auStack_108;
  local_b0 = param_6;
  local_b8 = param_7;
  uVar5 = *param_1;
  if (uVar5 < 7) {
    puVar1 = (ulonglong *)(param_1 + 0x60);
    do {
      switch(IMAGE_DOS_HEADER_1e5dcc00000.e_magic +
             (&switchD_1e5dd088c96::switchdataD_1e5dd0890a4)[(int)uVar5]) {
      case (char *)0x1e5dd088c98:
        local_e0 = 0xc;
        local_e8 = puVar1;
        FUN_1e5dd087520(param_3,param_4,param_5,param_1 + 0x62);
        if (*puVar1 < 0xc) {
          return 0;
        }
        *puVar1 = 0;
        uVar7 = FUN_1e5dd08ba70(param_1 + 0x4a,param_1 + 0x62);
        if ((int)uVar7 != 0) {
          if ((int)uVar7 != 7) {
            return uVar7;
          }
          if (*(char *)((longlong)param_1 + 0x17d) == '\0') {
            return 9;
          }
          return uVar7;
        }
        *param_1 = 1;
        *(char *)((longlong)param_1 + 0x17d) = (char)uVar7;
        param_1[0x18] = param_1[0x4e];
        if (((char)param_1[0x5e] != (char)uVar7) && (param_1[0x4e] == 0)) {
          return 2;
        }
        if ((*(char *)((longlong)param_1 + 0x179) != '\0') &&
           (cVar4 = FUN_1e5dd08b860(), cVar4 == '\0')) {
          return 3;
        }
        if (*(char *)((longlong)param_1 + 0x17a) != '\0') {
          return 4;
        }
        break;
      case (char *)0x1e5dd088d9b:
        goto switchD_1e5dd088c96_caseD_dd088d9b;
      case (char *)0x1e5dd088e35:
        goto switchD_1e5dd088c96_caseD_dd088e35;
      case (char *)0x1e5dd088ea4:
        if (param_5 <= (ulonglong *)*param_4) {
          return 0;
        }
        uVar7 = FUN_1e5dd08bf70(*(undefined8 *)(param_1 + 0x58),param_3,param_4,param_5);
        if ((int)uVar7 != 1) {
          return uVar7;
        }
        *param_1 = 5;
      case (char *)0x1e5dd088ed1:
        local_e0 = 0xc;
        local_e8 = puVar1;
        FUN_1e5dd087520(param_3,param_4,param_5,param_1 + 0x62);
        if (*puVar1 < 0xc) {
          return 0;
        }
        *puVar1 = 0;
        uVar5 = FUN_1e5dd08b9c0(local_a8,param_1 + 0x62);
        if (uVar5 != 0) {
          if (uVar5 == 7) {
            uVar5 = 9;
          }
          return (ulonglong)uVar5;
        }
        lVar8 = FUN_1e5dd08c390(*(undefined8 *)(param_1 + 0x58));
        if (lVar8 != local_a0) {
          return 9;
        }
        uVar7 = FUN_1e5dd08bb30(param_1 + 0x4a,local_a8);
        if ((int)uVar7 != 0) {
          return uVar7;
        }
        if ((char)param_1[0x5f] == (char)uVar7) {
          return 1;
        }
        *param_1 = 6;
switchD_1e5dd088c96_caseD_dd088f70:
        while( true ) {
          puVar3 = (ulonglong *)*param_4;
          if (param_5 <= puVar3) {
            if (param_9 != 3) {
              return 0;
            }
            if (*(longlong *)(param_1 + 0x60) == 0) {
              return 1;
            }
            return 9;
          }
          uVar7 = *puVar1;
          if (*(char *)((longlong)puVar3 + param_3) != '\0') break;
          *param_4 = (longlong)puVar3 + 1;
          *puVar1 = (ulonglong)((int)uVar7 + 1U & 3);
        }
        if (uVar7 != 0) {
          *param_4 = (longlong)puVar3 + 1;
          return 9;
        }
        lVar8 = FUN_1e5dd08c2f0(*(undefined8 *)(param_1 + 0x58),param_2);
        *(longlong *)(param_1 + 0x58) = lVar8;
        if (lVar8 == 0) {
          return 5;
        }
        *param_1 = 0;
        *puVar1 = 0;
        goto LAB_1e5dd088fcd;
      case (char *)0x1e5dd088f70:
        goto switchD_1e5dd088c96_caseD_dd088f70;
      }
      if (param_5 <= (ulonglong *)*param_4) {
        return 0;
      }
      if (*puVar1 == 0) {
        bVar2 = *(byte *)(*param_4 + param_3);
        if (bVar2 != 0) {
          param_1[0x17] = (uint)bVar2 * 4 + 4;
          goto LAB_1e5dd088d60;
        }
        *param_1 = 4;
      }
      else {
LAB_1e5dd088d60:
        local_e0 = (ulonglong)param_1[0x17];
        local_e8 = puVar1;
        FUN_1e5dd087520(param_3,param_4,param_5,param_1 + 0x62);
        if (*puVar1 < (ulonglong)param_1[0x17]) {
          return 0;
        }
        *puVar1 = 0;
        *param_1 = 2;
switchD_1e5dd088c96_caseD_dd088d9b:
        param_1[0x16] = 1;
        *(undefined1 **)(param_1 + 0x1e) = local_a8;
        uVar7 = FUN_1e5dd08bbb0(param_1 + 0x16,param_2,param_1 + 0x62);
        if ((int)uVar7 != 0) {
          return uVar7;
        }
        *(undefined1 *)(param_1 + 0x48) = *(undefined1 *)((longlong)param_1 + 0x17b);
        uVar7 = FUN_1e5dd08b9b0(local_a8);
        if (uVar7 == 0xffffffffffffffff) {
          uVar7 = 8;
LAB_1e5dd089037:
          FUN_1e5dd089ce0(local_a8,param_2);
          param_1[0x1e] = 0;
          param_1[0x1f] = 0;
          return uVar7;
        }
        *(ulonglong *)(param_1 + 0x5c) = uVar7;
        if (*(ulonglong *)(param_1 + 0x5a) < uVar7) {
          uVar7 = 6;
          goto LAB_1e5dd089037;
        }
        uVar5 = FUN_1e5dd08c6a0(param_1 + 2,param_2,param_1 + 0x16);
        FUN_1e5dd089ce0(local_a8,param_2);
        param_1[0x1e] = 0;
        param_1[0x1f] = 0;
        if (uVar5 != 0) {
          return (ulonglong)uVar5;
        }
        *param_1 = 3;
switchD_1e5dd088c96_caseD_dd088e35:
        local_c8 = param_9;
        local_d0 = param_8;
        local_d8 = local_b8;
        local_e0 = local_b0;
        local_e8 = param_5;
        uVar7 = (**(code **)(param_1 + 8))(*(undefined8 *)(param_1 + 2),param_2,param_3,param_4);
        if ((int)uVar7 != 1) {
          return uVar7;
        }
        uVar6 = FUN_1e5dd08a410(param_1 + 0x16);
        uVar7 = FUN_1e5dd08be80(*(undefined8 *)(param_1 + 0x58),uVar6,
                                *(undefined8 *)(param_1 + 0x1c));
        if ((int)uVar7 != 0) {
          return uVar7;
        }
        *param_1 = 1;
      }
LAB_1e5dd088fcd:
      uVar5 = *param_1;
    } while (uVar5 < 7);
  }
  return 0xb;
}

