// RVA 0x4b1930  size 392 B  kind function
// class -
// symbol sub_1E5DD0B1930  category unclassified
// body is Hex-Rays output, unmodified: 004b1930.c
// RVA 0x4B1930  EA 0x1E5DD0B1930  size 392
// name sub_1E5DD0B1930
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD0B1930(__int64 a1, __int32 a2)
{
  __int64 v4; // rbx
  __int64 v5; // rax
  __int16 v6; // bx
  __int64 v7; // r8
  __int64 v8; // rcx
  __int64 v10; // [rsp+30h] [rbp-28h]
  _QWORD v11[4]; // [rsp+38h] [rbp-20h] BYREF
  char v12; // [rsp+60h] [rbp+8h] BYREF
  __int16 v13; // [rsp+70h] [rbp+18h] BYREF
  __int64 v14; // [rsp+78h] [rbp+20h] BYREF

  v4 = a1 + 320;
  v10 = a1 + 320;
  if ( (unsigned int)sub_1E5DD0A02C8(a1 + 320) )
    sub_1E5DD0A0268(5);
  if ( *(_DWORD *)(v4 + 76) == 0x7FFFFFFF )
  {
    *(_DWORD *)(v4 + 76) = 2147483646;
    sub_1E5DD0A0268(6);
  }
  if ( *(_DWORD *)(a1 + 312) != a2 )
  {
    if ( a2 == 1 )
    {
      if ( *(_QWORD *)(a1 + 456) )
      {
        v5 = *(_QWORD *)(a1 + 584);
        v6 = *(_WORD *)(a1 + 576);
        v12 = *(_BYTE *)(a1 + 592);
        v14 = v5;
        v7 = sub_1E5DD0B0680(a1);
        v13 = v6;
        v8 = *(_QWORD *)(a1 + 456);
        if ( !v8 )
          sub_1E5DD09D5FC();
        (*(void (__fastcall **)(__int64, __int16 *, __int64, __int64 *, char *))(*(_QWORD *)v8 + 16LL))(
          v8,
          &v13,
          v7,
          &v14,
          &v12);
      }
      sub_1E5DD0B1840(a1, (size_t *)&qword_1E5DD2F8EA8);
      *(_WORD *)(a1 + 576) = 1011;
      _InterlockedExchange64((volatile __int64 *)(a1 + 584), 0);
      *(_BYTE *)(a1 + 592) = 0;
    }
    else if ( a2 == 3 )
    {
      if ( (unsigned int)sub_1E5DD0A02C8(a1 + 1016) )
        sub_1E5DD0A0268(5);
      if ( *(_DWORD *)(a1 + 1092) == 0x7FFFFFFF )
      {
        *(_DWORD *)(a1 + 1092) = 2147483646;
        sub_1E5DD0A0268(6);
      }
      *(_QWORD *)(a1 + 1096) = *sub_1E5DCCD6C60(v11);
      sub_1E5DD0A02D0(a1 + 1016);
      *(_BYTE *)(a1 + 960) = 0;
    }
    _InterlockedExchange((volatile __int32 *)(a1 + 312), a2);
  }
  return sub_1E5DD0A02D0(v10);
}

