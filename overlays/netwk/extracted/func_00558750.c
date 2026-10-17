void func_00558750() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x30;                                            // 0x00558750: addiu $sp, $sp, -0x30
    a2 = 0x300;                                                 // 0x00558754: addiu $a2, $zero, 0x300
    *(uint64_t*)((sp) + 0x20) = ra;                             // 0x00558758: sd $ra, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x0055875c: sq $s1, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x00558760: sq $s0, 0($sp)
    s1 = a0;                                                    // 0x00558764: move $s1, $a0
    s0 = a1;                                                    // 0x00558768: move $s0, $a1
    a0 = s1 + 0x10;                                             // 0x0055876c: addiu $a0, $s1, 0x10
    func_00107c70();  // 107c70                                 // 0x00558770: jal 0x107c70
    a1 = 0;                                                     // 0x00558774: move $a1, $zero
    a1 = s0 & 0xffff;                                           // 0x00558778: andi $a1, $s0, 0xffff
    v1 = 0x82;                                                  // 0x0055877c: addiu $v1, $zero, 0x82
    a0 = a1 >> 8;                                               // 0x00558780: sra $a0, $a1, 8
    v0 = 0xff;                                                  // 0x00558784: addiu $v0, $zero, 0xff
    *(uint8_t*)((s1) + 6) = a0;                                 // 0x00558788: sb $a0, 6($s1)
    a2 = 2;                                                     // 0x0055878c: addiu $a2, $zero, 2
    *(uint8_t*)((s1) + 7) = a1;                                 // 0x00558790: sb $a1, 7($s1)
    a0 = s1 + 0xa;                                              // 0x00558794: addiu $a0, $s1, 0xa
    *(uint16_t*)(s1) = 0;                                       // 0x00558798: sh $zero, 0($s1)
    a1 = 0x67 << 16;                                            // 0x0055879c: lui $a1, 0x67
    *(uint16_t*)((s1) + 2) = 0;                                 // 0x005587a0: sh $zero, 2($s1)
    a1 = 0x00672256;  // a1 + 0x2256                            // 0x005587a4: addiu $a1, $a1, 0x2256
    *(uint8_t*)((s1) + 4) = v1;                                 // 0x005587a8: sb $v1, 4($s1)
    *(uint8_t*)((s1) + 0xd) = v0;                               // 0x005587ac: sb $v0, 0xd($s1)
    *(uint8_t*)((s1) + 0xe) = v0;                               // 0x005587b0: sb $v0, 0xe($s1)
    *(uint8_t*)((s1) + 0xf) = v0;                               // 0x005587b4: sb $v0, 0xf($s1)
    *(uint8_t*)((s1) + 5) = 0;                                  // 0x005587b8: sb $zero, 5($s1)
    func_00107ab8();  // 107ab8                                 // 0x005587bc: jal 0x107ab8
    *(uint8_t*)((s1) + 0xc) = 0;                                // 0x005587c0: sb $zero, 0xc($s1)
    ra = *(int64_t*)((sp) + 0x20);                              // 0x005587c4: ld $ra, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x005587c8: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x005587cc: lq $s0, 0($sp)
    return;                                                     // 0x005587d0: jr $ra
    sp = sp + 0x30;                                             // 0x005587d4: addiu $sp, $sp, 0x30
}