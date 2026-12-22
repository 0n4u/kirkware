// RVA 0x12cc0  size 269 B  kind function
// class -
// symbol sub_1E5DCC12CC0  category unknown
// body is Hex-Rays output, unmodified: 00012cc0.c
// RVA 0x12CC0  EA 0x1E5DCC12CC0  size 269
// name sub_1E5DCC12CC0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

float *__fastcall sub_1E5DCC12CC0(__int64 a1, __int64 *a2)
{
  __int64 v3; // rsi
  unsigned int v4; // eax
  float *result; // rax
  float *v6; // rbx
  __int64 v7; // r8
  __int64 v8; // rax
  float *v9; // rcx
  __int64 v10; // rdx
  __int64 v11; // [rsp+30h] [rbp-28h] BYREF
  int v12; // [rsp+38h] [rbp-20h]

  v3 = qword_1E5DD40A9D8;
  v4 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)qword_1E5DD3EA8A8 + 96LL))(qword_1E5DD3EA8A8);
  result = (float *)(*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)qword_1E5DD3EA8A0 + 24LL))(
                      qword_1E5DD3EA8A0,
                      v4);
  v6 = result;
  if ( result )
  {
    v11 = *a2;
    v12 = *((_DWORD *)a2 + 2);
    sub_1E5DCC12650(v3, (__int64)&v11);
    sub_1E5DCC07500((__int64)v6);
    result = (float *)sub_1E5DCC07160(v6, (__int64)&unk_1E5DD3CE9D8, v7, 0x7FF00u, *(_QWORD *)(qword_1E5DD3EA8B8 + 16));
    if ( (_BYTE)result )
    {
      v8 = (*(__int64 (__fastcall **)(float *))(*(_QWORD *)v6 + 40LL))(v6);
      result = (float *)(*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v8 + 8LL))(v8);
      v9 = (float *)&unk_1E5DD3CE9F4;
      v10 = 256;
      do
      {
        *(v9 - 4) = *(v9 - 4) - *result;
        *v9 = *v9 - result[1];
        v9[4] = v9[4] - result[2];
        v9 += 12;
        --v10;
      }
      while ( v10 );
      HIBYTE(word_1E5DD3CE9C0) = 1;
    }
  }
  return result;
}

