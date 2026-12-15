/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd023700
 * RVA: 0x423700
 * Ghidra symbol: FUN_1e5dd023700
 * Signature: undefined FUN_1e5dd023700(void)
 */

/* WARNING: Function: __chkstk replaced with injection: alloca_probe */
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

int FUN_1e5dd023700(longlong param_1,char param_2)

{
  longlong lVar1;
  longlong lVar2;
  int iVar3;
  ulonglong uVar4;
  longlong lVar5;
  ulonglong uVar6;
  char *pcVar7;
  undefined *puVar8;
  char cVar9;
  undefined1 auStack_1048 [32];
  undefined1 local_1028 [4096];
  ulonglong local_28;
  undefined8 local_20;
  
  local_20 = 0x1e5dd02371e;
  local_28 = DAT_1e5dd2f8b80 ^ (ulonglong)auStack_1048;
  lVar5 = *(longlong *)(param_1 + 0x1128);
  lVar1 = *(longlong *)(param_1 + 0x1c8);
  lVar2 = *(longlong *)(param_1 + 0x18);
  cVar9 = *(char *)(param_1 + 0xa47);
  if (lVar5 != 0) {
    if (param_2 == '\0') {
      if (lVar5 < 0) {
        iVar3 = FUN_1e5dd03e590(param_1,lVar2 + 0x698,"SIZE %s",*(undefined8 *)(lVar2 + 0x750));
        if (iVar3 != 0) {
          return iVar3;
        }
        FUN_1e5dd0211d0(param_1,0x19);
        return 0;
      }
    }
    else if (lVar5 < 1) goto LAB_1e5dd0238b7;
    cVar9 = '\x01';
    if (*(longlong *)(param_1 + 0x238) != 0) {
      FUN_1e5dcffa720(param_1,1);
      iVar3 = (**(code **)(param_1 + 0x238))
                        (*(undefined8 *)(param_1 + 0x2c8),*(undefined8 *)(param_1 + 0x1128),0);
      FUN_1e5dcffa720(param_1,0);
      if (iVar3 != 0) {
        lVar5 = 0;
        if (iVar3 != 2) {
          FUN_1e5dcfe90a0(param_1,"Could not seek stream");
          return 0x1f;
        }
        do {
          if (*(longlong *)(param_1 + 0x1128) - lVar5 < 0x1001) {
            uVar6 = FUN_1e5dcc05b00();
          }
          else {
            uVar6 = 0x1000;
          }
          uVar4 = (**(code **)(param_1 + 0x1168))
                            (local_1028,1,uVar6,*(undefined8 *)(param_1 + 0x1170));
          lVar5 = lVar5 + uVar4;
          if ((uVar4 == 0) || (uVar6 < uVar4)) {
            FUN_1e5dcfe90a0(param_1,"Failed to read data");
            return 0x1f;
          }
        } while (lVar5 < *(longlong *)(param_1 + 0x1128));
      }
    }
    if ((0 < *(longlong *)(param_1 + 0x1160)) &&
       (lVar5 = *(longlong *)(param_1 + 0x1160) - *(longlong *)(param_1 + 0x1128),
       *(longlong *)(param_1 + 0x1160) = lVar5, lVar5 < 1)) {
      FUN_1e5dcfe9190(param_1,"File already completely uploaded");
      FUN_1e5dd0337a0(param_1);
      *(undefined4 *)(lVar1 + 0x10) = 2;
      FUN_1e5dd0211d0(param_1,0);
      return 0;
    }
  }
LAB_1e5dd0238b7:
  pcVar7 = "STOR %s";
  if (cVar9 != '\0') {
    pcVar7 = "APPE %s";
  }
  iVar3 = FUN_1e5dd03e590(param_1,lVar2 + 0x698,pcVar7,*(undefined8 *)(lVar2 + 0x750));
  if (iVar3 == 0) {
    lVar5 = *(longlong *)(param_1 + 0x18);
    if (*(byte *)(lVar5 + 0x7a6) != 0x21) {
      if (lVar5 == 0) {
        puVar8 = &DAT_1e5dd26f54c;
      }
      else {
        puVar8 = (&PTR_DAT_1e5dd1b9240)[*(byte *)(lVar5 + 0x7a6)];
      }
      FUN_1e5dcfe9350(param_1,"[%s] -> [%s]",puVar8,&DAT_1e5dd1b95d4);
    }
    *(undefined1 *)(lVar5 + 0x7a6) = 0x21;
  }
  return iVar3;
}

