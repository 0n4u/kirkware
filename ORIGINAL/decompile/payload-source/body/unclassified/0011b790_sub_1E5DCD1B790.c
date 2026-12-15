// RVA 0x11b790  size 163 B  kind function
// class -
// symbol sub_1E5DCD1B790  category unclassified
// body is Hex-Rays output, unmodified: 0011b790.c
// RVA 0x11B790  EA 0x1E5DCD1B790  size 163
// name sub_1E5DCD1B790
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

void __fastcall sub_1E5DCD1B790(__int64 a1)
{
  __int64 v2; // rcx
  void (__fastcall **v3)(_QWORD, _QWORD); // rcx
  _BYTE *v4; // rbx
  _QWORD *Value; // rax
  __int64 v6; // rdx
  int v7; // ecx
  __int64 v8; // rax

  v2 = *(_QWORD *)(a1 + 16);
  if ( v2 )
  {
    v3 = *(void (__fastcall ***)(_QWORD, _QWORD))(v2 + 56);
    if ( v3 )
      (*v3)(v3, 0);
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
          goto LABEL_11;
      }
      *v4 = v4[72];
      *(_QWORD *)(v6 + 8LL * v7) = v4;
      *(_QWORD *)(a1 + 8) = 0;
    }
    else
    {
LABEL_11:
      sub_1E5DD0CD420(v4);
      *(_QWORD *)(a1 + 8) = 0;
    }
  }
}

