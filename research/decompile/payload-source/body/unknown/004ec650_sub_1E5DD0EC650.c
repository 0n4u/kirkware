// RVA 0x4ec650  size 633 B  kind function
// class -
// symbol sub_1E5DD0EC650  category unknown
// body is Hex-Rays output, unmodified: 004ec650.c
// RVA 0x4EC650  EA 0x1E5DD0EC650  size 633
// name sub_1E5DD0EC650
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD0EC650(_WORD *a1, signed int *a2, const __m128i *a3)
{
  __int64 v6; // rax
  __int64 v7; // rbp
  __int64 *v8; // rbx
  __int64 v9; // r12
  _WORD **v10; // rsi
  signed int ACP; // eax
  signed int v12; // ebx
  __int64 v13; // r9

  v6 = sub_1E5DD0DE8B8((__int64)a1, (__int64)a2);
  v7 = v6;
  v8 = (__int64 *)(v6 + 152);
  *(_DWORD *)(v6 + 168) = 0;
  v9 = v6 + 752;
  *(_QWORD *)(v6 + 152) = a1;
  v10 = (_WORD **)(v6 + 160);
  *(_WORD *)(v6 + 752) = 0;
  *(_QWORD *)(v6 + 160) = a1 + 64;
  if ( a1[64] )
    sub_1E5DD0EC5B4((__int64)&off_1E5DD1FABE0, 22, (__int64 *)(v6 + 160));
  if ( !*(_WORD *)*v8 )
  {
    sub_1E5DD0EBE98((__int64)v8);
    goto LABEL_13;
  }
  if ( **v10 )
    sub_1E5DD0EBF40((__int64)v8);
  else
    sub_1E5DD0EC010((__int64)v8);
  if ( !*(_DWORD *)(v7 + 168) )
  {
    if ( (unsigned int)sub_1E5DD0EC5B4((__int64)&off_1E5DD1FA7C0, 64, v8) )
    {
      if ( **v10 )
        sub_1E5DD0EBF40((__int64)v8);
      else
        sub_1E5DD0EC010((__int64)v8);
    }
LABEL_13:
    if ( !*(_DWORD *)(v7 + 168) )
      return 0;
  }
  if ( !a1 || *a1 || a1[128] )
    ACP = sub_1E5DD0EC488((__int16 *)((unsigned __int64)(a1 + 128) & -(__int64)(a1 != nullptr)), (__int64)v8);
  else
    ACP = GetACP();
  v12 = ACP;
  if ( ACP && ACP != 65000 && IsValidCodePage((unsigned __int16)ACP) )
  {
    if ( a2 )
      *a2 = v12;
    if ( !a3 )
      return 1;
    v13 = -1;
    a3[18].m128i_i16[0] = 0;
    do
      ++v13;
    while ( *(_WORD *)(v9 + 2 * v13) );
    if ( (unsigned int)sub_1E5DD0EBCF0((const __m128i *)a3[18].m128i_i16, 85, v9, v13 + 1) )
      goto LABEL_38;
    if ( (unsigned int)sub_1E5DD0E2A08((__int64)a3[18].m128i_i64, 0x1001u, (__int64)a3, 0x40u)
      && (unsigned int)sub_1E5DD0E2A08((__int64)a3[18].m128i_i64, 0x1002u, (__int64)a3[8].m128i_i64, 0x40u)
      && (!sub_1E5DD0BE248(a3 + 8, 0x5Fu) && !sub_1E5DD0BE248(a3 + 8, 0x2Eu)
       || (unsigned int)sub_1E5DD0E2A08((__int64)a3[18].m128i_i64, 7u, (__int64)a3[8].m128i_i64, 0x40u)) )
    {
      if ( v12 != 65001 )
      {
        sub_1E5DD0CD2E8(v12, a3[16].m128i_i16, 0x10u, 0xAu);
        return 1;
      }
      if ( !(unsigned int)sub_1E5DD0EBCF0((const __m128i *)a3[16].m128i_i16, 16, (__int64)L"utf8", 5) )
        return 1;
LABEL_38:
      invalid_parameter_noinfo_noreturn();
    }
  }
  return 0;
}

