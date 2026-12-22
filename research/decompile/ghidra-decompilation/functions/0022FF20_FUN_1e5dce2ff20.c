/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dce2ff20
 * RVA: 0x22FF20
 * Ghidra symbol: FUN_1e5dce2ff20
 * Signature: undefined FUN_1e5dce2ff20(void)
 */

void FUN_1e5dce2ff20(longlong param_1,longlong param_2,uint param_3)

{
  undefined4 uVar1;
  longlong lVar2;
  longlong lVar3;
  
  if ((param_3 & 1) != 0) {
    FUN_1e5dcdfc560(param_2 + 0xa8,param_2,*(int *)(*(longlong *)(param_1 + 0x28) + 0x38) + 3);
    FUN_1e5dcdf9fb0(param_2,param_1 + 0x30,param_1 + 0x38,*(undefined4 *)(param_1 + 0x58),
                    *(undefined4 *)(param_1 + 100),*(undefined4 *)(param_1 + 0x68));
    lVar3 = DAT_1e5dd3ea8c8;
    if (0.0 < *(float *)(param_1 + 0x60)) {
      *(undefined1 *)(*(longlong *)(DAT_1e5dd3ea8c8 + 0x4048) + 0xb8) = 1;
      lVar2 = *(longlong *)(lVar3 + 0x4048);
      uVar1 = *(undefined4 *)(*(longlong *)(lVar2 + 0x298) + 0xc0);
      *(undefined1 *)(lVar2 + 0xb8) = 1;
      *(undefined4 *)(*(longlong *)(*(longlong *)(lVar3 + 0x4048) + 0x298) + 0xc0) = 0x3f800000;
      FUN_1e5dcdf9eb0(param_2,param_1 + 0x30,param_1 + 0x38,*(undefined4 *)(param_1 + 0x5c),
                      *(undefined4 *)(param_1 + 100),*(undefined4 *)(param_1 + 0x68),
                      *(undefined4 *)(param_1 + 0x60));
      lVar3 = DAT_1e5dd3ea8c8;
      *(undefined1 *)(*(longlong *)(DAT_1e5dd3ea8c8 + 0x4048) + 0xb8) = 1;
      *(undefined4 *)(*(longlong *)(*(longlong *)(lVar3 + 0x4048) + 0x298) + 0xc0) = uVar1;
    }
    lVar3 = *(longlong *)(param_1 + 0x28);
    if ((lVar3 == 0) || (*(char *)(lVar3 + 0x11) == '\0')) {
      FUN_1e5dce30140(lVar3,param_2,param_3);
    }
  }
  return;
}

