// RVA 0x10a030  size 115 B  kind function
// class -
// symbol sub_1E5DCD0A030  category unclassified
// body is Hex-Rays output, unmodified: 0010a030.c
// RVA 0x10A030  EA 0x1E5DCD0A030  size 115
// name sub_1E5DCD0A030
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCD0A030(__int64 *a1, __int64 a2, _QWORD *a3)
{
  __int64 v3; // rax
  __int64 *v6; // rbx
  int v7; // eax

  v3 = *a1;
  *(_DWORD *)(a2 + 8) = 0;
  *(_QWORD *)(a2 + 16) = v3;
  v6 = *(__int64 **)(v3 + 8);
  for ( *(_QWORD *)a2 = v6; !*((_BYTE *)v6 + 25); *(_DWORD *)(a2 + 8) = v7 )
  {
    *(_QWORD *)a2 = v6;
    if ( sub_1E5DCC2E140(v6 + 4, a3) >= 0 )
    {
      *(_QWORD *)(a2 + 16) = v6;
      v7 = 1;
    }
    else
    {
      v7 = 0;
      v6 += 2;
    }
    v6 = (__int64 *)*v6;
  }
  return a2;
}

