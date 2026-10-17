void func_007db240() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x007db240: addiu $sp, $sp, -0x20
    v1 = 1;                                                     // 0x007db244: addiu $v1, $zero, 1
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x007db248: sd $ra, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x007db24c: sq $s0, 0($sp)
    a1 = *(uint8_t*)((a0) + 0x1024);                            // 0x007db250: lbu $a1, 0x1024($a0)
    if (a1 == v1) goto label_0x7db2ac;                          // 0x007db254: beq $a1, $v1, 0x7db2ac
    s0 = a0;                                                    // 0x007db258: move $s0, $a0
    if (a1 == 0) goto label_0x7db26c;                           // 0x007db25c: beqz $a1, 0x7db26c
    /* nop */                                                   // 0x007db260: nop 
    goto label_0x7db2c8;                                        // 0x007db264: b 0x7db2c8
    ra = *(int64_t*)((sp) + 0x10);                              // 0x007db268: ld $ra, 0x10($sp)
label_0x7db26c:
    func_0063cfd0();  // 63cfd0                                 // 0x007db26c: jal 0x63cfd0
    a1 = *(uint8_t*)((s0) + 0x10ad);                            // 0x007db270: lbu $a1, 0x10ad($s0)
    if (v0 == 0) goto label_0x7db28c;                           // 0x007db274: beqz $v0, 0x7db28c
    a0 = s0;                                                    // 0x007db278: move $a0, $s0
    func_007da650();  // 7da650                                 // 0x007db27c: jal 0x7da650
    a1 = 0;                                                     // 0x007db280: move $a1, $zero
    goto label_0x7db2c4;                                        // 0x007db284: b 0x7db2c4
    /* nop */                                                   // 0x007db288: nop 
label_0x7db28c:
    a0 = *(uint8_t*)((s0) + 0x54b);                             // 0x007db28c: lbu $a0, 0x54b($s0)
    v1 = 0x17;                                                  // 0x007db290: addiu $v1, $zero, 0x17
    if (a0 != v1) goto label_0x7db2c4;                          // 0x007db294: bne $a0, $v1, 0x7db2c4
    /* nop */                                                   // 0x007db298: nop 
    v1 = *(uint8_t*)((s0) + 0x1024);                            // 0x007db29c: lbu $v1, 0x1024($s0)
    v1 = v1 + 1;                                                // 0x007db2a0: addiu $v1, $v1, 1
    goto label_0x7db2c4;                                        // 0x007db2a4: b 0x7db2c4
    *(uint8_t*)((s0) + 0x1024) = v1;                            // 0x007db2a8: sb $v1, 0x1024($s0)
label_0x7db2ac:
    a1 = *(uint8_t*)((s0) + 0x54b);                             // 0x007db2ac: lbu $a1, 0x54b($s0)
    v1 = 0x17;                                                  // 0x007db2b0: addiu $v1, $zero, 0x17
    if (a1 == v1) goto label_0x7db2c4;                          // 0x007db2b4: beq $a1, $v1, 0x7db2c4
    a1 = 0;                                                     // 0x007db2b8: move $a1, $zero
    func_007da650();  // 7da650                                 // 0x007db2bc: jal 0x7da650
    /* nop */                                                   // 0x007db2c0: nop 
label_0x7db2c4:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x007db2c4: ld $ra, 0x10($sp)
label_0x7db2c8:
    s0 = *(vec128_t*)(sp);                                      // 0x007db2c8: lq $s0, 0($sp)
    return;                                                     // 0x007db2cc: jr $ra
    sp = sp + 0x20;                                             // 0x007db2d0: addiu $sp, $sp, 0x20
}