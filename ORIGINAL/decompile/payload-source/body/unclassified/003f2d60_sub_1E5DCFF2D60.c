// RVA 0x3f2d60  size 293 B  kind function
// class -
// symbol sub_1E5DCFF2D60  category unclassified
// body is Hex-Rays output, unmodified: 003f2d60.c
// RVA 0x3F2D60  EA 0x1E5DCFF2D60  size 293
// name sub_1E5DCFF2D60
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCFF2D60(__int64 a1, _BYTE *a2, _BYTE *a3)
{
  unsigned int v6; // eax
  __int64 v7; // rbp
  unsigned int v8; // ebx
  __int64 v9; // rbx
  _OWORD *v10; // rax
  bool v11; // zf
  __int64 v13; // r8
  _BYTE v14[40]; // [rsp+30h] [rbp-28h] BYREF
  __int64 v15; // [rsp+60h] [rbp+8h] BYREF

  *a2 = 0;
  sub_1E5DCFFE8A0(a1 + 256, a1);
  v6 = sub_1E5DCFF3B00(a1, &v15, a2);
  v7 = v15;
  v8 = v6;
  if ( !v6 )
  {
    if ( (unsigned __int64)bxz::detail::z_stream_wrapper::vfunc7(v15 + 1136) > 1 )
    {
      *a3 = 1;
      return v8;
    }
    if ( *a2 )
      return v8;
    v9 = *(_QWORD *)(a1 + 24);
    sub_1E5DD007230(v14, a1, 4);
    if ( (*(_BYTE *)(*(_QWORD *)(v9 + 992) + 156LL) & 0x10) != 0 )
    {
      *a3 = 1;
      return 0;
    }
    v10 = (_OWORD *)sub_1E5DD010AE0(v14);
    v11 = *(_BYTE *)(v9 + 958) == 0;
    *(_OWORD *)(v9 + 520) = *v10;
    if ( !v11 || (v8 = sub_1E5DD004B20(a1, v9, 0, *(_QWORD *)(v9 + 72), -1)) == 0 )
      v8 = sub_1E5DD034F60(a1);
    *a3 = 0;
  }
  if ( v8 == 89 )
    return 89;
  if ( v8 )
  {
    if ( v7 )
    {
      sub_1E5DCFF9AB0(a1);
      LOBYTE(v13) = 1;
      sub_1E5DD000280(a1, v7, v13);
    }
  }
  return v8;
}

