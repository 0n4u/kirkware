/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcfca800
 * RVA: 0x3CA800
 * Ghidra symbol: FUN_1e5dcfca800
 * Signature: undefined FUN_1e5dcfca800(void)
 */

void FUN_1e5dcfca800(longlong param_1,char param_2,uint param_3,short *param_4,ushort *param_5)

{
  undefined8 *puVar1;
  undefined8 uVar2;
  ushort uVar3;
  short sVar4;
  ushort uVar5;
  longlong lVar6;
  code *pcVar7;
  longlong lVar8;
  longlong lVar9;
  uint uVar10;
  int local_res8 [2];
  char local_res10;
  uint local_48;
  int local_44 [3];
  
  puVar1 = *(undefined8 **)(param_1 + 0x2e8);
  uVar2 = *(undefined8 *)(param_1 + 0xa0);
  if (param_2 == '\0') {
    lVar6 = 0x4d0;
    lVar8 = 0x438;
    lVar9 = 0x15a;
  }
  else {
    lVar6 = 0x4d4;
    lVar8 = 0x43c;
    lVar9 = 0x1ba;
  }
  local_44[0] = *(int *)(lVar6 + param_1);
  uVar3 = *(ushort *)(lVar9 + param_1);
  uVar10 = *(int *)(lVar8 + param_1) + local_44[0];
  local_res10 = param_2;
  if (uVar3 != 0) {
    if (param_3 < uVar3) {
      if (local_44[0] + param_3 * 4 + 4 <= uVar10) {
        local_res8[0] = FUN_1e5dcf7aad0(uVar2);
        if (local_res8[0] == 0) {
          uVar3 = FUN_1e5dcf7a940(uVar2,local_res8);
          *param_5 = uVar3;
          if (local_res8[0] == 0) {
            sVar4 = FUN_1e5dcf7a940(uVar2,local_res8);
            *param_4 = sVar4;
            if (local_res8[0] == 0) goto LAB_1e5dcfca8da;
          }
        }
      }
    }
    else {
      local_44[0] = local_44[0] + (uint)uVar3 * 4;
      if (local_44[0] - 2U <= uVar10) {
        local_res8[0] = FUN_1e5dcf7aad0(uVar2);
        if (local_res8[0] == 0) {
          uVar5 = FUN_1e5dcf7a940(uVar2,local_res8);
          *param_5 = uVar5;
          if (local_res8[0] == 0) {
            if (local_44[0] + (param_3 - uVar3) * 2 + 2 <= uVar10) {
              local_res8[0] = FUN_1e5dcf7aad0(uVar2);
              if (local_res8[0] == 0) {
                sVar4 = FUN_1e5dcf7a940(uVar2,local_res8);
                *param_4 = sVar4;
                goto LAB_1e5dcfca8da;
              }
            }
            *param_4 = 0;
            goto LAB_1e5dcfca8da;
          }
        }
      }
    }
  }
  *param_4 = 0;
  *param_5 = 0;
LAB_1e5dcfca8da:
  if ((puVar1 != (undefined8 *)0x0) && (*(longlong *)(param_1 + 0x410) != 0)) {
    local_48 = (uint)*param_5;
    local_44[0] = (int)*param_4;
    if (local_res10 == '\0') {
      if ((code *)*puVar1 != (code *)0x0) {
        (*(code *)*puVar1)(param_1,param_3,&local_48);
      }
      pcVar7 = (code *)puVar1[1];
    }
    else {
      if ((code *)puVar1[3] != (code *)0x0) {
        (*(code *)puVar1[3])(param_1,param_3,&local_48);
      }
      pcVar7 = (code *)puVar1[4];
    }
    if (pcVar7 != (code *)0x0) {
      (*pcVar7)(param_1,param_3,local_44);
    }
    *param_5 = (ushort)local_48;
    *param_4 = (short)local_44[0];
  }
  return;
}

