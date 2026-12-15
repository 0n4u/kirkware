// RVA 0x4e58dc  size 501 B  kind function
// class -
// symbol sub_1E5DD0E58DC  category unknown
// body is Hex-Rays output, unmodified: 004e58dc.c
// RVA 0x4E58DC  EA 0x1E5DD0E58DC  size 501
// name sub_1E5DD0E58DC
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD0E58DC(
        int a1,
        int a2,
        int a3,
        int a4,
        int a5,
        int a6,
        int a7,
        int a8,
        int a9,
        int a10,
        int a11)
{
  __int64 v12; // rbx
  bool v15; // al
  bool v16; // bp
  int v17; // r10d
  int v18; // r10d
  int v19; // r8d
  int v20; // eax
  int v21; // ecx
  int v22; // r8d
  int v23; // r8d
  __int64 result; // rax
  bool v25; // sf
  int v26; // [rsp+50h] [rbp+8h] BYREF

  v26 = 0;
  v12 = a4;
  v15 = sub_1E5DD0D3884(a3);
  v16 = v15;
  if ( a2 == 1 )
  {
    if ( v15 )
      v17 = dword_1E5DD1F8644[v12];
    else
      v17 = dword_1E5DD1F860C[v12];
    v18 = v17 + 1;
    v19 = (365 * a3 - 25563 + (a3 + 299) / 400 - (a3 - 1) / 100 + v18 + (a3 - 1) / 4) % 7;
    v20 = a6 + v18 + 7 * a5 - v19 - 7;
    if ( v19 > a6 )
      v20 = a6 + v18 + 7 * a5 - v19;
    if ( v16 )
      v21 = dword_1E5DD1F8648[v12];
    else
      v21 = dword_1E5DD1F8610[v12];
    v22 = v20;
    if ( a5 == 5 && v20 > v21 )
      v22 = v20 - 7;
  }
  else
  {
    if ( v15 )
      v23 = dword_1E5DD1F8644[v12];
    else
      v23 = dword_1E5DD1F860C[v12];
    v22 = a7 + v23;
  }
  result = (unsigned int)(a9 + 60 * a8);
  if ( !a1 )
  {
    dword_1E5DD2F9604 = v22;
    dword_1E5DD2F9608 = a11 + 1000 * (a10 + 60 * result);
    dword_1E5DD2F9600 = a3;
    return result;
  }
  dword_1E5DD2F9618 = a11 + 1000 * (a10 + 60 * result);
  dword_1E5DD2F9614 = v22;
  if ( (unsigned int)sub_1E5DD0E5580(&v26) )
    invalid_parameter_noinfo_noreturn();
  v25 = 1000 * v26 + dword_1E5DD2F9618 < 0;
  result = (unsigned int)(1000 * v26 + dword_1E5DD2F9618);
  dword_1E5DD2F9618 += 1000 * v26;
  if ( v25 )
  {
    result = (unsigned int)(result + 86400000);
    --dword_1E5DD2F9614;
LABEL_24:
    dword_1E5DD2F9618 = result;
    goto LABEL_25;
  }
  if ( (int)result >= 86400000 )
  {
    result = (unsigned int)(result - 86400000);
    ++dword_1E5DD2F9614;
    goto LABEL_24;
  }
LABEL_25:
  dword_1E5DD2F9610 = a3;
  return result;
}

