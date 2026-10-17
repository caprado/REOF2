void func_006dccc8() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0xf0;                                            // 0x006dccc8: addiu $sp, $sp, -0xf0
    *(uint64_t*)((sp) + 0xd0) = fp;                             // 0x006dcccc: sd $fp, 0xd0($sp)
    *(uint64_t*)((sp) + 0xc0) = s7;                             // 0x006dccd0: sd $s7, 0xc0($sp)
    fp = 1;                                                     // 0x006dccd4: addiu $fp, $zero, 1
    *(uint64_t*)((sp) + 0xb0) = s6;                             // 0x006dccd8: sd $s6, 0xb0($sp)
    s7 = t3;                                                    // 0x006dccdc: move $s7, $t3
    *(uint64_t*)((sp) + 0xa0) = s5;                             // 0x006dcce0: sd $s5, 0xa0($sp)
    s6 = t2;                                                    // 0x006dcce4: move $s6, $t2
    *(uint64_t*)((sp) + 0x90) = s4;                             // 0x006dcce8: sd $s4, 0x90($sp)
    s5 = t1;                                                    // 0x006dccec: move $s5, $t1
    *(uint64_t*)((sp) + 0x80) = s3;                             // 0x006dccf0: sd $s3, 0x80($sp)
    s4 = t0;                                                    // 0x006dccf4: move $s4, $t0
    *(uint64_t*)((sp) + 0x50) = s0;                             // 0x006dccf8: sd $s0, 0x50($sp)
    s3 = a2;                                                    // 0x006dccfc: move $s3, $a2
    *(uint64_t*)((sp) + 0xe0) = ra;                             // 0x006dcd00: sd $ra, 0xe0($sp)
    s0 = a0;                                                    // 0x006dcd04: move $s0, $a0
    *(uint64_t*)((sp) + 0x70) = s2;                             // 0x006dcd08: sd $s2, 0x70($sp)
    *(uint64_t*)((sp) + 0x60) = s1;                             // 0x006dcd0c: sd $s1, 0x60($sp)
    if (a1 == fp) goto label_0x6dcd24;                          // 0x006dcd10: beq $a1, $fp, 0x6dcd24
    *(uint32_t*)((sp) + 0x40) = a3;                             // 0x006dcd14: sw $a3, 0x40($sp)
    v0 = 0xa;                                                   // 0x006dcd18: addiu $v0, $zero, 0xa
    if (a1 != v0) goto label_0x6dce3c;                          // 0x006dcd1c: bne $a1, $v0, 0x6dce3c
    v0 = 2;                                                     // 0x006dcd20: addiu $v0, $zero, 2
label_0x6dcd24:
    func_006c4330();  // 6c4330                                 // 0x006dcd24: jal 0x6c4330
    a0 = sp;                                                    // 0x006dcd28: move $a0, $sp
    s2 = sp + 0x20;                                             // 0x006dcd2c: addiu $s2, $sp, 0x20
    func_006c4330();  // 6c4330                                 // 0x006dcd30: jal 0x6c4330
    a0 = s2;                                                    // 0x006dcd34: move $a0, $s2
    s1 = *(int32_t*)((s0) + 8);                                 // 0x006dcd38: lw $s1, 8($s0)
    func_006c4118();  // 6c4118                                 // 0x006dcd3c: jal 0x6c4118
    a0 = s1 + 4;                                                // 0x006dcd40: addiu $a0, $s1, 4
    a0 = v0 + 7;                                                // 0x006dcd44: addiu $a0, $v0, 7
    a1 = -1;                                                    // 0x006dcd48: addiu $a1, $zero, -1
    v0 = v0 + 0xe;                                              // 0x006dcd4c: addiu $v0, $v0, 0xe
    v1 = (a1 < a0) ? 1 : 0;                                     // 0x006dcd50: slt $v1, $a1, $a0
    if (v1 != 0) v0 = a0;                                       // 0x006dcd54: movn $v0, $a0, $v1
    s0 = v0 >> 3;                                               // 0x006dcd58: sra $s0, $v0, 3
    v0 = ((unsigned)s4 < (unsigned)s0) ? 1 : 0;                 // 0x006dcd5c: sltu $v0, $s4, $s0
    if (v0 == 0) { v1 = *(int32_t*)((s1) + 0x58); goto label_0x6dcd70; }  // 0x006dcd60: beqzl $v0, 0x6dcd70
    /* (delay slot executed only when the branch above is taken) */  // 0x006dcd64: lw $v1, 0x58($s1)
    goto label_0x6dce28;                                        // 0x006dcd68: b 0x6dce28
    fp = 1;                                                     // 0x006dcd6c: addiu $fp, $zero, 1
