/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd02c6f0
 * RVA: 0x42C6F0
 * Ghidra symbol: FUN_1e5dd02c6f0
 * Signature: undefined FUN_1e5dd02c6f0(void)
 */

int FUN_1e5dd02c6f0(longlong param_1,byte *param_2,ulonglong param_3,longlong *param_4)

{
  undefined1 uVar1;
  undefined1 uVar2;
  byte bVar3;
  bool bVar4;
  int iVar5;
  longlong lVar6;
  undefined8 uVar7;
  longlong lVar8;
  longlong lVar9;
  char *pcVar10;
  longlong lVar11;
  size_t _MaxCount;
  ulonglong uVar12;
  undefined8 uVar13;
  code *pcVar14;
  longlong local_res18;
  
  lVar9 = *(longlong *)(param_1 + 0x18);
  lVar11 = lVar9 + 0x698;
  local_res18 = 0;
  *param_4 = 0;
  if (param_3 == 0) {
    return 0;
  }
  do {
    if ((((*(int *)(param_1 + 0x13c) == 0) || (*(char *)(lVar9 + 0x6cc) != '\0')) ||
        (*(longlong *)(param_1 + 0x100) < 0)) ||
       (*(longlong *)(param_1 + 0x100) <= *(longlong *)(param_1 + 0x110))) {
      bVar4 = false;
    }
    else {
      bVar4 = true;
    }
    iVar5 = *(int *)(lVar9 + 0x6c8);
    if (iVar5 == 0) {
      while (*param_2 != 0x24) {
        if (((!bVar4) && (*param_2 == 0x52)) && (*(int *)(param_1 + 0x988) != 0xb)) {
          _MaxCount = 5;
          if (param_3 < 5) {
            _MaxCount = param_3;
          }
          iVar5 = strncmp((char *)param_2,"RTSP/",_MaxCount);
          if (iVar5 == 0) {
            *(undefined4 *)(lVar9 + 0x6c8) = 0;
            *(undefined1 *)(lVar9 + 0x6cc) = 1;
            goto LAB_1e5dd02cb20;
          }
        }
        *param_4 = *param_4 + 1;
        local_res18 = local_res18 + 1;
        param_2 = param_2 + 1;
        param_3 = param_3 - 1;
        if (param_3 == 0) goto LAB_1e5dd02cb20;
      }
      if (local_res18 != 0) {
        if (((*(int *)(param_1 + 0x13c) == 0) ||
            (*(char *)(*(longlong *)(param_1 + 0x18) + 0x6cc) != '\0')) ||
           ((lVar6 = *(longlong *)(param_1 + 0x100), lVar6 < 0 ||
            ((lVar6 <= *(longlong *)(param_1 + 0x110) ||
             (lVar6 = lVar6 - *(longlong *)(param_1 + 0x110), lVar6 == 0)))))) {
          local_res18 = 0;
        }
        else {
          lVar8 = local_res18;
          if (lVar6 < local_res18) {
            lVar8 = lVar6;
          }
          iVar5 = FUN_1e5dcfe71b0(param_1,1,(longlong)param_2 - local_res18,lVar8);
          local_res18 = 0;
          if (iVar5 != 0) {
            return iVar5;
          }
        }
      }
      iVar5 = thunk_FUN_1e5dcfe86d0(lVar11,param_2,1);
      if (iVar5 != 0) {
        return 0x1b;
      }
      *param_4 = *param_4 + 1;
      *(undefined4 *)(lVar9 + 0x6c8) = 1;
LAB_1e5dd02ca9e:
      param_2 = param_2 + 1;
      param_3 = param_3 - 1;
    }
    else if (iVar5 == 1) {
      bVar3 = *param_2;
      if ((*(byte *)((ulonglong)(bVar3 >> 3) + 0x113c + param_1) & (byte)(1 << (bVar3 & 7))) != 0) {
        *(uint *)(lVar9 + 0x6b8) = (uint)bVar3;
        iVar5 = thunk_FUN_1e5dcfe86d0(lVar11,param_2,1);
        if (iVar5 != 0) {
          return 0x1b;
        }
        *param_4 = *param_4 + 1;
        *(undefined4 *)(lVar9 + 0x6c8) = 2;
        goto LAB_1e5dd02ca9e;
      }
      *(undefined4 *)(lVar9 + 0x6c8) = 0;
      if (*param_4 == 0) {
        uVar7 = FUN_1e5dcc0eab0(lVar11);
        if ((((*(int *)(param_1 + 0x13c) == 0) ||
             (*(char *)(*(longlong *)(param_1 + 0x18) + 0x6cc) != '\0')) ||
            (lVar6 = *(longlong *)(param_1 + 0x100), lVar6 < 0)) ||
           ((lVar6 <= *(longlong *)(param_1 + 0x110) ||
            (lVar6 = lVar6 - *(longlong *)(param_1 + 0x110), lVar6 == 0)))) {
          FUN_1e5dcfe8570(lVar11);
        }
        else {
          lVar8 = 1;
          if (lVar6 < 1) {
            lVar8 = lVar6;
          }
          iVar5 = FUN_1e5dcfe71b0(param_1,1,uVar7,lVar8);
          if (iVar5 != 0) {
            return iVar5;
          }
          FUN_1e5dcfe8570(lVar11);
        }
      }
      else {
        local_res18 = 1;
        FUN_1e5dcfe8570(lVar11);
      }
    }
    else if (iVar5 == 2) {
      lVar6 = FUN_1e5dcc0eaa0(lVar11);
      iVar5 = thunk_FUN_1e5dcfe86d0(lVar11,param_2,1);
      if (iVar5 != 0) {
        return 0x1b;
      }
      *param_4 = *param_4 + 1;
      param_2 = param_2 + 1;
      param_3 = param_3 - 1;
      if (lVar6 != 2) {
        lVar6 = FUN_1e5dcc0eab0(lVar11);
        uVar1 = *(undefined1 *)(lVar6 + 2);
        uVar2 = *(undefined1 *)(lVar6 + 3);
        *(undefined4 *)(lVar9 + 0x6c8) = 3;
        *(ulonglong *)(lVar9 + 0x6c0) = (ulonglong)CONCAT11(uVar1,uVar2) + 4;
      }
    }
    else {
      if (iVar5 != 3) {
        return 0x38;
      }
      lVar6 = FUN_1e5dcc0eaa0(lVar11);
      uVar12 = *(longlong *)(lVar9 + 0x6c0) - lVar6;
      if (param_3 < uVar12) {
        iVar5 = thunk_FUN_1e5dcfe86d0(lVar11,param_2,param_3);
        if (iVar5 != 0) {
          return 0x1b;
        }
        *param_4 = *param_4 + param_3;
        param_2 = param_2 + param_3;
        goto LAB_1e5dd02cb20;
      }
      iVar5 = thunk_FUN_1e5dcfe86d0(lVar11,param_2,uVar12);
      if (iVar5 != 0) {
        return 0x1b;
      }
      *param_4 = *param_4 + uVar12;
      param_2 = param_2 + uVar12;
      param_3 = param_3 - uVar12;
      lVar6 = *(longlong *)(lVar9 + 0x6c0);
      uVar7 = FUN_1e5dcc0eab0(lVar11);
      if (lVar6 == 0) {
        pcVar10 = "Cannot write a 0 size RTP packet.";
LAB_1e5dd02cac3:
        FUN_1e5dcfe90a0(param_1,pcVar10);
        FUN_1e5dcfe8570(lVar11);
        *(undefined4 *)(lVar9 + 0x6c8) = 0;
        return 0x17;
      }
      pcVar14 = *(code **)(param_1 + 600);
      if (pcVar14 == (code *)0x0) {
        pcVar14 = *(code **)(param_1 + 0x248);
        uVar13 = *(undefined8 *)(param_1 + 0x208);
      }
      else {
        uVar13 = *(undefined8 *)(param_1 + 0x980);
      }
      FUN_1e5dcffa720(param_1,1);
      lVar8 = (*pcVar14)(uVar7,1,lVar6,uVar13);
      FUN_1e5dcffa720(param_1,0);
      if (lVar8 == 0x10000001) {
        pcVar10 = "Cannot pause RTP";
        goto LAB_1e5dd02cac3;
      }
      if (lVar8 != lVar6) {
        pcVar10 = "Failed writing RTP data";
        goto LAB_1e5dd02cac3;
      }
      FUN_1e5dcfe8570(lVar11);
      *(undefined4 *)(lVar9 + 0x6c8) = 0;
    }
    if (param_3 == 0) {
LAB_1e5dd02cb20:
      iVar5 = 0;
      if (local_res18 != 0) {
        if (((*(int *)(param_1 + 0x13c) == 0) ||
            (*(char *)(*(longlong *)(param_1 + 0x18) + 0x6cc) != '\0')) ||
           ((lVar9 = *(longlong *)(param_1 + 0x100), lVar9 < 0 ||
            ((lVar9 <= *(longlong *)(param_1 + 0x110) ||
             (lVar9 = lVar9 - *(longlong *)(param_1 + 0x110), lVar9 == 0)))))) {
          iVar5 = 0;
        }
        else {
          lVar11 = local_res18;
          if (lVar9 < local_res18) {
            lVar11 = lVar9;
          }
          iVar5 = FUN_1e5dcfe71b0(param_1,1,(longlong)param_2 - local_res18,lVar11);
        }
      }
      return iVar5;
    }
  } while( true );
}

