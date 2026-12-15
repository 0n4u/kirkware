// RVA 0x2827f0  size 490 B  kind function
// class -
// symbol sub_1E5DCE827F0  category unclassified
// body is Hex-Rays output, unmodified: 002827f0.c
// RVA 0x2827F0  EA 0x1E5DCE827F0  size 490
// name sub_1E5DCE827F0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCE827F0(__int64 a1)
{
  __int64 result; // rax
  int v2; // ebp
  char *v3; // rdx
  __int64 v4; // r14
  __int64 v5; // rsi
  char *v6; // rdi
  ULONGLONG v7; // rbx
  __int64 v8; // rcx
  char *v9; // rdi
  __int64 v10; // rsi
  __int64 v11; // rbx
  __int64 v12; // rcx
  _QWORD v13[4]; // [rsp+20h] [rbp-3938h] BYREF
  _BYTE v14[14560]; // [rsp+40h] [rbp-3918h] BYREF
  LPVOID v15; // [rsp+3920h] [rbp-38h]
  __int64 v16; // [rsp+3960h] [rbp+8h] BYREF
  float v17; // [rsp+3968h] [rbp+10h] BYREF
  float v18; // [rsp+396Ch] [rbp+14h]

  v16 = a1;
  result = xmmword_1E5DD76B7E8;
  if ( qword_1E5DD76B7E0 != (LPVOID)xmmword_1E5DD76B7E8 )
  {
    sub_1E5DCE0F2B0((__int64)v14, qword_1E5DD3EA8C8 + 8);
    v17 = *(float *)&dword_1E5DD2FAA50 * 10.0;
    v18 = *(float *)&dword_1E5DD2FAA50 * 30.0;
    v13[0] = &v17;
    v13[1] = &v16;
    v13[2] = v14;
    v2 = 0;
    v3 = (char *)qword_1E5DD76B7E0;
    result = 0x6DB6DB6DB6DB6DB7LL * ((__int64)(xmmword_1E5DD76B7E8 - (_QWORD)qword_1E5DD76B7E0) >> 3);
    if ( result )
    {
      v4 = 0;
      do
      {
        v5 = 56LL * v2;
        v6 = &v3[v4];
        v7 = *(_QWORD *)&v3[v4 + 40];
        if ( v7 >= GetTickCount64() )
        {
          sub_1E5DCE829E0(v13, v6);
          v12 = xmmword_1E5DD76B7E8;
        }
        else
        {
          v8 = *((_QWORD *)v6 + 6);
          if ( v8 )
          {
            (*(void (__fastcall **)(__int64))(*(_QWORD *)v8 + 16LL))(v8);
            *((_QWORD *)v6 + 6) = 0;
          }
          --v2;
          v4 -= 56;
          v9 = (char *)qword_1E5DD76B7E0 + v5;
          v10 = xmmword_1E5DD76B7E8;
          v11 = (__int64)(v9 + 56);
          if ( v9 + 56 != (char *)xmmword_1E5DD76B7E8 )
          {
            do
            {
              sub_1E5DCC1EB30((__int64)v9, v11);
              *((_DWORD *)v9 + 8) = *(_DWORD *)(v11 + 32);
              *((_QWORD *)v9 + 5) = *(_QWORD *)(v11 + 40);
              *((_QWORD *)v9 + 6) = *(_QWORD *)(v11 + 48);
              v9 += 56;
              v11 += 56;
            }
            while ( v11 != v10 );
            v10 = xmmword_1E5DD76B7E8;
          }
          std::string::_Tidy_deallocate(v10 - 56);
          v12 = xmmword_1E5DD76B7E8 - 56;
          *(_QWORD *)&xmmword_1E5DD76B7E8 = xmmword_1E5DD76B7E8 - 56;
        }
        ++v2;
        v4 += 56;
        v3 = (char *)qword_1E5DD76B7E0;
        result = v2;
      }
      while ( v2 < (unsigned __int64)(0x6DB6DB6DB6DB6DB7LL * ((v12 - (__int64)qword_1E5DD76B7E0) >> 3)) );
    }
    if ( v15 )
      return sub_1E5DCDCA910(v15);
  }
  return result;
}

