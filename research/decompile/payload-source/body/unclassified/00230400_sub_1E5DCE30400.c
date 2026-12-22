// RVA 0x230400  size 160 B  kind function
// class -
// symbol sub_1E5DCE30400  category unclassified
// body is Hex-Rays output, unmodified: 00230400.c
// RVA 0x230400  EA 0x1E5DCE30400  size 160
// name sub_1E5DCE30400
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

unsigned __int64 __fastcall sub_1E5DCE30400(__int64 a1, __int64 *a2, char a3)
{
  __int64 v4; // rdx
  unsigned __int64 result; // rax
  unsigned __int64 v6; // rdi
  __int64 v7; // r8
  __int64 v8; // rcx

  if ( !a3 )
  {
    v4 = *a2;
    result = (a2[1] - v4) >> 3;
    if ( result )
      a2[1] = v4;
  }
  if ( a1 )
  {
    if ( *(_DWORD *)(a1 + 32) == 1 )
    {
      v6 = (a2[1] - *a2) >> 3;
      sub_1E5DCE34BA0(*(_QWORD *)(a1 + 8), a1 + 112, (_DWORD)a2, 1, 0);
      v8 = *a2;
      for ( result = (a2[1] - *a2) >> 3; v6 < result; result = (a2[1] - *a2) >> 3 )
      {
        LOBYTE(v7) = 1;
        sub_1E5DCE30400(*(_QWORD *)(v8 + 8 * v6), a2, v7);
        v8 = *a2;
        ++v6;
      }
    }
  }
  return result;
}

