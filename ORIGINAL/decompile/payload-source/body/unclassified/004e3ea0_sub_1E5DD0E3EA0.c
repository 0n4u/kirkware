// RVA 0x4e3ea0  size 345 B  kind function
// class -
// symbol sub_1E5DD0E3EA0  category unclassified
// body is Hex-Rays output, unmodified: 004e3ea0.c
// RVA 0x4E3EA0  EA 0x1E5DD0E3EA0  size 345
// name sub_1E5DD0E3EA0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

double __fastcall sub_1E5DD0E3EA0(int a1, int a2, double a3, double a4, double a5, __int64 a6)
{
  int v7; // ecx
  _DWORD *v8; // rax
  int v9; // ebx
  int v11; // ebx
  __int64 v12; // [rsp+20h] [rbp-38h] BYREF
  __int64 v13; // [rsp+28h] [rbp-30h]
  __int128 v14; // [rsp+30h] [rbp-28h]
  double v15; // [rsp+40h] [rbp-18h]

  v12 = 0;
  v15 = 0.0;
  v14 = 0;
  v7 = 0;
  v8 = &unk_1E5DD1F8350;
  while ( *v8 != a2 )
  {
    ++v7;
    v8 += 4;
    if ( (__int64)v8 >= (__int64)"_cabs" )
    {
      v13 = 0;
LABEL_5:
      sub_1E5DD0E43F0(a6, 65472);
      v9 = a1 - 1;
      if ( v9 )
      {
        if ( (unsigned int)(v9 - 1) <= 1 )
        {
          *(_DWORD *)sub_1E5DD0C5C70() = 34;
          return a5;
        }
      }
      else
      {
        *(_DWORD *)sub_1E5DD0C5C70() = 33;
      }
      return a5;
    }
  }
  v13 = *((_QWORD *)&unk_1E5DD1F8350 + 2 * v7 + 1);
  if ( !v13 )
    goto LABEL_5;
  v15 = a5;
  *(double *)&v14 = a3;
  *((double *)&v14 + 1) = a4;
  LODWORD(v12) = a1;
  sub_1E5DD0E43F0(a6, 65472);
  if ( !(unsigned int)sub_1E5DD0E9E70(&v12) )
  {
    v11 = a1 - 1;
    if ( v11 )
    {
      if ( (unsigned int)(v11 - 1) <= 1 )
      {
        *(_DWORD *)sub_1E5DD0C5C70() = 34;
        return v15;
      }
    }
    else
    {
      *(_DWORD *)sub_1E5DD0C5C70() = 33;
    }
  }
  return v15;
}

