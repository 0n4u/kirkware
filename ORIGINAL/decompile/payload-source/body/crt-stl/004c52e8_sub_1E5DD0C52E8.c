// RVA 0x4c52e8  size 207 B  kind function
// class -
// symbol sub_1E5DD0C52E8  category crt-stl
// body is Hex-Rays output, unmodified: 004c52e8.c
// RVA 0x4C52E8  EA 0x1E5DD0C52E8  size 207
// name sub_1E5DD0C52E8
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

void __fastcall sub_1E5DD0C52E8(_QWORD *a1, char *a2, int a3, _DWORD *a4, __int64 a5)
{
  char *v6; // r14
  char *v7; // rbp
  __int64 v9; // rbx

  v6 = a2;
  v7 = &a2[a3];
  v9 = *(_QWORD *)(a5 + 44);
  if ( a2 != v7 )
  {
    do
    {
      if ( (*(_DWORD *)(*a1 + 20LL) & 0x1000) != 0 && !*(_QWORD *)(*a1 + 8LL)
        || (unsigned int)sub_1E5DD0CB64C((unsigned int)*v6, *a1, a5) != -1 )
      {
        goto LABEL_10;
      }
      if ( !*(_BYTE *)(a5 + 48) || *(_DWORD *)(a5 + 44) != 42 )
      {
        *a4 = -1;
        break;
      }
      if ( ((*(_DWORD *)(*a1 + 20LL) & 0x1000) == 0 || *(_QWORD *)(*a1 + 8LL))
        && (unsigned int)sub_1E5DD0CB64C(63, *a1, a5) == -1 )
      {
        *a4 = -1;
      }
      else
      {
LABEL_10:
        ++*a4;
      }
      ++v6;
    }
    while ( v6 != v7 );
  }
  *(_QWORD *)(a5 + 44) = v9;
}

