void func_007db1a0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x007db1a0: addiu $sp, $sp, -0x20
    v0 = 1;                                                     // 0x007db1a4: addiu $v0, $zero, 1
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x007db1a8: sd $ra, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x007db1ac: sq $s0, 0($sp)
    v1 = *(uint8_t*)((a0) + 0x1024);                            // 0x007db1b0: lbu $v1, 0x1024($a0)
    if (v1 == v0) goto label_0x7db20c;                          // 0x007db1b4: beq $v1, $v0, 0x7db20c
    s0 = a0;                                                    // 0x007db1b8: move $s0, $a0
    if (v1 == 0) goto label_0x7db1cc;                           // 0x007db1bc: beqz $v1, 0x7db1cc
    /* nop */                                                   // 0x007db1c0: nop 
    goto label_0x7db228;                                        // 0x007db1c4: b 0x7db228
    a0 = s0;                                                    // 0x007db1c8: move $a0, $s0
label_0x7db1cc:
    func_0063d2f0();  // 63d2f0                                 // 0x007db1cc: jal 0x63d2f0
    a1 = *(uint8_t*)((s0) + 0x10ad);                            // 0x007db1d0: lbu $a1, 0x10ad($s0)
    if (v0 == 0) goto label_0x7db1ec;                           // 0x007db1d4: beqz $v0, 0x7db1ec
    a0 = s0;                                                    // 0x007db1d8: move $a0, $s0
    func_007da650();  // 7da650                                 // 0x007db1dc: jal 0x7da650
    a1 = 0;                                                     // 0x007db1e0: move $a1, $zero
    goto label_0x7db234;                                        // 0x007db1e4: b 0x7db234
    ra = *(int64_t*)((sp) + 0x10);                              // 0x007db1e8: ld $ra, 0x10($sp)
label_0x7db1ec:
    v1 = *(uint8_t*)((s0) + 0x54b);                             // 0x007db1ec: lbu $v1, 0x54b($s0)
    v0 = 9;                                                     // 0x007db1f0: addiu $v0, $zero, 9
    if (v1 != v0) goto label_0x7db224;                          // 0x007db1f4: bne $v1, $v0, 0x7db224
    /* nop */                                                   // 0x007db1f8: nop 
    v0 = *(uint8_t*)((s0) + 0x1024);                            // 0x007db1fc: lbu $v0, 0x1024($s0)
    v0 = v0 + 1;                                                // 0x007db200: addiu $v0, $v0, 1
    goto label_0x7db224;                                        // 0x007db204: b 0x7db224
    *(uint8_t*)((s0) + 0x1024) = v0;                            // 0x007db208: sb $v0, 0x1024($s0)
label_0x7db20c:
    v1 = *(uint8_t*)((s0) + 0x54b);                             // 0x007db20c: lbu $v1, 0x54b($s0)
    v0 = 9;                                                     // 0x007db210: addiu $v0, $zero, 9
    if (v1 == v0) goto label_0x7db224;                          // 0x007db214: beq $v1, $v0, 0x7db224
    a1 = 0;                                                     // 0x007db218: move $a1, $zero
    func_007da650();  // 7da650                                 // 0x007db21c: jal 0x7da650
    /* nop */                                                   // 0x007db220: nop 
label_0x7db224:
    a0 = s0;                                                    // 0x007db224: move $a0, $s0
label_0x7db228:
    func_007dbc90();  // 7dbc90                                 // 0x007db228: jal 0x7dbc90
    a1 = -1;                                                    // 0x007db22c: addiu $a1, $zero, -1
    ra = *(int64_t*)((sp) + 0x10);                              // 0x007db230: ld $ra, 0x10($sp)
label_0x7db234:
    s0 = *(vec128_t*)(sp);                                      // 0x007db234: lq $s0, 0($sp)
    return;                                                     // 0x007db238: jr $ra
    sp = sp + 0x20;                                             // 0x007db23c: addiu $sp, $sp, 0x20
}