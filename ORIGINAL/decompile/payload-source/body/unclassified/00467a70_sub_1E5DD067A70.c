// RVA 0x467a70  size 265 B  kind function
// class -
// symbol sub_1E5DD067A70  category unclassified
// body is Hex-Rays output, unmodified: 00467a70.c
// RVA 0x467A70  EA 0x1E5DD067A70  size 265
// name sub_1E5DD067A70
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

unsigned __int64 __fastcall sub_1E5DD067A70(_BYTE *a1, __int64 a2)
{
  int v2; // esi
  int v3; // r8d
  unsigned __int64 v4; // r10
  unsigned __int64 result; // rax
  char v7; // cl
  int v8; // edi
  _BYTE *v9; // rbx
  int v10; // r8d
  int v11; // edx
  int v12; // ecx
  int v13; // ecx
  int v14; // edx

  v2 = 0;
  v3 = 0;
  v4 = 0;
  do
  {
    result = v4 >> 3;
    v7 = v3++ & 7;
    a1[v4] = (*(_BYTE *)((v4 >> 3) + a2) >> v7) & 1;
    ++v4;
  }
  while ( v3 < 256 );
  v8 = 0;
  v9 = a1;
  do
  {
    if ( *v9 )
    {
      v10 = v2 + 1;
      do
      {
        if ( v10 >= 256 )
          break;
        result = (unsigned __int64)&a1[v10];
        if ( *(_BYTE *)result )
        {
          v11 = (char)a1[v10] << (v8 + v10);
          v12 = (char)*v9;
          if ( v12 + v11 > 15 )
          {
            v13 = v12 - v11;
            if ( v13 < -15 )
              break;
            *v9 = v13;
            v14 = v10;
            if ( v10 < 256LL )
            {
              while ( *(_BYTE *)result )
              {
                *(_BYTE *)result = 0;
                ++v14;
                if ( (__int64)(++result - (_QWORD)a1) >= 256 )
                  goto LABEL_16;
              }
              a1[v14] = 1;
            }
          }
          else
          {
            *v9 = v12 + v11;
            *(_BYTE *)result = 0;
          }
        }
LABEL_16:
        ++v10;
        result = (unsigned int)(v8 + v10);
      }
      while ( (int)result <= 6 );
    }
    ++v2;
    ++v9;
    --v8;
  }
  while ( v8 > -256 );
  return result;
}

