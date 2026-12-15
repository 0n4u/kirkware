// RVA 0x4cef40  size 830 B  kind function
// class -
// symbol sub_1E5DD0CEF40  category unclassified
// body is Hex-Rays output, unmodified: 004cef40.c
// RVA 0x4CEF40  EA 0x1E5DD0CEF40  size 830
// name sub_1E5DD0CEF40
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

double __fastcall sub_1E5DD0CEF40(double result, int a2)
{
  __int64 v2; // rdi
  __int64 v3; // rax
  int v4; // r8d
  int v5; // r9d
  __int64 v6; // rbx
  __int64 v7; // rax
  double v8; // rdx
  int v9; // ecx
  double v10; // xmm7_8
  __int64 v11; // rbx
  __int64 v12; // rax
  int v13; // r9d
  __int64 v14; // rbx
  int v15; // r8d
  int v16; // r9d
  int v17; // r8d
  int v18; // r9d
  __int64 v19; // [rsp+28h] [rbp-50h]

  v2 = a2;
  if ( (*(_QWORD *)&result & 0x7FF0000000000000LL) == 0x7FF0000000000000LL )
  {
    if ( ((*(_QWORD *)&result + 0x10000000000000LL) & 0x7FFFFFFFFFFFFFFFLL) != 0 )
    {
      if ( (*(_QWORD *)&result & 0x7FF8000000000000LL) == 0x7FF8000000000000LL )
      {
        v6 = sub_1E5DD0E43F0(8064, 65472);
        result = sub_1E5DD0E3AE0();
        sub_1E5DD0E43F0(v6, 65472);
      }
      else
      {
        v3 = sub_1E5DD0E43F0(8064, 65472);
        sub_1E5DD0E34E0(8, 25, v4, v5, COERCE__INT64(result + 1.0), v3);
        return result + 1.0;
      }
    }
  }
  else if ( result != 0.0 )
  {
    if ( (*(_QWORD *)&result & 0x7FF0000000000000LL) != 0 || (*(_QWORD *)&result & 0xFFFFFFFFFFFFFLL) == 0 )
    {
      v9 = ((*(_QWORD *)&result >> 52) & 0x7FF) - 1022;
      *(_QWORD *)&result = *(_QWORD *)&result & 0x800FFFFFFFFFFFFFuLL | 0x3FE0000000000000LL;
      v10 = result;
    }
    else
    {
      _BitScanReverse64((unsigned __int64 *)&v7, *(_QWORD *)&result & 0xFFFFFFFFFFFFFLL);
      *(_QWORD *)&v8 = ((*(_QWORD *)&result & 0xFFFFFFFFFFFFFLL) << (52 - (unsigned __int8)v7)) & 0xFFEFFFFFFFFFFFFFuLL;
      v9 = v7 - 1073;
      if ( result < 0.0 )
        *(_QWORD *)&v8 = ((*(_QWORD *)&result & 0xFFFFFFFFFFFFFLL) << (52 - (unsigned __int8)v7)) & 0x7FEFFFFFFFFFFFFFLL
                       | 0x8000000000000000uLL;
      result = v8;
      *(_QWORD *)&v10 = *(_QWORD *)&v8 & 0x800FFFFFFFFFFFFFuLL | 0x3FE0000000000000LL;
    }
    v11 = v2 + v9;
    if ( v11 <= 1024 )
    {
      if ( v11 >= -1021 )
      {
        *(_QWORD *)&result = ((__int64)((int)v11 + 1022) << 52) | *(_QWORD *)&v10 & 0x800FFFFFFFFFFFFFuLL;
      }
      else
      {
        v19 = sub_1E5DD0E43F0(8064, 65472);
        if ( v11 >= -2557 )
        {
          sub_1E5DD0E34E0(
            18,
            25,
            LODWORD(v10),
            v18,
            ((__int64)((int)v11 + 2558) << 52) | *(_QWORD *)&v10 & 0x800FFFFFFFFFFFFFuLL,
            v19);
          return v10;
        }
        else
        {
          sub_1E5DD0E34E0(18, 25, v17, v18, COERCE__INT64(v10 * 0.0), v19);
        }
      }
    }
    else
    {
      v12 = sub_1E5DD0E43F0(8064, 65472);
      if ( v11 <= 2560 )
      {
        result = v10;
        sub_1E5DD0E34E0(
          17,
          25,
          LODWORD(v10),
          v13,
          ((__int64)((int)v11 - 514) << 52) | *(_QWORD *)&v10 & 0x800FFFFFFFFFFFFFuLL,
          v12);
      }
      else
      {
        v14 = v12;
        result = sub_1E5DD0E50D0();
        sub_1E5DD0E34E0(17, 25, v15, v16, *(__int64 *)&result, v14);
      }
    }
  }
  return result;
}

