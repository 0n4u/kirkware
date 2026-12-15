// RVA 0x4a68f0  size 304 B  kind function
// class -
// symbol sub_1E5DD0A68F0  category unclassified
// body is Hex-Rays output, unmodified: 004a68f0.c
// RVA 0x4A68F0  EA 0x1E5DD0A68F0  size 304
// name sub_1E5DD0A68F0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD0A68F0(unsigned __int8 a1, __int64 a2)
{
  __int64 v4; // rbp
  unsigned __int64 v5; // rdi
  __int64 v6; // rcx
  __int64 v7; // rsi
  __int64 v8; // rbx
  __int64 v9; // rax
  __int64 v10; // rcx
  int v12; // [rsp+58h] [rbp+10h] BYREF
  int v13; // [rsp+60h] [rbp+18h] BYREF
  __int64 v14; // [rsp+68h] [rbp+20h] BYREF

  sub_1E5DD09FBFC(&v13, 0);
  v4 = qword_1E5DD3E5318;
  v14 = qword_1E5DD3E5318;
  v5 = qword_1E5DD3E5310;
  if ( !qword_1E5DD3E5310 )
  {
    sub_1E5DD09FBFC(&v12, 0);
    if ( !qword_1E5DD3E5310 )
      qword_1E5DD3E5310 = ++dword_1E5DD3E4900;
    sub_1E5DD09FC74(&v12);
    v5 = qword_1E5DD3E5310;
  }
  v6 = *(_QWORD *)(a2 + 8);
  v7 = 8 * v5;
  if ( v5 >= *(_QWORD *)(v6 + 24) )
  {
    v8 = 0;
  }
  else
  {
    v8 = *(_QWORD *)(v7 + *(_QWORD *)(v6 + 16));
    if ( v8 )
      goto LABEL_17;
  }
  if ( !*(_BYTE *)(v6 + 36) )
    goto LABEL_12;
  v9 = sub_1E5DD09FDC0();
  if ( v5 < *(_QWORD *)(v9 + 24) )
  {
    v8 = *(_QWORD *)(v7 + *(_QWORD *)(v9 + 16));
LABEL_12:
    if ( v8 )
      goto LABEL_17;
  }
  if ( v4 )
  {
    v8 = v4;
  }
  else
  {
    if ( sub_1E5DD0A6AF0(&v14, a2) == -1 )
      sub_1E5DCC17100(v10);
    v8 = v14;
    sub_1E5DD09FD84(v14);
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v8 + 8LL))(v8);
    qword_1E5DD3E5318 = v8;
  }
LABEL_17:
  sub_1E5DD09FC74(&v13);
  return (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v8 + 64LL))(v8, a1);
}

