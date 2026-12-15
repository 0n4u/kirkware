/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd1638b0
 * RVA: 0x5638B0
 * Ghidra symbol: FUN_1e5dd1638b0
 * Signature: undefined FUN_1e5dd1638b0(void)
 */

/* WARNING: Exceeded maximum restarts with more pending */

undefined8
FUN_1e5dd1638b0(undefined8 *param_1,ulonglong *param_2,longlong param_3,undefined8 param_4)

{
  int iVar1;
  ulonglong uVar2;
  ulonglong uVar3;
  ulonglong uVar4;
  undefined1 *puVar5;
  char *pcVar6;
  undefined8 local_a8;
  undefined8 uStack_a0;
  longlong local_98;
  longlong *plStack_90;
  undefined8 local_88;
  undefined8 uStack_80;
  undefined8 local_78;
  undefined8 uStack_70;
  ulonglong local_68;
  longlong lStack_60;
  
  uVar4 = *param_2;
  puVar5 = (undefined1 *)*param_1;
  do {
    if (param_3 == 0) {
      *puVar5 = 0;
      *param_2 = uVar4;
      *param_1 = puVar5;
      return 0;
    }
    local_a8 = 0;
    uStack_a0 = 0;
    local_98 = 0;
    plStack_90 = (longlong *)0x0;
    local_88 = 0;
    uStack_80 = 0;
    local_78 = 0;
    uStack_70 = 0;
    local_68 = 0;
    lStack_60 = 0;
    iVar1 = FUN_1e5dd163e90(param_3,&local_a8);
    if (iVar1 == 0) {
      switch((int)local_a8) {
      case -0x1e522e9c66e:
                    /* WARNING: This code block may not be properly labeled as switch case */
        iVar1 = FUN_1e5dcc2b4f0(puVar5,uVar4,"\n%s    otherName :",param_4);
        if (iVar1 < 0) {
          return 0xffffd680;
        }
        uVar2 = (ulonglong)iVar1;
        if (uVar4 <= uVar2) {
          return 0xffffd680;
        }
        uVar4 = uVar4 - uVar2;
        puVar5 = puVar5 + uVar2;
        if ((local_98 == 8) && (*plStack_90 == 0x40807050501062b)) {
          iVar1 = FUN_1e5dcc2b4f0(puVar5,uVar4,"\n%s        hardware module name :",param_4);
          if ((iVar1 < 0) || (uVar2 = (ulonglong)iVar1, uVar4 <= uVar2)) {
            return 0xffffd680;
          }
          uVar4 = uVar4 - uVar2;
          puVar5 = puVar5 + uVar2;
          iVar1 = FUN_1e5dcc2b4f0(puVar5,uVar4,"\n%s            hardware type          : ",param_4);
          if (iVar1 < 0) {
            return 0xffffd680;
          }
          uVar2 = (ulonglong)iVar1;
          if (uVar4 <= uVar2) {
            return 0xffffd680;
          }
          uVar4 = uVar4 - uVar2;
          puVar5 = puVar5 + uVar2;
          iVar1 = FUN_1e5dd11ee00(puVar5,uVar4,&local_88);
          if (iVar1 < 0) {
            return 0xffffd680;
          }
          uVar2 = (ulonglong)iVar1;
          if (uVar4 <= uVar2) {
            return 0xffffd680;
          }
          uVar4 = uVar4 - uVar2;
          iVar1 = FUN_1e5dcc2b4f0(puVar5 + uVar2,uVar4,"\n%s            hardware serial number : ",
                                  param_4);
          if (iVar1 < 0) {
            return 0xffffd680;
          }
          uVar3 = (ulonglong)iVar1;
          if (uVar4 <= uVar3) {
            return 0xffffd680;
          }
          uVar4 = uVar4 - uVar3;
          puVar5 = puVar5 + uVar2 + uVar3;
          uVar2 = 0;
          if (local_68 != 0) {
            do {
              iVar1 = FUN_1e5dcc2b4f0(puVar5,uVar4,&DAT_1e5dd2245ec,
                                      *(undefined1 *)(lStack_60 + uVar2));
              if (iVar1 < 0) {
                return 0xffffd680;
              }
              uVar3 = (ulonglong)iVar1;
              if (uVar4 <= uVar3) {
                return 0xffffd680;
              }
              uVar4 = uVar4 - uVar3;
              puVar5 = puVar5 + uVar3;
              uVar2 = uVar2 + 1;
            } while (uVar2 < local_68);
          }
        }
        break;
      default:
        iVar1 = FUN_1e5dcc2b4f0(puVar5,uVar4,"\n%s    <unsupported>",param_4);
        if (iVar1 < 0) {
          return 0xffffd680;
        }
        uVar2 = (ulonglong)iVar1;
        if (uVar4 <= uVar2) {
          return 0xffffd680;
        }
        uVar4 = uVar4 - uVar2;
        puVar5 = puVar5 + uVar2;
      }
      if ((int)local_a8 == 4) {
        FUN_1e5dd11e110(uStack_70);
      }
    }
    else {
      pcVar6 = "\n%s    <unsupported>";
      if (iVar1 != -0x2080) {
        pcVar6 = "\n%s    <malformed>";
      }
      iVar1 = FUN_1e5dcc2b4f0(puVar5,uVar4,pcVar6,param_4);
      if (iVar1 < 0) {
        return 0xffffd680;
      }
      uVar2 = (ulonglong)iVar1;
      if (uVar4 <= uVar2) {
        return 0xffffd680;
      }
      uVar4 = uVar4 - uVar2;
      puVar5 = puVar5 + uVar2;
    }
    param_3 = *(longlong *)(param_3 + 0x18);
  } while( true );
}

