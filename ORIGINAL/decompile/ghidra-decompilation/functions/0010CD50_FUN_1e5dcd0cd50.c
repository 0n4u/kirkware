/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcd0cd50
 * RVA: 0x10CD50
 * Ghidra symbol: FUN_1e5dcd0cd50
 * Signature: undefined FUN_1e5dcd0cd50(void)
 */

void FUN_1e5dcd0cd50(longlong param_1,uint param_2,undefined2 param_3,char *param_4)

{
  uint uVar1;
  longlong lVar2;
  longlong lVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  ulonglong uVar6;
  uint local_res8 [2];
  char *local_148;
  longlong local_140;
  undefined8 local_128;
  undefined1 local_120 [24];
  undefined1 local_108 [32];
  undefined1 local_e8 [96];
  undefined1 local_88 [96];
  
  local_148 = param_4;
  local_140 = param_1;
  if (*(longlong *)(param_1 + 0x78) != -1) {
    if ((*(char *)(param_1 + 0x310) == '\x02') &&
       ((*(longlong *)(param_1 + 0x3c8) - *(longlong *)(param_1 + 0x3c0) >> 3) * -0x3333333333333333
        - *(longlong *)(param_1 + 0x3e0) != 0)) {
      FUN_1e5dcd0fb80();
    }
    if (*(char *)(param_1 + 0x3bc) == '\0') {
      uVar4 = FUN_1e5dccdfb60(local_e8,param_4);
      local_res8[0] = param_2;
      local_128 = uVar4;
      if (*(char *)(param_1 + 0x3bc) != '\0') {
        FUN_1e5dccd9bf0(&local_148,"unable to append response parts, response coordinator is closed"
                       );
                    /* WARNING: Subroutine does not return */
        FUN_1e5dd0be040(&local_148,&DAT_1e5dd2f1de0);
      }
      if (*(longlong *)(param_1 + 0x3e0) == 0) {
LAB_1e5dcd0ced4:
        local_148 = "no context associated with request {}";
        local_140 = 0x25;
        uVar4 = FUN_1e5dccfe4e0(local_108,&local_148,local_res8);
        FUN_1e5dccd9c40(local_120,uVar4);
                    /* WARNING: Subroutine does not return */
        FUN_1e5dd0be040(local_120,&DAT_1e5dd2f1de0);
      }
      lVar2 = *(longlong *)(param_1 + 0x3d8);
      lVar3 = *(longlong *)(param_1 + 0x3c0);
      uVar1 = *(uint *)(lVar3 + lVar2 * 0x28);
      if (((param_2 < uVar1) ||
          (uVar6 = (*(longlong *)(param_1 + 0x3c8) - lVar3 >> 3) * -0x3333333333333333,
          *(uint *)(lVar3 + ((ulonglong)(*(longlong *)(param_1 + 0x3e0) + -1 + lVar2) % uVar6) *
                            0x28) < param_2)) ||
         (lVar3 = lVar3 + (((ulonglong)(param_2 - uVar1) + lVar2) % uVar6) * 0x28, lVar3 == 0))
      goto LAB_1e5dcd0ced4;
      if (*(char *)(lVar3 + 0x20) == '\x01') {
        FUN_1e5dccd9bf0(&local_148,"unable to append response, it marked as complete");
                    /* WARNING: Subroutine does not return */
        FUN_1e5dd0be040(&local_148,&DAT_1e5dd2f1de0);
      }
      *(undefined2 *)(lVar3 + 0x20) = param_3;
      uVar5 = FUN_1e5dccdfb60(local_88,uVar4);
      FUN_1e5dcce1170(lVar3,uVar5);
      FUN_1e5dccdfd10(uVar4);
      FUN_1e5dcd0f9e0(param_1);
      goto LAB_1e5dcd0ceb5;
    }
  }
  FUN_1e5dcd0cf70(&local_148);
LAB_1e5dcd0ceb5:
  FUN_1e5dccdfd10(param_4);
  return;
}

