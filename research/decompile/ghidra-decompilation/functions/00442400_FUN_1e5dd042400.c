/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd042400
 * RVA: 0x442400
 * Ghidra symbol: FUN_1e5dd042400
 * Signature: undefined FUN_1e5dd042400(void)
 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

bool FUN_1e5dd042400(byte *param_1,byte *param_2,int param_3)

{
  byte *pbVar1;
  bool bVar2;
  int iVar3;
  byte bVar4;
  bool bVar5;
  bool bVar6;
  undefined1 auStack_168 [32];
  byte *local_148 [2];
  char local_138 [256];
  char local_38;
  char local_37;
  char local_36;
  char local_35;
  char local_34;
  char local_33;
  char local_32;
  char local_31;
  char local_30;
  char local_2f;
  char local_2e;
  ulonglong local_28;
  
  local_28 = DAT_1e5dd2f8b80 ^ (ulonglong)auStack_168;
  FUN_1e5dd16b110(local_138,0,0x10f);
LAB_1e5dd042440:
  do {
    while( true ) {
      bVar4 = *param_1;
      if (bVar4 == 0) {
        return *param_2 != 0;
      }
      if (bVar4 == 0x2a) {
        if (param_3 == 0) {
          return true;
        }
        bVar4 = param_1[1];
        do {
          if (bVar4 == 0) {
            return false;
          }
          if (bVar4 == 0x3f) {
            bVar4 = *param_2;
            param_2 = param_2 + 1;
            if (bVar4 == 0) {
              return true;
            }
          }
          else if (bVar4 != 0x2a) {
            if (*param_2 == 0) {
              return true;
            }
            do {
              iVar3 = FUN_1e5dd042400(param_1 + 1,param_2,param_3 + -1);
              if (iVar3 == 0) {
                return false;
              }
              param_2 = param_2 + 1;
            } while (*param_2 != 0);
            return true;
          }
          bVar4 = param_1[2];
          param_1 = param_1 + 1;
        } while( true );
      }
      if (bVar4 != 0x3f) break;
      if (*param_2 == 0) {
        return true;
      }
LAB_1e5dd0425ea:
      param_1 = param_1 + 1;
      param_2 = param_2 + 1;
    }
    if (bVar4 != 0x5b) {
      if (bVar4 != 0x5c) {
        if (bVar4 != *param_2) {
          return true;
        }
        goto LAB_1e5dd0425ea;
      }
      bVar4 = param_1[1];
      pbVar1 = param_1 + 1;
      if (bVar4 == 0) {
        bVar4 = 0x5c;
        pbVar1 = param_1;
      }
      param_1 = pbVar1 + 1;
      if (*param_2 != bVar4) {
        return true;
      }
      param_2 = param_2 + 1;
      goto LAB_1e5dd042440;
    }
    local_148[0] = param_1 + 1;
    iVar3 = FUN_1e5dd042a60(local_148);
    if (iVar3 == 0) {
      return true;
    }
    bVar4 = *param_2;
    bVar2 = false;
    if (bVar4 == 0) {
      return true;
    }
    if (local_138[bVar4] == '\0') {
      if (local_37 == '\0') {
        if (local_34 != '\0') goto LAB_1e5dd0424df;
        if (local_36 != '\0') {
          bVar2 = (byte)(bVar4 - 0x30) < 10;
          goto LAB_1e5dd0425b7;
        }
        if (local_35 != '\0') {
          if (((byte)(bVar4 - 0x30) < 10) || ((byte)(bVar4 + 0x9f) < 6)) goto LAB_1e5dd0425b5;
          bVar5 = (byte)(bVar4 + 0xbf) < 5;
          bVar6 = (byte)(bVar4 + 0xbf) == 5;
          goto LAB_1e5dd0425b3;
        }
        if (local_33 == '\0') {
          if (local_2f == '\0') {
            if (local_2e == '\0') {
              if (local_31 == '\0') {
                if (local_32 == '\0') {
                  if (local_30 != '\0') {
                    if (4 < (byte)(bVar4 - 9)) {
                      bVar5 = (byte)(bVar4 - 0x21) < 0x5d;
                      bVar6 = (byte)(bVar4 - 0x21) == 0x5d;
                      goto LAB_1e5dd0425b3;
                    }
                    goto LAB_1e5dd0425b5;
                  }
                }
                else if ((bVar4 == 0x20) || (bVar4 == 9)) goto LAB_1e5dd0425b5;
              }
              else {
                bVar2 = (byte)(bVar4 + 0x9f) < 0x1a;
              }
            }
            else {
              bVar2 = (byte)(bVar4 + 0xbf) < 0x1a;
            }
            goto LAB_1e5dd0425b7;
          }
          if (bVar4 != 0x20) {
            bVar5 = (byte)(bVar4 - 9) < 4;
            bVar6 = (byte)(bVar4 - 9) == 4;
            goto LAB_1e5dd0425b3;
          }
        }
        else if (4 < (byte)(bVar4 - 9)) {
          bVar5 = (byte)(bVar4 - 0x20) < 0x5e;
          bVar6 = (byte)(bVar4 - 0x20) == 0x5e;
          goto LAB_1e5dd0425b3;
        }
        goto LAB_1e5dd0425b5;
      }
      if ((byte)(bVar4 - 0x30) < 10) goto LAB_1e5dd0425b5;
LAB_1e5dd0424df:
      if ((byte)(bVar4 + 0x9f) < 0x1a) goto LAB_1e5dd0425b5;
      bVar5 = (byte)(bVar4 + 0xbf) < 0x19;
      bVar6 = (byte)(bVar4 + 0xbf) == 0x19;
LAB_1e5dd0425b3:
      if (bVar5 || bVar6) goto LAB_1e5dd0425b5;
    }
    else {
LAB_1e5dd0425b5:
      bVar2 = true;
    }
LAB_1e5dd0425b7:
    if (local_38 != '\0') {
      bVar2 = !bVar2;
    }
    if (!bVar2) {
      return true;
    }
    param_1 = local_148[0] + 1;
    param_2 = param_2 + 1;
  } while( true );
}

