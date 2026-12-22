// RVA 0x3f8e90  size 315 B  kind function
// class -
// symbol sub_1E5DCFF8E90  category unclassified
// body is Hex-Rays output, unmodified: 003f8e90.c
// RVA 0x3F8E90  EA 0x1E5DCFF8E90  size 315
// name sub_1E5DCFF8E90
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCFF8E90(__int64 a1, __int64 a2)
{
  int v2; // edi
  __int64 v4; // r8
  int v5; // eax
  __int64 v6; // rdx
  __int64 v7; // rax
  int v8; // r9d
  __int64 v9; // r8
  __int64 result; // rax
  _QWORD v11[2]; // [rsp+30h] [rbp-858h] BYREF
  int v12; // [rsp+40h] [rbp-848h]
  _BYTE v13[28]; // [rsp+44h] [rbp-844h] BYREF
  char v14; // [rsp+60h] [rbp-828h] BYREF

  v2 = a2;
  if ( !a2 )
    return 0;
  if ( !*(_QWORD *)(a1 + 720) )
    return 0;
  do
  {
    v4 = *(_QWORD *)(a1 + 728);
    v12 &= ~1u;
    v11[0] = &v14;
    v11[1] = 2048;
    v13[0] = 0;
    v14 = 0;
    v5 = (*(__int64 (__fastcall **)(__int64, _QWORD *, __int64))(a1 + 720))(a1, v11, v4);
    if ( v5 )
      break;
    v6 = v11[0];
    if ( !*(_BYTE *)v11[0] )
      return 43;
    if ( v13[0] )
    {
      v7 = sub_1E5DD014C90(v13);
      v6 = v11[0];
    }
    else
    {
      v7 = 0x7FFFFFFFFFFFFFFFLL;
    }
    v8 = (unsigned __int8)v12;
    v9 = -1;
    do
      ++v9;
    while ( *(_BYTE *)(v6 + v9) );
    LOBYTE(v8) = v12 & 1;
    result = sub_1E5DCFF9680(v2, v6, v9, v8, v7);
  }
  while ( !(_DWORD)result );
  if ( v5 == 2 )
    return 42;
  else
    return 0;
}

