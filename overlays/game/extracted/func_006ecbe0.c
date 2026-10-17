void func_006ecbe0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x90;                                            // 0x006ecbe0: addiu $sp, $sp, -0x90
    a2 = 0;                                                     // 0x006ecbe4: move $a2, $zero
    *(uint64_t*)((sp) + 0x30) = ra;                             // 0x006ecbe8: sd $ra, 0x30($sp)
    a3 = sp + 0x8f;                                             // 0x006ecbec: addiu $a3, $sp, 0x8f
    *(vec128_t*)((sp) + 0x20) = s2;                             // 0x006ecbf0: sq $s2, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x006ecbf4: sq $s1, 0x10($sp)
    s2 = a1;                                                    // 0x006ecbf8: move $s2, $a1
    s1 = a0;                                                    // 0x006ecbfc: move $s1, $a0
    *(vec128_t*)(sp) = s0;                                      // 0x006ecc00: sq $s0, 0($sp)
    a1 = s2 + 8;                                                // 0x006ecc04: addiu $a1, $s2, 8
    a0 = sp + 0x80;                                             // 0x006ecc08: addiu $a0, $sp, 0x80
    func_006f0260();  // 6f0260                                 // 0x006ecc0c: jal 0x6f0260
    *(uint8_t*)((sp) + 0x8f) = 0;                               // 0x006ecc10: sb $zero, 0x8f($sp)
    a2 = *(int8_t*)((sp) + 0x8f);                               // 0x006ecc14: lb $a2, 0x8f($sp)
    a0 = sp + 0x40;                                             // 0x006ecc18: addiu $a0, $sp, 0x40
    a1 = v0;                                                    // 0x006ecc1c: move $a1, $v0
    a3 = 4;                                                     // 0x006ecc20: addiu $a3, $zero, 4
    func_006f00c0();  // 6f00c0                                 // 0x006ecc24: jal 0x6f00c0
    t0 = sp + 0x8f;                                             // 0x006ecc28: addiu $t0, $sp, 0x8f
    s0 = v0;                                                    // 0x006ecc2c: move $s0, $v0
    a0 = s1;                                                    // 0x006ecc30: move $a0, $s1
    v0 = *(uint8_t*)((s2) + 0x21);                              // 0x006ecc34: lbu $v0, 0x21($s2)
    *(uint8_t*)((s1) + 7) = v0;                                 // 0x006ecc38: sb $v0, 7($s1)
    v0 = *(uint8_t*)((s2) + 0x22);                              // 0x006ecc3c: lbu $v0, 0x22($s2)
    func_006efe00();  // 6efe00                                 // 0x006ecc40: jal 0x6efe00
    *(uint8_t*)((s1) + 0x45) = v0;                              // 0x006ecc44: sb $v0, 0x45($s1)
    if (v0 != 0) goto label_0x6ecc58;                           // 0x006ecc48: bnez $v0, 0x6ecc58
    s1 = v0;                                                    // 0x006ecc4c: move $s1, $v0
    goto label_0x6ecd10;                                        // 0x006ecc50: b 0x6ecd10
    v0 = 0;                                                     // 0x006ecc54: move $v0, $zero
label_0x6ecc58:
    v0 = *(uint8_t*)((s2) + 0x20);                              // 0x006ecc58: lbu $v0, 0x20($s2)
    a1 = 0;                                                     // 0x006ecc5c: move $a1, $zero
    *(uint8_t*)((s1) + 0xb) = v0;                               // 0x006ecc60: sb $v0, 0xb($s1)
    v0 = *(int32_t*)((sp) + 0x40);                              // 0x006ecc64: lw $v0, 0x40($sp)
    *(uint8_t*)((s1) + 0xbbb) = v0;                             // 0x006ecc68: sb $v0, 0xbbb($s1)
