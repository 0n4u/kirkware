// RVA 0x204d70  size 111 B  kind function
// class -
// symbol sub_1E5DCE04D70  category unclassified
// body is Hex-Rays output, unmodified: 00204d70.c
// RVA 0x204D70  EA 0x1E5DCE04D70  size 111
// name sub_1E5DCE04D70
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

void __fastcall sub_1E5DCE04D70(signed int a1, char a2, int a3)
{
  __int64 v3; // rsi
  __int64 v4; // rdi
  __int64 v5; // rbx
  float v6; // xmm3_4

  v3 = qword_1E5DD3EA8C8;
  v4 = a3;
  v5 = a1;
  if ( *(_BYTE *)(qword_1E5DD3EA8C8 + 14553) )
  {
    if ( a2 )
      v6 = 1.0;
    else
      v6 = 0.0;
    sub_1E5DCDC5DB0(qword_1E5DD3EA8C8 + 8, a1, a2, v6);
  }
  if ( (_DWORD)v5 )
  {
    if ( (unsigned int)v4 <= 0x1FF )
    {
      *(_DWORD *)(v3 + 4 * v4 + 240) = v5;
      *(_DWORD *)(v3 + 4 * v5 + 240) = v4;
    }
  }
}

