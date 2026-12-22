// RVA 0xcd3d0  size 244 B  kind function
// class -
// symbol sub_1E5DCCCD3D0  category unclassified
// body is Hex-Rays output, unmodified: 000cd3d0.c
// RVA 0xCD3D0  EA 0x1E5DCCCD3D0  size 244
// name sub_1E5DCCCD3D0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

_QWORD *__fastcall sub_1E5DCCCD3D0(_QWORD *a1, _QWORD *a2, _QWORD *a3)
{
  _QWORD *v3; // r9
  unsigned __int64 v4; // r10
  unsigned __int64 v7; // rdx
  __int64 i; // r8
  __int64 v9; // rax
  _QWORD *v10; // rdx
  _QWORD *v11; // rax
  __int64 v12; // rax
  __int64 v13; // rdi

  v3 = a3 + 2;
  v4 = a3[4];
  if ( a3[5] > 0xFu )
    v3 = (_QWORD *)a3[2];
  v7 = 0;
  for ( i = 0xCBF29CE484222325uLL; v7 < v4; i = 0x100000001B3LL * (v9 ^ i) )
    v9 = *((unsigned __int8 *)v3 + v7++);
  v10 = (_QWORD *)(a1[3] + 16 * (i & a1[6]));
  v11 = (_QWORD *)*v10;
  if ( (_QWORD *)v10[1] == a3 )
  {
    if ( v11 == a3 )
    {
      v12 = a1[1];
      *v10 = v12;
    }
    else
    {
      v12 = a3[1];
    }
    v10[1] = v12;
  }
  else if ( v11 == a3 )
  {
    *v10 = *a3;
  }
  v13 = *a3;
  --a1[2];
  *(_QWORD *)a3[1] = v13;
  *(_QWORD *)(v13 + 8) = a3[1];
  std::string::_Tidy_deallocate((__int64)(a3 + 6));
  std::string::_Tidy_deallocate((__int64)(a3 + 2));
  operator_delete(a3);
  *a2 = v13;
  return a2;
}

