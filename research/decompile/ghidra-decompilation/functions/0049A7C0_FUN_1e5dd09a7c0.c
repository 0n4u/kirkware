/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd09a7c0
 * RVA: 0x49A7C0
 * Ghidra symbol: FUN_1e5dd09a7c0
 * Signature: undefined FUN_1e5dd09a7c0(void)
 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_1e5dd09a7c0(longlong param_1,longlong *param_2,undefined4 *param_3,int *param_4,int param_5
                    )

{
  int iVar1;
  undefined4 uVar2;
  uint uVar3;
  longlong lVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  longlong lVar9;
  uint uVar10;
  undefined4 uVar11;
  int *piVar12;
  bool bVar13;
  undefined1 auStack_a8 [32];
  int local_88;
  uint local_80;
  uint local_78;
  uint local_70;
  undefined4 local_60;
  undefined4 uStack_5c;
  undefined4 uStack_58;
  undefined4 uStack_54;
  ulonglong local_50;
  
  local_50 = DAT_1e5dd2f8b80 ^ (ulonglong)auStack_a8;
  uVar3 = *(uint *)(param_1 + 0x10ec8);
  if (*(uint *)(param_1 + 0x10ec4) == uVar3) {
    if (*(int *)((longlong)param_2 + 0x1c) == 0) {
      if (0x7f < *(uint *)(param_1 + 0x10e7c)) {
        FUN_1e5dd098c10();
      }
      if (0xf < *(uint *)(param_1 + 0x10ec0)) {
        piVar12 = (int *)(param_1 + 0x10e80);
        uVar3 = 0;
        do {
          uVar7 = uVar3 + 1;
          uVar8 = (uVar3 & 1) + 2;
          uVar5 = uVar3 >> 1 & 1;
          uVar10 = uVar5 + uVar8 * 2;
          uVar6 = uVar3 >> 2 & 1;
          *piVar12 = (uint)(byte)(&DAT_1e5dd1cfdc0)
                                 [(ulonglong)(-(uVar3 & 1) >> 4 & 0x7f) ^
                                  (ulonglong)(*(ushort *)(param_1 + 0x71ca) >> 4)] +
                     (uint)(byte)(&DAT_1e5dd1cfdc0)
                                 [(ulonglong)
                                  (*(ushort *)(param_1 + 0x71c8 + (ulonglong)uVar8 * 2) >> 4) ^
                                  (ulonglong)(-uVar5 >> 4 & 0x7f)] +
                     (uint)(byte)(&DAT_1e5dd1cfdc0)
                                 [(ulonglong)
                                  (*(ushort *)(param_1 + 0x71c8 + (ulonglong)uVar10 * 2) >> 4) ^
                                  (ulonglong)(-uVar6 >> 4 & 0x7f)] +
                     (uint)(byte)(&DAT_1e5dd1cfdc0)
                                 [(ulonglong)
                                  (*(ushort *)
                                    (param_1 + 0x71c8 + (ulonglong)(uVar6 + uVar10 * 2) * 2) >> 4) ^
                                  (ulonglong)(-(uVar3 >> 3 & 1) >> 4 & 0x7f)];
          piVar12 = piVar12 + 1;
          uVar3 = uVar7;
        } while (uVar7 < 0x10);
        *(undefined4 *)(param_1 + 0x10ec0) = 0;
      }
    }
    local_88 = param_5;
    uVar3 = FUN_1e5dd098f00(param_1,param_2,param_3,param_4);
    if (uVar3 != 0xffffffff) {
      local_60 = *(undefined4 *)(param_1 + 0x2cc);
      uStack_5c = *(undefined4 *)(param_1 + 0x2d0);
      uStack_58 = *(undefined4 *)(param_1 + 0x2d4);
      uStack_54 = *(undefined4 *)(param_1 + 0x2d8);
      uVar8 = 1;
      if (1 < uVar3) {
        do {
          uVar5 = FUN_1e5dd09b700(param_2,param_1 + 0xb6c,param_1 + 0x2dc);
          local_78 = *(uint *)(param_2 + 0xc);
          *(uint *)(param_1 + 0xb70) = uVar5;
          if (local_78 <= uVar5) break;
          local_88 = uVar8 + param_5;
          local_70 = (*(int *)((longlong)param_2 + 0x24) - *(uint *)(param_2 + 3)) + 1;
          if (0xfff - uVar8 <= local_70) {
            local_70 = 0xfff - uVar8;
          }
          local_80 = uVar8;
          uVar3 = FUN_1e5dd0996a0(param_1,&local_60,
                                  (ulonglong)*(uint *)(param_2 + 3) + *param_2 + -1,uVar3);
          uVar8 = uVar8 + 1;
        } while (uVar8 < uVar3);
      }
      *(uint *)(param_1 + 0x10ec4) = uVar8;
      uVar3 = *(uint *)(((ulonglong)uVar8 + 0x628) * 0x2c + param_1);
      uVar11 = *(undefined4 *)((ulonglong)uVar8 * 0x2c + 0x10ee4 + param_1);
      do {
        lVar9 = (ulonglong)uVar8 * 0x2c + param_1;
        if (*(char *)(lVar9 + 0x10ed0) != '\0') {
          uVar5 = uVar3 - 1;
          lVar4 = (ulonglong)uVar3 * 0x2c;
          *(undefined4 *)(lVar4 + 0x10ee4 + param_1) = 0xffffffff;
          *(undefined1 *)(lVar4 + 0x10ed0 + param_1) = 0;
          *(uint *)(((ulonglong)uVar3 + 0x628) * 0x2c + param_1) = uVar5;
          if (*(char *)(lVar9 + 0x10ed1) != '\0') {
            lVar4 = (ulonglong)uVar5 * 0x2c;
            *(undefined1 *)(lVar4 + 0x10ed0 + param_1) = 0;
            *(undefined4 *)(((ulonglong)uVar5 + 0x628) * 0x2c + param_1) =
                 *(undefined4 *)(lVar9 + 0x10ed4);
            *(undefined4 *)(lVar4 + 0x10ee4 + param_1) = *(undefined4 *)(lVar9 + 0x10ed8);
          }
        }
        lVar4 = (ulonglong)uVar3 * 0x2c;
        lVar9 = ((ulonglong)uVar3 + 0x628) * 0x2c;
        uVar2 = *(undefined4 *)(lVar4 + 0x10ee4 + param_1);
        *(undefined4 *)(lVar4 + 0x10ee4 + param_1) = uVar11;
        uVar5 = *(uint *)(lVar9 + param_1);
        *(uint *)(lVar9 + param_1) = uVar8;
        bVar13 = uVar3 != 0;
        uVar8 = uVar3;
        uVar3 = uVar5;
        uVar11 = uVar2;
      } while (bVar13);
      *(int *)(param_1 + 0x10ec8) = *(int *)(param_1 + 0x10ee0);
      *param_4 = *(int *)(param_1 + 0x10ee0);
      *param_3 = *(undefined4 *)(param_1 + 0x10ee4);
    }
  }
  else {
    iVar1 = *(int *)(((ulonglong)uVar3 + 0x628) * 0x2c + param_1);
    *param_4 = iVar1 - uVar3;
    *param_3 = *(undefined4 *)((ulonglong)uVar3 * 0x2c + 0x10ee4 + param_1);
    *(int *)(param_1 + 0x10ec8) = iVar1;
  }
  return;
}

