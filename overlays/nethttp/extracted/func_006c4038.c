void func_006c4038() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    v0 = -1;                                                    // 0x006c4038: addiu $v0, $zero, -1
    v0 = (int64_t)v0 << 0x20;                                   // 0x006c403c: dsll32 $v0, $v0, 0
    v0 = a0 & v0;                                               // 0x006c4040: and $v0, $a0, $v0
    if (v0 == 0) goto label_0x6c4094;                           // 0x006c4044: beqz $v0, 0x6c4094
    /* nop */                                                   // 0x006c4048: nop 
    v0 = 0 | 0xffff;                                            // 0x006c404c: ori $v0, $zero, 0xffff
    v0 = (int64_t)v0 << 0x30;                                   // 0x006c4050: dsll32 $v0, $v0, 0x10
    v0 = a0 & v0;                                               // 0x006c4054: and $v0, $a0, $v0
    if (v0 == 0) goto label_0x6c4078;                           // 0x006c4058: beqz $v0, 0x6c4078
    v1 = 0x38;                                                  // 0x006c405c: addiu $v1, $zero, 0x38
    v0 = 0 | 0xff00;                                            // 0x006c4060: ori $v0, $zero, 0xff00
    v0 = (int64_t)v0 << 0x30;                                   // 0x006c4064: dsll32 $v0, $v0, 0x10
    a1 = 0x30;                                                  // 0x006c4068: addiu $a1, $zero, 0x30
    v0 = a0 & v0;                                               // 0x006c406c: and $v0, $a0, $v0
    goto label_0x6c40cc;                                        // 0x006c4070: b 0x6c40cc
    if (v0 != 0) a1 = v1;                                       // 0x006c4074: movn $a1, $v1, $v0
label_0x6c4078:
    v0 = 0 | 0xff00;                                            // 0x006c4078: ori $v0, $zero, 0xff00
    v0 = (int64_t)v0 << 0x20;                                   // 0x006c407c: dsll32 $v0, $v0, 0
    a1 = 0x20;                                                  // 0x006c4080: addiu $a1, $zero, 0x20
    v0 = a0 & v0;                                               // 0x006c4084: and $v0, $a0, $v0
    v1 = 0x28;                                                  // 0x006c4088: addiu $v1, $zero, 0x28
    goto label_0x6c40cc;                                        // 0x006c408c: b 0x6c40cc
    if (v0 != 0) a1 = v1;                                       // 0x006c4090: movn $a1, $v1, $v0
label_0x6c4094:
    v0 = 0 | 0xffff;                                            // 0x006c4094: ori $v0, $zero, 0xffff
    v0 = v0 << 0x10;  // 64-bit                                 // 0x006c4098: dsll $v0, $v0, 0x10
    v0 = a0 & v0;                                               // 0x006c409c: and $v0, $a0, $v0
    if (v0 == 0) goto label_0x6c40c0;                           // 0x006c40a0: beqz $v0, 0x6c40c0
    a1 = 0x10;                                                  // 0x006c40a4: addiu $a1, $zero, 0x10
    v0 = 0 | 0xff00;                                            // 0x006c40a8: ori $v0, $zero, 0xff00
    v0 = v0 << 0x10;  // 64-bit                                 // 0x006c40ac: dsll $v0, $v0, 0x10
    v0 = a0 & v0;                                               // 0x006c40b0: and $v0, $a0, $v0
    v1 = 0x18;                                                  // 0x006c40b4: addiu $v1, $zero, 0x18
    goto label_0x6c40cc;                                        // 0x006c40b8: b 0x6c40cc
    if (v0 != 0) a1 = v1;                                       // 0x006c40bc: movn $a1, $v1, $v0
label_0x6c40c0:
    v0 = a0 & 0xff00;                                           // 0x006c40c0: andi $v0, $a0, 0xff00
    a1 = 8;                                                     // 0x006c40c4: addiu $a1, $zero, 8
    if (v0 == 0) a1 = 0;                                        // 0x006c40c8: movz $a1, $zero, $v0
label_0x6c40cc:
    a0 = (unsigned)a0 >> a1;                                    // 0x006c40cc: dsrlv $a0, $a0, $a1
    v0 = a0 & 0xf0;                                             // 0x006c40d0: andi $v0, $a0, 0xf0
    if (v0 == 0) goto label_0x6c40fc;                           // 0x006c40d4: beqz $v0, 0x6c40fc
    v0 = 0x71 << 16;                                            // 0x006c40d8: lui $v0, 0x71
    v1 = a0 << 0x1c;  // 64-bit                                 // 0x006c40dc: dsll $v1, $a0, 0x1c
    v1 = (int64_t)v1 >> 0x20;                                   // 0x006c40e0: dsra32 $v1, $v1, 0
    v0 = 0x0070a438;  // v0 + -0x5bc8                           // 0x006c40e4: addiu $v0, $v0, -0x5bc8
    v1 = v1 + v0;                                               // 0x006c40e8: addu $v1, $v1, $v0
    v0 = *(int8_t*)(v1);                                        // 0x006c40ec: lb $v0, 0($v1)
    v0 = v0 + a1;                                               // 0x006c40f0: addu $v0, $v0, $a1
    return;                                                     // 0x006c40f4: jr $ra
    v0 = v0 + 4;                                                // 0x006c40f8: addiu $v0, $v0, 4
label_0x6c40fc:
    v1 = (int64_t)a0 << 0x20;                                   // 0x006c40fc: dsll32 $v1, $a0, 0
    v1 = (int64_t)v1 >> 0x20;                                   // 0x006c4100: dsra32 $v1, $v1, 0
    v0 = 0x0070a438;  // v0 + -0x5bc8                           // 0x006c4104: addiu $v0, $v0, -0x5bc8
    v1 = v1 + v0;                                               // 0x006c4108: addu $v1, $v1, $v0
    v0 = *(int8_t*)(v1);                                        // 0x006c410c: lb $v0, 0($v1)
    return;                                                     // 0x006c4110: jr $ra
    v0 = v0 + a1;                                               // 0x006c4114: addu $v0, $v0, $a1
}