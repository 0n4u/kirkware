/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd033860
 * RVA: 0x433860
 * Ghidra symbol: FUN_1e5dd033860
 * Signature: undefined FUN_1e5dd033860(void)
 */

int FUN_1e5dd033860(longlong param_1,undefined8 param_2,longlong param_3,char param_4)

{
  code *pcVar1;
  int iVar2;
  undefined8 uVar3;
  
  iVar2 = 0;
  pcVar1 = *(code **)(*(longlong *)(*(longlong *)(param_1 + 0x18) + 0x3e0) + 0x68);
  if (pcVar1 == (code *)0x0) {
    if ((param_3 == 0) && (param_4 == '\0')) goto LAB_1e5dd0338d8;
    uVar3 = 0x81;
    if (param_4 == '\0') {
      uVar3 = 1;
    }
    iVar2 = FUN_1e5dcfe71b0(param_1,uVar3,param_2,param_3);
  }
  else {
    iVar2 = (*pcVar1)();
  }
  if ((iVar2 == 0) && (param_4 != '\0')) {
    *(undefined2 *)(param_1 + 0x1dc) = 0x101;
  }
LAB_1e5dd0338d8:
  FUN_1e5dcfe94d0(param_1,"xfer_write_resp(len=%zu, eos=%d) -> %d",param_3,param_4,iVar2);
  return iVar2;
}

