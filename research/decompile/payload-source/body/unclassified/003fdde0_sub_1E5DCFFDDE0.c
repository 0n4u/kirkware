// RVA 0x3fdde0  size 243 B  kind function
// class -
// symbol sub_1E5DCFFDDE0  category unclassified
// body is Hex-Rays output, unmodified: 003fdde0.c
// RVA 0x3FDDE0  EA 0x1E5DCFFDDE0  size 243
// name sub_1E5DCFFDDE0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCFFDDE0(__int64 a1, __int64 a2, unsigned int a3, _DWORD *a4)
{
  _OWORD *v4; // r12
  int v5; // esi
  int v10; // edi
  __int64 v11; // rax
  _BYTE v13[16]; // [rsp+20h] [rbp-58h] BYREF
  _OWORD v14[3]; // [rsp+30h] [rbp-48h] BYREF

  v4 = *(_OWORD **)(a1 + 3408);
  v5 = 0;
  *a4 = 0;
  v10 = 2;
  if ( *(_BYTE *)(*(_QWORD *)(a1 + 24) + 2015LL) != 1 )
  {
    if ( (unsigned __int8)sub_1E5DD013930() )
    {
      v10 = 0;
      if ( *(_BYTE *)(*(_QWORD *)(a1 + 24) + 2015LL) == 2 )
        v10 = 23;
    }
  }
  v11 = *(_QWORD *)(a1 + 24);
  memset(v14, 0, sizeof(v14));
  DWORD1(v14[0]) = v10;
  LOBYTE(v5) = *(_BYTE *)(v11 + 2014) != 3;
  DWORD2(v14[0]) = v5 + 1;
  *v4 = *(_OWORD *)sub_1E5DD010AE0(v13);
  if ( (unsigned __int8)sub_1E5DCFFE480(a1, a2, a3, v14) )
    *a4 = 1;
  else
    sub_1E5DCFE90A0(a1, "getaddrinfo() thread failed to start");
  return 0;
}

