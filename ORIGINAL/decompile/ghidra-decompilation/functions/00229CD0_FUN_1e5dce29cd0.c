/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dce29cd0
 * RVA: 0x229CD0
 * Ghidra symbol: FUN_1e5dce29cd0
 * Signature: undefined FUN_1e5dce29cd0(void)
 */

undefined8 FUN_1e5dce29cd0(undefined8 *param_1,longlong param_2)

{
  longlong lVar1;
  char *pcVar2;
  ulonglong uVar3;
  char cVar4;
  undefined8 uVar5;
  ulonglong uVar6;
  ulonglong local_b8;
  ulonglong uStack_b0;
  longlong local_a8;
  ulonglong uStack_a0;
  int local_98;
  undefined8 local_90 [3];
  ulonglong local_78;
  int local_70;
  undefined8 local_68 [3];
  ulonglong local_50;
  int local_48;
  
  local_98 = 0;
  cVar4 = FUN_1e5dce2a000(param_1,&local_b8);
  if (cVar4 != '\0') {
    lVar1 = *(longlong *)(param_2 + 8);
    if (lVar1 == *(longlong *)(param_2 + 0x10)) {
      FUN_1e5dce2c5d0(param_2,lVar1);
    }
    else {
      FUN_1e5dce285a0(lVar1,&local_b8);
      *(longlong *)(param_2 + 8) = *(longlong *)(param_2 + 8) + 0x28;
    }
    do {
      uVar5 = *param_1;
      local_70 = 0;
      if (local_98 != 0) {
        local_48 = 0;
        local_70 = 0;
        FUN_1e5dce285a0(local_90,&local_b8);
        uVar6 = uStack_b0;
        if (local_98 == 1) {
          FUN_1e5dce2c760(&local_b8,&local_b8);
          thunk_FUN_1e5dcd2e250(local_b8,0x68);
        }
        else if (local_98 == 2) {
          uVar3 = local_b8;
          if (local_b8 != 0) {
            for (; uVar3 != uVar6; uVar3 = uVar3 + 0x28) {
              FUN_1e5dce28b40();
            }
            uVar6 = local_b8;
            if ((0xfff < (ulonglong)(((longlong)(local_a8 - local_b8) >> 3) * 8)) &&
               (uVar6 = *(ulonglong *)(local_b8 - 8), 0x1f < (local_b8 - uVar6) - 8)) {
LAB_1e5dce29fe2:
                    /* WARNING: Subroutine does not return */
              _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
            }
            thunk_FUN_1e5dcd2e250(uVar6);
            local_b8 = 0;
            uStack_b0 = 0;
            local_a8 = 0;
          }
        }
        else if (local_98 == 3) {
          if (0xf < uStack_a0) {
            if ((0xfff < uStack_a0 + 1) && (0x1f < (local_b8 - *(longlong *)(local_b8 - 8)) - 8))
            goto LAB_1e5dce29fe2;
            thunk_FUN_1e5dcd2e250();
          }
          local_a8 = 0;
          uStack_a0 = 0xf;
          local_b8 = local_b8 & 0xffffffffffffff00;
        }
        FUN_1e5dce285a0(&local_b8,local_68);
        if (local_48 == 1) {
          FUN_1e5dce2c760(local_68,local_68);
          thunk_FUN_1e5dcd2e250(local_68[0],0x68);
        }
        else if (local_48 == 2) {
          FUN_1e5dce2c420(local_68);
        }
        else if ((local_48 == 3) && (0xf < local_50)) {
          FUN_1e5dcc11830(local_68,local_68[0]);
        }
      }
      if (local_70 == 1) {
        FUN_1e5dce2c760(local_90,local_90);
        thunk_FUN_1e5dcd2e250(local_90[0],0x68);
      }
      else if (local_70 == 2) {
        FUN_1e5dce2c420(local_90);
      }
      else if ((local_70 == 3) && (0xf < local_78)) {
        FUN_1e5dcc11830(local_90,local_90[0]);
      }
      pcVar2 = (char *)*param_1;
      if (((pcVar2 == (char *)param_1[1]) || (*pcVar2 != ',')) || ((char *)param_1[1] < pcVar2 + 1))
      goto LAB_1e5dce29fab;
      *param_1 = pcVar2 + 1;
      cVar4 = FUN_1e5dce2a000(param_1,&local_b8);
      if (cVar4 == '\0') goto LAB_1e5dce29fab;
      lVar1 = *(longlong *)(param_2 + 8);
      if (lVar1 == *(longlong *)(param_2 + 0x10)) {
        FUN_1e5dce2c5d0(param_2,lVar1);
      }
      else {
        FUN_1e5dce285a0(lVar1,&local_b8);
        *(longlong *)(param_2 + 8) = *(longlong *)(param_2 + 8) + 0x28;
      }
    } while( true );
  }
  uVar5 = 0;
LAB_1e5dce29fb0:
  FUN_1e5dce27fc0(&local_b8);
  return uVar5;
LAB_1e5dce29fab:
  *param_1 = uVar5;
  uVar5 = 1;
  goto LAB_1e5dce29fb0;
}

