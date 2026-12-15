/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcfcb050
 * RVA: 0x3CB050
 * Ghidra symbol: FUN_1e5dcfcb050
 * Signature: undefined FUN_1e5dcfcb050(void)
 */

uint FUN_1e5dcfcb050(longlong param_1,int param_2,int param_3,int param_4,ushort *param_5,
                    undefined8 param_6,undefined8 param_7,undefined4 param_8,char param_9,
                    char param_10)

{
  uint *puVar1;
  int iVar2;
  undefined8 uVar3;
  uint uVar4;
  code *pcVar5;
  ulonglong uVar7;
  undefined1 auStack_f8 [32];
  int *local_d8;
  uint *local_d0;
  int *local_c8;
  undefined8 local_c0;
  undefined8 local_b8;
  uint local_a8 [2];
  longlong local_a0;
  uint local_98;
  uint local_94;
  int local_90 [2];
  longlong local_88;
  int local_80;
  uint local_7c;
  longlong local_78;
  uint *local_70;
  undefined1 local_68 [80];
  ulonglong uVar6;
  
  uVar6 = 0;
  local_70 = (uint *)(param_1 + 0x68);
  local_a8[0] = 0;
  local_78 = 0;
  if (((param_2 < 0) || (param_3 < 0)) ||
     ((param_9 == '\0' &&
      ((((*(uint *)(param_1 + 0x6c) < (uint)param_5[1] + param_2 ||
         (*local_70 < (uint)*param_5 + param_3)) || (param_4 != 0x20)) ||
       (*(char *)(param_1 + 0x82) != '\a')))))) {
    return 6;
  }
  FUN_1e5dcf7a300(local_68,param_7,param_8);
  local_a0 = FUN_1e5dd043c50("1.6.45",local_a8,FUN_1e5dcfcbc70,_guard_check_icall);
  if (local_a0 == 0) {
    return 0x40;
  }
  local_88 = FUN_1e5dd047170(local_a0);
  if (local_88 == 0) {
    local_a8[0] = 0x40;
    FUN_1e5dd043cb0(&local_a0,0,0);
    return local_a8[0];
  }
  uVar3 = FUN_1e5dd045150(local_a0,longjmp,0x100);
  iVar2 = FUN_1e5dd16af30(uVar3,auStack_f8);
  if (iVar2 == 0) {
    FUN_1e5dd04dbc0(local_a0,local_68,FUN_1e5dcfccc90);
    FUN_1e5dd044260(local_a0,local_88);
    local_c8 = &local_80;
    local_b8 = 0;
    local_c0 = 0;
    local_d0 = &local_98;
    local_d8 = local_90;
    FUN_1e5dd04dc20(local_a0,local_88,&local_7c,&local_94);
    puVar1 = local_70;
    if ((local_a8[0] != 0) ||
       ((param_9 == '\0' && ((local_7c != param_5[1] || (local_94 != *param_5))))))
    goto LAB_1e5dcfcb439;
    if (param_9 != '\0') {
      if ((0x7fff < local_94) || (0x7fff < local_7c)) {
        local_a8[0] = 10;
        goto LAB_1e5dcfcb439;
      }
      *param_5 = (ushort)local_94;
      param_5[1] = (ushort)local_7c;
      local_70[1] = local_7c & 0xffff;
      *local_70 = (uint)*param_5;
      *(undefined1 *)((longlong)local_70 + 0x1a) = 7;
      local_70[2] = local_70[1] << 2;
      *(undefined2 *)(local_70 + 6) = 0x100;
    }
    if (local_98 == 3) {
      FUN_1e5dd04d3d0(local_a0);
    }
    if (local_98 == 0) {
      FUN_1e5dd04d320(local_a0);
    }
    iVar2 = FUN_1e5dd04dcf0(local_a0,local_88,0x10);
    if (iVar2 != 0) {
      FUN_1e5dd04d3d0(local_a0);
    }
    if (local_90[0] == 0x10) {
      FUN_1e5dd04d420(local_a0);
    }
    if (local_90[0] < 8) {
      FUN_1e5dd04db20(local_a0);
    }
    if ((local_98 & 0xfffffffb) == 0) {
      FUN_1e5dd04d350(local_a0);
    }
    if (local_80 != 0) {
      FUN_1e5dd04daf0(local_a0);
    }
    FUN_1e5dd04da60(local_a0,0xff,1);
    FUN_1e5dd0449d0(local_a0,local_88);
    local_c8 = &local_80;
    local_b8 = 0;
    local_c0 = 0;
    local_d0 = &local_98;
    local_d8 = local_90;
    FUN_1e5dd04dc20(local_a0,local_88,&local_7c,&local_94);
    if ((local_90[0] == 8) && ((local_98 - 2 & 0xfffffffb) == 0)) {
      if (param_10 == '\0') {
        pcVar5 = FUN_1e5dcfccb60;
        if (local_98 == 2) {
          pcVar5 = (code *)&LAB_1e5dcfcbc30;
        }
        FUN_1e5dd04d400(local_a0,pcVar5);
        if ((param_9 == '\0') ||
           (local_a8[0] = FUN_1e5dcf7be70(param_1,puVar1[2] * *puVar1), local_a8[0] == 0)) {
          local_d0 = local_a8;
          local_d8 = (int *)0x0;
          local_78 = FUN_1e5dcf7cd80(param_6,8,0,local_94);
          if (local_a8[0] == 0) {
            if (0 < (int)local_94) {
              uVar7 = uVar6;
              do {
                iVar2 = (int)uVar6;
                uVar4 = iVar2 + 1;
                uVar6 = (ulonglong)uVar4;
                uVar7 = uVar7 + 8;
                *(longlong *)(local_78 + -8 + uVar7) =
                     (longlong)(int)((iVar2 + param_3) * puVar1[2]) + (longlong)(param_2 * 4) +
                     *(longlong *)(puVar1 + 4);
              } while ((int)uVar4 < (int)local_94);
            }
            FUN_1e5dd044170(local_a0,local_78);
            FUN_1e5dd043e40(local_a0,local_88);
          }
          else {
            local_a8[0] = 0x40;
          }
        }
      }
      goto LAB_1e5dcfcb439;
    }
  }
  local_a8[0] = 3;
LAB_1e5dcfcb439:
  FUN_1e5dcf7cd10(param_6,local_78);
  local_78 = 0;
  FUN_1e5dd043cb0(&local_a0,&local_88,0);
  FUN_1e5dcf79e00(local_68);
  return local_a8[0];
}

