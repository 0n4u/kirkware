/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcfab530
 * RVA: 0x3AB530
 * Ghidra symbol: FUN_1e5dcfab530
 * Signature: undefined FUN_1e5dcfab530(void)
 */

undefined8 FUN_1e5dcfab530(longlong *param_1)

{
  longlong lVar1;
  
  lVar1 = *(longlong *)(*param_1 + 0xd8);
  FUN_1e5dcf79ae0(*param_1,0);
  *(uint *)((longlong)param_1 + 0x24) = (uint)*(ushort *)(lVar1 + 0x50) << 6;
  *(uint *)(param_1 + 5) =
       ((uint)*(ushort *)(lVar1 + 0x50) - (uint)*(ushort *)(lVar1 + 0x60)) * 0x40;
  *(uint *)(param_1 + 6) = (uint)*(ushort *)(lVar1 + 0x66) << 6;
  return 0;
}

