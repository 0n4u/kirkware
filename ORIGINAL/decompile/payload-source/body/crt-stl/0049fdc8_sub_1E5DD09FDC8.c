// RVA 0x49fdc8  size 156 B  kind function
// class -
// symbol sub_1E5DD09FDC8  category crt-stl
// body is Hex-Rays output, unmodified: 0049fdc8.c
// RVA 0x49FDC8  EA 0x1E5DD09FDC8  size 156
// name sub_1E5DD09FDC8
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD09FDC8(char a1)
{
  __int64 v2; // rbx
  int v4; // [rsp+30h] [rbp+8h] BYREF

  sub_1E5DD09FBFC(&v4, 0);
  v2 = qword_1E5DD3E4958;
  if ( !qword_1E5DD3E4958 )
  {
    v2 = sub_1E5DD09FF68(0);
    sub_1E5DD09FFD8(v2);
    *(_DWORD *)(v2 + 32) = 63;
    sub_1E5DD09FCA8((void **)(v2 + 40), "C");
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v2 + 8LL))(v2);
    qword_1E5DD3E4938 = v2;
    qword_1E5DD3E4908 = v2;
  }
  if ( a1 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v2 + 8LL))(v2);
  sub_1E5DD09FC74(&v4);
  return v2;
}

