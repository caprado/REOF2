void func_006bb160() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x10;                                            // 0x006bb160: addiu $sp, $sp, -0x10
    *(uint64_t*)(sp) = ra;                                      // 0x006bb164: sd $ra, 0($sp)
    func_001c1b20();  // 1c1b20                                 // 0x006bb168: jal 0x1c1b20
    /* nop */                                                   // 0x006bb16c: nop 
    if (v0 != 0) goto label_0x6bb184;                           // 0x006bb170: bnez $v0, 0x6bb184
    a0 = 0x76 << 16;                                            // 0x006bb174: lui $a0, 0x76
    at = 0x76 << 16;                                            // 0x006bb178: lui $at, 0x76
    goto label_0x6bb190;                                        // 0x006bb17c: b 0x6bb190
    g_00766de0 = 0;  // Global at 0x00766de0                    // 0x006bb180: sb $zero, 0x6de0($at)
label_0x6bb184:
    a1 = v0;                                                    // 0x006bb184: move $a1, $v0
    func_0010ac68();  // 10ac68                                 // 0x006bb188: jal 0x10ac68
    a0 = 0x00766de0;  // a0 + 0x6de0                            // 0x006bb18c: addiu $a0, $a0, 0x6de0
label_0x6bb190:
    ra = *(int64_t*)(sp);                                       // 0x006bb190: ld $ra, 0($sp)
    v0 = 0x76 << 16;                                            // 0x006bb194: lui $v0, 0x76
    v0 = 0x00766de0;  // v0 + 0x6de0                            // 0x006bb198: addiu $v0, $v0, 0x6de0
    return;                                                     // 0x006bb19c: jr $ra
    sp = sp + 0x10;                                             // 0x006bb1a0: addiu $sp, $sp, 0x10
}