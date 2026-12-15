// RVA 0x1d4760  size 224 B  kind function
// class -
// symbol sub_1E5DCDD4760  category unclassified
// body is Hex-Rays output, unmodified: 001d4760.c
// RVA 0x1D4760  EA 0x1E5DCDD4760  size 224
// name sub_1E5DCDD4760
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

float *__fastcall sub_1E5DCDD4760(float *a1, int a2, float a3)
{
  float *v3; // rax
  __int64 v4; // r10
  float v6; // xmm1_4

  if ( a3 < 0.0 )
    a3 = *(float *)(qword_1E5DD3EA8C8 + 108);
  if ( !*(_BYTE *)(a2 + qword_1E5DD3EA8C8 + 3664) && !*(_BYTE *)(a2 + qword_1E5DD3EA8C8 + 14470)
    || *(float *)(qword_1E5DD3EA8C8 + 4LL * a2 + 14528) < (float)(a3 * a3) )
  {
    goto LABEL_15;
  }
  v3 = (float *)(qword_1E5DD3EA8C8 + 3656);
  if ( qword_1E5DD3EA8C8 == -3656 )
    v3 = nullptr;
  if ( *v3 < -256000.0 || v3[1] < -256000.0 )
    goto LABEL_15;
  v4 = qword_1E5DD3EA8C8 + 14352 + 8LL * a2;
  if ( v4 == -8 )
    v4 = qword_1E5DD3EA8C8 + 3648;
  if ( *(float *)(v4 + 8) >= -256000.0 && *(float *)(v4 + 12) >= -256000.0 )
  {
    v6 = *(float *)(qword_1E5DD3EA8C8 + 3660) - *(float *)(qword_1E5DD3EA8C8 + 8LL * a2 + 14364);
    *a1 = *(float *)(qword_1E5DD3EA8C8 + 3656) - *(float *)(qword_1E5DD3EA8C8 + 8LL * a2 + 14360);
    a1[1] = v6;
    return a1;
  }
  else
  {
LABEL_15:
    *(_QWORD *)a1 = 0;
    return a1;
  }
}

