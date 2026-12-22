/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd021ce0
 * RVA: 0x421CE0
 * Ghidra symbol: FUN_1e5dd021ce0
 * Signature: undefined FUN_1e5dd021ce0(void)
 */

int FUN_1e5dd021ce0(longlong param_1,longlong param_2,undefined8 *param_3)

{
  longlong lVar1;
  char cVar2;
  longlong lVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  char cVar6;
  int iVar7;
  int iVar8;
  undefined4 *puVar9;
  longlong lVar10;
  int iVar11;
  undefined8 uVar12;
  undefined *puVar13;
  longlong lVar14;
  longlong lVar15;
  int iVar16;
  int local_res20 [2];
  longlong *in_stack_ffffffffffffff88;
  undefined4 uVar17;
  longlong local_68;
  longlong local_60;
  char *local_58;
  undefined8 local_50;
  undefined1 local_48 [16];
  
  param_2 = param_2 + 0x698;
  local_60 = param_2;
  do {
    if (param_3 == (undefined8 *)0x0) {
      return 0;
    }
    local_58 = (char *)*param_3;
    if (local_58 != (char *)0x0) {
      cVar2 = *local_58;
      if (cVar2 == '*') {
        local_58 = local_58 + 1;
      }
      iVar7 = FUN_1e5dd03e590(param_1,param_2,&DAT_1e5dd24786c,local_58);
      if (iVar7 != 0) {
        return iVar7;
      }
      puVar9 = (undefined4 *)FUN_1e5dd010ae0(local_48);
      iVar11 = 0;
      uVar17 = puVar9[1];
      uVar4 = puVar9[2];
      uVar5 = puVar9[3];
      *(undefined4 *)(param_2 + 0x28) = *puVar9;
      *(undefined4 *)(param_2 + 0x2c) = uVar17;
      *(undefined4 *)(param_2 + 0x30) = uVar4;
      *(undefined4 *)(param_2 + 0x34) = uVar5;
      lVar3 = *(longlong *)(param_1 + 0x18);
      local_50 = *(undefined8 *)(lVar3 + 0x238);
      lVar1 = lVar3 + 0x698;
      FUN_1e5dcfe9350(param_1,"getFTPResponse start");
      iVar16 = 0;
      lVar14 = 0;
      iVar7 = 0;
      do {
        lVar10 = FUN_1e5dd03e6c0(param_1,lVar1,0);
        if (lVar10 < 1) {
          FUN_1e5dcfe90a0(param_1,"FTP response timeout");
          return 0x1c;
        }
        lVar15 = 1000;
        if (lVar10 < 1000) {
          lVar15 = lVar10;
        }
        lVar10 = FUN_1e5dcc0eaa0(lVar3 + 0x6f8);
        uVar17 = (undefined4)((ulonglong)in_stack_ffffffffffffff88 >> 0x20);
        if ((lVar10 == 0) || (1 < iVar11)) {
          cVar6 = FUN_1e5dd0027b0(param_1,0);
          uVar17 = (undefined4)((ulonglong)in_stack_ffffffffffffff88 >> 0x20);
          if (cVar6 != '\0') goto LAB_1e5dd021e39;
          cVar6 = FUN_1e5dd03e310(param_1,lVar1);
          uVar12 = 0xffffffffffffffff;
          if (cVar6 != '\0') {
            uVar12 = local_50;
          }
          iVar8 = FUN_1e5dd015da0(local_50,0xffffffffffffffff,uVar12,lVar15);
          uVar17 = (undefined4)((ulonglong)in_stack_ffffffffffffff88 >> 0x20);
          if (iVar8 < 0) {
            iVar7 = WSAGetLastError();
            FUN_1e5dcfe90a0(param_1,"FTP response aborted due to select/poll error: %d",iVar7);
            return 0x38;
          }
          if (iVar8 != 0) goto LAB_1e5dd021e39;
          iVar8 = FUN_1e5dd007590(param_1);
          if (iVar8 != 0) {
            return 0x2a;
          }
        }
        else {
LAB_1e5dd021e39:
          cVar6 = FUN_1e5dd03e310(param_1,lVar1);
          if ((cVar6 != '\0') && (iVar7 = FUN_1e5dd03e1c0(param_1,lVar1), iVar7 != 0)) break;
          in_stack_ffffffffffffff88 = &local_68;
          iVar7 = FUN_1e5dd03e320(param_1,0,lVar1,local_res20,in_stack_ffffffffffffff88);
          iVar16 = local_res20[0];
          uVar17 = (undefined4)((ulonglong)in_stack_ffffffffffffff88 >> 0x20);
          *(int *)(param_1 + 0x1378) = local_res20[0];
          if (local_res20[0] == 0x1a5) {
            FUN_1e5dcfe9190(param_1,"We got a 421 - timeout");
            lVar1 = *(longlong *)(param_1 + 0x18);
            if (*(byte *)(lVar1 + 0x7a6) != 0) {
              if (lVar1 == 0) {
                puVar13 = &DAT_1e5dd26f54c;
              }
              else {
                puVar13 = (&PTR_DAT_1e5dd1b9240)[*(byte *)(lVar1 + 0x7a6)];
              }
              FUN_1e5dcfe9350(param_1,"[%s] -> [%s]",puVar13,&DAT_1e5dd1b8ed0);
            }
            *(undefined1 *)(lVar1 + 0x7a6) = 0;
            *(undefined1 *)(lVar3 + 0x6a0) = 0;
            FUN_1e5dcfe9350(param_1,"getFTPResponse -> result=%d, nread=%zd, ftpcode=%d",0x1c,lVar14
                            ,CONCAT44(uVar17,0x1a5));
            return 0x1c;
          }
          if (iVar7 != 0) break;
          if ((local_68 == 0) && (lVar10 = FUN_1e5dcc0eaa0(lVar3 + 0x6f8), lVar10 != 0)) {
            iVar11 = iVar11 + 1;
          }
          else {
            iVar11 = 0;
          }
          lVar14 = lVar14 + local_68;
        }
        uVar17 = (undefined4)((ulonglong)in_stack_ffffffffffffff88 >> 0x20);
      } while (iVar16 == 0);
      *(undefined1 *)(lVar3 + 0x6a0) = 0;
      in_stack_ffffffffffffff88 = (longlong *)CONCAT44(uVar17,iVar16);
      FUN_1e5dcfe9350(param_1,"getFTPResponse -> result=%d, nread=%zd, ftpcode=%d",iVar7,lVar14,
                      in_stack_ffffffffffffff88);
      if (iVar7 != 0) {
        return iVar7;
      }
      param_2 = local_60;
      if ((cVar2 != '*') && (399 < iVar16)) {
        FUN_1e5dcfe90a0(param_1,"QUOT string not accepted: %s",local_58);
        return 0x15;
      }
    }
    param_3 = (undefined8 *)param_3[1];
  } while( true );
}

