void func_00684150() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x00684150: addiu $sp, $sp, -0x20
    v0 = 0x41b0 << 16;                                          // 0x00684154: lui $v0, 0x41b0
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x00684158: sd $ra, 0x10($sp)
    a3 = 0x76 << 16;                                            // 0x0068415c: lui $a3, 0x76
    *(vec128_t*)(sp) = s0;                                      // 0x00684160: sq $s0, 0($sp)
    v1 = 0x72 << 16;                                            // 0x00684164: lui $v1, 0x72
    t1 = *(uint8_t*)((a0) + 0xa);                               // 0x00684168: lbu $t1, 0xa($a0)
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x0068416c: mtc1 $v0, $f12
    t0 = 1;                                                     // 0x00684170: addiu $t0, $zero, 1
    a3 = 0x0076066e;  // a3 + 0x66e                             // 0x00684174: addiu $a3, $a3, 0x66e
    v1 = 0x00726cf0;  // v1 + 0x6cf0                            // 0x00684178: addiu $v1, $v1, 0x6cf0
    s0 = a0;                                                    // 0x0068417c: move $s0, $a0
    a1 = 0x1b;                                                  // 0x00684180: addiu $a1, $zero, 0x1b
    a2 = 0;                                                     // 0x00684184: move $a2, $zero
    v0 = t1 + 1;                                                // 0x00684188: addiu $v0, $t1, 1
    *(uint8_t*)((a0) + 0xa) = v0;                               // 0x0068418c: sb $v0, 0xa($a0)
    *(uint8_t*)((a0) + 0x54f) = t0;                             // 0x00684190: sb $t0, 0x54f($a0)
    *(uint8_t*)((a0) + 0xd92) = t0;                             // 0x00684194: sb $t0, 0xd92($a0)
    t0 = *(uint8_t*)((a0) + 0xbb0);                             // 0x00684198: lbu $t0, 0xbb0($a0)
    v0 = t0 << 1;                                               // 0x0068419c: sll $v0, $t0, 1
    v0 = v0 + t0;                                               // 0x006841a0: addu $v0, $v0, $t0
    v0 = v0 << 5;                                               // 0x006841a4: sll $v0, $v0, 5
    v0 = a3 + v0;                                               // 0x006841a8: addu $v0, $a3, $v0
    v0 = *(int16_t*)(v0);                                       // 0x006841ac: lh $v0, 0($v0)
    v0 = v0 << 1;                                               // 0x006841b0: sll $v0, $v0, 1
    v0 = v1 + v0;                                               // 0x006841b4: addu $v0, $v1, $v0
    v0 = *(int16_t*)(v0);                                       // 0x006841b8: lh $v0, 0($v0)
    func_00686a90();  // 686a90                                 // 0x006841bc: jal 0x686a90
    *(uint16_t*)((a0) + 0xe) = v0;                              // 0x006841c0: sh $v0, 0xe($a0)
    v0 = *(uint8_t*)((s0) + 0x115);                             // 0x006841c4: lbu $v0, 0x115($s0)
    a0 = s0;                                                    // 0x006841c8: move $a0, $s0
    a1 = 0x93;                                                  // 0x006841cc: addiu $a1, $zero, 0x93
    a2 = 1;                                                     // 0x006841d0: addiu $a2, $zero, 1
    v0 = v0 & 0xfe;                                             // 0x006841d4: andi $v0, $v0, 0xfe
    func_005abda0();  // 5abda0                                 // 0x006841d8: jal 0x5abda0
    *(uint8_t*)((s0) + 0x115) = v0;                             // 0x006841dc: sb $v0, 0x115($s0)
    a1 = *(uint8_t*)((s0) + 0xbb0);                             // 0x006841e0: lbu $a1, 0xbb0($s0)
    v0 = 0x76 << 16;                                            // 0x006841e4: lui $v0, 0x76
    v0 = 0x00760654;  // v0 + 0x654                             // 0x006841e8: addiu $v0, $v0, 0x654
    v1 = a1 << 1;                                               // 0x006841ec: sll $v1, $a1, 1
    v1 = v1 + a1;                                               // 0x006841f0: addu $v1, $v1, $a1
    v1 = v1 << 5;                                               // 0x006841f4: sll $v1, $v1, 5
    v0 = v0 + v1;                                               // 0x006841f8: addu $v0, $v0, $v1
    a1 = *(uint8_t*)(v0);                                       // 0x006841fc: lbu $a1, 0($v0)
    func_00691420();  // 691420                                 // 0x00684200: jal 0x691420
    a0 = s0;                                                    // 0x00684204: move $a0, $s0
    ra = *(int64_t*)((sp) + 0x10);                              // 0x00684208: ld $ra, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x0068420c: lq $s0, 0($sp)
    return;                                                     // 0x00684210: jr $ra
    sp = sp + 0x20;                                             // 0x00684214: addiu $sp, $sp, 0x20
}