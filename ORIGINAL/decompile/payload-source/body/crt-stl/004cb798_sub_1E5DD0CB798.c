// RVA 0x4cb798  size 225 B  kind function
// class -
// symbol sub_1E5DD0CB798  category crt-stl
// body is Hex-Rays output, unmodified: 004cb798.c
// RVA 0x4CB798  EA 0x1E5DD0CB798  size 225
// name sub_1E5DD0CB798
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD0CB798(__int64 a1, unsigned int *a2, __int64 **a3, unsigned int *a4)
{
  char *v6; // rbx
  char *v7; // r14
  __int64 v8; // rcx
  int v9; // ecx
  __int64 *v10; // rdx
  __int64 *v11; // rcx
  __int64 *v12; // rax
  __int64 v14; // [rsp+20h] [rbp-58h] BYREF
  __int64 v15; // [rsp+28h] [rbp-50h] BYREF
  _QWORD v16[2]; // [rsp+30h] [rbp-48h] BYREF
  __int64 *v17[7]; // [rsp+40h] [rbp-38h] BYREF
  char v18; // [rsp+88h] [rbp+10h] BYREF
  unsigned int *v19; // [rsp+98h] [rbp+20h]

  v19 = a4;
  sub_1E5DD0DBA18(*a2);
  v6 = (char *)qword_1E5DD3E5880;
  v7 = (char *)qword_1E5DD3E5880 + 8 * dword_1E5DD3E5878;
  while ( 1 )
  {
    v16[1] = v6;
    if ( v6 == v7 )
      break;
    v8 = *(_QWORD *)v6;
    v14 = v8;
    if ( v8 )
    {
      v9 = *(_DWORD *)(v8 + 20);
      if ( (v9 & 0x2000) != 0 )
      {
        if ( (v9 & 3) == 2 && (v9 & 0xC0) != 0 || (v9 & 0x800) != 0 )
        {
          v10 = a3[2];
          v11 = a3[1];
          v12 = *a3;
          v17[0] = &v14;
          v17[1] = v12;
          v17[2] = v11;
          v17[3] = v10;
          v15 = v14;
          v16[0] = v14;
          sub_1E5DD0CB6FC((__int64)&v18, v16, v17, &v15);
        }
        else
        {
          ++*(_DWORD *)*a3;
        }
      }
    }
    v6 += 8;
  }
  return sub_1E5DD0DBA6C(*a4);
}

