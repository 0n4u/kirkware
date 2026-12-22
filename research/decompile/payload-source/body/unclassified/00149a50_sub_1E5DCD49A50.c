// RVA 0x149a50  size 271 B  kind function
// class -
// symbol sub_1E5DCD49A50  category unclassified
// body is Hex-Rays output, unmodified: 00149a50.c
// RVA 0x149A50  EA 0x1E5DCD49A50  size 271
// name sub_1E5DCD49A50
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCD49A50(_QWORD *a1, size_t *a2)
{
  size_t v3; // r10
  size_t v4; // r9
  size_t v5; // r8
  __int64 i; // rbx
  __int64 v7; // rax
  _QWORD *v8; // rdi
  _QWORD *v9; // rdx
  _QWORD *v10; // rax
  __int64 v11; // rax
  __int64 v12; // rdx
  __int64 v14[3]; // [rsp+20h] [rbp-18h] BYREF

  v3 = a2[2];
  v4 = (size_t)a2;
  if ( a2[3] > 0xF )
    v4 = *a2;
  v5 = 0;
  for ( i = 0xCBF29CE484222325uLL; v5 < v3; i = 0x100000001B3LL * (v7 ^ i) )
    v7 = *(unsigned __int8 *)(v4 + v5++);
  v8 = (_QWORD *)sub_1E5DCC10F60(a1, v14, a2, i)[1];
  if ( !v8 )
    return 0;
  v9 = (_QWORD *)(a1[3] + 16 * (i & a1[6]));
  v10 = (_QWORD *)*v9;
  if ( (_QWORD *)v9[1] == v8 )
  {
    if ( v10 == v8 )
    {
      v11 = a1[1];
      *v9 = v11;
    }
    else
    {
      v11 = v8[1];
    }
    v9[1] = v11;
  }
  else if ( v10 == v8 )
  {
    *v9 = *v8;
  }
  v12 = *v8;
  --a1[2];
  *(_QWORD *)v8[1] = v12;
  *(_QWORD *)(v12 + 8) = v8[1];
  sub_1E5DCD3D1E0((__int64)(v8 + 6));
  std::string::_Tidy_deallocate((__int64)(v8 + 2));
  operator_delete(v8);
  return 1;
}

