/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd10ae00
 * RVA: 0x50AE00
 * Ghidra symbol: FUN_1e5dd10ae00
 * Signature: undefined FUN_1e5dd10ae00(void)
 */

int FUN_1e5dd10ae00(undefined8 *param_1,undefined8 *param_2,ulonglong param_3)

{
  short sVar1;
  ushort uVar2;
  int iVar3;
  ulonglong uVar4;
  
  if (param_1 == param_2) {
    return 0;
  }
  uVar4 = DAT_1e5dd3e8ab8 ^ param_3 & 0xff;
  uVar4 = -(uVar4 >> 1) | -uVar4;
  iVar3 = FUN_1e5dd108180(param_1,*(undefined2 *)((longlong)param_2 + 10));
  if (iVar3 == 0) {
    iVar3 = FUN_1e5dd108180(param_2,*(undefined2 *)((longlong)param_1 + 10));
    if (iVar3 == 0) {
      uVar2 = (ushort)((longlong)uVar4 >> 0x3f);
      sVar1 = *(short *)(param_1 + 1);
      *(ushort *)(param_1 + 1) =
           (*(short *)(param_2 + 1) + 1U & uVar2 |
           *(short *)(param_1 + 1) + 1U & ~((ushort)DAT_1e5dd3e8ab8 ^ uVar2)) - 1;
      *(ushort *)(param_2 + 1) =
           (*(short *)(param_2 + 1) + 1U & ~((ushort)DAT_1e5dd3e8ab8 ^ uVar2) | sVar1 + 1U & uVar2)
           - 1;
      FUN_1e5dd129010(*param_1,*param_2,*(undefined2 *)((longlong)param_1 + 10),
                      (longlong)uVar4 >> 0x3f);
    }
  }
  return iVar3;
}

