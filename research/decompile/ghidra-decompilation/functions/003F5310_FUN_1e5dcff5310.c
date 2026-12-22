/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcff5310
 * RVA: 0x3F5310
 * Ghidra symbol: FUN_1e5dcff5310
 * Signature: undefined FUN_1e5dcff5310(void)
 */

int FUN_1e5dcff5310(longlong param_1,longlong param_2,undefined8 param_3,int param_4)

{
  bool bVar1;
  char cVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  longlong lVar6;
  longlong lVar7;
  undefined8 uVar8;
  longlong lVar9;
  undefined8 *puVar10;
  char *local_58;
  undefined8 local_50;
  longlong local_48;
  longlong local_40;
  char *local_38;
  longlong local_30;
  
  local_30 = 0;
  local_40 = 0;
  local_48 = 0;
  local_58 = (char *)0x0;
  lVar6 = FUN_1e5dd02eff0();
  local_50 = 0;
  local_38 = (char *)0x0;
  if (lVar6 == 0) goto LAB_1e5dcff5366;
  iVar3 = FUN_1e5dd02f9e0(lVar6,0,param_3,0x208);
  if (iVar3 != 0) {
    uVar8 = FUN_1e5dd012d50(iVar3);
    FUN_1e5dcfe90a0(param_1,"Unsupported proxy syntax in \'%s\': %s",param_3,uVar8);
    iVar3 = 5;
    goto LAB_1e5dcff5753;
  }
  iVar3 = FUN_1e5dd02f1a0(lVar6,1,&local_50,0);
  if (iVar3 != 0) goto LAB_1e5dcff5366;
  iVar3 = FUN_1e5dcfe83b0("https",local_50);
  if (iVar3 == 0) {
    iVar3 = FUN_1e5dcfe83b0("socks5h",local_50);
    if (iVar3 == 0) {
      iVar3 = FUN_1e5dcfe83b0("socks5",local_50);
      if (iVar3 == 0) {
        iVar3 = FUN_1e5dcfe83b0("socks4a",local_50);
        if (iVar3 == 0) {
          iVar3 = FUN_1e5dcfe83b0("socks4",local_50);
          if ((iVar3 == 0) && (iVar3 = FUN_1e5dcfe83b0("socks",local_50), iVar3 == 0)) {
            iVar3 = FUN_1e5dcfe83b0(&DAT_1e5dd25fcd0,local_50);
            if (iVar3 == 0) {
              FUN_1e5dcfe90a0(param_1,"Unsupported proxy scheme for \'%s\'",param_3);
              iVar3 = 7;
              goto LAB_1e5dcff5753;
            }
          }
          else {
            param_4 = 4;
          }
        }
        else {
          param_4 = 6;
        }
      }
      else {
        param_4 = 5;
      }
    }
    else {
      param_4 = 7;
    }
  }
  else {
    param_4 = (param_4 == 3) + 2;
  }
  cVar2 = FUN_1e5dcfed1b0(param_1,0x10);
  if ((cVar2 == '\0') && (param_4 - 2U < 2)) {
    FUN_1e5dcfe90a0(param_1,
                    "Unsupported proxy \'%s\', libcurl is built without the HTTPS-proxy support.",
                    param_3);
    iVar3 = 4;
    goto LAB_1e5dcff5753;
  }
  bVar1 = param_4 - 4U < 4;
  lVar9 = 0xa8;
  if (!bVar1) {
    lVar9 = 0xe0;
  }
  puVar10 = (undefined8 *)(lVar9 + param_2);
  *(char *)((longlong)puVar10 + 0x24) = (char)param_4;
  iVar4 = FUN_1e5dd02f1a0(lVar6,2,&local_40);
  if (((iVar4 != 0) && (iVar3 = 0, iVar4 != 0xb)) ||
     ((iVar4 = FUN_1e5dd02f1a0(lVar6,3,&local_48), iVar4 != 0 && (iVar3 = 0, iVar4 != 0xc))))
  goto LAB_1e5dcff5753;
  if ((local_40 != 0) || (iVar3 = 0, local_48 != 0)) {
    (*(code *)PTR_thunk_FUN_1e5dd0e06e0_1e5dd2f6da0)(puVar10[5]);
    puVar10[5] = local_40;
    iVar3 = FUN_1e5dcfe21f0(param_1 + 0x1340);
    local_40 = 0;
    if (iVar3 != 0) goto LAB_1e5dcff5753;
    (*(code *)PTR_thunk_FUN_1e5dd0e06e0_1e5dd2f6da0)(puVar10[6]);
    puVar10[6] = 0;
    if ((local_48 == 0) &&
       (local_48 = (*(code *)PTR_FUN_1e5dd2f6db0)(&DAT_1e5dd243c45), local_48 == 0))
    goto LAB_1e5dcff5366;
    puVar10[6] = local_48;
    iVar3 = FUN_1e5dcfe21f0(param_1 + 0x1348,local_48);
    local_48 = 0;
    if (iVar3 != 0) goto LAB_1e5dcff5753;
    *(undefined1 *)(param_2 + 0x3ba) = 1;
  }
  FUN_1e5dd02f1a0(lVar6,6,&local_30);
  if (local_30 == 0) {
    if (*(ushort *)(param_1 + 0x6a8) != 0) {
      uVar5 = (uint)*(ushort *)(param_1 + 0x6a8);
      goto LAB_1e5dcff55f9;
    }
    uVar5 = 0x1bb;
    if (1 < param_4 - 2U) {
      uVar5 = 0x438;
    }
LAB_1e5dcff5612:
    *(uint *)(puVar10 + 4) = uVar5;
    if (((*(int *)(param_2 + 0x174) < 0) || (bVar1)) || (*(longlong *)(param_2 + 0xa8) == 0)) {
      *(uint *)(param_2 + 0x174) = uVar5;
    }
  }
  else {
    uVar5 = FUN_1e5dd0c6a98(local_30,0,10);
    (*(code *)PTR_thunk_FUN_1e5dd0e06e0_1e5dd2f6da0)(local_30);
LAB_1e5dcff55f9:
    if (-1 < (int)uVar5) goto LAB_1e5dcff5612;
  }
  iVar4 = FUN_1e5dd02f1a0(lVar6,5,&local_58);
  if (iVar4 == 0) {
    if ((!bVar1) || (iVar4 = FUN_1e5dcfe83b0("localhost",local_58), iVar4 == 0)) {
LAB_1e5dcff56e6:
      (*(code *)PTR_thunk_FUN_1e5dd0e06e0_1e5dd2f6da0)(*puVar10);
      *puVar10 = local_58;
      if (*local_58 == '[') {
        lVar9 = -1;
        do {
          lVar7 = lVar9;
          lVar9 = lVar7 + 1;
        } while (local_58[lVar7 + 1] != '\0');
        local_58[lVar7] = '\0';
        local_58 = local_58 + 1;
        FUN_1e5dcff6b20(lVar6,param_1,param_2);
      }
      puVar10[2] = local_58;
      local_58 = (char *)0x0;
      goto LAB_1e5dcff5753;
    }
    iVar4 = FUN_1e5dd02f1a0(lVar6,7,&local_38);
    if (iVar4 == 0) {
      if ((*local_38 == '/') && (local_38[1] == '\0')) goto LAB_1e5dcff56e6;
      (*(code *)PTR_thunk_FUN_1e5dd0e06e0_1e5dd2f6da0)(local_58);
      local_58 = (char *)FUN_1e5dcfe99d0("localhost%s",local_38);
      if (local_58 != (char *)0x0) {
        (*(code *)PTR_thunk_FUN_1e5dd0e06e0_1e5dd2f6da0)(*puVar10);
        *puVar10 = local_58;
        puVar10[2] = local_58;
        local_58 = (char *)0x0;
        goto LAB_1e5dcff5753;
      }
    }
  }
LAB_1e5dcff5366:
  iVar3 = 0x1b;
LAB_1e5dcff5753:
  (*(code *)PTR_thunk_FUN_1e5dd0e06e0_1e5dd2f6da0)(local_40);
  (*(code *)PTR_thunk_FUN_1e5dd0e06e0_1e5dd2f6da0)(local_48);
  (*(code *)PTR_thunk_FUN_1e5dd0e06e0_1e5dd2f6da0)(local_58);
  (*(code *)PTR_thunk_FUN_1e5dd0e06e0_1e5dd2f6da0)(local_50);
  (*(code *)PTR_thunk_FUN_1e5dd0e06e0_1e5dd2f6da0)(local_38);
  FUN_1e5dd02f000(lVar6);
  return iVar3;
}

