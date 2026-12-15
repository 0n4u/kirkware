/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd042a60
 * RVA: 0x442A60
 * Ghidra symbol: FUN_1e5dd042a60
 * Signature: undefined FUN_1e5dd042a60(void)
 */

undefined8 FUN_1e5dd042a60(longlong *param_1,longlong param_2)

{
  byte bVar1;
  byte *pbVar2;
  bool bVar3;
  int iVar4;
  int iVar5;
  byte *local_res8;
  
  iVar5 = 0;
  bVar3 = false;
  FUN_1e5dd16b110(param_2,0,0x10f);
  pbVar2 = (byte *)*param_1;
  bVar1 = *pbVar2;
  do {
    if (bVar1 == 0) {
      return 0;
    }
    if (iVar5 == 0) {
      if (bVar1 == 0x5d) {
        if (bVar3) {
          return 1;
        }
        bVar3 = true;
        iVar5 = 1;
        *(undefined1 *)(param_2 + 0x5d) = 1;
LAB_1e5dd042ac2:
        *param_1 = *param_1 + 1;
      }
      else if (bVar1 == 0x5b) {
        local_res8 = pbVar2 + 2;
        if ((pbVar2[1] == 0x3a) && (iVar4 = FUN_1e5dd042690(&local_res8,param_2), iVar4 != 0)) {
          bVar3 = true;
          *param_1 = (longlong)local_res8;
        }
        else {
          *(undefined1 *)(param_2 + 0x5b) = 1;
          bVar3 = true;
          *param_1 = *param_1 + 1;
        }
      }
      else {
        if ((bVar1 == 0x5e) || (bVar1 == 0x21)) {
          if (!bVar3) {
            if (*(char *)(param_2 + 0x100) == '\0') {
              *(undefined1 *)(param_2 + 0x100) = 1;
              goto LAB_1e5dd042ac2;
            }
            bVar3 = true;
          }
LAB_1e5dd042abb:
          *(undefined1 *)((ulonglong)bVar1 + param_2) = 1;
          goto LAB_1e5dd042ac2;
        }
        if (bVar1 == 0x5c) {
          *param_1 = (longlong)(pbVar2 + 1);
          if (pbVar2[1] == 0) {
            *(undefined1 *)(param_2 + 0x5c) = 1;
            bVar3 = true;
          }
          else {
            FUN_1e5dd042940(param_1,param_2);
            bVar3 = true;
          }
        }
        else {
          FUN_1e5dd042940(param_1,param_2);
          bVar3 = true;
        }
      }
    }
    else if (iVar5 == 1) {
      if (bVar1 == 0x5b) {
        iVar5 = 2;
        *(undefined1 *)(param_2 + 0x5b) = 1;
        goto LAB_1e5dd042ac2;
      }
      if (bVar1 == 0x5d) {
        return 1;
      }
      if ((4 < (byte)(bVar1 - 9)) && (0x5e < (byte)(bVar1 - 0x20))) {
        return 0;
      }
      *(undefined1 *)((ulonglong)bVar1 + param_2) = 1;
      *param_1 = *param_1 + 1;
      iVar5 = 0;
    }
    else if (iVar5 == 2) {
      if (bVar1 == 0x5d) {
        return 1;
      }
      iVar5 = 0;
      goto LAB_1e5dd042abb;
    }
    pbVar2 = (byte *)*param_1;
    bVar1 = *pbVar2;
  } while( true );
}

