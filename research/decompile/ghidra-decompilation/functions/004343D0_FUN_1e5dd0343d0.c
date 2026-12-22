/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd0343d0
 * RVA: 0x4343D0
 * Ghidra symbol: FUN_1e5dd0343d0
 * Signature: undefined FUN_1e5dd0343d0(void)
 */

undefined8 FUN_1e5dd0343d0(longlong param_1,undefined4 *param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  longlong lVar4;
  undefined4 local_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  undefined4 local_18;
  undefined4 uStack_14;
  undefined4 uStack_10;
  undefined4 uStack_c;
  
  if ((*(byte *)(param_1 + 0x14c) & 0x10) == 0) {
    if ((-1 < *(longlong *)(param_1 + 0xaf8)) && (*(int *)(param_1 + 0x31c) != 0)) {
      if (*(longlong *)(param_1 + 0xaf8) < (longlong)*(int *)(param_1 + 0x318)) {
        if (*(longlong *)(param_1 + 0xc40) == 0) {
          uVar1 = param_2[1];
          uVar2 = param_2[2];
          uVar3 = param_2[3];
          *(undefined4 *)(param_1 + 0xc40) = *param_2;
          *(undefined4 *)(param_1 + 0xc44) = uVar1;
          *(undefined4 *)(param_1 + 0xc48) = uVar2;
          *(undefined4 *)(param_1 + 0xc4c) = uVar3;
        }
        else {
          local_18 = *param_2;
          uStack_14 = param_2[1];
          uStack_10 = param_2[2];
          uStack_c = param_2[3];
          local_28 = *(undefined4 *)(param_1 + 0xc40);
          uStack_24 = *(undefined4 *)(param_1 + 0xc44);
          uStack_20 = *(undefined4 *)(param_1 + 0xc48);
          uStack_1c = *(undefined4 *)(param_1 + 0xc4c);
          lVar4 = FUN_1e5dd010b70(&local_18,&local_28);
          if (*(int *)(param_1 + 0x31c) * 1000 <= lVar4) {
            FUN_1e5dcfe90a0(param_1,
                            "Operation too slow. Less than %ld bytes/sec transferred the last %ld seconds"
                            ,*(undefined4 *)(param_1 + 0x318));
            return 0x1c;
          }
        }
      }
      else {
        *(undefined8 *)(param_1 + 0xc40) = 0;
      }
    }
    if (*(int *)(param_1 + 0x318) != 0) {
      FUN_1e5dcff9af0(param_1,1000,9);
    }
  }
  return 0;
}

