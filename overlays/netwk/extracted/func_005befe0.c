void func_005befe0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    at = 2 << 16;                                               // 0x005befe0: lui $at, 2
    v1 = 2;                                                     // 0x005befe4: addiu $v1, $zero, 2
    at = a0 + at;                                               // 0x005befe8: addu $at, $a0, $at
    if (a1 == v1) goto label_0x5bf08c;                          // 0x005befec: beq $a1, $v1, 0x5bf08c
    *(uint32_t*)((at) + -0x6520) = a1;                          // 0x005beff0: sw $a1, -0x6520($at)
    v1 = 1;                                                     // 0x005beff4: addiu $v1, $zero, 1
    if (a1 == v1) goto label_0x5bf04c;                          // 0x005beff8: beq $a1, $v1, 0x5bf04c
    at = 1 << 16;                                               // 0x005beffc: lui $at, 1
    if (a1 == 0) goto label_0x5bf010;                           // 0x005bf000: beqz $a1, 0x5bf010
    at = 2 << 16;                                               // 0x005bf004: lui $at, 2
    goto label_0x5bf0cc;                                        // 0x005bf008: b 0x5bf0cc
    /* nop */                                                   // 0x005bf00c: nop 
label_0x5bf010:
    at = a0 + at;                                               // 0x005bf010: addu $at, $a0, $at
    *(uint32_t*)((at) + -0x6518) = a0;                          // 0x005bf014: sw $a0, -0x6518($at)
    at = 1 << 16;                                               // 0x005bf018: lui $at, 1
    at = 0x00015e00;  // at | 0x5e00                            // 0x005bf01c: ori $at, $at, 0x5e00
    v1 = a0 + at;                                               // 0x005bf020: addu $v1, $a0, $at
    at = 2 << 16;                                               // 0x005bf024: lui $at, 2
    at = a0 + at;                                               // 0x005bf028: addu $at, $a0, $at
    *(uint32_t*)((at) + -0x6514) = v1;                          // 0x005bf02c: sw $v1, -0x6514($at)
    at = 1 << 16;                                               // 0x005bf030: lui $at, 1
    at = 0x00019ad0;  // at | 0x9ad0                            // 0x005bf034: ori $at, $at, 0x9ad0
    v1 = a0 + at;                                               // 0x005bf038: addu $v1, $a0, $at
    at = 2 << 16;                                               // 0x005bf03c: lui $at, 2
    at = a0 + at;                                               // 0x005bf040: addu $at, $a0, $at
    goto label_0x5bf0cc;                                        // 0x005bf044: b 0x5bf0cc
    *(uint32_t*)((at) + -0x6510) = v1;                          // 0x005bf048: sw $v1, -0x6510($at)
label_0x5bf04c:
    v1 = a0 + 0x1680;                                           // 0x005bf04c: addiu $v1, $a0, 0x1680
    at = 0x00017140;  // at | 0x7140                            // 0x005bf050: ori $at, $at, 0x7140
    a1 = a0 + at;                                               // 0x005bf054: addu $a1, $a0, $at
    at = 2 << 16;                                               // 0x005bf058: lui $at, 2
    at = a0 + at;                                               // 0x005bf05c: addu $at, $a0, $at
    *(uint32_t*)((at) + -0x6518) = v1;                          // 0x005bf060: sw $v1, -0x6518($at)
    at = 1 << 16;                                               // 0x005bf064: lui $at, 1
    at = 0x00019ad4;  // at | 0x9ad4                            // 0x005bf068: ori $at, $at, 0x9ad4
    v1 = a0 + at;                                               // 0x005bf06c: addu $v1, $a0, $at
    at = 2 << 16;                                               // 0x005bf070: lui $at, 2
    at = a0 + at;                                               // 0x005bf074: addu $at, $a0, $at
    *(uint32_t*)((at) + -0x6514) = a1;                          // 0x005bf078: sw $a1, -0x6514($at)
    at = 2 << 16;                                               // 0x005bf07c: lui $at, 2
    at = a0 + at;                                               // 0x005bf080: addu $at, $a0, $at
    goto label_0x5bf0cc;                                        // 0x005bf084: b 0x5bf0cc
    *(uint32_t*)((at) + -0x6510) = v1;                          // 0x005bf088: sw $v1, -0x6510($at)
label_0x5bf08c:
    at = 1 << 16;                                               // 0x005bf08c: lui $at, 1
    v1 = a0 + 0x5a00;                                           // 0x005bf090: addiu $v1, $a0, 0x5a00
    at = 0x00018480;  // at | 0x8480                            // 0x005bf094: ori $at, $at, 0x8480
    a1 = a0 + at;                                               // 0x005bf098: addu $a1, $a0, $at
    at = 2 << 16;                                               // 0x005bf09c: lui $at, 2
    at = a0 + at;                                               // 0x005bf0a0: addu $at, $a0, $at
    *(uint32_t*)((at) + -0x6518) = v1;                          // 0x005bf0a4: sw $v1, -0x6518($at)
    at = 1 << 16;                                               // 0x005bf0a8: lui $at, 1
    at = 0x00019ad8;  // at | 0x9ad8                            // 0x005bf0ac: ori $at, $at, 0x9ad8
    v1 = a0 + at;                                               // 0x005bf0b0: addu $v1, $a0, $at
    at = 2 << 16;                                               // 0x005bf0b4: lui $at, 2
    at = a0 + at;                                               // 0x005bf0b8: addu $at, $a0, $at
    *(uint32_t*)((at) + -0x6514) = a1;                          // 0x005bf0bc: sw $a1, -0x6514($at)
    at = 2 << 16;                                               // 0x005bf0c0: lui $at, 2
    at = a0 + at;                                               // 0x005bf0c4: addu $at, $a0, $at
    *(uint32_t*)((at) + -0x6510) = v1;                          // 0x005bf0c8: sw $v1, -0x6510($at)
label_0x5bf0cc:
    return;                                                     // 0x005bf0cc: jr $ra
}