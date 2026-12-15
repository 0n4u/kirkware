/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcd34640
 * RVA: 0x134640
 * Ghidra symbol: FUN_1e5dcd34640
 * Signature: undefined FUN_1e5dcd34640(void)
 */

/* WARNING: Removing unreachable block (ram,0x01e5dcd3467a) */

code * FUN_1e5dcd34640(longlong param_1)

{
  uint *puVar1;
  code *pcVar2;
  
  *(code **)(param_1 + 0x4870) = FUN_1e5dcd30d70;
  *(code **)(param_1 + 0x4878) = FUN_1e5dcd34280;
  *(code **)(param_1 + 0x4880) = FUN_1e5dcd33f80;
  puVar1 = (uint *)cpuid_Version_info(1);
  pcVar2 = (code *)(ulonglong)*puVar1;
  if ((puVar1[2] >> 0x1a & 1) != 0) {
    *(code **)(param_1 + 0x4870) = FUN_1e5dcd313c0;
    *(code **)(param_1 + 0x4878) = FUN_1e5dcd343b0;
    pcVar2 = FUN_1e5dcd34040;
    *(code **)(param_1 + 0x4880) = FUN_1e5dcd34040;
  }
  return pcVar2;
}

