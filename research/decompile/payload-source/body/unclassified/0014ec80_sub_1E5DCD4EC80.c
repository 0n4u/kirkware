// RVA 0x14ec80  size 245 B  kind function
// class -
// symbol sub_1E5DCD4EC80  category unclassified
// body is Hex-Rays output, unmodified: 0014ec80.c
// RVA 0x14EC80  EA 0x1E5DCD4EC80  size 245
// name sub_1E5DCD4EC80
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCD4EC80(__int64 a1, _QWORD *a2)
{
  __int64 v4; // r8
  _QWORD *v5; // rcx
  _QWORD *v6; // rdx
  _QWORD *v7; // rdi
  _QWORD *v8; // rsi
  __int64 v9; // rax
  char v11[24]; // [rsp+28h] [rbp-120h] BYREF
  _BYTE v12[16]; // [rsp+40h] [rbp-108h] BYREF
  __int64 v13; // [rsp+50h] [rbp-F8h] BYREF
  _BYTE v14[232]; // [rsp+58h] [rbp-F0h] BYREF

  sub_1E5DCC79690((__int64)v12, 1);
  v4 = *(int *)(v13 + 4);
  *(_DWORD *)&v14[v4 + 16] &= 0xFFFFF9FF;
  *(_DWORD *)&v14[v4 + 16] |= 0x800u;
  v14[*(int *)(v13 + 4) + 80] = 48;
  v5 = a2;
  if ( a2[3] <= 0xFu )
  {
    v7 = a2;
    v6 = a2;
  }
  else
  {
    v5 = (_QWORD *)*a2;
    v6 = (_QWORD *)*a2;
    v7 = (_QWORD *)*a2;
  }
  v8 = (_QWORD *)((char *)v6 + a2[2]);
  if ( v5 != v8 )
  {
    do
    {
      v9 = sub_1E5DD0A0C5C(v11, 2);
      (*(void (__fastcall **)(_BYTE *, _QWORD))v9)(&v14[*(int *)(v13 + 4) - 8], *(_QWORD *)(v9 + 8));
      sub_1E5DCC37340(&v13);
      v7 = (_QWORD *)((char *)v7 + 1);
    }
    while ( v7 != v8 );
  }
  sub_1E5DCC39A80((__int64)v14, a1);
  sub_1E5DCC734C0((__int64)v12);
  return a1;
}

