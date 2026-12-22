/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcfd30e0
 * RVA: 0x3D30E0
 * Ghidra symbol: FUN_1e5dcfd30e0
 * Signature: undefined FUN_1e5dcfd30e0(void)
 */

undefined8
FUN_1e5dcfd30e0(longlong *param_1,undefined1 *param_2,longlong param_3,undefined4 param_4,
               undefined4 param_5)

{
  undefined8 uVar1;
  uint uVar2;
  
  if (3 < param_3 - (longlong)param_2) {
    uVar2 = CONCAT31(CONCAT21(CONCAT11(*param_2,param_2[1]),param_2[2]),param_2[3]);
    if (uVar2 <= (uint)((int)param_3 - (int)(param_2 + 4))) {
      uVar1 = FUN_1e5dcfcb050(*(undefined8 *)(*param_1 + 0x78),param_4,param_5,
                              *(undefined1 *)((longlong)param_1 + 0x22),param_1[3],
                              *(undefined8 *)(param_1[1] + 0x30),param_2 + 4,uVar2,0,0);
      return uVar1;
    }
  }
  return 3;
}

