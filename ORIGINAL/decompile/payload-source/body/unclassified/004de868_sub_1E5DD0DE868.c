// RVA 0x4de868  size 78 B  kind function
// class -
// symbol sub_1E5DD0DE868  category unclassified
// body is Hex-Rays output, unmodified: 004de868.c
// RVA 0x4DE868  EA 0x1E5DD0DE868  size 78
// name sub_1E5DD0DE868
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

// Hidden C++ exception states: #wind=1
void sub_1E5DD0DE868()
{
  DWORD v0; // ecx
  LPVOID *Value; // rbx

  v0 = dwFlsIndex;
  if ( dwFlsIndex == -1 )
  {
    Value = nullptr;
  }
  else
  {
    Value = (LPVOID *)FlsGetValue(dwFlsIndex);
    v0 = dwFlsIndex;
  }
  if ( Value )
  {
    FlsSetValue(v0, nullptr);
    sub_1E5DD0DE650(Value);
    sub_1E5DD0E06E0(Value);
  }
}

