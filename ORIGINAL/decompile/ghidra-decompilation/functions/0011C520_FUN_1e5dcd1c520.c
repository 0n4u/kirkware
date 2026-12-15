/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcd1c520
 * RVA: 0x11C520
 * Ghidra symbol: FUN_1e5dcd1c520
 * Signature: undefined FUN_1e5dcd1c520(void)
 */

void FUN_1e5dcd1c520(longlong param_1,char param_2)

{
  longlong *plVar1;
  undefined8 local_res8;
  undefined1 local_res10 [8];
  undefined1 *local_98;
  longlong local_90;
  longlong local_88;
  undefined1 local_80 [8];
  undefined1 local_78 [56];
  longlong local_40;
  int local_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  longlong local_18;
  
  local_98 = local_res10;
  local_90 = param_1;
  local_88 = param_1;
  FUN_1e5dcd0dc90(local_80,param_1 + 8);
  local_28 = *(int *)(param_1 + 0x60);
  uStack_24 = *(undefined4 *)(param_1 + 100);
  uStack_20 = *(undefined4 *)(param_1 + 0x68);
  uStack_1c = *(undefined4 *)(param_1 + 0x6c);
  local_18 = *(longlong *)(param_1 + 0x70);
  FUN_1e5dcd1d1d0(&local_98);
  if (param_2 != '\0') {
    if (local_28 == 0) {
      *(longlong *)(local_40 + 0x28) = *(longlong *)(local_40 + 0x28) - local_18;
      *(longlong *)(local_40 + 0x30) = *(longlong *)(local_40 + 0x30) + local_18;
      *(longlong *)(local_40 + 0x20) = *(longlong *)(local_40 + 0x20) + local_18;
      if (*(longlong *)(local_40 + 0x28) != 0) {
        FUN_1e5dcce1c60();
        goto LAB_1e5dcd1c611;
      }
      local_res8 = *(undefined8 *)(local_40 + 0x30);
      plVar1 = *(longlong **)(local_40 + 0xc0);
      if (plVar1 == (longlong *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_1e5dd09d5fc();
      }
    }
    else {
      local_res8 = *(undefined8 *)(local_40 + 0x30);
      plVar1 = *(longlong **)(local_40 + 0xc0);
      if (plVar1 == (longlong *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_1e5dd09d5fc();
      }
    }
    (**(code **)(*plVar1 + 0x10))(plVar1,&local_28,&local_res8);
  }
LAB_1e5dcd1c611:
  FUN_1e5dcd04e60(local_78);
  FUN_1e5dcd1d1d0(&local_98);
  return;
}

