// RVA 0x10e470  size 154 B  kind function
// class -
// symbol sub_1E5DCD0E470  category unclassified
// body is Hex-Rays output, unmodified: 0010e470.c
// RVA 0x10E470  EA 0x1E5DCD0E470  size 154
// name sub_1E5DCD0E470
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

void *__fastcall sub_1E5DCD0E470(__int64 a1, __int64 a2, char *a3, __int128 *a4)
{
  char v5; // di
  const char *v6; // rax
  __int64 v7; // r10
  size_t v8; // r8
  void *result; // rax
  __int128 v10; // [rsp+20h] [rbp-28h]
  __int128 v11; // [rsp+30h] [rbp-18h]

  v10 = *a4;
  v11 = a4[1];
  *((_QWORD *)a4 + 3) = 15;
  *(_BYTE *)a4 = 0;
  *((_QWORD *)a4 + 2) = 0;
  v5 = *a3;
  v6 = sub_1E5DCCDCE60(*a3);
  *(_OWORD *)a2 = 0;
  *(_QWORD *)(a2 + 16) = v7;
  *(_QWORD *)(a2 + 24) = v7;
  v8 = -1;
  do
    ++v8;
  while ( v6[v8] );
  result = std::string::string((_QWORD *)a2, v6, v8);
  *(_OWORD *)(a2 + 32) = v10;
  *(_OWORD *)(a2 + 48) = v11;
  *(_BYTE *)(a2 + 64) = v5;
  return result;
}

