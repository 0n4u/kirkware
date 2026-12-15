/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd10e2f0
 * RVA: 0x50E2F0
 * Ghidra symbol: FUN_1e5dd10e2f0
 * Signature: undefined FUN_1e5dd10e2f0(void)
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

ulonglong FUN_1e5dd10e2f0(longlong param_1,longlong *param_2,ulonglong param_3)

{
  short sVar1;
  uint uVar2;
  int iVar3;
  ulonglong uVar4;
  longlong lVar5;
  longlong lVar6;
  longlong lVar7;
  ulonglong uVar8;
  undefined1 local_38 [8];
  short local_30;
  
  if (param_3 < 2) {
    uVar4 = FUN_1e5dd10e020(param_1,*param_2);
    return uVar4;
  }
  lVar5 = _calloc_base(param_3,0x10);
  if (lVar5 == 0) {
    return 0xffffb280;
  }
  FUN_1e5dd108220(local_38);
  uVar4 = param_3;
  lVar6 = lVar5;
  do {
    FUN_1e5dd108220(lVar6);
    lVar6 = lVar6 + 0x10;
    uVar4 = uVar4 - 1;
  } while (uVar4 != 0);
  uVar2 = FUN_1e5dd1054c0(lVar5,*param_2 + 0x20);
  uVar4 = (ulonglong)uVar2;
  if (uVar2 == 0) {
    uVar8 = 1;
    lVar6 = lVar5;
    do {
      lVar7 = lVar6 + 0x10;
      uVar2 = FUN_1e5dd10a4d0(lVar7,lVar6,param_2[uVar8] + 0x20);
      uVar4 = (ulonglong)uVar2;
      if (uVar2 != 0) goto LAB_1e5dd10eb67;
      if (*(longlong *)(param_1 + 0x90) == 0) {
        uVar2 = FUN_1e5dd10a300(lVar7,lVar7,param_1 + 8);
        uVar4 = (ulonglong)uVar2;
      }
      else {
        if (((*(short *)(lVar6 + 0x18) < 0) && (iVar3 = FUN_1e5dd105390(lVar7,0), iVar3 != 0)) ||
           (uVar4 = FUN_1e5dd1052e0(lVar7), (ulonglong)(*(longlong *)(param_1 + 0x78) * 2) < uVar4))
        goto LAB_1e5dd10eb62;
        uVar2 = (**(code **)(param_1 + 0x90))(lVar7);
        uVar4 = (ulonglong)uVar2;
        if (uVar2 == 0) {
          sVar1 = *(short *)(lVar6 + 0x18);
          while ((sVar1 < 0 && (iVar3 = FUN_1e5dd105390(lVar7,0), iVar3 != 0))) {
            uVar2 = FUN_1e5dd1052d0(lVar7,lVar7,param_1 + 8);
            uVar4 = (ulonglong)uVar2;
            if (uVar2 != 0) goto LAB_1e5dd10e499;
            sVar1 = *(short *)(lVar6 + 0x18);
          }
          iVar3 = FUN_1e5dd1053e0(lVar7,param_1 + 8);
          while (-1 < iVar3) {
            uVar2 = FUN_1e5dd10b210(lVar7,lVar7,param_1 + 8);
            uVar4 = (ulonglong)uVar2;
            if (uVar2 != 0) break;
            iVar3 = FUN_1e5dd1053e0(lVar7,param_1 + 8);
          }
        }
      }
LAB_1e5dd10e499:
      if ((int)uVar4 != 0) goto LAB_1e5dd10eb67;
      _DAT_1e5dd3e8a78 = _DAT_1e5dd3e8a78 + 1;
      uVar8 = uVar8 + 1;
      lVar6 = lVar7;
    } while (uVar8 < param_3);
    lVar6 = param_3 * 0x10 + -0x10 + lVar5;
    uVar2 = FUN_1e5dd108230(lVar6,lVar6,param_1 + 8);
    uVar4 = (ulonglong)uVar2;
    uVar8 = param_3;
    if (uVar2 == 0) {
      do {
        uVar8 = uVar8 - 1;
        if (uVar8 == 0) {
          uVar2 = FUN_1e5dd1054c0(local_38,lVar5);
          uVar4 = (ulonglong)uVar2;
          if (uVar2 != 0) break;
        }
        else {
          lVar6 = uVar8 * 0x10 + lVar5;
          uVar2 = FUN_1e5dd10a4d0(local_38,lVar6,lVar6 + -0x10);
          uVar4 = (ulonglong)uVar2;
          if (uVar2 != 0) break;
          if (*(longlong *)(param_1 + 0x90) == 0) {
            uVar2 = FUN_1e5dd10a300(local_38,local_38,param_1 + 8);
            uVar4 = (ulonglong)uVar2;
          }
          else {
            if (((local_30 < 0) && (iVar3 = FUN_1e5dd105390(local_38,0), iVar3 != 0)) ||
               (uVar4 = FUN_1e5dd1052e0(local_38),
               (ulonglong)(*(longlong *)(param_1 + 0x78) * 2) < uVar4)) goto LAB_1e5dd10eb62;
            uVar2 = (**(code **)(param_1 + 0x90))(local_38);
            while (uVar4 = (ulonglong)uVar2, uVar2 == 0) {
              if ((-1 < local_30) || (iVar3 = FUN_1e5dd105390(local_38,0), iVar3 == 0)) {
                iVar3 = FUN_1e5dd1053e0(local_38,param_1 + 8);
                goto joined_r0x01e5dd10e5bb;
              }
              uVar2 = FUN_1e5dd1052d0(local_38,local_38,param_1 + 8);
            }
          }
LAB_1e5dd10e5e8:
          if ((int)uVar4 != 0) break;
          _DAT_1e5dd3e8a78 = _DAT_1e5dd3e8a78 + 1;
          lVar6 = uVar8 * 0x10 + -0x10 + lVar5;
          uVar2 = FUN_1e5dd10a4d0(lVar6,uVar8 * 0x10 + lVar5,param_2[uVar8] + 0x20);
          uVar4 = (ulonglong)uVar2;
          if (uVar2 != 0) break;
          if (*(longlong *)(param_1 + 0x90) == 0) {
            uVar2 = FUN_1e5dd10a300(lVar6,lVar6,param_1 + 8);
            uVar4 = (ulonglong)uVar2;
          }
          else {
            if (((*(short *)(lVar6 + 8) < 0) && (iVar3 = FUN_1e5dd105390(lVar6,0), iVar3 != 0)) ||
               (uVar4 = FUN_1e5dd1052e0(lVar6),
               (ulonglong)(*(longlong *)(param_1 + 0x78) * 2) < uVar4)) goto LAB_1e5dd10eb62;
            uVar2 = (**(code **)(param_1 + 0x90))(lVar6);
            uVar4 = (ulonglong)uVar2;
            if (uVar2 == 0) {
              sVar1 = *(short *)(lVar6 + 8);
              while ((sVar1 < 0 && (iVar3 = FUN_1e5dd105390(lVar6,0), iVar3 != 0))) {
                uVar2 = FUN_1e5dd1052d0(lVar6,lVar6,param_1 + 8);
                uVar4 = (ulonglong)uVar2;
                if (uVar2 != 0) goto LAB_1e5dd10e6f5;
                sVar1 = *(short *)(lVar6 + 8);
              }
              iVar3 = FUN_1e5dd1053e0(lVar6,param_1 + 8);
              while (-1 < iVar3) {
                uVar2 = FUN_1e5dd10b210(lVar6,lVar6,param_1 + 8);
                uVar4 = (ulonglong)uVar2;
                if (uVar2 != 0) break;
                iVar3 = FUN_1e5dd1053e0(lVar6,param_1 + 8);
              }
            }
          }
LAB_1e5dd10e6f5:
          if ((int)uVar4 != 0) break;
          _DAT_1e5dd3e8a78 = _DAT_1e5dd3e8a78 + 1;
        }
        lVar6 = param_2[uVar8];
        lVar7 = lVar6 + 0x10;
        uVar2 = FUN_1e5dd10a4d0(lVar7,lVar7,local_38);
        uVar4 = (ulonglong)uVar2;
        if (uVar2 != 0) break;
        if (*(longlong *)(param_1 + 0x90) == 0) {
          uVar2 = FUN_1e5dd10a300(lVar7,lVar7,param_1 + 8);
          uVar4 = (ulonglong)uVar2;
        }
        else {
          if (((*(short *)(lVar6 + 0x18) < 0) && (iVar3 = FUN_1e5dd105390(lVar7,0), iVar3 != 0)) ||
             (uVar4 = FUN_1e5dd1052e0(lVar7), (ulonglong)(*(longlong *)(param_1 + 0x78) * 2) < uVar4
             )) goto LAB_1e5dd10eb62;
          uVar2 = (**(code **)(param_1 + 0x90))(lVar7);
          uVar4 = (ulonglong)uVar2;
          if (uVar2 == 0) {
            sVar1 = *(short *)(lVar6 + 0x18);
            while ((sVar1 < 0 && (iVar3 = FUN_1e5dd105390(lVar7,0), iVar3 != 0))) {
              uVar2 = FUN_1e5dd1052d0(lVar7,lVar7,param_1 + 8);
              uVar4 = (ulonglong)uVar2;
              if (uVar2 != 0) goto LAB_1e5dd10e805;
              sVar1 = *(short *)(lVar6 + 0x18);
            }
            iVar3 = FUN_1e5dd1053e0(lVar7,param_1 + 8);
            while (-1 < iVar3) {
              uVar2 = FUN_1e5dd10b210(lVar7,lVar7,param_1 + 8);
              uVar4 = (ulonglong)uVar2;
              if (uVar2 != 0) break;
              iVar3 = FUN_1e5dd1053e0(lVar7,param_1 + 8);
            }
          }
        }
LAB_1e5dd10e805:
        if ((int)uVar4 != 0) break;
        _DAT_1e5dd3e8a78 = _DAT_1e5dd3e8a78 + 1;
        uVar2 = FUN_1e5dd10a4d0(local_38,local_38,local_38);
        uVar4 = (ulonglong)uVar2;
        if (uVar2 != 0) break;
        if (*(longlong *)(param_1 + 0x90) == 0) {
          uVar2 = FUN_1e5dd10a300(local_38,local_38,param_1 + 8);
          uVar4 = (ulonglong)uVar2;
        }
        else {
          if (((local_30 < 0) && (iVar3 = FUN_1e5dd105390(local_38,0), iVar3 != 0)) ||
             (uVar4 = FUN_1e5dd1052e0(local_38),
             (ulonglong)(*(longlong *)(param_1 + 0x78) * 2) < uVar4)) goto LAB_1e5dd10eb62;
          uVar2 = (**(code **)(param_1 + 0x90))(local_38);
          while (uVar4 = (ulonglong)uVar2, uVar2 == 0) {
            if ((-1 < local_30) || (iVar3 = FUN_1e5dd105390(local_38,0), iVar3 == 0)) {
              iVar3 = FUN_1e5dd1053e0(local_38,param_1 + 8);
              goto joined_r0x01e5dd10e8db;
            }
            uVar2 = FUN_1e5dd1052d0(local_38,local_38,param_1 + 8);
          }
        }
LAB_1e5dd10e908:
        if ((int)uVar4 != 0) break;
        _DAT_1e5dd3e8a78 = _DAT_1e5dd3e8a78 + 1;
        lVar6 = param_2[uVar8];
        uVar2 = FUN_1e5dd10a4d0(lVar6,lVar6,local_38);
        uVar4 = (ulonglong)uVar2;
        if (uVar2 != 0) break;
        if (*(longlong *)(param_1 + 0x90) == 0) {
          uVar2 = FUN_1e5dd10a300(lVar6,lVar6,param_1 + 8);
          uVar4 = (ulonglong)uVar2;
        }
        else {
          if (((*(short *)(lVar6 + 8) < 0) && (iVar3 = FUN_1e5dd105390(lVar6,0), iVar3 != 0)) ||
             (uVar4 = FUN_1e5dd1052e0(lVar6), (ulonglong)(*(longlong *)(param_1 + 0x78) * 2) < uVar4
             )) goto LAB_1e5dd10eb62;
          uVar2 = (**(code **)(param_1 + 0x90))(lVar6);
          uVar4 = (ulonglong)uVar2;
          if (uVar2 == 0) {
            sVar1 = *(short *)(lVar6 + 8);
            while ((sVar1 < 0 && (iVar3 = FUN_1e5dd105390(lVar6,0), iVar3 != 0))) {
              uVar2 = FUN_1e5dd1052d0(lVar6,lVar6,param_1 + 8);
              uVar4 = (ulonglong)uVar2;
              if (uVar2 != 0) goto LAB_1e5dd10ea05;
              sVar1 = *(short *)(lVar6 + 8);
            }
            iVar3 = FUN_1e5dd1053e0(lVar6,param_1 + 8);
            while (-1 < iVar3) {
              uVar2 = FUN_1e5dd10b210(lVar6,lVar6,param_1 + 8);
              uVar4 = (ulonglong)uVar2;
              if (uVar2 != 0) break;
              iVar3 = FUN_1e5dd1053e0(lVar6,param_1 + 8);
            }
          }
        }
LAB_1e5dd10ea05:
        if ((int)uVar4 != 0) break;
        _DAT_1e5dd3e8a78 = _DAT_1e5dd3e8a78 + 1;
        lVar6 = param_2[uVar8];
        lVar7 = lVar6 + 0x10;
        uVar2 = FUN_1e5dd10a4d0(lVar7,lVar7,local_38);
        uVar4 = (ulonglong)uVar2;
        if (uVar2 != 0) break;
        if (*(longlong *)(param_1 + 0x90) == 0) {
          uVar2 = FUN_1e5dd10a300(lVar7,lVar7,param_1 + 8);
          uVar4 = (ulonglong)uVar2;
        }
        else {
          if (((*(short *)(lVar6 + 0x18) < 0) && (iVar3 = FUN_1e5dd105390(lVar7,0), iVar3 != 0)) ||
             (uVar4 = FUN_1e5dd1052e0(lVar7), (ulonglong)(*(longlong *)(param_1 + 0x78) * 2) < uVar4
             )) goto LAB_1e5dd10eb62;
          uVar2 = (**(code **)(param_1 + 0x90))(lVar7);
          uVar4 = (ulonglong)uVar2;
          if (uVar2 == 0) {
            sVar1 = *(short *)(lVar6 + 0x18);
            while ((sVar1 < 0 && (iVar3 = FUN_1e5dd105390(lVar7,0), iVar3 != 0))) {
              uVar2 = FUN_1e5dd1052d0(lVar7,lVar7,param_1 + 8);
              uVar4 = (ulonglong)uVar2;
              if (uVar2 != 0) goto LAB_1e5dd10eb05;
              sVar1 = *(short *)(lVar6 + 0x18);
            }
            iVar3 = FUN_1e5dd1053e0(lVar7,param_1 + 8);
            while (-1 < iVar3) {
              uVar2 = FUN_1e5dd10b210(lVar7,lVar7,param_1 + 8);
              uVar4 = (ulonglong)uVar2;
              if (uVar2 != 0) break;
              iVar3 = FUN_1e5dd1053e0(lVar7,param_1 + 8);
            }
          }
        }
LAB_1e5dd10eb05:
        if ((int)uVar4 != 0) break;
        _DAT_1e5dd3e8a78 = _DAT_1e5dd3e8a78 + 1;
        uVar2 = FUN_1e5dd10b110(param_2[uVar8],*(undefined2 *)(param_1 + 0x12));
        uVar4 = (ulonglong)uVar2;
        if (uVar2 != 0) break;
        uVar2 = FUN_1e5dd10b110(param_2[uVar8] + 0x10,*(undefined2 *)(param_1 + 0x12));
        uVar4 = (ulonglong)uVar2;
        if (uVar2 != 0) break;
        uVar2 = FUN_1e5dd10a240(param_2[uVar8] + 0x20,1);
        uVar4 = (ulonglong)uVar2;
        if ((uVar2 != 0) || (uVar8 == 0)) break;
      } while( true );
    }
  }
LAB_1e5dd10eb67:
  FUN_1e5dd107710(local_38);
  lVar6 = lVar5;
  do {
    FUN_1e5dd107710(lVar6);
    lVar6 = lVar6 + 0x10;
    param_3 = param_3 - 1;
  } while (param_3 != 0);
  thunk_FUN_1e5dd0e06e0(lVar5);
  return uVar4;
joined_r0x01e5dd10e5bb:
  if (iVar3 < 0) goto LAB_1e5dd10e5e8;
  uVar2 = FUN_1e5dd10b210(local_38,local_38,param_1 + 8);
  uVar4 = (ulonglong)uVar2;
  if (uVar2 != 0) goto LAB_1e5dd10e5e8;
  iVar3 = FUN_1e5dd1053e0(local_38,param_1 + 8);
  goto joined_r0x01e5dd10e5bb;
joined_r0x01e5dd10e8db:
  if (iVar3 < 0) goto LAB_1e5dd10e908;
  uVar2 = FUN_1e5dd10b210(local_38,local_38,param_1 + 8);
  uVar4 = (ulonglong)uVar2;
  if (uVar2 != 0) goto LAB_1e5dd10e908;
  iVar3 = FUN_1e5dd1053e0(local_38,param_1 + 8);
  goto joined_r0x01e5dd10e8db;
LAB_1e5dd10eb62:
  uVar4 = 0xffffb080;
  goto LAB_1e5dd10eb67;
}

