/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd041850
 * RVA: 0x441850
 * Ghidra symbol: FUN_1e5dd041850
 * Signature: undefined FUN_1e5dd041850(void)
 */

void FUN_1e5dd041850(byte *param_1,longlong param_2,undefined8 param_3,undefined1 *param_4)

{
  byte bVar1;
  byte bVar2;
  undefined1 uVar3;
  int iVar4;
  byte *pbVar5;
  undefined8 uVar6;
  byte local_res10;
  undefined2 local_res11;
  undefined2 local_38;
  undefined1 local_36;
  char local_30 [24];
  
  iVar4 = 0;
  do {
    if ((param_2 == 0) || (iVar4 != 0)) {
      return;
    }
    bVar1 = *param_1;
    if (((byte)(bVar1 - 0x30) < 10) ||
       (((byte)(bVar1 + 0x9f) < 0x1a || ((byte)(bVar1 + 0xbf) < 0x1a)))) {
LAB_1e5dd0418ef:
      uVar6 = 1;
      pbVar5 = param_1;
LAB_1e5dd0418f8:
      iVar4 = thunk_FUN_1e5dcfe86d0(param_3,pbVar5,uVar6);
    }
    else {
      if (bVar1 != 0x25) {
        if ((((bVar1 == 0x2d) || (bVar1 == 0x2e)) || (bVar1 == 0x5f)) || (bVar1 == 0x7e))
        goto LAB_1e5dd0418ef;
        builtin_strncpy(local_30,"0123456789ABCDEF",0x11);
        local_res10 = 0x25;
        local_res11 = 0;
        if (param_4 == (undefined1 *)0x0) {
          if (bVar1 == 0x2f) goto LAB_1e5dd0418ef;
        }
        else if (bVar1 == 0x3d) {
          iVar4 = thunk_FUN_1e5dcfe86d0(param_3,param_1,1);
          *param_4 = 1;
          goto LAB_1e5dd041900;
        }
        uVar6 = 3;
        pbVar5 = &local_res10;
        local_res11 = CONCAT11(local_30[bVar1 & 0xf],local_30[bVar1 >> 4]);
        goto LAB_1e5dd0418f8;
      }
      bVar1 = param_1[1];
      if ((((9 < (byte)(bVar1 - 0x30)) && (5 < (byte)(bVar1 + 0x9f))) && (5 < (byte)(bVar1 + 0xbf)))
         || (((bVar2 = param_1[2], 9 < (byte)(bVar2 - 0x30) && (5 < (byte)(bVar2 + 0x9f))) &&
             (5 < (byte)(bVar2 + 0xbf))))) {
        uVar6 = 3;
        pbVar5 = &DAT_1e5dd1b09b8;
        goto LAB_1e5dd0418f8;
      }
      local_38 = 0x25;
      local_36 = 0;
      uVar3 = FUN_1e5dcfe8280(bVar1);
      local_38 = CONCAT11(uVar3,(undefined1)local_38);
      local_36 = FUN_1e5dcfe8280(param_1[2]);
      iVar4 = thunk_FUN_1e5dcfe86d0(param_3,&local_38,3);
      param_1 = param_1 + 2;
      param_2 = param_2 + -2;
    }
LAB_1e5dd041900:
    param_1 = param_1 + 1;
    param_2 = param_2 + -1;
  } while( true );
}

