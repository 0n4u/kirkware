/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcc73500
 * RVA: 0x73500
 * Ghidra symbol: FUN_1e5dcc73500
 * Signature: undefined FUN_1e5dcc73500(void)
 */

undefined4 FUN_1e5dcc73500(longlong param_1)

{
  char cVar1;
  bool bVar2;
  char cVar3;
  int iVar4;
  char *pcVar5;
  undefined8 *puVar6;
  ulonglong uVar7;
  ulonglong local_898;
  undefined8 *local_890;
  undefined8 *local_888;
  undefined1 local_880;
  undefined1 local_87f;
  undefined1 local_87e;
  undefined1 local_87d;
  undefined1 local_87c [4];
  uint local_878;
  undefined8 *local_870;
  uint local_868;
  uint local_864;
  uint local_860;
  uint local_85c;
  uint local_858;
  byte *local_850;
  ulonglong local_848;
  undefined1 local_840 [32];
  uint local_820;
  undefined4 local_81c;
  undefined4 local_818;
  undefined4 local_814;
  undefined4 local_810;
  uint local_80c;
  uint local_808;
  uint local_804;
  uint local_800;
  longlong local_7f8;
  uint local_7f0;
  undefined1 *local_7e8;
  undefined1 local_7e0 [32];
  undefined8 local_7c0;
  undefined8 *local_7b8;
  undefined1 *local_7b0;
  undefined8 local_7a8;
  undefined8 local_7a0;
  undefined8 local_798;
  undefined8 local_790;
  undefined8 local_788;
  undefined8 local_780;
  longlong local_778;
  undefined1 *local_770;
  undefined8 local_768;
  undefined8 local_760;
  undefined8 local_758;
  undefined8 local_750;
  longlong local_748;
  undefined8 local_740;
  undefined8 local_738;
  undefined1 *local_730;
  undefined8 local_728;
  undefined8 local_720;
  undefined8 local_718;
  undefined8 local_710;
  undefined8 local_708;
  undefined8 local_700;
  undefined1 *local_6f8;
  undefined8 local_6f0;
  undefined8 local_6e8;
  undefined8 local_6e0;
  undefined8 local_6d8;
  longlong local_6d0;
  undefined8 local_6c8;
  undefined8 local_6c0;
  undefined1 *local_6b8;
  undefined8 local_6b0;
  undefined8 local_6a8;
  undefined8 local_6a0;
  undefined8 local_698;
  undefined8 local_690;
  undefined8 local_688;
  undefined4 local_680;
  byte *local_678;
  undefined1 local_670 [32];
  undefined1 local_650 [32];
  undefined8 local_630;
  undefined1 local_628 [8];
  undefined1 local_620 [8];
  undefined1 local_618 [32];
  undefined1 local_5f8 [16];
  undefined1 local_5e8 [16];
  undefined1 local_5d8 [16];
  undefined1 local_5c8 [16];
  undefined1 local_5b8 [16];
  undefined1 local_5a8 [32];
  undefined1 local_588 [32];
  undefined1 local_568 [32];
  undefined1 local_548 [32];
  undefined1 local_528 [32];
  undefined1 local_508 [16];
  undefined1 local_4f8 [136];
  undefined1 local_470 [104];
  undefined1 local_408 [16];
  undefined1 local_3f8 [136];
  undefined1 local_370 [104];
  undefined1 local_308 [16];
  undefined1 local_2f8 [136];
  undefined1 local_270 [104];
  undefined1 local_208 [16];
  undefined1 local_1f8 [136];
  undefined1 local_170 [104];
  undefined1 local_108 [16];
  undefined1 local_f8 [136];
  undefined1 local_70 [112];
  
  local_680 = 0;
  FUN_1e5dcc52d50(local_650,param_1,1);
  FUN_1e5dcc0f4c0(local_7e0);
  FUN_1e5dcc0f400(local_618,local_650);
  local_7e8 = local_618;
  local_850 = (byte *)FUN_1e5dcc0f3c0(local_7e8);
  local_678 = (byte *)FUN_1e5dcc79550(local_7e8);
  for (; local_850 != local_678; local_850 = local_850 + 1) {
    iVar4 = isspace((uint)*local_850);
    if (iVar4 == 0) {
      FUN_1e5dcc439d0(local_7e0);
    }
  }
  thunk_FUN_1e5dcc10ce0(local_618);
  pcVar5 = (char *)FUN_1e5dcc79520(local_7e0,0);
  cVar1 = *pcVar5;
  puVar6 = (undefined8 *)FUN_1e5dcc1eb10(local_7e0,local_628);
  local_7c0 = *puVar6;
  FUN_1e5dcc29f70(local_7e0,local_620,local_7c0);
  if ((cVar1 == 'F') || (cVar1 == 'P')) {
    local_7f8 = *(longlong *)(param_1 + 0x10);
    if (local_7f8 == 0) {
      local_810 = 0;
      thunk_FUN_1e5dcc10ce0(local_7e0);
      thunk_FUN_1e5dcc10ce0(local_650);
      local_814 = local_810;
    }
    else {
      for (local_888 = *(undefined8 **)(local_7f8 + 0x38); local_888 != (undefined8 *)0x0;
          local_888 = (undefined8 *)*local_888) {
        if (((*(byte *)(local_888 + 1) & (*(byte *)(local_7f8 + 0x30) ^ 3) & 3) == 0) &&
           (((cVar3 = *(char *)((longlong)local_888 + 9), cVar3 == '\b' && (cVar1 == 'F')) ||
            ((cVar3 == '\a' && (cVar1 == 'P')))))) {
          local_870 = (undefined8 *)0x0;
          local_890 = (undefined8 *)0x0;
          if (cVar3 == '\b') {
            local_870 = local_888;
            if (*(char *)((longlong)local_888 + 10) == '\0') {
              local_890 = (undefined8 *)(local_888[4] + -0x68);
            }
          }
          else {
            local_890 = local_888;
          }
          if (local_890 != (undefined8 *)0x0) {
            local_7b8 = local_890 + 0xd;
            local_800 = *(uint *)((longlong)local_890 + 0x34);
            local_878 = *(uint *)(local_890 + 6);
            FUN_1e5dcc0ca20(local_670,&DAT_1e5dd262cac);
            local_898 = 0;
            bVar2 = true;
            local_848 = 0;
            while (uVar7 = FUN_1e5dcc0f3b0(local_7e0), local_848 < uVar7) {
              FUN_1e5dcc36ae0(local_7e0,local_840,local_848,2);
              cVar3 = FUN_1e5dcc29960(local_840,&DAT_1e5dd262cac);
              if (((cVar3 == '\0') &&
                  (cVar3 = FUN_1e5dcc29960(local_840,&DAT_1e5dd262cb0), cVar3 == '\0')) &&
                 (cVar3 = FUN_1e5dcc29960(local_840,&DAT_1e5dd262c84), cVar3 == '\0')) {
                cVar3 = FUN_1e5dcc29960(local_670,&DAT_1e5dd262cac);
                if (cVar3 == '\0') {
                  cVar3 = FUN_1e5dcc29960(local_670,&DAT_1e5dd262cb0);
                  if (cVar3 == '\0') {
                    cVar3 = FUN_1e5dcc29960(local_670,&DAT_1e5dd262c84);
                    if (cVar3 != '\0') {
                      if (local_870 == (undefined8 *)0x0) {
                        FUN_1e5dcc79690(local_108,1);
                        local_6b8 = local_f8;
                        local_6a8 = FUN_1e5dcc79810(local_6b8,&LAB_1e5dcc6bd00);
                        local_6b0 = FUN_1e5dd0a0c5c(local_5b8,2);
                        local_698 = FUN_1e5dcc78e80(local_6a8,local_6b0);
                        local_6a0 = FUN_1e5dcc78eb0(local_87c,0x30);
                        local_690 = FUN_1e5dcc78ec0(local_698,local_6a0);
                        local_820 = (uint)*(byte *)((longlong)local_890 + 0x3c);
                        FUN_1e5dcc37340(local_690,local_820);
                        local_688 = FUN_1e5dcc79570(local_108,local_528);
                        cVar3 = FUN_1e5dcc120e0(local_840,local_688);
                        local_858 = (uint)(cVar3 == '\0');
                        thunk_FUN_1e5dcc10ce0(local_528);
                        if (cVar3 == '\0') {
                          bVar2 = false;
                          FUN_1e5dcc79590(local_70);
                          FUN_1e5dcc377e0(local_70);
                          thunk_FUN_1e5dcc10ce0(local_840);
                          break;
                        }
                        FUN_1e5dcc79590(local_70);
                        FUN_1e5dcc377e0(local_70);
                      }
                      else {
                        if ((ulonglong)*(byte *)((longlong)local_870 + 0xb) < local_898 + 1) {
                          bVar2 = false;
                          thunk_FUN_1e5dcc10ce0(local_840);
                          break;
                        }
                        local_6d0 = local_870[local_898 + 5];
                        FUN_1e5dcc79690(local_208,1);
                        local_6f8 = local_1f8;
                        local_6e8 = FUN_1e5dcc79810(local_6f8,&LAB_1e5dcc6bd00);
                        local_6f0 = FUN_1e5dd0a0c5c(local_5c8,2);
                        local_6d8 = FUN_1e5dcc78e80(local_6e8,local_6f0);
                        local_6e0 = FUN_1e5dcc78eb0(&local_87d,0x30);
                        local_6c8 = FUN_1e5dcc78ec0(local_6d8,local_6e0);
                        local_7f0 = ~(uint)((longlong)**(undefined8 **)(local_6d0 + 0x20) >> 0x2f) &
                                    0xff;
                        FUN_1e5dcc37340(local_6c8,local_7f0);
                        local_6c0 = FUN_1e5dcc79570(local_208,local_548);
                        cVar3 = FUN_1e5dcc120e0(local_840,local_6c0);
                        local_85c = (uint)(cVar3 == '\0');
                        thunk_FUN_1e5dcc10ce0(local_548);
                        if (cVar3 == '\0') {
                          bVar2 = false;
                          FUN_1e5dcc79590(local_170);
                          FUN_1e5dcc377e0(local_170);
                          thunk_FUN_1e5dcc10ce0(local_840);
                          break;
                        }
                        local_898 = local_898 + 1;
                        FUN_1e5dcc79590(local_170);
                        FUN_1e5dcc377e0(local_170);
                      }
                    }
                  }
                  else {
                    local_778 = local_890[4] + (ulonglong)local_878 * -8;
                    local_630 = local_890[4];
                    if (local_898 < local_878) {
                      local_748 = *(longlong *)(local_778 + local_898 * 8);
                      FUN_1e5dcc79690(local_408,1);
                      local_770 = local_3f8;
                      local_760 = FUN_1e5dcc79810(local_770,&LAB_1e5dcc6bd00);
                      local_768 = FUN_1e5dd0a0c5c(local_5e8,2);
                      local_750 = FUN_1e5dcc78e80(local_760,local_768);
                      local_758 = FUN_1e5dcc78eb0(&local_87f,0x30);
                      local_740 = FUN_1e5dcc78ec0(local_750,local_758);
                      local_804 = (uint)*(byte *)(local_748 + 9);
                      FUN_1e5dcc37340(local_740,local_804);
                      local_738 = FUN_1e5dcc79570(local_408,local_588);
                      cVar3 = FUN_1e5dcc120e0(local_840,local_738);
                      local_864 = (uint)(cVar3 == '\0');
                      thunk_FUN_1e5dcc10ce0(local_588);
                      if (cVar3 == '\0') {
                        bVar2 = false;
                        FUN_1e5dcc79590(local_370);
                        FUN_1e5dcc377e0(local_370);
                        thunk_FUN_1e5dcc10ce0(local_840);
                        break;
                      }
                      FUN_1e5dcc79590(local_370);
                      FUN_1e5dcc377e0(local_370);
                    }
                    else {
                      if ((ulonglong)local_800 <= local_898 - local_878) {
                        bVar2 = false;
                        thunk_FUN_1e5dcc10ce0(local_840);
                        break;
                      }
                      FUN_1e5dcc79690(local_308,1);
                      local_730 = local_2f8;
                      local_720 = FUN_1e5dcc79810(local_730,&LAB_1e5dcc6bd00);
                      local_728 = FUN_1e5dd0a0c5c(local_5d8,2);
                      local_710 = FUN_1e5dcc78e80(local_720,local_728);
                      local_718 = FUN_1e5dcc78eb0(&local_87e,0x30);
                      local_708 = FUN_1e5dcc78ec0(local_710,local_718);
                      FUN_1e5dcc37340(local_708,0xd);
                      local_700 = FUN_1e5dcc79570(local_308,local_568);
                      cVar3 = FUN_1e5dcc120e0(local_840,local_700);
                      local_860 = (uint)(cVar3 == '\0');
                      thunk_FUN_1e5dcc10ce0(local_568);
                      if (cVar3 == '\0') {
                        bVar2 = false;
                        FUN_1e5dcc79590(local_270);
                        FUN_1e5dcc377e0(local_270);
                        thunk_FUN_1e5dcc10ce0(local_840);
                        break;
                      }
                      FUN_1e5dcc79590(local_270);
                      FUN_1e5dcc377e0(local_270);
                    }
                    local_898 = local_898 + 1;
                  }
                }
                else {
                  if (*(uint *)((longlong)local_890 + 0xc) < local_898) {
                    bVar2 = false;
                    thunk_FUN_1e5dcc10ce0(local_840);
                    break;
                  }
                  local_80c = *(uint *)((longlong)local_7b8 + local_898 * 4);
                  local_808 = local_80c & 0xff;
                  FUN_1e5dcc79690(local_508,1);
                  local_7b0 = local_4f8;
                  local_7a0 = FUN_1e5dcc79810(local_7b0,&LAB_1e5dcc6bd00);
                  local_7a8 = FUN_1e5dd0a0c5c(local_5f8,2);
                  local_790 = FUN_1e5dcc78e80(local_7a0,local_7a8);
                  local_798 = FUN_1e5dcc78eb0(&local_880,0x30);
                  local_788 = FUN_1e5dcc78ec0(local_790,local_798);
                  FUN_1e5dcc37340(local_788,(undefined1)local_808);
                  local_780 = FUN_1e5dcc79570(local_508,local_5a8);
                  cVar3 = FUN_1e5dcc120e0(local_840,local_780);
                  local_868 = (uint)(cVar3 == '\0');
                  thunk_FUN_1e5dcc10ce0(local_5a8);
                  if (cVar3 == '\0') {
                    bVar2 = false;
                    FUN_1e5dcc79590(local_470);
                    FUN_1e5dcc377e0(local_470);
                    thunk_FUN_1e5dcc10ce0(local_840);
                    break;
                  }
                  local_898 = local_898 + 1;
                  FUN_1e5dcc79590(local_470);
                  FUN_1e5dcc377e0(local_470);
                }
                thunk_FUN_1e5dcc10ce0(local_840);
              }
              else {
                local_898 = 0;
                FUN_1e5dcc2a060(local_670,local_840);
                thunk_FUN_1e5dcc10ce0(local_840);
              }
              local_848 = local_848 + 2;
            }
            if (bVar2) {
              FUN_1e5dcc558b0(param_1,local_888,0);
              local_81c = 1;
              thunk_FUN_1e5dcc10ce0(local_670);
              thunk_FUN_1e5dcc10ce0(local_7e0);
              thunk_FUN_1e5dcc10ce0(local_650);
              return local_81c;
            }
            thunk_FUN_1e5dcc10ce0(local_670);
          }
        }
      }
      local_818 = 0;
      thunk_FUN_1e5dcc10ce0(local_7e0);
      thunk_FUN_1e5dcc10ce0(local_650);
      local_814 = local_818;
    }
  }
  else {
    local_814 = 0;
    thunk_FUN_1e5dcc10ce0(local_7e0);
    thunk_FUN_1e5dcc10ce0(local_650);
  }
  return local_814;
}

