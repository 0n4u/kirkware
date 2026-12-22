// RVA 0x52E7D0  EA 0x1E5DD12E7D0  size 375
// name sub_1E5DD12E7D0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD12E7D0(__int64 *a1, __int64 a2, unsigned __int64 a3)
{
  unsigned int v3; // r15d
  __int64 v5; // rbp
  _QWORD *v7; // rdi
  __int64 v8; // rax
  unsigned __int64 v9; // rbx
  unsigned __int64 v10; // r8
  __int64 v11; // rdx
  __int64 v12; // r14
  unsigned __int64 v13; // r13
  unsigned __int64 v15; // [rsp+60h] [rbp+8h] BYREF

  v3 = 0;
  v5 = a2;
  if ( a1 )
  {
    if ( *a1 )
    {
      if ( a2 )
      {
        v7 = (_QWORD *)a1[11];
        if ( v7 )
        {
          v8 = v7[4];
          v9 = *(_DWORD *)(*a1 + 8) & 0x1F;
          if ( v8 )
          {
            v10 = (unsigned int)v9 - v8;
            if ( a3 > v10 )
            {
              sub_1E5DD16B4D0((char *)v7 + v8 + 16, a2, v10);
              sub_1E5DD0F9B40((__int64)v7, (__int64)(v7 + 2), v7, (unsigned int)v9);
              v3 = sub_1E5DD12B960(a1, (__int64)v7, (unsigned int)v9, (__int64)v7, &v15);
              if ( v3 )
                return v3;
              v11 = v7[4];
              v7[4] = 0;
              v5 += (unsigned int)v9 - v11;
              a3 += v11 - v9;
            }
          }
          v12 = 1;
          v13 = (a3 + v9 - 1) / v9;
          if ( v13 <= 1 )
          {
LABEL_12:
            if ( a3 )
            {
              sub_1E5DD16B4D0((char *)v7 + v7[4] + 16, v5, a3);
              v7[4] += a3;
            }
          }
          else
          {
            while ( 1 )
            {
              sub_1E5DD0F9B40((__int64)v7, v5, v7, v9);
              v3 = sub_1E5DD12B960(a1, (__int64)v7, v9, (__int64)v7, &v15);
              if ( v3 )
                break;
              a3 -= v9;
              v5 += v9;
              if ( ++v12 >= v13 )
                goto LABEL_12;
            }
          }
          return v3;
        }
      }
    }
  }
  return 4294942464LL;
}

