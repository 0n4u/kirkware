// RVA 0x122aa0  size 244 B  kind function
// class -
// symbol sub_1E5DCD22AA0  category unclassified
// body is Hex-Rays output, unmodified: 00122aa0.c
// RVA 0x122AA0  EA 0x1E5DCD22AA0  size 244
// name sub_1E5DCD22AA0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

void __fastcall sub_1E5DCD22AA0(__int64 a1)
{
  __int64 v2; // rbx
  volatile signed __int32 *v3; // rcx
  _BYTE *v4; // rbx
  _QWORD *Value; // rax
  __int64 v6; // rdx
  int v7; // ecx
  __int64 v8; // rax

  v2 = *(_QWORD *)(a1 + 16);
  if ( v2 )
  {
    sub_1E5DCD0DD80(v2 + 576);
    if ( *(_QWORD *)(v2 + 552) )
      (**(void (__fastcall ***)(__int64))(v2 + 544))(v2 + 520);
    sub_1E5DCD13390(v2 + 424);
    sub_1E5DCC20360(v2 + 352);
    v3 = *(volatile signed __int32 **)(v2 + 64);
    if ( v3 && _InterlockedExchangeAdd(v3 + 3, 0xFFFFFFFF) == 1 )
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v3 + 8LL))(v3);
    *(_QWORD *)(a1 + 16) = 0;
  }
  v4 = *(_BYTE **)(a1 + 8);
  if ( v4 )
  {
    Value = TlsGetValue(dwTlsIndex);
    if ( Value && (v6 = Value[1]) != 0 )
    {
      v7 = 0;
      v8 = 0;
      while ( *(_QWORD *)(v6 + 8 * v8) )
      {
        ++v7;
        if ( ++v8 >= 2 )
          goto LABEL_14;
      }
      *v4 = v4[648];
      *(_QWORD *)(v6 + 8LL * v7) = v4;
    }
    else
    {
LABEL_14:
      sub_1E5DD0CD420(v4);
    }
    *(_QWORD *)(a1 + 8) = 0;
  }
}

