// RVA 0x20d0a0  size 71 B  kind function
// class -
// symbol sub_1E5DCE0D0A0  category unknown
// body is Hex-Rays output, unmodified: 0020d0a0.c
// RVA 0x20D0A0  EA 0x1E5DCE0D0A0  size 71
// name sub_1E5DCE0D0A0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

float __fastcall sub_1E5DCE0D0A0(int a1)
{
  if ( a1 > 0 )
    return (float)((float)((float)(*(float *)(qword_1E5DD3EA8C8 + 14656) + *(float *)(qword_1E5DD3EA8C8 + 15744))
                         * (float)a1)
                 - *(float *)(qword_1E5DD3EA8C8 + 14656))
         + (float)(*(float *)(qword_1E5DD3EA8C8 + 14588) + *(float *)(qword_1E5DD3EA8C8 + 14588));
  else
    return 3.4028235e38;
}