label_0x6dcd70:
    a3 = s5;                                                    // 0x006dcd70: move $a3, $s5
    a0 = *(int32_t*)((s1) + 0x48);                              // 0x006dcd74: lw $a0, 0x48($s1)
    t0 = s6;                                                    // 0x006dcd78: move $t0, $s6
    v0 = *(int32_t*)(v1);                                       // 0x006dcd7c: lw $v0, 0($v1)
    t1 = s7;                                                    // 0x006dcd80: move $t1, $s7
    a1 = s3;                                                    // 0x006dcd84: move $a1, $s3
    /* call function at address in v0 */                        // 0x006dcd88: jalr $v0
    a2 = s0;                                                    // 0x006dcd8c: move $a2, $s0
    if (v0 != 0) goto label_0x6dce28;                           // 0x006dcd90: bnez $v0, 0x6dce28
    a0 = s3;                                                    // 0x006dcd94: move $a0, $s3
    a1 = s0;                                                    // 0x006dcd98: move $a1, $s0
    func_006c4740();  // 6c4740                                 // 0x006dcd9c: jal 0x6c4740
    a2 = sp;                                                    // 0x006dcda0: move $a2, $sp
    a2 = s1;                                                    // 0x006dcda4: move $a2, $s1
    a0 = s2;                                                    // 0x006dcda8: move $a0, $s2
    func_006dce70();  // 6dce70                                 // 0x006dcdac: jal 0x6dce70
    a1 = sp;                                                    // 0x006dcdb0: move $a1, $sp
    if (v0 != 0) goto label_0x6dce28;                           // 0x006dcdb4: bnez $v0, 0x6dce28
    /* nop */                                                   // 0x006dcdb8: nop 
    func_006c4118();  // 6c4118                                 // 0x006dcdbc: jal 0x6c4118
    a0 = s2;                                                    // 0x006dcdc0: move $a0, $s2
    a0 = v0 + 7;                                                // 0x006dcdc4: addiu $a0, $v0, 7
    a1 = -1;                                                    // 0x006dcdc8: addiu $a1, $zero, -1
    v1 = (a1 < a0) ? 1 : 0;                                     // 0x006dcdcc: slt $v1, $a1, $a0
    v0 = v0 + 0xe;                                              // 0x006dcdd0: addiu $v0, $v0, 0xe
    if (v1 != 0) v0 = a0;                                       // 0x006dcdd4: movn $v0, $a0, $v1
    a0 = v0 >> 3;                                               // 0x006dcdd8: sra $a0, $v0, 3
    v0 = (s0 < a0) ? 1 : 0;                                     // 0x006dcddc: slt $v0, $s0, $a0
    if (v0 != 0) goto label_0x6dce28;                           // 0x006dcde0: bnez $v0, 0x6dce28
    a1 = s0 - a0;                                               // 0x006dcde4: subu $a1, $s0, $a0
    a0 = s2;                                                    // 0x006dcde8: move $a0, $s2
    func_006c4880();  // 6c4880                                 // 0x006dcdec: jal 0x6c4880
    a1 = s3 + a1;                                               // 0x006dcdf0: addu $a1, $s3, $a1
    a1 = s0 - v0;                                               // 0x006dcdf4: subu $a1, $s0, $v0
    if (a1 <= 0) goto label_0x6dce1c;                           // 0x006dcdf8: blez $a1, 0x6dce1c
    a0 = 0;                                                     // 0x006dcdfc: move $a0, $zero
label_0x6dce00:
    v1 = s3 + a0;                                               // 0x006dce00: addu $v1, $s3, $a0
    a0 = a0 + 1;                                                // 0x006dce04: addiu $a0, $a0, 1
    *(uint8_t*)(v1) = 0;                                        // 0x006dce08: sb $zero, 0($v1)
    v0 = (a0 < a1) ? 1 : 0;                                     // 0x006dce0c: slt $v0, $a0, $a1
    /* nop */                                                   // 0x006dce10: nop 
    if (v0 != 0) goto label_0x6dce00;                           // 0x006dce14: bnez $v0, 0x6dce00
    /* nop */                                                   // 0x006dce18: nop 
label_0x6dce1c:
    v0 = *(int32_t*)((sp) + 0x40);                              // 0x006dce1c: lw $v0, 0x40($sp)
    fp = 0;                                                     // 0x006dce20: move $fp, $zero
    *(uint32_t*)(v0) = s0;                                      // 0x006dce24: sw $s0, 0($v0)
label_0x6dce28:
    func_006c41e8();  // 6c41e8                                 // 0x006dce28: jal 0x6c41e8
    a0 = s2;                                                    // 0x006dce2c: move $a0, $s2
    func_006c41e8();  // 6c41e8                                 // 0x006dce30: jal 0x6c41e8
    a0 = sp;                                                    // 0x006dce34: move $a0, $sp
    v0 = fp;                                                    // 0x006dce38: move $v0, $fp
label_0x6dce3c:
    ra = *(int64_t*)((sp) + 0xe0);                              // 0x006dce3c: ld $ra, 0xe0($sp)
    fp = *(int64_t*)((sp) + 0xd0);                              // 0x006dce40: ld $fp, 0xd0($sp)
    s7 = *(int64_t*)((sp) + 0xc0);                              // 0x006dce44: ld $s7, 0xc0($sp)
    s6 = *(int64_t*)((sp) + 0xb0);                              // 0x006dce48: ld $s6, 0xb0($sp)
    s5 = *(int64_t*)((sp) + 0xa0);                              // 0x006dce4c: ld $s5, 0xa0($sp)
    s4 = *(int64_t*)((sp) + 0x90);                              // 0x006dce50: ld $s4, 0x90($sp)
    s3 = *(int64_t*)((sp) + 0x80);                              // 0x006dce54: ld $s3, 0x80($sp)
    s2 = *(int64_t*)((sp) + 0x70);                              // 0x006dce58: ld $s2, 0x70($sp)
    s1 = *(int64_t*)((sp) + 0x60);                              // 0x006dce5c: ld $s1, 0x60($sp)
    s0 = *(int64_t*)((sp) + 0x50);                              // 0x006dce60: ld $s0, 0x50($sp)
    return;                                                     // 0x006dce64: jr $ra
    sp = sp + 0xf0;                                             // 0x006dce68: addiu $sp, $sp, 0xf0
}