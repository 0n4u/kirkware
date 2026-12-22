// RVA 0x894d0  size 98 B  kind function
// class -
// symbol sub_1E5DCC894D0  category unclassified
// body is Hex-Rays output, unmodified: 000894d0.c
// RVA 0x894D0  EA 0x1E5DCC894D0  size 98
// name sub_1E5DCC894D0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

void __fastcall sub_1E5DCC894D0(__int64 *a1)
{
  __int64 v2; // rcx
  int *v3; // rdx
  unsigned __int8 **v4; // rcx
  unsigned __int8 *v5; // rdx
  int v6; // eax

  v2 = *a1;
  if ( !v2
    || (!**(_QWORD **)(v2 + 56) || (v3 = *(int **)(v2 + 80), *v3 <= 0)
      ? (v6 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v2 + 56LL))(v2))
      : (--*v3, v4 = *(unsigned __int8 ***)(v2 + 56), v5 = *v4, ++*v4, v6 = *v5),
        v6 == -1) )
  {
    *a1 = 0;
    *((_BYTE *)a1 + 8) = 1;
  }
  else
  {
    *((_BYTE *)a1 + 8) = 0;
  }
}

