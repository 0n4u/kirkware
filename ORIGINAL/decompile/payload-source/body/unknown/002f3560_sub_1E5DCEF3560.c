// RVA 0x2f3560  size 281 B  kind function
// class -
// symbol sub_1E5DCEF3560  category unknown
// body is Hex-Rays output, unmodified: 002f3560.c
// RVA 0x2F3560  EA 0x1E5DCEF3560  size 281
// name sub_1E5DCEF3560
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCEF3560(_QWORD *a1, __int64 a2)
{
  __int64 v4; // rdx
  __int64 v5; // rbp
  __int64 v6; // rsi
  __int64 v7; // r9
  __int64 v8; // rax
  __int64 result; // rax
  __int64 v10; // rax

  if ( a1[2] <= (unsigned __int64)(a1[4] + 1LL) )
    sub_1E5DCEF3850();
  v4 = a1[2] - 1LL;
  a1[3] &= v4;
  v5 = a1[4] + a1[3];
  v6 = 8 * (v4 & v5);
  if ( !*(_QWORD *)(v6 + a1[1]) )
    *(_QWORD *)(v6 + a1[1]) = sub_1E5DD09BEE4(64);
  v7 = *(_QWORD *)(a1[1] + 8 * (v5 & (a1[2] - 1LL)));
  *(_OWORD *)v7 = 0;
  *(_OWORD *)(v7 + 16) = 0;
  *(_OWORD *)(v7 + 32) = 0;
  *(_OWORD *)(v7 + 48) = 0;
  v8 = *(_QWORD *)(a2 + 56);
  *(_QWORD *)(v7 + 56) = v8;
  result = v8 & 3;
  if ( !(_DWORD)result )
    goto LABEL_10;
  result = (unsigned int)result - 1LL;
  if ( !result )
  {
    *(_QWORD *)(v7 + 48) = *(_QWORD *)(a2 + 48);
    result = *(_QWORD *)(a2 + 40);
    *(_QWORD *)(v7 + 40) = result;
    *(_QWORD *)(a2 + 56) = 0;
    goto LABEL_11;
  }
  if ( result != 1 )
  {
LABEL_10:
    *(_OWORD *)v7 = *(_OWORD *)a2;
    *(_OWORD *)(v7 + 16) = *(_OWORD *)(a2 + 16);
    *(_OWORD *)(v7 + 32) = *(_OWORD *)(a2 + 32);
    *(_QWORD *)(v7 + 48) = *(_QWORD *)(a2 + 48);
    goto LABEL_11;
  }
  v10 = *(_QWORD *)(a2 + 48);
  *(_QWORD *)(v7 + 48) = v10;
  result = (*(__int64 (__fastcall **)(__int64, __int64))(v10 + 16))(v7, a2);
LABEL_11:
  ++a1[4];
  return result;
}

