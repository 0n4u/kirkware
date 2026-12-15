// RVA 0x2e3d70  size 148 B  kind function
// class -
// symbol sub_1E5DCEE3D70  category unknown
// body is Hex-Rays output, unmodified: 002e3d70.c
// RVA 0x2E3D70  EA 0x1E5DCEE3D70  size 148
// name sub_1E5DCEE3D70
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

unsigned __int64 __fastcall sub_1E5DCEE3D70(_QWORD *a1)
{
  _QWORD **v2; // rdx
  _QWORD *v3; // rdi
  _QWORD *v4; // rbx
  unsigned __int64 *v5; // rdx
  unsigned __int64 *v6; // rcx
  unsigned __int64 result; // rax
  unsigned __int64 v8; // [rsp+30h] [rbp+8h] BYREF

  if ( a1[2] )
  {
    v2 = (_QWORD **)a1[1];
    *v2[1] = 0;
    v3 = *v2;
    if ( *v2 )
    {
      do
      {
        v4 = (_QWORD *)*v3;
        sub_1E5DCC2A450(v3 + 2);
        operator_delete(v3);
        v3 = v4;
      }
      while ( v4 );
    }
    *(_QWORD *)a1[1] = a1[1];
    *(_QWORD *)(a1[1] + 8LL) = a1[1];
    a1[2] = 0;
    v5 = (unsigned __int64 *)a1[4];
    v6 = (unsigned __int64 *)a1[3];
    v8 = a1[1];
    return sub_1E5DCC0F950(v6, v5, &v8);
  }
  return result;
}

