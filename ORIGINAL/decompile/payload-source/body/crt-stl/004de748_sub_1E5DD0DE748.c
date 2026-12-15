// RVA 0x4de748  size 181 B  kind function
// class -
// symbol sub_1E5DD0DE748  category crt-stl
// body is Hex-Rays output, unmodified: 004de748.c
// RVA 0x4DE748  EA 0x1E5DD0DE748  size 181
// name sub_1E5DD0DE748
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

void *sub_1E5DD0DE748()
{
  DWORD LastError; // edi
  void *v1; // rsi
  void *v3; // rax
  void *v4; // rbx

  LastError = GetLastError();
  v1 = nullptr;
  if ( !FlsSetValue(dwFlsIndex, (PVOID)0xFFFFFFFFFFFFFFFFLL) )
    goto LABEL_2;
  v3 = (void *)sub_1E5DD0E22D0(1);
  v4 = v3;
  if ( !v3 )
  {
    FlsSetValue(dwFlsIndex, nullptr);
    sub_1E5DD0E06E0(nullptr);
LABEL_2:
    SetLastError(LastError);
    return nullptr;
  }
  if ( FlsSetValue(dwFlsIndex, v3) )
  {
    sub_1E5DD0DE560((__int64)v4);
    sub_1E5DD0E06E0(nullptr);
    v1 = v4;
  }
  else
  {
    FlsSetValue(dwFlsIndex, nullptr);
    sub_1E5DD0E06E0(v4);
  }
  SetLastError(LastError);
  return v1;
}

