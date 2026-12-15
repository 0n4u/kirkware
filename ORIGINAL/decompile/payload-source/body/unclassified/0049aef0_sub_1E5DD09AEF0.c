// RVA 0x49aef0  size 191 B  kind function
// class -
// symbol sub_1E5DD09AEF0  category unclassified
// body is Hex-Rays output, unmodified: 0049aef0.c
// RVA 0x49AEF0  EA 0x1E5DD09AEF0  size 191
// name sub_1E5DD09AEF0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD09AEF0(__int64 a1, char *a2)
{
  __int64 v4; // rcx
  unsigned int v5; // r10d
  __int64 v6; // rax
  unsigned __int16 *v7; // r8
  int v8; // edx
  __int64 v9; // rcx
  int v10; // r9d
  __int64 v11; // rbx

  v4 = *(unsigned int *)(a1 + 24);
  v5 = *(_DWORD *)(a1 + 36) - v4;
  if ( *(_DWORD *)(a1 + 96) <= v5 )
  {
    v5 = *(_DWORD *)(a1 + 96);
LABEL_5:
    v6 = *(_QWORD *)(a1 + 64);
    v7 = (unsigned __int16 *)(*(_QWORD *)a1 + v4);
    v8 = v4 + *(_DWORD *)(a1 + 20);
    v9 = *v7;
    v10 = *(_DWORD *)(v6 + 4 * v9);
    *(_DWORD *)(v6 + 4 * v9) = v8;
    v11 = ((char *)sub_1E5DD09AB30(
                     v5,
                     v8,
                     (__int64)v7,
                     v10,
                     *(_DWORD *)(a1 + 92),
                     *(_QWORD *)(a1 + 72),
                     *(_DWORD *)(a1 + 80),
                     *(_DWORD *)(a1 + 84),
                     a2,
                     1u)
         - a2) >> 3;
    sub_1E5DD09BD30(a1);
    return (unsigned int)v11;
  }
  if ( v5 >= 2 && *(_DWORD *)(a1 + 104) != 1 )
    goto LABEL_5;
  ++*(_DWORD *)(a1 + 40);
  *(_DWORD *)(a1 + 24) = v4 + 1;
  return 0;
}

