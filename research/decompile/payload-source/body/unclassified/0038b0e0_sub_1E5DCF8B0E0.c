// RVA 0x38b0e0  size 393 B  kind function
// class -
// symbol sub_1E5DCF8B0E0  category unclassified
// body is Hex-Rays output, unmodified: 0038b0e0.c
// RVA 0x38B0E0  EA 0x1E5DCF8B0E0  size 393
// name sub_1E5DCF8B0E0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

void __fastcall sub_1E5DCF8B0E0(__int64 a1, unsigned __int16 *a2)
{
  __int64 v2; // r8
  __int64 v4; // rdx
  _DWORD *v6; // r14
  int v7; // edx
  _DWORD *v8; // rbp
  int v9; // eax
  unsigned int v10; // ebx
  unsigned int v11; // eax

  v2 = a2[2];
  v4 = *a2;
  if ( (unsigned __int16)v4 >= *(_WORD *)(a1 + 68) || (unsigned __int16)v2 >= *(_WORD *)(a1 + 132) )
  {
    if ( *(_BYTE *)(a1 + 829) )
      *(_DWORD *)(a1 + 24) = 134;
    *(_DWORD *)a2 = 0;
  }
  else if ( (*(_BYTE *)(a1 + 544) & 1) != 0 )
  {
    *(_DWORD *)a2 = (*(__int64 (__fastcall **)(__int64, _QWORD, _QWORD))(a1 + 848))(
                      a1,
                      (unsigned int)(*(_DWORD *)(*(_QWORD *)(a1 + 80) + 8 * v4)
                                   - *(_DWORD *)(*(_QWORD *)(a1 + 144) + 8 * v2)),
                      (unsigned int)(*(_DWORD *)(*(_QWORD *)(a1 + 80) + 8 * v4 + 4)
                                   - *(_DWORD *)(*(_QWORD *)(a1 + 144) + 8 * v2 + 4)));
  }
  else if ( *(_WORD *)(a1 + 508) && *(_WORD *)(a1 + 510) )
  {
    v6 = (_DWORD *)(*(_QWORD *)(a1 + 88) + 8 * v4);
    v7 = *(_DWORD *)(a1 + 384);
    v8 = (_DWORD *)(*(_QWORD *)(a1 + 152) + 8 * v2);
    if ( v7 == *(_DWORD *)(a1 + 388) )
    {
      v9 = (*(__int64 (__fastcall **)(__int64, _QWORD, _QWORD))(a1 + 856))(
             a1,
             (unsigned int)(*v6 - *v8),
             (unsigned int)(v6[1] - v8[1]));
      *(_DWORD *)a2 = sub_1E5DCF77760(v9, *(_DWORD *)(a1 + 384));
    }
    else
    {
      v10 = sub_1E5DCF77760(*v6 - *v8, v7);
      v11 = sub_1E5DCF77760(v6[1] - v8[1], *(_DWORD *)(a1 + 388));
      *(_DWORD *)a2 = (*(__int64 (__fastcall **)(__int64, _QWORD, _QWORD))(a1 + 856))(a1, v10, v11);
    }
  }
  else
  {
    *(_DWORD *)a2 = (*(__int64 (__fastcall **)(__int64, _QWORD, _QWORD))(a1 + 856))(
                      a1,
                      (unsigned int)(*(_DWORD *)(*(_QWORD *)(a1 + 72) + 8 * v4)
                                   - *(_DWORD *)(*(_QWORD *)(a1 + 136) + 8 * v2)),
                      (unsigned int)(*(_DWORD *)(*(_QWORD *)(a1 + 72) + 8 * v4 + 4)
                                   - *(_DWORD *)(*(_QWORD *)(a1 + 136) + 8 * v2 + 4)));
  }
}

