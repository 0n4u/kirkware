/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcf7c850
 * RVA: 0x37C850
 * Ghidra symbol: FUN_1e5dcf7c850
 * Signature: undefined FUN_1e5dcf7c850(void)
 */

uint FUN_1e5dcf7c850(longlong *param_1,int param_2,int *param_3,int *param_4,undefined1 *param_5)

{
  ushort uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  undefined1 *puVar6;
  uint uVar7;
  int iVar8;
  code *pcVar9;
  uint local_res18 [4];
  undefined1 local_48 [4];
  undefined1 local_44 [4];
  undefined1 local_40 [4];
  undefined1 local_3c [4];
  
  *param_3 = 0;
  *param_4 = 0;
  *param_5 = 0;
  iVar2 = 0;
  uVar7 = *(uint *)((longlong)param_1 + 0xc);
  if (*(uint *)(param_1 + 1) <= uVar7 + 3) {
    return 0x55;
  }
  if ((code *)param_1[4] == (code *)0x0) {
    puVar6 = (undefined1 *)((ulonglong)uVar7 + *param_1);
    if (puVar6 == (undefined1 *)0x0) goto LAB_1e5dcf7c8e7;
  }
  else {
    iVar2 = (*(code *)param_1[4])(param_1,(ulonglong)uVar7,local_48);
    if (iVar2 != 4) {
      return 0x55;
    }
    uVar7 = *(uint *)((longlong)param_1 + 0xc);
    puVar6 = local_48;
  }
  iVar2 = CONCAT31(CONCAT21(CONCAT11(*puVar6,puVar6[1]),puVar6[2]),puVar6[3]);
LAB_1e5dcf7c8e7:
  local_res18[0] = 0;
  *(uint *)((longlong)param_1 + 0xc) = uVar7 + 4;
  if (iVar2 != 0x74797031) {
    return 2;
  }
  uVar1 = FUN_1e5dcf7a940(param_1,local_res18);
  if (local_res18[0] == 0) {
    uVar7 = *(int *)((longlong)param_1 + 0xc) + 6;
    if ((code *)param_1[4] == (code *)0x0) {
      if (*(uint *)(param_1 + 1) < uVar7) {
        return 0x55;
      }
    }
    else {
      iVar2 = (*(code *)param_1[4])(param_1,uVar7,0);
      if (iVar2 != 0) {
        return -(uint)(iVar2 != 0) & 0x55;
      }
    }
    iVar2 = -1;
    *(uint *)((longlong)param_1 + 0xc) = uVar7;
    *param_5 = 0;
    local_res18[0] = 0;
    if (uVar1 != 0) {
      do {
        uVar7 = *(uint *)((longlong)param_1 + 0xc);
        iVar3 = 0;
        if (*(uint *)(param_1 + 1) <= uVar7 + 3) {
          return 0x55;
        }
        if ((code *)param_1[4] == (code *)0x0) {
          puVar6 = (undefined1 *)((ulonglong)uVar7 + *param_1);
          pcVar9 = (code *)0x0;
          if (puVar6 != (undefined1 *)0x0) goto LAB_1e5dcf7c9fe;
        }
        else {
          iVar3 = (*(code *)param_1[4])(param_1,(ulonglong)uVar7,local_44);
          if (iVar3 != 4) {
            return 0x55;
          }
          uVar7 = *(uint *)((longlong)param_1 + 0xc);
          puVar6 = local_44;
          pcVar9 = (code *)param_1[4];
LAB_1e5dcf7c9fe:
          iVar3 = CONCAT31(CONCAT21(CONCAT11(*puVar6,puVar6[1]),puVar6[2]),puVar6[3]);
        }
        uVar5 = 0;
        *(uint *)((longlong)param_1 + 0xc) = uVar7 + 4;
        uVar7 = uVar7 + 8;
        if (pcVar9 == (code *)0x0) {
          if (uVar7 <= *(uint *)(param_1 + 1)) goto LAB_1e5dcf7ca48;
          uVar5 = 0x55;
        }
        else {
          iVar4 = (*pcVar9)(param_1,uVar7,0);
          uVar5 = -(uint)(iVar4 != 0) & 0x55;
          if (iVar4 == 0) {
LAB_1e5dcf7ca48:
            *(uint *)((longlong)param_1 + 0xc) = uVar7;
          }
        }
        if (uVar5 != 0) {
          return uVar5;
        }
        uVar7 = *(uint *)((longlong)param_1 + 0xc);
        iVar4 = 0;
        if (*(uint *)(param_1 + 1) <= uVar7 + 3) {
LAB_1e5dcf7cbe3:
          *param_3 = 0;
          return 0x55;
        }
        if ((code *)param_1[4] == (code *)0x0) {
          puVar6 = (undefined1 *)((ulonglong)uVar7 + *param_1);
          if (puVar6 != (undefined1 *)0x0) goto LAB_1e5dcf7caa9;
        }
        else {
          iVar4 = (*(code *)param_1[4])(param_1,(ulonglong)uVar7,local_40);
          if (iVar4 != 4) goto LAB_1e5dcf7cbe3;
          uVar7 = *(uint *)((longlong)param_1 + 0xc);
          puVar6 = local_40;
LAB_1e5dcf7caa9:
          iVar4 = CONCAT31(CONCAT21(CONCAT11(*puVar6,puVar6[1]),puVar6[2]),puVar6[3]);
        }
        iVar8 = 0;
        *(uint *)((longlong)param_1 + 0xc) = uVar7 + 4;
        *param_3 = iVar4;
        uVar7 = *(uint *)((longlong)param_1 + 0xc);
        if (*(uint *)(param_1 + 1) <= uVar7 + 3) {
LAB_1e5dcf7cbd9:
          *param_4 = 0;
          return 0x55;
        }
        if ((code *)param_1[4] == (code *)0x0) {
          puVar6 = (undefined1 *)((ulonglong)uVar7 + *param_1);
          if (puVar6 != (undefined1 *)0x0) goto LAB_1e5dcf7cb20;
        }
        else {
          iVar4 = (*(code *)param_1[4])(param_1,(ulonglong)uVar7,local_3c);
          if (iVar4 != 4) goto LAB_1e5dcf7cbd9;
          uVar7 = *(uint *)((longlong)param_1 + 0xc);
          puVar6 = local_3c;
LAB_1e5dcf7cb20:
          iVar8 = CONCAT31(CONCAT21(CONCAT11(*puVar6,puVar6[1]),puVar6[2]),puVar6[3]);
        }
        *(uint *)((longlong)param_1 + 0xc) = uVar7 + 4;
        *param_4 = iVar8;
        if (iVar3 == 0x43494420) {
          *param_3 = *param_3 + 0x16;
          *param_4 = *param_4 + -0x16;
          *param_5 = 1;
joined_r0x01e5dcf7cb6e:
          iVar2 = iVar2 + 1;
          if (param_2 < 0) {
            return 0;
          }
LAB_1e5dcf7cbb0:
          if (iVar2 == param_2) {
            return 0;
          }
        }
        else {
          if (iVar3 == 0x54595031) {
            *param_3 = *param_3 + 0x18;
            *param_4 = *param_4 + -0x18;
            *param_5 = 0;
            goto joined_r0x01e5dcf7cb6e;
          }
          if (-1 < param_2) goto LAB_1e5dcf7cbb0;
        }
        local_res18[0] = local_res18[0] + 1;
      } while ((int)local_res18[0] < (int)(uint)uVar1);
    }
    local_res18[0] = 0x8e;
  }
  return local_res18[0];
}

