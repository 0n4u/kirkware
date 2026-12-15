// RVA 0x41df10  size 419 B  kind function
// class -
// symbol sub_1E5DD01DF10  category unclassified
// body is Hex-Rays output, unmodified: 0041df10.c
// RVA 0x41DF10  EA 0x1E5DD01DF10  size 419
// name sub_1E5DD01DF10
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD01DF10(__int64 a1, unsigned __int8 *a2)
{
  __int64 v3; // r8
  unsigned __int8 *v5; // rcx
  __int64 result; // rax
  bool v7; // bp
  __int64 v8; // rdi
  unsigned int v9; // eax
  unsigned int v10; // edi

  *a2 = 0;
  v3 = *(_QWORD *)(a1 + 456);
  v5 = *(unsigned __int8 **)(a1 + 2016);
  if ( !v5 || (result = sub_1E5DCFE5F00(v5, 0, (LPVOID *)(v3 + 8), nullptr, 3), !(_DWORD)result) )
  {
    v7 = 0;
    *(_QWORD *)(a1 + 256) = -1;
    sub_1E5DD0070E0(a1, 0);
    sub_1E5DD0070A0(a1, 0);
    sub_1E5DD0070F0(a1, -1);
    sub_1E5DD0070B0(a1, -1);
    v8 = *(_QWORD *)(a1 + 456);
    sub_1E5DCFE9410(a1, (__int64)"smtp_perform(), start");
    if ( *(_BYTE *)(a1 + 490) )
      *(_DWORD *)v8 = 1;
    *a2 = 0;
    *(_QWORD *)(v8 + 16) = *(_QWORD *)(a1 + 2592);
    *(_WORD *)(v8 + 40) = 256;
    *(_DWORD *)(v8 + 24) = 0;
    *(_QWORD *)(v8 + 32) = 2;
    if ( (*(_BYTE *)(a1 + 4969) || *(_DWORD *)(a1 + 856)) && *(_QWORD *)(a1 + 2592) )
      v9 = sub_1E5DD01EEA0(a1);
    else
      v9 = sub_1E5DD01EB80(a1);
    v10 = v9;
    if ( !v9 )
    {
      v10 = sub_1E5DD01E470(a1, a2);
      v7 = sub_1E5DD002D10(*(_QWORD *)(a1 + 24), 0);
    }
    sub_1E5DCFE9410(a1, (__int64)"smtp_perform() -> %d, connected=%d, done=%d", v10, v7, *a2);
    if ( !v10 && *a2 )
    {
      if ( **(_DWORD **)(a1 + 456) )
        sub_1E5DD0337A0(a1);
      v10 = 0;
    }
    sub_1E5DCFE9410(a1, (__int64)"smtp_regular_transfer() -> %d, done=%d", v10, *a2);
    sub_1E5DCFE9410(a1, (__int64)"smtp_do() -> %d, done=%d", v10, *a2);
    return v10;
  }
  return result;
}

