// RVA 0x4c19c0  size 70 B  kind function
// class -
// symbol sub_1E5DD0C19C0  category crt-stl
// body is Hex-Rays output, unmodified: 004c19c0.c
// RVA 0x4C19C0  EA 0x1E5DD0C19C0  size 70
// name sub_1E5DD0C19C0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

LPVOID __fastcall sub_1E5DD0C19C0(DWORD a1)
{
  FARPROC v2; // rax

  v2 = sub_1E5DD0C17E0(2u, "FlsGetValue", (unsigned int *)&unk_1E5DD1F5050, (unsigned int *)"FlsGetValue");
  if ( v2 )
    return (LPVOID)((__int64 (__fastcall *)(_QWORD))v2)(a1);
  else
    return TlsGetValue(a1);
}

