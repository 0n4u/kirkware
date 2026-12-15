/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd03f430
 * RVA: 0x43F430
 * Ghidra symbol: FUN_1e5dd03f430
 * Signature: undefined FUN_1e5dd03f430(void)
 */

int FUN_1e5dd03f430(longlong *param_1,longlong param_2,char param_3,undefined4 *param_4)

{
  char cVar1;
  int iVar2;
  int iVar3;
  longlong lVar4;
  longlong lVar5;
  undefined4 uVar6;
  ushort uVar7;
  char *pcVar8;
  undefined4 uVar9;
  int iVar10;
  undefined4 local_res8 [2];
  longlong local_res10;
  undefined4 local_res18;
  undefined4 *local_res20;
  ulonglong in_stack_ffffffffffffff50;
  undefined8 local_88;
  undefined1 local_80 [8];
  undefined1 local_78 [24];
  undefined1 local_60 [32];
  
  local_res10 = *(longlong *)(param_2 + 0x760);
  iVar10 = 0;
  iVar2 = 0;
  lVar4 = *(longlong *)(param_2 + 0x18);
  local_res18 = 0x11;
  if (local_res10 == 0) {
    local_res10 = *(longlong *)*param_1;
  }
  lVar5 = *(longlong *)(param_2 + 0x8c0);
  local_res20 = param_4;
  FUN_1e5dd002b10(param_2,0,&local_88,local_80,local_res8);
  FUN_1e5dd03eae0(local_60);
  FUN_1e5dd03eae0(local_78);
  uVar6 = 1;
  uVar7 = *(ushort *)((longlong)param_1 + 0x1a) & *(ushort *)(param_1 + 3);
  *(char *)(param_1 + 4) = param_3;
  *(undefined2 *)((longlong)param_1 + 0x1c) = 0;
  *local_res20 = 0;
  if (((uVar7 & 0x20) != 0) && (**(char **)(lVar4 + 0x1e8) == '\0')) {
    *(undefined2 *)((longlong)param_1 + 0x1c) = 0x20;
    pcVar8 = "EXTERNAL";
    uVar6 = 4;
    if ((param_3 != '\0') || (*(char *)(param_2 + 0xa63) != '\0')) {
      FUN_1e5dd042e90(*(undefined8 *)(lVar4 + 0x1e0),local_78);
    }
    goto LAB_1e5dd03f52e;
  }
  iVar3 = iVar10;
  if (*(longlong *)(param_2 + 0x1328) == 0) goto LAB_1e5dd03f5d3;
  if ((((uVar7 & 0x10) != 0) && (cVar1 = FUN_1e5dd043a60(), cVar1 != '\0')) &&
     (cVar1 = FUN_1e5dd038740(*(undefined8 *)(lVar4 + 0x1e0)), cVar1 != '\0')) {
    *(undefined1 *)((longlong)param_1 + 0x1f) = 0;
    pcVar8 = "GSSAPI";
    local_res18 = 0xb;
    uVar6 = 10;
    *(undefined2 *)((longlong)param_1 + 0x1c) = 0x10;
    if ((param_3 != '\0') ||
       (uVar9 = local_res18, iVar2 = iVar10, *(char *)(param_2 + 0xa63) != '\0')) {
      iVar3 = FUN_1e5dd043720(param_2,*(undefined8 *)(lVar4 + 0x1e0),*(undefined8 *)(lVar4 + 0x1e8),
                              local_res10,*(undefined8 *)(lVar4 + 0x68),
                              in_stack_ffffffffffffff50 & 0xffffffffffffff00,0,lVar4 + 0x410,
                              local_78);
      goto LAB_1e5dd03f856;
    }
    goto LAB_1e5dd03f534;
  }
  if (((uVar7 & 8) == 0) || (cVar1 = FUN_1e5dd037e80(), cVar1 == '\0')) {
    if ((uVar7 & 4) != 0) {
      pcVar8 = "CRAM-MD5";
      *(undefined2 *)((longlong)param_1 + 0x1c) = 4;
      uVar6 = 5;
      goto LAB_1e5dd03f52e;
    }
    if (((uVar7 & 0x40) == 0) || (cVar1 = FUN_1e5dd040620(), cVar1 == '\0')) {
      if (((uVar7 & 0x100) == 0) || (lVar5 == 0)) {
        if (((char)uVar7 < '\0') && (lVar5 != 0)) {
          *(undefined2 *)((longlong)param_1 + 0x1c) = 0x80;
          pcVar8 = "XOAUTH2";
          uVar6 = 0xd;
          if ((param_3 == '\0') && (*(char *)(param_2 + 0xa63) == '\0')) goto LAB_1e5dd03f52e;
          iVar3 = FUN_1e5dd0432c0(*(undefined8 *)(lVar4 + 0x1e0),lVar5,local_78);
        }
        else {
          if ((uVar7 & 2) == 0) {
            iVar3 = iVar2;
            if ((uVar7 & 1) == 0) goto LAB_1e5dd03f5d3;
            *(undefined2 *)((longlong)param_1 + 0x1c) = 1;
            uVar6 = 2;
            pcVar8 = "LOGIN";
            uVar9 = 3;
            if ((param_3 != '\0') || (iVar2 = iVar10, *(char *)(param_2 + 0xa63) != '\0')) {
              FUN_1e5dd042e90(*(undefined8 *)(lVar4 + 0x1e0),local_78);
              iVar2 = iVar10;
            }
            goto LAB_1e5dd03f534;
          }
          *(undefined2 *)((longlong)param_1 + 0x1c) = 2;
          pcVar8 = "PLAIN";
          if ((param_3 == '\0') && (*(char *)(param_2 + 0xa63) == '\0')) goto LAB_1e5dd03f52e;
          iVar3 = FUN_1e5dd042ec0(*(undefined8 *)(lVar4 + 0x1f8),*(undefined8 *)(lVar4 + 0x1e0),
                                  *(undefined8 *)(lVar4 + 0x1e8),local_78);
        }
      }
      else {
        local_res18 = 0xe;
        pcVar8 = "OAUTHBEARER";
        *(undefined2 *)((longlong)param_1 + 0x1c) = 0x100;
        uVar6 = 0xd;
        if ((param_3 == '\0') && (uVar9 = local_res18, *(char *)(param_2 + 0xa63) == '\0'))
        goto LAB_1e5dd03f534;
        iVar3 = FUN_1e5dd043240(*(undefined8 *)(lVar4 + 0x1e0),local_88,local_res8[0],lVar5,local_78
                               );
      }
LAB_1e5dd03f856:
      uVar9 = local_res18;
      iVar2 = iVar3;
      if (iVar3 != 0) goto LAB_1e5dd03f5d3;
    }
    else {
      local_res18 = 9;
      pcVar8 = "NTLM";
      *(undefined2 *)((longlong)param_1 + 0x1c) = 0x40;
      uVar6 = 8;
      if ((param_3 != '\0') ||
         (uVar9 = local_res18, iVar2 = iVar10, *(char *)(param_2 + 0xa63) != '\0')) {
        iVar3 = FUN_1e5dd040160(param_2,*(undefined8 *)(lVar4 + 0x1e0),
                                *(undefined8 *)(lVar4 + 0x1e8),local_res10,local_88,lVar4 + 0x4a0,
                                local_78);
        goto LAB_1e5dd03f856;
      }
    }
  }
  else {
    pcVar8 = "DIGEST-MD5";
    *(undefined2 *)((longlong)param_1 + 0x1c) = 8;
    uVar6 = 6;
LAB_1e5dd03f52e:
    uVar9 = 0x11;
    iVar2 = iVar10;
  }
LAB_1e5dd03f534:
  param_1[2] = (longlong)pcVar8;
  lVar4 = FUN_1e5dcc0eaa0(local_78);
  if (lVar4 != 0) {
    iVar2 = FUN_1e5dd03f8c0(param_1,local_78);
  }
  if (*(longlong *)(*param_1 + 0x28) != 0) {
    lVar4 = FUN_1e5dcc0f3b0(local_78);
    lVar5 = -1;
    do {
      lVar5 = lVar5 + 1;
    } while (pcVar8[lVar5] != '\0');
    if (*(ulonglong *)(*param_1 + 0x28) < (ulonglong)(lVar4 + lVar5)) {
      FUN_1e5dd03eab0(local_78);
    }
  }
  iVar3 = iVar2;
  if ((iVar2 == 0) && (iVar3 = (**(code **)(*param_1 + 8))(param_2,pcVar8,local_78), iVar3 == 0)) {
    *local_res20 = 1;
    lVar4 = FUN_1e5dcc0eaa0(local_78);
    if (lVar4 != 0) {
      uVar6 = uVar9;
    }
    *(undefined4 *)(param_1 + 1) = uVar6;
  }
LAB_1e5dd03f5d3:
  FUN_1e5dd03eab0(local_78);
  return iVar3;
}

