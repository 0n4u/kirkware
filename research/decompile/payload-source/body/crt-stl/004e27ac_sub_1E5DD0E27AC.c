// RVA 0x4e27ac  size 193 B  kind function
// class -
// symbol sub_1E5DD0E27AC  category crt-stl
// body is Hex-Rays output, unmodified: 004e27ac.c
// RVA 0x4E27AC  EA 0x1E5DD0E27AC  size 193
// name sub_1E5DD0E27AC
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

int __fastcall sub_1E5DD0E27AC(
        __int64 a1,
        DWORD a2,
        const WCHAR *a3,
        unsigned int a4,
        const WCHAR *lpString2,
        int cchCount2,
        __int64 a7,
        __int64 a8,
        __int64 a9)
{
  __int64 (__fastcall *v13)(__int64, _QWORD, const WCHAR *, _QWORD, const WCHAR *, int, __int64, __int64, __int64); // rax
  LCID v15; // eax

  v13 = (__int64 (__fastcall *)(__int64, _QWORD, const WCHAR *, _QWORD, const WCHAR *, int, __int64, __int64, __int64))sub_1E5DD0E24BC();
  if ( v13 )
    return v13(a1, a2, a3, a4, lpString2, cchCount2, a7, a8, a9);
  v15 = sub_1E5DD0E2DB0(a1, 0);
  return CompareStringW(v15, a2, a3, a4, lpString2, cchCount2);
}

