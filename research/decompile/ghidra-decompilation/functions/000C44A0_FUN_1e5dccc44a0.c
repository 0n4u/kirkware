/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dccc44a0
 * RVA: 0xC44A0
 * Ghidra symbol: FUN_1e5dccc44a0
 * Signature: undefined FUN_1e5dccc44a0(void)
 */

undefined4 FUN_1e5dccc44a0(undefined8 param_1)

{
  byte bVar1;
  int iVar2;
  uint uVar3;
  byte *pbVar4;
  longlong lVar5;
  double dVar6;
  double dVar7;
  uint local_94;
  UINT local_90;
  int local_8c;
  UINT local_88;
  undefined1 local_30 [48];
  
  if (((DAT_1e5dd40a998 != (HWND)0x0) && (DAT_1e5dd76bc18 == '\0')) && (DAT_1e5dd76bc19 == '\0')) {
    FUN_1e5dcc52d50(local_30,param_1,1);
    pbVar4 = (byte *)FUN_1e5dcc0f3c0(local_30);
    lVar5 = (longlong)&DAT_1e5dd25ff60 - (longlong)pbVar4;
    do {
      bVar1 = *pbVar4;
      if (bVar1 != pbVar4[lVar5]) {
        uVar3 = -(uint)(bVar1 < pbVar4[lVar5]) | 1;
        goto LAB_1e5dccc451e;
      }
      pbVar4 = pbVar4 + 1;
    } while (bVar1 != 0);
    uVar3 = 0;
LAB_1e5dccc451e:
    if (uVar3 == 0) {
      iVar2 = (*DAT_1e5dd3ea160)(param_1,2);
      local_94 = (uint)(iVar2 != 0);
      if (iVar2 == 0) {
        local_90 = 0x202;
      }
      else {
        local_90 = 0x201;
      }
      PostMessageA(DAT_1e5dd40a998,local_90,(longlong)(int)local_94,0);
    }
    else {
      pbVar4 = (byte *)FUN_1e5dcc0f3c0(local_30);
      lVar5 = (longlong)"right" - (longlong)pbVar4;
      do {
        bVar1 = *pbVar4;
        if (bVar1 != pbVar4[lVar5]) {
          uVar3 = -(uint)(bVar1 < pbVar4[lVar5]) | 1;
          goto LAB_1e5dccc45ea;
        }
        pbVar4 = pbVar4 + 1;
      } while (bVar1 != 0);
      uVar3 = 0;
LAB_1e5dccc45ea:
      if (uVar3 == 0) {
        iVar2 = (*DAT_1e5dd3ea160)(param_1,2);
        if (iVar2 == 0) {
          local_8c = 0;
        }
        else {
          local_8c = 2;
        }
        if (iVar2 == 0) {
          local_88 = 0x205;
        }
        else {
          local_88 = 0x204;
        }
        PostMessageA(DAT_1e5dd40a998,local_88,(longlong)local_8c,0);
      }
      else {
        pbVar4 = (byte *)FUN_1e5dcc0f3c0(local_30);
        lVar5 = (longlong)&DAT_1e5dd265d40 - (longlong)pbVar4;
        do {
          bVar1 = *pbVar4;
          if (bVar1 != pbVar4[lVar5]) {
            uVar3 = -(uint)(bVar1 < pbVar4[lVar5]) | 1;
            goto LAB_1e5dccc46b6;
          }
          pbVar4 = pbVar4 + 1;
        } while (bVar1 != 0);
        uVar3 = 0;
LAB_1e5dccc46b6:
        if (uVar3 == 0) {
          dVar6 = (double)(*DAT_1e5dd3ea108)(param_1,2);
          dVar7 = (double)(*DAT_1e5dd3ea108)(param_1,3);
          PostMessageA(DAT_1e5dd40a998,0x200,0,
                       (longlong)(int)((int)dVar6 & 0xffffU | (int)dVar7 << 0x10));
        }
        else {
          pbVar4 = (byte *)FUN_1e5dcc0f3c0(local_30);
          lVar5 = (longlong)"wheel" - (longlong)pbVar4;
          do {
            bVar1 = *pbVar4;
            if (bVar1 != pbVar4[lVar5]) {
              uVar3 = -(uint)(bVar1 < pbVar4[lVar5]) | 1;
              goto LAB_1e5dccc4777;
            }
            pbVar4 = pbVar4 + 1;
          } while (bVar1 != 0);
          uVar3 = 0;
LAB_1e5dccc4777:
          if (uVar3 == 0) {
            dVar6 = (double)(*DAT_1e5dd3ea108)(param_1,2);
            PostMessageA(DAT_1e5dd40a998,0x20a,(ulonglong)(uint)((int)dVar6 << 0x10),0);
          }
        }
      }
    }
    thunk_FUN_1e5dcc10ce0(local_30);
  }
  return 0;
}

