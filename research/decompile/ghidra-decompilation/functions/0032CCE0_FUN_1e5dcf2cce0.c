/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcf2cce0
 * RVA: 0x32CCE0
 * Ghidra symbol: FUN_1e5dcf2cce0
 * Signature: undefined FUN_1e5dcf2cce0(void)
 */

ulonglong FUN_1e5dcf2cce0(LPCVOID param_1,longlong param_2)

{
  ulonglong in_RAX;
  _MEMORY_BASIC_INFORMATION local_68;
  _MEMORY_BASIC_INFORMATION local_38;
  
  if ((param_1 != (LPCVOID)0x0) && (param_2 != 0)) {
    local_68.BaseAddress = (PVOID)0x0;
    local_68.AllocationBase = (PVOID)0x0;
    local_68.AllocationProtect = 0;
    local_68._20_4_ = 0;
    local_68.RegionSize = 0;
    local_68.State = 0;
    local_68.Protect = 0;
    local_68.Type = 0;
    local_68._44_4_ = 0;
    in_RAX = VirtualQuery(param_1,&local_68,0x30);
    if ((in_RAX != 0) && (local_68.State == 0x1000)) {
      in_RAX = (ulonglong)local_68.Protect;
      if ((local_68.Protect != 1) && (local_68.Protect != 0x10)) {
        local_38.BaseAddress = (PVOID)0x0;
        local_38.AllocationBase = (PVOID)0x0;
        local_38.AllocationProtect = 0;
        local_38._20_4_ = 0;
        local_38.RegionSize = 0;
        local_38.State = 0;
        local_38.Protect = 0;
        local_38.Type = 0;
        local_38._44_4_ = 0;
        in_RAX = VirtualQuery((LPCVOID)(param_2 + -1 + (longlong)param_1),&local_38,0x30);
        if ((in_RAX != 0) && (local_38.State == 0x1000)) {
          in_RAX = (ulonglong)local_38.Protect;
          if ((local_38.Protect != 1) && (local_38.Protect != 0x10)) {
            return CONCAT71((uint7)local_38.Protect._1_3_,1);
          }
        }
      }
    }
  }
  return in_RAX & 0xffffffffffffff00;
}

