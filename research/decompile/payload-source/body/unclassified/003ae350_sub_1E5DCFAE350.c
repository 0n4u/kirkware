// RVA 0x3ae350  size 200 B  kind function
// class -
// symbol sub_1E5DCFAE350  category unclassified
// body is Hex-Rays output, unmodified: 003ae350.c
// RVA 0x3AE350  EA 0x1E5DCFAE350  size 200
// name sub_1E5DCFAE350
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCFAE350(_QWORD *a1)
{
  __int64 v2; // rbx
  __int64 v3; // rdx
  __int64 v4; // rdx
  __int64 v5; // rdx
  __int64 v6; // rdx
  __int64 v7; // rdx
  __int64 v8; // rdx
  __int64 result; // rax

  if ( a1 )
  {
    v2 = a1[19];
    sub_1E5DCFAF780(a1[29]);
    sub_1E5DCF7CD10(v2, a1[30]);
    v3 = a1[27];
    a1[30] = 0;
    sub_1E5DCF7CD10(v2, v3);
    v4 = a1[28];
    a1[27] = 0;
    sub_1E5DCF7CD10(v2, v4);
    v5 = a1[3];
    a1[28] = 0;
    sub_1E5DCF7CD10(v2, v5);
    v6 = a1[4];
    a1[3] = 0;
    sub_1E5DCF7CD10(v2, v6);
    v7 = a1[6];
    a1[4] = 0;
    sub_1E5DCF7CD10(v2, v7);
    v8 = a1[29];
    a1[6] = 0;
    result = sub_1E5DCF7CD10(v2, v8);
    a1[29] = 0;
  }
  return result;
}

