void func_007dc370() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x10;                                            // 0x007dc370: addiu $sp, $sp, -0x10
    v1 = 1;                                                     // 0x007dc374: addiu $v1, $zero, 1
    *(uint64_t*)(sp) = ra;                                      // 0x007dc378: sd $ra, 0($sp)
    a1 = *(uint8_t*)((a0) + 0x1024);                            // 0x007dc37c: lbu $a1, 0x1024($a0)
    if (a1 == v1) goto label_0x7dc3b8;                          // 0x007dc380: beq $a1, $v1, 0x7dc3b8
    /* nop */                                                   // 0x007dc384: nop 
    if (a1 == 0) goto label_0x7dc398;                           // 0x007dc388: beqz $a1, 0x7dc398
    /* nop */                                                   // 0x007dc38c: nop 
    goto label_0x7dc3c4;                                        // 0x007dc390: b 0x7dc3c4
    ra = *(int64_t*)(sp);                                       // 0x007dc394: ld $ra, 0($sp)
label_0x7dc398:
    v0 = a1 + 1;                                                // 0x007dc398: addiu $v0, $a1, 1
    *(uint8_t*)((a0) + 0x1024) = v0;                            // 0x007dc39c: sb $v0, 0x1024($a0)
    a1 = *(uint8_t*)((a0) + 0x10ad);                            // 0x007dc3a0: lbu $a1, 0x10ad($a0)
    a2 = *(uint8_t*)((a0) + 0x10ae);                            // 0x007dc3a4: lbu $a2, 0x10ae($a0)
    func_007e4bb0();  // 7e4bb0                                 // 0x007dc3a8: jal 0x7e4bb0
    a3 = *(int8_t*)((a0) + 0x10af);                             // 0x007dc3ac: lb $a3, 0x10af($a0)
    goto label_0x7dc3c0;                                        // 0x007dc3b0: b 0x7dc3c0
    /* nop */                                                   // 0x007dc3b4: nop 
label_0x7dc3b8:
    func_007da650();  // 7da650                                 // 0x007dc3b8: jal 0x7da650
    a1 = 0;                                                     // 0x007dc3bc: move $a1, $zero
label_0x7dc3c0:
    ra = *(int64_t*)(sp);                                       // 0x007dc3c0: ld $ra, 0($sp)
label_0x7dc3c4:
    return;                                                     // 0x007dc3c4: jr $ra
    sp = sp + 0x10;                                             // 0x007dc3c8: addiu $sp, $sp, 0x10
}