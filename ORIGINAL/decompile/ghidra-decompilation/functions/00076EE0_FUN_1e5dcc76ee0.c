/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcc76ee0
 * RVA: 0x76EE0
 * Ghidra symbol: FUN_1e5dcc76ee0
 * Signature: undefined FUN_1e5dcc76ee0(void)
 */

undefined4 FUN_1e5dcc76ee0(undefined8 param_1)

{
  bool bVar1;
  char cVar2;
  int iVar3;
  uint uVar4;
  char *pcVar5;
  longlong lVar6;
  ulonglong uVar7;
  ulonglong local_160;
  ulonglong local_158;
  undefined1 local_120 [32];
  code *local_100;
  ulonglong local_f8;
  code *local_f0;
  code *local_e8;
  code *local_e0;
  code *local_d8;
  code *local_d0;
  code *local_c8;
  ulonglong local_c0;
  undefined8 local_b8;
  undefined8 local_b0;
  code *local_a8;
  longlong local_a0;
  code *local_98;
  ulonglong local_90;
  undefined8 local_88;
  undefined8 local_80;
  ulonglong *local_78;
  longlong local_70;
  code *local_68;
  code *local_60;
  undefined4 local_58;
  undefined1 local_50 [32];
  undefined1 local_30 [48];
  
  local_58 = 0;
  FUN_1e5dcc53020(param_1,1);
  FUN_1e5dcc53020(param_1,2);
  local_100 = DAT_1e5dd3ea438;
  local_f8 = (*DAT_1e5dd3ea438)(param_1,2);
  local_160 = 1;
  do {
    if (local_f8 < local_160) {
      local_60 = DAT_1e5dd3ea168;
      (*DAT_1e5dd3ea168)(param_1,1);
      return 1;
    }
    local_f0 = DAT_1e5dd3ea590;
    (*DAT_1e5dd3ea590)(param_1,(double)local_160);
    local_e8 = DAT_1e5dd3ea478;
    (*DAT_1e5dd3ea478)(param_1,2);
    local_e0 = DAT_1e5dd3ea118;
    iVar3 = (*DAT_1e5dd3ea118)(param_1,0xffffffff);
    if (iVar3 == 0) {
      FUN_1e5dcc55e80(param_1,1);
    }
    else {
      FUN_1e5dcc557e0(local_120,param_1,0xffffffff);
      FUN_1e5dcc55e80(param_1,1);
      pcVar5 = (char *)FUN_1e5dcc0f3c0(local_120);
      cVar2 = *pcVar5;
      bVar1 = false;
      if (cVar2 == 'C') {
        cVar2 = FUN_1e5dcc55d40(param_1,1);
        if (cVar2 == '\0') {
          bVar1 = true;
        }
        else {
          local_158 = 0;
          lVar6 = FUN_1e5dcc794b0(local_120,0x2e,0);
          if (lVar6 != -1) {
            local_90 = lVar6 + 1;
            uVar7 = FUN_1e5dcc0f3b0(local_120);
            if (local_90 < uVar7) {
              local_88 = FUN_1e5dcc36ae0(local_120,local_30,lVar6 + 1,0xffffffffffffffff);
              local_80 = local_88;
              uVar4 = FUN_1e5dcc6bbd0(local_88,0,10);
              local_158 = (ulonglong)uVar4;
              thunk_FUN_1e5dcc10ce0(local_30);
            }
          }
          if (local_158 == 0) {
            bVar1 = true;
          }
          else {
            local_78 = (ulonglong *)FUN_1e5dcc55920(param_1,1);
            lVar6 = *(longlong *)((*local_78 & 0x7fffffffffff) + 0x20);
            if ((ulonglong)*(uint *)(lVar6 + -0x38) < local_158 - 1) {
              bVar1 = true;
            }
            else {
              local_70 = *(longlong *)(lVar6 + -0x48) + (ulonglong)*(uint *)(lVar6 + -0x38) * -8;
              lVar6 = *(longlong *)(local_70 + -8 + local_158 * 8);
              if (lVar6 == 0) {
                bVar1 = true;
              }
              else {
                FUN_1e5dcc558b0(param_1,lVar6,0);
                cVar2 = FUN_1e5dcc55ca0(param_1,0xffffffff);
                if ((cVar2 == '\0') && (cVar2 = FUN_1e5dcc55cf0(param_1,0xffffffff), cVar2 == '\0'))
                {
                  FUN_1e5dcc55e80(param_1,1);
                  bVar1 = true;
                }
                else {
                  local_68 = DAT_1e5dd3ea488;
                  (*DAT_1e5dd3ea488)(param_1,1);
                }
              }
            }
          }
        }
      }
      else if (cVar2 == 'M') {
        cVar2 = FUN_1e5dcc55ca0(param_1,1);
        if (cVar2 == '\0') {
          bVar1 = true;
        }
        else {
          local_d8 = DAT_1e5dd3ea338;
          iVar3 = (*DAT_1e5dd3ea338)(param_1,1);
          if (iVar3 == 0) {
            bVar1 = true;
          }
          else {
            FUN_1e5dcc559b0(param_1,0xffffffff,"__index");
            local_d0 = DAT_1e5dd3ea138;
            (*DAT_1e5dd3ea138)(param_1,0xfffffffe);
            cVar2 = FUN_1e5dcc55ca0(param_1,0xffffffff);
            if ((cVar2 == '\0') && (cVar2 = FUN_1e5dcc55cf0(param_1,0xffffffff), cVar2 == '\0')) {
              FUN_1e5dcc55e80(param_1,1);
              bVar1 = true;
            }
            else {
              local_c8 = DAT_1e5dd3ea488;
              (*DAT_1e5dd3ea488)(param_1,1);
            }
          }
        }
      }
      else if (cVar2 == 'U') {
        cVar2 = FUN_1e5dcc55cf0(param_1,1);
        if (cVar2 == '\0') {
          bVar1 = true;
        }
        else {
          iVar3 = 0;
          lVar6 = FUN_1e5dcc794b0(local_120,0x2e,0);
          if (lVar6 != -1) {
            local_c0 = lVar6 + 1;
            uVar7 = FUN_1e5dcc0f3b0(local_120);
            if (local_c0 < uVar7) {
              local_b8 = FUN_1e5dcc36ae0(local_120,local_50,lVar6 + 1,0xffffffffffffffff);
              local_b0 = local_b8;
              iVar3 = FUN_1e5dcc6bbd0(local_b8,0,10);
              thunk_FUN_1e5dcc10ce0(local_50);
            }
          }
          if (iVar3 == 0) {
            bVar1 = true;
          }
          else {
            local_a8 = DAT_1e5dd3ea500;
            local_a0 = (*DAT_1e5dd3ea500)(param_1,1,iVar3);
            if (local_a0 == 0) {
              bVar1 = true;
            }
            else {
              cVar2 = FUN_1e5dcc55ca0(param_1,0xffffffff);
              if ((cVar2 == '\0') && (cVar2 = FUN_1e5dcc55cf0(param_1,0xffffffff), cVar2 == '\0')) {
                FUN_1e5dcc55e80(param_1,1);
                bVar1 = true;
              }
              else {
                local_98 = DAT_1e5dd3ea488;
                (*DAT_1e5dd3ea488)(param_1,1);
              }
            }
          }
        }
      }
      else {
        bVar1 = true;
      }
      if (bVar1) {
        thunk_FUN_1e5dcc10ce0(local_120);
        return 0;
      }
      thunk_FUN_1e5dcc10ce0(local_120);
    }
    local_160 = local_160 + 1;
  } while( true );
}

