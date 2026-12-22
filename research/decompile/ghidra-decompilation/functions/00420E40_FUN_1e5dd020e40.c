/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd020e40
 * RVA: 0x420E40
 * Ghidra symbol: FUN_1e5dd020e40
 * Signature: undefined FUN_1e5dd020e40(void)
 */

int FUN_1e5dd020e40(longlong param_1,longlong *param_2,int *param_3)

{
  longlong lVar1;
  longlong lVar2;
  char cVar3;
  int iVar4;
  int iVar5;
  longlong lVar6;
  int iVar7;
  undefined8 uVar8;
  undefined *puVar9;
  longlong lVar10;
  int local_res8 [2];
  int local_res10 [2];
  longlong local_res18;
  undefined8 local_res20;
  longlong *in_stack_ffffffffffffffa8;
  undefined4 uVar11;
  
  lVar2 = *(longlong *)(param_1 + 0x18);
  iVar7 = 0;
  iVar5 = 0;
  local_res8[0] = 0;
  local_res20 = *(undefined8 *)(lVar2 + 0x238);
  lVar1 = lVar2 + 0x698;
  FUN_1e5dcfe9350(param_1,"getFTPResponse start");
  uVar11 = (undefined4)((ulonglong)in_stack_ffffffffffffffa8 >> 0x20);
  if (param_3 == (int *)0x0) {
    param_3 = local_res8;
  }
  else {
    *param_3 = 0;
  }
  *param_2 = 0;
  iVar4 = *param_3;
  do {
    if (iVar4 != 0) {
LAB_1e5dd020ff5:
      *(undefined1 *)(lVar2 + 0x6a0) = 0;
      FUN_1e5dcfe9350(param_1,"getFTPResponse -> result=%d, nread=%zd, ftpcode=%d",iVar5,*param_2,
                      CONCAT44(uVar11,*param_3));
      return iVar5;
    }
    lVar6 = FUN_1e5dd03e6c0(param_1,lVar1,0);
    if (lVar6 < 1) {
      FUN_1e5dcfe90a0(param_1,"FTP response timeout");
      return 0x1c;
    }
    lVar10 = 1000;
    if (lVar6 < 1000) {
      lVar10 = lVar6;
    }
    lVar6 = FUN_1e5dcc0eaa0(lVar2 + 0x6f8);
    uVar11 = (undefined4)((ulonglong)in_stack_ffffffffffffffa8 >> 0x20);
    if ((lVar6 == 0) || (1 < iVar7)) {
      cVar3 = FUN_1e5dd0027b0(param_1,0);
      uVar11 = (undefined4)((ulonglong)in_stack_ffffffffffffffa8 >> 0x20);
      if (cVar3 != '\0') goto LAB_1e5dd020f5d;
      cVar3 = FUN_1e5dd03e310(param_1,lVar1);
      uVar8 = 0xffffffffffffffff;
      if (cVar3 != '\0') {
        uVar8 = local_res20;
      }
      iVar4 = FUN_1e5dd015da0(local_res20,0xffffffffffffffff,uVar8,lVar10);
      uVar11 = (undefined4)((ulonglong)in_stack_ffffffffffffffa8 >> 0x20);
      if (iVar4 < 0) {
        iVar5 = WSAGetLastError();
        FUN_1e5dcfe90a0(param_1,"FTP response aborted due to select/poll error: %d",iVar5);
        return 0x38;
      }
      if (iVar4 != 0) goto LAB_1e5dd020f5d;
      iVar4 = FUN_1e5dd007590(param_1);
      if (iVar4 != 0) {
        return 0x2a;
      }
    }
    else {
LAB_1e5dd020f5d:
      cVar3 = FUN_1e5dd03e310(param_1,lVar1);
      if ((cVar3 != '\0') && (iVar5 = FUN_1e5dd03e1c0(param_1,lVar1), iVar5 != 0))
      goto LAB_1e5dd020ff5;
      in_stack_ffffffffffffffa8 = &local_res18;
      iVar5 = FUN_1e5dd03e320(param_1,0,lVar1,local_res10,in_stack_ffffffffffffffa8);
      iVar4 = local_res10[0];
      uVar11 = (undefined4)((ulonglong)in_stack_ffffffffffffffa8 >> 0x20);
      *(int *)(param_1 + 0x1378) = local_res10[0];
      *param_3 = local_res10[0];
      if (iVar4 == 0x1a5) {
        FUN_1e5dcfe9190(param_1,"We got a 421 - timeout");
        lVar1 = *(longlong *)(param_1 + 0x18);
        if (*(byte *)(lVar1 + 0x7a6) != 0) {
          if (lVar1 == 0) {
            puVar9 = &DAT_1e5dd26f54c;
          }
          else {
            puVar9 = (&PTR_DAT_1e5dd1b9240)[*(byte *)(lVar1 + 0x7a6)];
          }
          FUN_1e5dcfe9350(param_1,"[%s] -> [%s]",puVar9,&DAT_1e5dd1b8ed0);
        }
        *(undefined1 *)(lVar1 + 0x7a6) = 0;
        iVar5 = 0x1c;
        goto LAB_1e5dd020ff5;
      }
      if (iVar5 != 0) goto LAB_1e5dd020ff5;
      if ((local_res18 == 0) && (lVar6 = FUN_1e5dcc0eaa0(lVar2 + 0x6f8), lVar6 != 0)) {
        iVar7 = iVar7 + 1;
      }
      else {
        iVar7 = 0;
      }
      *param_2 = *param_2 + local_res18;
    }
    uVar11 = (undefined4)((ulonglong)in_stack_ffffffffffffffa8 >> 0x20);
    iVar4 = *param_3;
  } while( true );
}

