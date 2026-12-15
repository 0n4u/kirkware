/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcc76800
 * RVA: 0x76800
 * Ghidra symbol: FUN_1e5dcc76800
 * Signature: undefined FUN_1e5dcc76800(void)
 */

ulonglong FUN_1e5dcc76800(undefined8 param_1,undefined8 param_2)

{
  bool bVar1;
  char cVar2;
  int iVar3;
  uint uVar4;
  ulonglong *puVar5;
  longlong lVar6;
  char *pcVar7;
  longlong lVar8;
  ulonglong uVar9;
  undefined8 uVar10;
  ulonglong local_120;
  longlong local_108;
  ulonglong local_100;
  undefined1 local_50 [32];
  undefined1 local_30 [48];
  
  cVar2 = FUN_1e5dcc55ca0(param_1,0xffffffff);
  if (cVar2 == '\0') {
    FUN_1e5dcc55e80(param_1,1);
    local_120 = 0;
  }
  else {
    puVar5 = (ulonglong *)FUN_1e5dcc55920(param_1,0xffffffff);
    local_120 = *puVar5 & 0x7fffffffffff;
    FUN_1e5dcc55e80(param_1,1);
    local_108 = FUN_1e5dcc0eab0(param_2);
    lVar6 = FUN_1e5dcc0eaa0(param_2);
    for (; local_108 != lVar6; local_108 = local_108 + 0x20) {
      pcVar7 = (char *)FUN_1e5dcc0f3c0(local_108);
      cVar2 = *pcVar7;
      bVar1 = false;
      if (cVar2 == 'C') {
        FUN_1e5dcc558b0(param_1,local_120,0);
        cVar2 = FUN_1e5dcc55d40(param_1,0xffffffff);
        if (cVar2 == '\0') {
          FUN_1e5dcc55e80(param_1,1);
          bVar1 = true;
        }
        else {
          FUN_1e5dcc55e80(param_1,1);
          local_100 = 0;
          lVar8 = FUN_1e5dcc794b0(local_108,0x2e);
          if ((lVar8 != -1) && (uVar9 = FUN_1e5dcc0f3b0(local_108), lVar8 + 1U < uVar9)) {
            uVar10 = FUN_1e5dcc36ae0(local_108,local_30,lVar8 + 1,0xffffffffffffffff);
            uVar4 = FUN_1e5dcc6bbd0(uVar10,0);
            local_100 = (ulonglong)uVar4;
            thunk_FUN_1e5dcc10ce0(local_30);
          }
          if (local_100 == 0) {
            bVar1 = true;
          }
          else {
            lVar8 = *(longlong *)(local_120 + 0x20);
            if ((ulonglong)*(uint *)(lVar8 + -0x38) < local_100 - 1) {
              bVar1 = true;
            }
            else {
              uVar9 = *(ulonglong *)
                       (*(longlong *)(lVar8 + -0x48) + (ulonglong)*(uint *)(lVar8 + -0x38) * -8 + -8
                       + local_100 * 8);
              if (uVar9 == 0) {
                bVar1 = true;
              }
              else {
                FUN_1e5dcc558b0(param_1,uVar9,0);
                cVar2 = FUN_1e5dcc55ca0(param_1,0xffffffff);
                if ((cVar2 == '\0') && (cVar2 = FUN_1e5dcc55cf0(param_1,0xffffffff), cVar2 == '\0'))
                {
                  FUN_1e5dcc55e80(param_1,1);
                  bVar1 = true;
                }
                else {
                  FUN_1e5dcc55e80(param_1,1);
                  local_120 = uVar9;
                }
              }
            }
          }
        }
      }
      else if (cVar2 == 'M') {
        FUN_1e5dcc558b0(param_1,local_120,0);
        iVar3 = (*DAT_1e5dd3ea338)(param_1,0xffffffff);
        if (iVar3 == 0) {
          FUN_1e5dcc55e80(param_1,1);
          bVar1 = true;
        }
        else {
          (*DAT_1e5dd3ea138)(param_1,0xfffffffe);
          FUN_1e5dcc559b0(param_1,0xffffffff);
          (*DAT_1e5dd3ea138)(param_1,0xfffffffe);
          cVar2 = FUN_1e5dcc55ca0(param_1,0xffffffff);
          if ((cVar2 == '\0') && (cVar2 = FUN_1e5dcc55cf0(param_1,0xffffffff), cVar2 == '\0')) {
            FUN_1e5dcc55e80(param_1,1);
            bVar1 = true;
          }
          else {
            puVar5 = (ulonglong *)FUN_1e5dcc55920(param_1,0xffffffff);
            uVar9 = *puVar5;
            FUN_1e5dcc55e80(param_1,1);
            local_120 = uVar9 & 0x7fffffffffff;
          }
        }
      }
      else if (cVar2 == 'U') {
        FUN_1e5dcc558b0(param_1,local_120,0);
        cVar2 = FUN_1e5dcc55cf0(param_1,0xffffffff);
        if (cVar2 == '\0') {
          FUN_1e5dcc55e80(param_1,1);
          bVar1 = true;
        }
        else {
          iVar3 = 0;
          lVar8 = FUN_1e5dcc794b0(local_108,0x2e);
          if ((lVar8 != -1) && (uVar9 = FUN_1e5dcc0f3b0(local_108), lVar8 + 1U < uVar9)) {
            uVar10 = FUN_1e5dcc36ae0(local_108,local_50,lVar8 + 1,0xffffffffffffffff);
            iVar3 = FUN_1e5dcc6bbd0(uVar10,0);
            thunk_FUN_1e5dcc10ce0(local_50);
          }
          if (iVar3 == 0) {
            FUN_1e5dcc55e80(param_1,1);
            bVar1 = true;
          }
          else {
            lVar8 = (*DAT_1e5dd3ea500)(param_1,0xffffffff);
            if (lVar8 == 0) {
              FUN_1e5dcc55e80(param_1,1);
              bVar1 = true;
            }
            else {
              (*DAT_1e5dd3ea138)(param_1,0xfffffffe);
              cVar2 = FUN_1e5dcc55ca0(param_1,0xffffffff);
              if ((cVar2 == '\0') && (cVar2 = FUN_1e5dcc55cf0(param_1,0xffffffff), cVar2 == '\0')) {
                FUN_1e5dcc55e80(param_1,1);
                bVar1 = true;
              }
              else {
                puVar5 = (ulonglong *)FUN_1e5dcc55920(param_1,0xffffffff);
                uVar9 = *puVar5;
                FUN_1e5dcc55e80(param_1,1);
                local_120 = uVar9 & 0x7fffffffffff;
              }
            }
          }
        }
      }
      else {
        bVar1 = true;
      }
      if (bVar1) {
        return 0;
      }
    }
  }
  return local_120;
}