label_0x6ecc6c:
    v1 = a1 & 0xffff;                                           // 0x006ecc6c: andi $v1, $a1, 0xffff
    v0 = a1 + 1;                                                // 0x006ecc70: addiu $v0, $a1, 1
    a1 = v0 & 0xffff;                                           // 0x006ecc74: andi $a1, $v0, 0xffff
    v0 = s2 + v1;                                               // 0x006ecc78: addu $v0, $s2, $v1
    a0 = *(uint8_t*)(v0);                                       // 0x006ecc7c: lbu $a0, 0($v0)
    v1 = s1 + v1;                                               // 0x006ecc80: addu $v1, $s1, $v1
    v0 = (a1 < 2) ? 1 : 0;                                      // 0x006ecc84: slti $v0, $a1, 2
    if (v0 != 0) goto label_0x6ecc6c;                           // 0x006ecc88: bnez $v0, 0x6ecc6c
    *(uint8_t*)((v1) + 8) = a0;                                 // 0x006ecc8c: sb $a0, 8($v1)
    a1 = 0;                                                     // 0x006ecc90: move $a1, $zero
label_0x6ecc94:
    v1 = a1 & 0xffff;                                           // 0x006ecc94: andi $v1, $a1, 0xffff
    v0 = a1 + 1;                                                // 0x006ecc98: addiu $v0, $a1, 1
    v1 = v1 << 1;                                               // 0x006ecc9c: sll $v1, $v1, 1
    a1 = v0 & 0xffff;                                           // 0x006ecca0: andi $a1, $v0, 0xffff
    v0 = s2 + v1;                                               // 0x006ecca4: addu $v0, $s2, $v1
    a0 = *(int16_t*)((v0) + 2);                                 // 0x006ecca8: lh $a0, 2($v0)
    v1 = s1 + v1;                                               // 0x006eccac: addu $v1, $s1, $v1
    v0 = (a1 < 2) ? 1 : 0;                                      // 0x006eccb0: slti $v0, $a1, 2
    if (v0 != 0) goto label_0x6ecc94;                           // 0x006eccb4: bnez $v0, 0x6ecc94
    *(uint16_t*)((v1) + 0xc) = a0;                              // 0x006eccb8: sh $a0, 0xc($v1)
    a2 = *(int8_t*)((sp) + 0x8f);                               // 0x006eccbc: lb $a2, 0x8f($sp)
    a1 = s0;                                                    // 0x006eccc0: move $a1, $s0
    a0 = s1;                                                    // 0x006eccc4: move $a0, $s1
    a3 = sp + 0x8f;                                             // 0x006eccc8: addiu $a3, $sp, 0x8f
    t0 = 0;                                                     // 0x006ecccc: move $t0, $zero
    func_006f03b0();  // 6f03b0                                 // 0x006eccd0: jal 0x6f03b0
    t1 = 4;                                                     // 0x006eccd4: addiu $t1, $zero, 4
    a2 = *(int8_t*)((sp) + 0x8f);                               // 0x006eccd8: lb $a2, 0x8f($sp)
    a1 = v0;                                                    // 0x006eccdc: move $a1, $v0
    a0 = s1;                                                    // 0x006ecce0: move $a0, $s1
    a3 = sp + 0x8f;                                             // 0x006ecce4: addiu $a3, $sp, 0x8f
    t0 = 1;                                                     // 0x006ecce8: addiu $t0, $zero, 1
    func_006f03b0();  // 6f03b0                                 // 0x006eccec: jal 0x6f03b0
    t1 = 6;                                                     // 0x006eccf0: addiu $t1, $zero, 6
    a1 = *(uint8_t*)((s2) + 0x21);                              // 0x006eccf4: lbu $a1, 0x21($s2)
    func_006eff00();  // 6eff00                                 // 0x006eccf8: jal 0x6eff00
    a0 = s1;                                                    // 0x006eccfc: move $a0, $s1
    a0 = s1;                                                    // 0x006ecd00: move $a0, $s1
    func_00614320();  // 614320                                 // 0x006ecd04: jal 0x614320
    *(uint8_t*)((s1) + 0xa) = 0;                                // 0x006ecd08: sb $zero, 0xa($s1)
    v0 = s1;                                                    // 0x006ecd0c: move $v0, $s1
label_0x6ecd10:
    ra = *(int64_t*)((sp) + 0x30);                              // 0x006ecd10: ld $ra, 0x30($sp)
    s2 = *(vec128_t*)((sp) + 0x20);                             // 0x006ecd14: lq $s2, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x006ecd18: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x006ecd1c: lq $s0, 0($sp)
    return;                                                     // 0x006ecd20: jr $ra
    sp = sp + 0x90;                                             // 0x006ecd24: addiu $sp, $sp, 0x90
}