/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcfc59c0
 * RVA: 0x3C59C0
 * Ghidra symbol: FUN_1e5dcfc59c0
 * Signature: undefined FUN_1e5dcfc59c0(void)
 */

void FUN_1e5dcfc59c0(longlong param_1,undefined8 param_2)

{
  int *piVar1;
  int iVar2;
  
  piVar1 = (int *)(param_1 + 0x170);
  iVar2 = (**(code **)(param_1 + 0x2a0))(param_1,0x6d617870,param_2,0);
  if (iVar2 == 0) {
    iVar2 = FUN_1e5dcf7a4a0(param_2,&DAT_1e5dd1ad2f8,piVar1);
    if (iVar2 == 0) {
      *(undefined8 *)(param_1 + 0x176) = 0;
      *(undefined8 *)(param_1 + 0x17e) = 0;
      *(undefined8 *)(param_1 + 0x186) = 0;
      *(undefined2 *)(param_1 + 0x18e) = 0;
      if (0xffff < *piVar1) {
        iVar2 = FUN_1e5dcf7a4a0(param_2,&DAT_1e5dd1ad308,piVar1);
        if (iVar2 == 0) {
          if (*(ushort *)(param_1 + 0x184) < 0x40) {
            *(undefined2 *)(param_1 + 0x184) = 0x40;
          }
          if (0xfffb < *(ushort *)(param_1 + 0x180)) {
            *(undefined2 *)(param_1 + 0x180) = 0xfffb;
          }
        }
      }
    }
  }
  return;
}

