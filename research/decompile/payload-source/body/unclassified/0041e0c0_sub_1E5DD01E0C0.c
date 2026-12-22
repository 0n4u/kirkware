// RVA 0x41e0c0  size 215 B  kind function
// class -
// symbol sub_1E5DD01E0C0  category unclassified
// body is Hex-Rays output, unmodified: 0041e0c0.c
// RVA 0x41E0C0  EA 0x1E5DD01E0C0  size 215
// name sub_1E5DD01E0C0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD01E0C0(__int64 a1, int a2, unsigned __int8 a3)
{
  __int64 v3; // rdi
  unsigned int v4; // esi
  __int64 v5; // r14
  int v7; // r15d

  v3 = *(_QWORD *)(a1 + 456);
  v4 = 0;
  v5 = *(_QWORD *)(a1 + 24);
  v7 = a3;
  if ( !v3 )
    return 0;
  off_1E5DD2F6DA0(*(LPVOID *)(v3 + 8));
  *(_QWORD *)(v3 + 8) = 0;
  if ( a2 )
  {
    sub_1E5DD004D60(v5, 1);
    v4 = a2;
  }
  else if ( !*(_BYTE *)(a1 + 2618) && *(_QWORD *)(a1 + 2592) && (*(_BYTE *)(a1 + 4969) || *(_DWORD *)(a1 + 856)) )
  {
    sub_1E5DD01F640(a1, 11);
    v4 = sub_1E5DD01E950(a1, v5, 0);
  }
  *(_DWORD *)v3 = 0;
  sub_1E5DCFE9410(a1, (__int64)"smtp_done(status=%d, premature=%d) -> %d", a2, v7, v4);
  return v4;
}

