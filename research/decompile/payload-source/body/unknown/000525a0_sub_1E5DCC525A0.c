// RVA 0x525a0  size 270 B  kind function
// class -
// symbol sub_1E5DCC525A0  category unknown
// body is Hex-Rays output, unmodified: 000525a0.c
// RVA 0x525A0  EA 0x1E5DCC525A0  size 270
// name sub_1E5DCC525A0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

void __fastcall sub_1E5DCC525A0(_QWORD *a1)
{
  __int64 v2; // rcx
  __int64 v3; // rdi
  __int64 v4; // rcx
  __int64 v5; // rdi
  void *v6; // rcx
  _QWORD *v7; // rcx

  v2 = a1[4];
  if ( v2 )
  {
    while ( 1 )
    {
      v3 = *(_QWORD *)(a1[1] + 8 * ((a1[2] - 1LL) & (a1[3] - 1LL + v2)));
      if ( (*(_DWORD *)(v3 + 56) & 3) == 1 )
        break;
      if ( (*(_DWORD *)(v3 + 56) & 3) == 2 )
      {
        v4 = *(_QWORD *)(a1[1] + 8 * ((a1[2] - 1LL) & (a1[3] - 1LL + v2)));
LABEL_6:
        (**(void (__fastcall ***)(__int64))(v3 + 48))(v4);
      }
      *(_QWORD *)(v3 + 56) = 0;
      v2 = a1[4] - 1LL;
      a1[4] = v2;
      if ( !v2 )
      {
        a1[3] = 0;
        goto LABEL_9;
      }
    }
    v4 = *(_QWORD *)(v3 + 40);
    goto LABEL_6;
  }
LABEL_9:
  if ( a1[1] )
  {
    v5 = a1[2];
    while ( v5 > 0 )
    {
      --v5;
      v6 = *(void **)(a1[1] + 8 * v5);
      if ( v6 )
        operator_delete(v6);
    }
    v7 = (_QWORD *)a1[1];
    if ( (unsigned __int64)(8LL * a1[2]) >= 0x1000 )
    {
      if ( (unsigned __int64)v7 - *(v7 - 1) - 8 > 0x1F )
        invalid_parameter_noinfo_noreturn();
      v7 = (_QWORD *)*(v7 - 1);
    }
    operator_delete(v7);
    a1[1] = 0;
    a1[2] = 0;
  }
}

