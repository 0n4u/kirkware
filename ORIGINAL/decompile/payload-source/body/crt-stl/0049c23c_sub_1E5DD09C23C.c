// RVA 0x49c23c  size 58 B  kind function
// class -
// symbol sub_1E5DD09C23C  category crt-stl
// body is Hex-Rays output, unmodified: 0049c23c.c
// RVA 0x49C23C  EA 0x1E5DD09C23C  size 58
// name sub_1E5DD09C23C
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD09C23C(__int64 a1)
{
  int v2; // eax
  __int64 v3; // rdx

  if ( (_QWORD)xmmword_1E5DD3E41E8 == -1 )
    v2 = sub_1E5DD0D93D4();
  else
    v2 = sub_1E5DD0D9450(&xmmword_1E5DD3E41E8, a1);
  v3 = 0;
  if ( !v2 )
    return a1;
  return v3;
}

