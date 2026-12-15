// RVA 0x4f8d50  size 303 B  kind function
// class -
// symbol sub_1E5DD0F8D50  category unclassified
// body is Hex-Rays output, unmodified: 004f8d50.c
// RVA 0x4F8D50  EA 0x1E5DD0F8D50  size 303
// name sub_1E5DD0F8D50
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD0F8D50(__int64 a1)
{
  int v1; // eax
  int v3; // ebp
  __int64 result; // rax
  int v5; // ebx
  __int64 v6; // rdi
  unsigned int v7; // esi
  __int64 v8; // [rsp+20h] [rbp-C8h] BYREF
  _BYTE v9[128]; // [rsp+30h] [rbp-B8h] BYREF

  v1 = *(_DWORD *)(a1 + 28);
  v3 = 0;
  if ( !v1 )
    return 4294967232LL;
  v5 = 0;
  if ( v1 <= 0 )
  {
LABEL_12:
    v7 = -61;
  }
  else
  {
    while ( 1 )
    {
      v8 = 0;
      v6 = a1 + 40LL * v5;
      if ( *(_DWORD *)(v6 + 64) == 1 )
        v3 = 1;
      v7 = (*(__int64 (__fastcall **)(_QWORD, _BYTE *, __int64, __int64 *))(v6 + 32))(
             *(_QWORD *)(v6 + 40),
             v9,
             128,
             &v8);
      if ( v7 )
        break;
      if ( v8 )
      {
        result = sub_1E5DD0F8E80(a1, (unsigned __int8)v5, v9);
        v7 = result;
        if ( (_DWORD)result )
          return result;
        *(_QWORD *)(v6 + 48) += v8;
      }
      if ( ++v5 >= *(_DWORD *)(a1 + 28) )
      {
        if ( v3 )
          break;
        goto LABEL_12;
      }
    }
  }
  sub_1E5DD1016B0(v9, 128);
  return v7;
}

