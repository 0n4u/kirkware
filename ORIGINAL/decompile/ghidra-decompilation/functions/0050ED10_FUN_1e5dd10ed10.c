/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd10ed10
 * RVA: 0x50ED10
 * Ghidra symbol: FUN_1e5dd10ed10
 * Signature: undefined FUN_1e5dd10ed10(void)
 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

int FUN_1e5dd10ed10(undefined8 param_1,longlong param_2,undefined8 param_3,undefined4 param_4,
                   ulonglong param_5)

{
  byte bVar1;
  int iVar2;
  byte bVar3;
  ulonglong uVar4;
  ulonglong uVar5;
  longlong lVar6;
  byte bVar7;
  byte bVar8;
  longlong lVar10;
  ulonglong uVar11;
  undefined1 auStack_f8 [32];
  undefined1 *local_d8;
  uint local_c8;
  undefined8 local_c0;
  undefined1 local_b8 [16];
  undefined1 local_a8 [16];
  undefined1 local_98 [16];
  undefined1 local_88 [16];
  longlong local_78 [8];
  ulonglong uVar9;
  
  local_78[7] = DAT_1e5dd2f8b80 ^ (ulonglong)auStack_f8;
  local_c0 = CONCAT44(local_c0._4_4_,param_4) & 0xffffffff000000ff;
  uVar11 = 0;
  local_78[0] = 0;
  bVar7 = '\x01' << ((char)param_4 - 1U & 0x1f);
  uVar9 = (ulonglong)bVar7;
  local_c8 = (uint)bVar7;
  local_78[1] = 0;
  local_78[2] = 0;
  local_78[3] = 0;
  local_78[4] = 0;
  local_78[5] = 0;
  local_78[6] = 0;
  FUN_1e5dd108220(local_b8);
  FUN_1e5dd108220(local_a8);
  FUN_1e5dd108220(local_98);
  FUN_1e5dd108220(local_88);
  iVar2 = FUN_1e5dd1054c0(param_2);
  if ((iVar2 == 0) && (iVar2 = FUN_1e5dd1054c0(param_2 + 0x10), iVar2 == 0)) {
    iVar2 = FUN_1e5dd1054c0(param_2 + 0x20);
  }
  if (iVar2 == 0) {
    uVar5 = ((longlong)(int)local_c0 + -1) * param_5;
    uVar4 = uVar11;
    local_c0 = uVar5;
    if (uVar5 != 0) {
      do {
        bVar7 = '\x01' << ((byte)(uVar4 / param_5) & 0x1f);
        lVar10 = (ulonglong)bVar7 * 0x30 + param_2;
        if (uVar4 % param_5 == 0) {
          lVar6 = (ulonglong)(bVar7 >> 1) * 0x30 + param_2;
          iVar2 = FUN_1e5dd1054c0(lVar10,lVar6);
          if ((iVar2 == 0) && (iVar2 = FUN_1e5dd1054c0(lVar10 + 0x10,lVar6 + 0x10), iVar2 == 0)) {
            iVar2 = FUN_1e5dd1054c0(lVar10 + 0x20,lVar6 + 0x20);
          }
          uVar5 = local_c0;
          if (iVar2 != 0) goto LAB_1e5dd10efda;
        }
        iVar2 = FUN_1e5dd10d140(param_1,lVar10,lVar10,local_b8);
        if (iVar2 != 0) goto LAB_1e5dd10efda;
        uVar4 = uVar4 + 1;
      } while (uVar4 < uVar5);
      uVar9 = (ulonglong)local_c8;
    }
    bVar7 = 1;
    bVar8 = (byte)uVar9;
    bVar3 = bVar7;
    if (1 < bVar8) {
      do {
        bVar1 = bVar3 * '\x02';
        local_78[uVar11] = (ulonglong)bVar3 * 0x30 + param_2;
        uVar11 = uVar11 + 1;
        bVar3 = bVar1;
      } while (bVar1 < bVar8);
    }
    iVar2 = FUN_1e5dd10e2f0(param_1,local_78);
    if (iVar2 == 0) {
      if (1 < bVar8) {
        do {
          uVar9 = (ulonglong)bVar7;
          if (bVar7 != 0) {
            lVar6 = uVar9 * 0x30 + param_2;
            lVar10 = lVar6;
            uVar11 = uVar9;
            do {
              lVar10 = lVar10 + -0x30;
              local_d8 = local_b8;
              uVar11 = uVar11 - 1;
              iVar2 = FUN_1e5dd10c940(param_1,lVar10 + uVar9 * 0x30,lVar10,lVar6);
              if (iVar2 != 0) goto LAB_1e5dd10efda;
            } while (uVar11 != 0);
          }
          uVar9 = (ulonglong)local_c8;
          bVar7 = bVar7 * '\x02';
        } while (bVar7 < (byte)local_c8);
      }
      uVar4 = 1;
      lVar6 = 0;
      uVar11 = uVar9 & 0xff;
      lVar10 = param_2;
      if (1 < uVar11) {
        do {
          local_78[lVar6] = lVar10 + 0x30;
          uVar4 = uVar4 + 1;
          lVar6 = lVar6 + 1;
          lVar10 = lVar10 + 0x30;
        } while (uVar4 < uVar11);
      }
      iVar2 = FUN_1e5dd10e2f0(param_1,local_78,lVar6);
      if ((iVar2 == 0) && ((char)uVar9 != '\0')) {
        param_2 = param_2 + 0x20;
        do {
          FUN_1e5dd107710(param_2);
          param_2 = param_2 + 0x30;
          uVar11 = uVar11 - 1;
        } while (uVar11 != 0);
      }
    }
  }
LAB_1e5dd10efda:
  FUN_1e5dd107710(local_b8);
  FUN_1e5dd107710(local_a8);
  FUN_1e5dd107710(local_98);
  FUN_1e5dd107710(local_88);
  return iVar2;
}

