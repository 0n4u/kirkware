// RVA 0x5659ac  size 368 B  kind function
// class -
// symbol sub_1E5DD1659AC  category unclassified
// body is Hex-Rays output, unmodified: 005659ac.c
// RVA 0x5659AC  EA 0x1E5DD1659AC  size 368
// name sub_1E5DD1659AC
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

int *__fastcall sub_1E5DD1659AC(__int64 a1, __int64 a2, __int64 a3, __int64 a4, __int64 a5, __int64 a6)
{
  int *v7; // rbp
  __int64 v8; // rax
  int *v9; // r15
  unsigned int v10; // r12d
  int v11; // r14d
  __int64 v12; // rdi
  __int64 v13; // rcx
  int *v14; // rbx
  __int64 v15; // rcx
  __int64 v16; // rcx
  __int64 v17; // rcx
  __int64 v19; // rdi
  bool v20; // zf
  __int64 v22; // [rsp+78h] [rbp+10h]
  unsigned int v25; // [rsp+98h] [rbp+30h]

  v7 = nullptr;
  v8 = *(int *)(a2 + 16);
  v9 = nullptr;
  v10 = 0;
  v11 = -1;
  v12 = 0;
  v13 = a6 + *(int *)(v8 + a6 + 12);
  v22 = v13;
  v25 = *(_DWORD *)(v8 + a6 + 8);
  if ( v25 )
  {
    while ( 1 )
    {
      v14 = (int *)(a6 + *(int *)(v13 + 4 * v12));
      if ( (int)v12 - v11 > v10 )
      {
        v15 = a6 + *v14;
        if ( v15 == a5 || !(unsigned int)sub_1E5DD16BEE0(v15 + 16, a5 + 16) )
        {
          if ( v9 )
          {
            if ( (v14[5] & 3) == 0 && (v9[5] & 1) == 0 )
              return v14;
            return nullptr;
          }
          v10 = v14[1];
          v7 = v14;
          v11 = v12;
        }
      }
      v16 = a6 + *v14;
      if ( v16 == a3 || !(unsigned int)sub_1E5DD16BEE0(v16 + 16, a3 + 16) )
      {
        v17 = 0;
        if ( v14[3] >= 0 )
          v17 = v14[3] + (__int64)*(int *)(*(_QWORD *)(v14[3] + a1) + v14[4]);
        if ( v17 + v14[2] == a4 )
        {
          if ( v7 )
          {
            v19 = (unsigned int)(v12 - v11);
            if ( (unsigned int)v19 > v10 )
            {
              if ( (v7[5] & 3) != 0 )
                return nullptr;
LABEL_25:
              v20 = (v14[5] & 1) == 0;
            }
            else
            {
              if ( (v7[5] & 0x40) == 0 )
              {
                if ( !v11 )
                  goto LABEL_25;
                return v7;
              }
              v20 = (*(_BYTE *)(*(int *)(a6 + *(int *)(v7[6] + a6 + 12) + 4 * v19) + a6 + 20) & 1) == 0;
            }
            if ( !v20 )
              return nullptr;
            return v7;
          }
          v9 = v14;
        }
      }
      v12 = (unsigned int)(v12 + 1);
      if ( (unsigned int)v12 >= v25 )
        return nullptr;
      v13 = v22;
    }
  }
  return nullptr;
}

