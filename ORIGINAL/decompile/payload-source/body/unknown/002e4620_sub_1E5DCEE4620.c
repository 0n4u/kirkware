// RVA 0x2e4620  size 90 B  kind function
// class -
// symbol sub_1E5DCEE4620  category unknown
// body is Hex-Rays output, unmodified: 002e4620.c
// RVA 0x2E4620  EA 0x1E5DCEE4620  size 90
// name sub_1E5DCEE4620
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

void __fastcall sub_1E5DCEE4620(__int64 a1, __int64 a2)
{
  __int64 v2; // rbx
  __int64 (__fastcall ***v3)(_QWORD, __int64); // rcx

  v2 = qword_1E5DD3D5FA8;
  if ( qword_1E5DD3D5FA8 == qword_1E5DD3D5FB0 )
  {
    sub_1E5DCEEBB40(a1, qword_1E5DD3D5FA8, a2);
  }
  else
  {
    *(_QWORD *)(qword_1E5DD3D5FA8 + 56) = 0;
    v3 = *(__int64 (__fastcall ****)(_QWORD, __int64))(a2 + 56);
    if ( v3 )
      *(_QWORD *)(v2 + 56) = (**v3)(v3, v2);
    qword_1E5DD3D5FA8 += 64;
  }
}

