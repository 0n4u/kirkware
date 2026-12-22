// RVA 0x1C36C0  EA 0x1E5DCDC36C0  size 473
// name sub_1E5DCDC36C0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCDC36C0(__int64 a1, __int64 a2, char a3)
{
  __int64 *v3; // rax
  void (__fastcall *v4)(_QWORD, __int64 *); // r8
  void *v5; // rcx
  __int64 result; // rax
  __int64 *v7; // rax
  unsigned __int64 *v8; // rax
  void *v9; // rcx
  __int128 *v10; // rcx
  void *v11; // rcx
  __int128 v12; // [rsp+30h] [rbp-48h] BYREF
  __int128 v13; // [rsp+40h] [rbp-38h]
  __int64 v14[2]; // [rsp+50h] [rbp-28h] BYREF
  __m128i si128; // [rsp+60h] [rbp-18h]

  if ( *(_DWORD *)a2 == 1 && !a3 )
  {
    v3 = sub_1E5DCC28FC0(v14, *(_QWORD *)(a2 + 8));
    if ( (unsigned __int64)v3[3] > 0xF )
      v3 = (__int64 *)*v3;
    v4 = *(void (__fastcall **)(_QWORD, __int64 *))(qword_1E5DD3EA8C8 + 176);
    if ( v4 )
      v4(*(_QWORD *)(qword_1E5DD3EA8C8 + 184), v3);
    if ( si128.m128i_i64[1] <= 0xFuLL )
      return sub_1E5DCE826E0("copied Lua file ID to clipboard!", 0);
    v5 = (void *)v14[0];
    if ( (unsigned __int64)(si128.m128i_i64[1] + 1) < 0x1000
      || (v5 = *(void **)(v14[0] - 8), (unsigned __int64)(v14[0] - (_QWORD)v5 - 8) <= 0x1F) )
    {
      sub_1E5DD09C290(v5);
      return sub_1E5DCE826E0("copied Lua file ID to clipboard!", 0);
    }
    sub_1E5DD0C2024(0, 0, 0, 0, 0);
LABEL_25:
    sub_1E5DD0C2024(0, 0, 0, 0, 0);
    JUMPOUT(0x1E5DCDC3898LL);
  }
  v7 = sub_1E5DCC17160(v14, *(_DWORD *)a2);
  v8 = sub_1E5DCC20E50((unsigned __int64 *)v7, 0, (unsigned __int64)"failed to share lua file! Error code: ", 0x26u);
  v12 = *(_OWORD *)v8;
  v13 = *((_OWORD *)v8 + 1);
  *(_BYTE *)v8 = 0;
  v8[2] = 0;
  v8[3] = 15;
  if ( si128.m128i_i64[1] > 0xFuLL )
  {
    v9 = (void *)v14[0];
    if ( (unsigned __int64)(si128.m128i_i64[1] + 1) >= 0x1000 )
    {
      v9 = *(void **)(v14[0] - 8);
      if ( (unsigned __int64)(v14[0] - (_QWORD)v9 - 8) > 0x1F )
        goto LABEL_25;
    }
    sub_1E5DD09C290(v9);
  }
  si128 = _mm_load_si128((const __m128i *)&xmmword_1E5DD283890);
  LOBYTE(v14[0]) = 0;
  v10 = &v12;
  if ( *((_QWORD *)&v13 + 1) > 0xFu )
    v10 = (__int128 *)v12;
  result = sub_1E5DCE826E0(v10, 2);
  if ( *((_QWORD *)&v13 + 1) > 0xFu )
  {
    v11 = (void *)v12;
    if ( (unsigned __int64)(*((_QWORD *)&v13 + 1) + 1LL) >= 0x1000 )
    {
      v11 = *(void **)(v12 - 8);
      if ( (unsigned __int64)(v12 - (_QWORD)v11 - 8) > 0x1F )
      {
        sub_1E5DD0C2024(0, 0, 0, 0, 0);
        __debugbreak();
      }
    }
    return sub_1E5DD09C290(v11);
  }
  return result;
}

