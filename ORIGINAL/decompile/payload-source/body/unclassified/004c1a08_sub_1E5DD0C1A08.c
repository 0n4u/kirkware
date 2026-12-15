// RVA 0x4c1a08  size 81 B  kind function
// class -
// symbol sub_1E5DD0C1A08  category unclassified
// body is Hex-Rays output, unmodified: 004c1a08.c
// RVA 0x4C1A08  EA 0x1E5DD0C1A08  size 81
// name sub_1E5DD0C1A08
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

int __fastcall sub_1E5DD0C1A08(DWORD dwTlsIndex, LPVOID lpTlsValue)
{
  FARPROC v4; // rax

  v4 = sub_1E5DD0C17E0(3u, "FlsSetValue", (unsigned int *)&unk_1E5DD1F5068, (unsigned int *)"FlsSetValue");
  if ( v4 )
    return ((__int64 (__fastcall *)(_QWORD, LPVOID))v4)(dwTlsIndex, lpTlsValue);
  else
    return TlsSetValue(dwTlsIndex, lpTlsValue);
}

