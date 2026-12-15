// RVA 0x4048f0  size 204 B  kind function
// class -
// symbol sub_1E5DD0048F0  category unclassified
// body is Hex-Rays output, unmodified: 004048f0.c
// RVA 0x4048F0  EA 0x1E5DD0048F0  size 204
// name sub_1E5DD0048F0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

char __fastcall sub_1E5DD0048F0(const char *a1, __int64 a2, CHAR *a3, _DWORD *a4)
{
  __int64 v6; // rcx
  const void *v8; // rdx

  v6 = *(unsigned __int16 *)a1;
  if ( (_DWORD)v6 != 1 )
  {
    if ( (_DWORD)v6 == 2 )
    {
      v8 = a1 + 4;
    }
    else
    {
      if ( (_DWORD)v6 != 23 )
      {
LABEL_8:
        *a3 = 0;
        *a4 = 0;
        *(_DWORD *)sub_1E5DD0C5C70(v6, a2, a3, a4) = 10047;
        return 0;
      }
      v8 = a1 + 8;
    }
    if ( inet_ntop(v6, v8, a3, 0x2Eu) )
    {
      *a4 = ntohs(*((_WORD *)a1 + 1));
      return 1;
    }
    goto LABEL_8;
  }
  if ( (int)a2 <= 2 )
    *a3 = 0;
  else
    sub_1E5DCFE9AA0(a3, 46, "%s", a1 + 2);
  *a4 = 0;
  return 1;
}

