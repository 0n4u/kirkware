// RVA 0x42dff0  size 95 B  kind function
// class -
// symbol sub_1E5DD02DFF0  category unclassified
// body is Hex-Rays output, unmodified: 0042dff0.c
// RVA 0x42DFF0  EA 0x1E5DD02DFF0  size 95
// name sub_1E5DD02DFF0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD02DFF0(__int64 a1, _BYTE *a2)
{
  int v3; // eax
  unsigned int v4; // edi
  __int64 v6; // rax

  *a2 = 0;
  v3 = sub_1E5DD02E460();
  v4 = v3;
  if ( v3 )
  {
    sub_1E5DCFE90A0(a1, "Error %d sending MQTT CONNECT request", v3);
    return v4;
  }
  else
  {
    v6 = *(_QWORD *)(a1 + 24);
    *(_DWORD *)(v6 + 1688) = 0;
    *(_DWORD *)(v6 + 1692) = 2;
    return 0;
  }
}

