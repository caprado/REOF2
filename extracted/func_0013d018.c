void func_0013d018() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x10;                                            // 0x0013d018: addiu $sp, $sp, -0x10
    v1 = a1;                                                    // 0x0013d01c: move $v1, $a1
    if (a0 != 0) goto label_0x13d040;                           // 0x0013d020: bnez $a0, 0x13d040
    *(uint64_t*)(sp) = ra;                                      // 0x0013d024: sd $ra, 0($sp)
    a0 = 0x22 << 16;                                            // 0x0013d028: lui $a0, 0x22
    ra = *(int64_t*)(sp);                                       // 0x0013d02c: ld $ra, 0($sp)
    a0 = 0x00225be8;  // a0 + 0x5be8                            // 0x0013d030: addiu $a0, $a0, 0x5be8
    return func_0013d1b8();  // Tail call                       // 0x0013d034: j 0x13d1b8
    sp = sp + 0x10;                                             // 0x0013d038: addiu $sp, $sp, 0x10
    /* nop */                                                   // 0x0013d03c: nop 
label_0x13d040:
    if (v1 < 0) { a0 = 0x22 << 16; goto label_0x13d05c; }       // 0x0013d040: bltzl $v1, 0x13d05c
    /* (delay slot executed only when the branch above is taken) */  // 0x0013d044: lui $a0, 0x22
    v0 = g_00220018;  // Global at 0x00220018                   // 0x0013d048: lw $v0, 0x18($a0)
    v0 = (v0 < v1) ? 1 : 0;                                     // 0x0013d04c: slt $v0, $v0, $v1
    if (v0 == 0) goto label_0x13d070;                           // 0x0013d050: beqz $v0, 0x13d070
    ra = *(int64_t*)(sp);                                       // 0x0013d054: ld $ra, 0($sp)
    a0 = 0x22 << 16;                                            // 0x0013d058: lui $a0, 0x22
label_0x13d05c:
    ra = *(int64_t*)(sp);                                       // 0x0013d05c: ld $ra, 0($sp)
    a0 = 0x00225c80;  // a0 + 0x5c80                            // 0x0013d060: addiu $a0, $a0, 0x5c80
    return func_0013d1b8();  // Tail call                       // 0x0013d064: j 0x13d1b8
    sp = sp + 0x10;                                             // 0x0013d068: addiu $sp, $sp, 0x10
    /* nop */                                                   // 0x0013d06c: nop 
label_0x13d070:
    *(uint32_t*)((a0) + 0x14) = v1;                             // 0x0013d070: sw $v1, 0x14($a0)
    return;                                                     // 0x0013d074: jr $ra
    sp = sp + 0x10;                                             // 0x0013d078: addiu $sp, $sp, 0x10
}