/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd02ce20
 * RVA: 0x42CE20
 * Ghidra symbol: FUN_1e5dd02ce20
 * Signature: undefined FUN_1e5dd02ce20(void)
 */

ulonglong FUN_1e5dd02ce20(longlong param_1,undefined1 *param_2)

{
  longlong lVar1;
  char cVar2;
  uint uVar3;
  ulonglong uVar4;
  char local_res8 [8];
  longlong local_res18 [2];
  
  lVar1 = *(longlong *)(param_1 + 0x18);
  local_res18[0] = 0;
  if (*(int *)(lVar1 + 0x698) == 1) {
    cVar2 = FUN_1e5dd002db0(lVar1,0);
    if (cVar2 != '\0') {
      local_res8[0] = '\0';
      uVar4 = FUN_1e5dd0025d0(param_1,0,0,local_res8);
      if (((int)uVar4 != 0) && ((int)uVar4 != 0x51)) {
        return uVar4;
      }
      if (local_res8[0] == '\0') {
        return 0;
      }
    }
    uVar3 = FUN_1e5dd02dcd0(param_1,0x72,&DAT_1e5dd1bbbf0,0xf);
    uVar4 = (ulonglong)uVar3;
    if (uVar3 != 0) goto LAB_1e5dd02cea7;
    *(undefined4 *)(*(longlong *)(param_1 + 0x18) + 0x698) = 2;
  }
  uVar3 = FUN_1e5dd02dad0(param_1,local_res18);
  uVar4 = (ulonglong)uVar3;
  if ((uVar3 != 0) && (uVar3 != 0x51)) {
LAB_1e5dd02cea7:
    FUN_1e5dd004d60(lVar1,1);
    return uVar4;
  }
  if (local_res18[0] != 0) {
    if (*(int *)(lVar1 + 0x698) == 2) {
      if ((*(ulonglong *)(lVar1 + 0x6f0) < 0x51) || (*(int *)(local_res18[0] + 9) != 0)) {
        FUN_1e5dd004d60(lVar1,1);
        return 7;
      }
      *(undefined8 *)(lVar1 + 0x6b8) = *(undefined8 *)(local_res18[0] + 0x49);
      *(undefined4 *)(lVar1 + 0x6c0) = *(undefined4 *)(local_res18[0] + 0x34);
      uVar3 = FUN_1e5dd02dd80(param_1);
      uVar4 = (ulonglong)uVar3;
      if (uVar3 != 0) goto LAB_1e5dd02cea7;
      *(undefined4 *)(*(longlong *)(param_1 + 0x18) + 0x698) = 3;
    }
    else if (*(int *)(lVar1 + 0x698) == 3) {
      if (*(int *)(local_res18[0] + 9) == 0) {
        *(undefined2 *)(lVar1 + 0x6c4) = *(undefined2 *)(local_res18[0] + 0x20);
        *(undefined4 *)(*(longlong *)(param_1 + 0x18) + 0x698) = 4;
        *param_2 = 1;
        *(undefined8 *)(lVar1 + 0x6f0) = 0;
        return 0;
      }
      FUN_1e5dd004d60(lVar1);
      return 0x43;
    }
    *(undefined8 *)(lVar1 + 0x6f0) = 0;
  }
  return 0;
}

