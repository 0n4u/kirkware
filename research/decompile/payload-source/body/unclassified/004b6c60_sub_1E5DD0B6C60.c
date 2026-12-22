// RVA 0x4b6c60  size 235 B  kind function
// class -
// symbol sub_1E5DD0B6C60  category unclassified
// body is Hex-Rays output, unmodified: 004b6c60.c
// RVA 0x4B6C60  EA 0x1E5DD0B6C60  size 235
// name sub_1E5DD0B6C60
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 *__fastcall sub_1E5DD0B6C60(__int64 *a1, char a2, unsigned int a3, __int64 a4, __int64 a5)
{
  _BYTE *v7; // rax
  __int64 v8; // rax
  __int64 v9; // rax
  __int64 v10; // rax
  void (__fastcall ***v11)(_QWORD, __int64); // rcx
  bool v12; // zf
  void (__fastcall ***v13)(_QWORD, __int64); // rcx

  *(_QWORD *)(a4 + 16) = 0;
  v7 = (_BYTE *)a4;
  if ( *(_QWORD *)(a4 + 24) > 0xFu )
    v7 = *(_BYTE **)a4;
  *v7 = 0;
  *a1 = 0;
  if ( a2 )
  {
    v10 = sub_1E5DD09BEE4(4000);
    if ( v10 )
      v9 = sub_1E5DD0BA250(v10, a5, a3);
    else
      v9 = 0;
  }
  else
  {
    v8 = sub_1E5DD09BEE4(104);
    if ( v8 )
      v9 = sub_1E5DD0B1C60(v8, a3);
    else
      v9 = 0;
  }
  v11 = (void (__fastcall ***)(_QWORD, __int64))*a1;
  v12 = *a1 == 0;
  *a1 = v9;
  if ( !v12 )
    (**v11)(v11, 1);
  if ( !(unsigned __int8)sub_1E5DD0B1FC0(*a1) )
  {
    v13 = (void (__fastcall ***)(_QWORD, __int64))*a1;
    *a1 = 0;
    if ( v13 )
      (**v13)(v13, 1);
  }
  return a1;
}

