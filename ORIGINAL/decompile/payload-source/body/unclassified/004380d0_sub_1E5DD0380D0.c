// RVA 0x4380d0  size 154 B  kind function
// class -
// symbol sub_1E5DD0380D0  category unclassified
// body is Hex-Rays output, unmodified: 004380d0.c
// RVA 0x4380D0  EA 0x1E5DD0380D0  size 154
// name sub_1E5DD0380D0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 sub_1E5DD0380D0()
{
  bool v0; // al
  const WCHAR *v1; // rcx
  HMODULE v2; // rax
  __int64 (*ProcAddress)(void); // rax
  __int64 v4; // rax
  unsigned int v5; // ecx

  if ( hLibModule )
    return 0;
  v0 = sub_1E5DD016060(4u, 0, 0, 2, 2);
  v1 = L"security.dll";
  if ( !v0 )
    v1 = L"secur32.dll";
  v2 = sub_1E5DD006200(v1);
  hLibModule = v2;
  if ( !v2 )
    return 2;
  ProcAddress = GetProcAddress(v2, "InitSecurityInterfaceW");
  if ( !ProcAddress )
    return 2;
  v4 = ProcAddress();
  v5 = 0;
  qword_1E5DD3E4128 = v4;
  if ( !v4 )
    return 2;
  return v5;
}

