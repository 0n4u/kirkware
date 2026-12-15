// RVA 0x39bcf0  size 91 B  kind function
// class -
// symbol sub_1E5DCF9BCF0  category unclassified
// body is Hex-Rays output, unmodified: 0039bcf0.c
// RVA 0x39BCF0  EA 0x1E5DCF9BCF0  size 91
// name sub_1E5DCF9BCF0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCF9BCF0(__int64 a1, __int64 a2)
{
  __int64 result; // rax
  unsigned int v4; // ebx
  _QWORD *v5; // rcx
  _BYTE v6[24]; // [rsp+20h] [rbp-18h] BYREF
  char v7; // [rsp+50h] [rbp+18h] BYREF

  v7 = 0;
  result = sub_1E5DCF9BD50(a1, a2, v6, &v7);
  v4 = result;
  if ( !(_DWORD)result )
  {
    v5 = *(_QWORD **)(*(_QWORD *)(*(_QWORD *)(a1 + 8) + 208LL) + 80LL);
    if ( v5 )
    {
      (*(void (__fastcall **)(_QWORD, _BYTE *))(*v5 + 8LL))(v5[1], v6);
      return v4;
    }
  }
  return result;
}

