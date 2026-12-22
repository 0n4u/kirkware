// RVA 0x300d80  size 828 B  kind function
// class -
// symbol sub_1E5DCF00D80  category unclassified
// body is Hex-Rays output, unmodified: 00300d80.c
// RVA 0x300D80  EA 0x1E5DCF00D80  size 828
// name sub_1E5DCF00D80
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCF00D80(__int64 a1, unsigned __int64 a2, unsigned int a3, unsigned int a4)
{
  __int64 v8; // rcx
  bool v9; // di
  void *v10; // rcx
  int v11; // eax
  char v12; // di
  void *v13; // rcx
  __int64 v14; // rax
  __int64 v15; // rcx
  _QWORD *v16; // rcx
  __int64 v17; // rcx
  int v19; // [rsp+30h] [rbp-98h] BYREF
  __int128 v20; // [rsp+38h] [rbp-90h] BYREF
  __m128i si128; // [rsp+48h] [rbp-80h]
  __int128 v22; // [rsp+58h] [rbp-70h]
  void (__fastcall **v23)(__int128 *); // [rsp+68h] [rbp-60h]
  struct CViewSetup **v24; // [rsp+70h] [rbp-58h]
  _BYTE v25[16]; // [rsp+78h] [rbp-50h] BYREF
  __int128 v26; // [rsp+88h] [rbp-40h] BYREF
  __int64 v27; // [rsp+98h] [rbp-30h]
  __int64 v28; // [rsp+A0h] [rbp-28h]

  si128 = _mm_load_si128((const __m128i *)&xmmword_1E5DD283950);
  strcpy((char *)&v20, "misc_freecam");
  BYTE13(v20) = 0;
  HIWORD(v20) = 0;
  v19 = 1;
  v9 = false;
  if ( *(_BYTE *)(*(_QWORD *)sub_1E5DCC10600((__int64)&qword_1E5DD76E200, (__int64)v25, &v20) + 48LL) )
  {
    v26 = 0;
    v27 = 0;
    v28 = 0;
    *(_QWORD *)&v26 = operator_new(0x20u);
    v27 = 16;
    v28 = 31;
    strcpy((char *)v26, "misc_freecam_key");
    if ( sub_1E5DCC065E0(&v26, 0) )
    {
      if ( !sub_1E5DCC1D4B0() || byte_1E5DD76BC70 )
        v9 = true;
    }
  }
  if ( si128.m128i_i64[1] > 0xFuLL )
  {
    v10 = (void *)v20;
    if ( (unsigned __int64)(si128.m128i_i64[1] + 1) >= 0x1000 )
    {
      v10 = *(void **)(v20 - 8);
      if ( (unsigned __int64)(v20 - (_QWORD)v10 - 8) > 0x1F )
        invalid_parameter_noinfo_noreturn();
    }
    operator_delete(v10);
  }
  if ( v9 )
  {
    *(_QWORD *)(a2 + 76) = qword_1E5DD3D4A88;
    v11 = dword_1E5DD3D4A90;
LABEL_19:
    *(_DWORD *)(a2 + 84) = v11;
    goto LABEL_20;
  }
  v20 = 0;
  si128 = 0;
  *(_QWORD *)&v20 = operator_new(0x20u);
  si128 = _mm_load_si128((const __m128i *)&xmmword_1E5DD283A30);
  strcpy((char *)v20, "exploits_cusercmd_override");
  v12 = *(_BYTE *)(*(_QWORD *)sub_1E5DCC10600((__int64)&qword_1E5DD76E200, (__int64)v25, &v20) + 48LL);
  if ( si128.m128i_i64[1] > 0xFuLL )
  {
    v13 = (void *)v20;
    if ( (unsigned __int64)(si128.m128i_i64[1] + 1) >= 0x1000 )
    {
      v13 = *(void **)(v20 - 8);
      if ( (unsigned __int64)(v20 - (_QWORD)v13 - 8) > 0x1F )
        invalid_parameter_noinfo_noreturn();
    }
    operator_delete(v13);
  }
  if ( v12 )
  {
    *(_QWORD *)(a2 + 76) = qword_1E5DD3D4A74;
    v11 = dword_1E5DD3D4A7C;
    goto LABEL_19;
  }
LABEL_20:
  v19 = 6;
  v14 = sub_1E5DCDC1A00(v8, (__int64)v25, (unsigned __int8 *)&v19);
  sub_1E5DCC525A0((_QWORD *)(*(_QWORD *)v14 + 24LL));
  v16 = (_QWORD *)(*(_QWORD *)sub_1E5DCDC1A00(v15, (__int64)v25, (unsigned __int8 *)&v19) + 24LL);
  si128 = 0;
  v22 = 0;
  v23 = nullptr;
  v20 = a2;
  v24 = &CViewSetup * `RTTI Type Descriptor';
  sub_1E5DCEF3560(v16, (__int64)&v20);
  if ( ((unsigned __int8)v24 & 3) == 1 )
  {
    (*v23)(*((__int128 **)&v22 + 1));
  }
  else if ( ((unsigned __int8)v24 & 3) == 2 )
  {
    (*v23)(&v20);
  }
  sub_1E5DCC510A0(v17, 6);
  return qword_1E5DD3EA938(a1, a2, a3, a4);
}

