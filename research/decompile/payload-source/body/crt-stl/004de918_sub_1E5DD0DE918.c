// RVA 0x4de918  size 144 B  kind function
// class -
// symbol sub_1E5DD0DE918  category crt-stl
// body is Hex-Rays output, unmodified: 004de918.c
// RVA 0x4DE918  EA 0x1E5DD0DE918  size 144
// name sub_1E5DD0DE918
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

// Hidden C++ exception states: #wind=1
PVOID sub_1E5DD0DE918()
{
  PVOID v0; // rdi
  __int64 v1; // rax
  DWORD LastError; // ebx
  PVOID Value; // rax

  v0 = nullptr;
  if ( byte_1E5DD3E5C8C )
  {
    if ( dwFlsIndex == -1 )
      v1 = 0;
    else
      v1 = sub_1E5DD0E292C(dwFlsIndex);
    if ( v1 != -1 )
    {
      if ( !v1 )
        return sub_1E5DD0DE748();
      return (PVOID)v1;
    }
  }
  else
  {
    LastError = GetLastError();
    if ( dwFlsIndex == -1 )
      Value = nullptr;
    else
      Value = FlsGetValue(dwFlsIndex);
    if ( Value != (PVOID)-1LL )
    {
      if ( !Value )
        Value = sub_1E5DD0DE748();
      v0 = Value;
    }
    SetLastError(LastError);
  }
  return v0;
}

