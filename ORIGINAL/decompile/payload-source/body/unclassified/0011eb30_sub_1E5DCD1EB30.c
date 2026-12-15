// RVA 0x11eb30  size 179 B  kind function
// class -
// symbol sub_1E5DCD1EB30  category unclassified
// body is Hex-Rays output, unmodified: 0011eb30.c
// RVA 0x11EB30  EA 0x1E5DCD1EB30  size 179
// name sub_1E5DCD1EB30
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

void __fastcall sub_1E5DCD1EB30(__int64 a1)
{
  __int64 v2; // rcx
  volatile signed __int32 *v3; // rcx
  _BYTE *v4; // rbx
  _QWORD *Value; // rax
  __int64 v6; // rdx
  int v7; // ecx
  __int64 v8; // rax

  v2 = *(_QWORD *)(a1 + 16);
  if ( v2 )
  {
    v3 = *(volatile signed __int32 **)(v2 + 16);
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
      v7 = 4;
      v8 = 4;
      while ( *(_QWORD *)(v6 + 8 * v8) )
      {
        ++v7;
        if ( ++v8 >= 6 )
          goto LABEL_12;
      }
      *v4 = v4[48];
      *(_QWORD *)(v6 + 8LL * v7) = v4;
      *(_QWORD *)(a1 + 8) = 0;
    }
    else
    {
LABEL_12:
      sub_1E5DD0CD420(v4);
      *(_QWORD *)(a1 + 8) = 0;
    }
  }
}

