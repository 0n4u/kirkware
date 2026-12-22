// RVA 0x38b270  size 552 B  kind function
// class -
// symbol sub_1E5DCF8B270  category unclassified
// body is Hex-Rays output, unmodified: 0038b270.c
// RVA 0x38B270  EA 0x1E5DCF8B270  size 552
// name sub_1E5DCF8B270
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCF8B270(__int64 a1, unsigned __int16 *a2)
{
  __int64 v2; // rbp
  _WORD *v3; // r14
  __int64 v5; // r8
  int v6; // edx
  _DWORD *v7; // rsi
  _DWORD *v8; // r15
  int v9; // eax
  int v10; // eax
  unsigned int v11; // ebx
  unsigned int v12; // eax
  int v13; // edx
  int v14; // ebx
  int v15; // ecx
  int v16; // eax
  int v17; // esi
  int v18; // edx
  int v19; // eax
  int v20; // eax
  _DWORD *v21; // r9
  int v22; // eax
  __int64 result; // rax
  bool v24; // zf

  v2 = *a2;
  v3 = (_WORD *)(a1 + 448);
  if ( (unsigned __int16)v2 < *(_WORD *)(a1 + 132) )
  {
    v5 = (unsigned __int16)*v3;
    if ( (unsigned __int16)v5 < *(_WORD *)(a1 + 68) )
    {
      if ( *(_WORD *)(a1 + 508) && *(_WORD *)(a1 + 510) )
      {
        v6 = *(_DWORD *)(a1 + 384);
        v7 = (_DWORD *)(*(_QWORD *)(a1 + 152) + 8 * v2);
        v8 = (_DWORD *)(*(_QWORD *)(a1 + 88) + 8 * v5);
        if ( v6 == *(_DWORD *)(a1 + 388) )
        {
          v9 = (*(__int64 (__fastcall **)(__int64, _QWORD, _QWORD))(a1 + 856))(
                 a1,
                 (unsigned int)(*v7 - *v8),
                 (unsigned int)(v7[1] - v8[1]));
          v10 = sub_1E5DCF77760(v9, *(_DWORD *)(a1 + 384));
        }
        else
        {
          v11 = sub_1E5DCF77760(*v7 - *v8, v6);
          v12 = sub_1E5DCF77760(v7[1] - v8[1], *(_DWORD *)(a1 + 388));
          v10 = (*(__int64 (__fastcall **)(__int64, _QWORD, _QWORD))(a1 + 856))(a1, v11, v12);
        }
      }
      else
      {
        v10 = (*(__int64 (__fastcall **)(__int64, _QWORD, _QWORD))(a1 + 856))(
                a1,
                (unsigned int)(*(_DWORD *)(*(_QWORD *)(a1 + 136) + 8 * v2) - *(_DWORD *)(*(_QWORD *)(a1 + 72) + 8 * v5)),
                (unsigned int)(*(_DWORD *)(*(_QWORD *)(a1 + 136) + 8 * v2 + 4)
                             - *(_DWORD *)(*(_QWORD *)(a1 + 72) + 8 * v5 + 4)));
      }
      v13 = *(_DWORD *)(a1 + 488);
      v14 = v10;
      if ( v13 > 0 )
      {
        v15 = *(_DWORD *)(a1 + 492);
        if ( v10 < v15 + v13 && v10 > v15 - v13 )
        {
          v14 = *(_DWORD *)(a1 + 492);
          if ( v10 < 0 )
            v14 = -v15;
        }
      }
      if ( (*(_BYTE *)(a1 + 544) & 4) != 0 )
      {
        v16 = (*(__int64 (__fastcall **)(__int64, _QWORD, _QWORD))(a1 + 840))(
                a1,
                (unsigned int)v14,
                *(_BYTE *)(a1 + 544) & 3);
      }
      else
      {
        v17 = 0;
        v18 = *(_DWORD *)(a1 + 4LL * (*(_BYTE *)(a1 + 544) & 3) + 428);
        if ( v14 >= 0 )
        {
          if ( v18 + v14 >= 0 )
            v17 = v18 + v14;
          goto LABEL_23;
        }
        v16 = v14 - v18;
        if ( v14 - v18 > 0 )
          v16 = 0;
      }
      v17 = v16;
LABEL_23:
      if ( (*(_BYTE *)(a1 + 544) & 8) != 0 )
      {
        v19 = *(_DWORD *)(a1 + 472);
        if ( v14 < 0 )
        {
          v20 = -v19;
          if ( v17 > v20 )
            v17 = v20;
        }
        else if ( v17 < v19 )
        {
          v17 = *(_DWORD *)(a1 + 472);
        }
      }
      v21 = (_DWORD *)(*(_QWORD *)(a1 + 80) + 8LL * (unsigned __int16)*v3);
      v22 = (*(__int64 (__fastcall **)(__int64, _QWORD, _QWORD))(a1 + 848))(
              a1,
              (unsigned int)(*(_DWORD *)(*(_QWORD *)(a1 + 144) + 8 * v2) - *v21),
              (unsigned int)(*(_DWORD *)(*(_QWORD *)(a1 + 144) + 8 * v2 + 4) - v21[1]));
      (*(void (__fastcall **)(__int64, __int64, _QWORD, _QWORD))(a1 + 872))(
        a1,
        a1 + 120,
        (unsigned __int16)v2,
        (unsigned int)(v17 - v22));
      goto LABEL_32;
    }
  }
  if ( *(_BYTE *)(a1 + 829) )
    *(_DWORD *)(a1 + 24) = 134;
LABEL_32:
  result = (unsigned __int16)*v3;
  v24 = (*(_BYTE *)(a1 + 544) & 0x10) == 0;
  *(_WORD *)(a1 + 450) = result;
  *(_WORD *)(a1 + 452) = v2;
  if ( !v24 )
    *v3 = v2;
  return result;
}

