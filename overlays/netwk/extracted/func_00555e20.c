void func_00555e20() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x10;                                            // 0x00555e20: addiu $sp, $sp, -0x10
    at = 0x64 << 16;                                            // 0x00555e24: lui $at, 0x64
    *(uint64_t*)(sp) = ra;                                      // 0x00555e28: sd $ra, 0($sp)
    a0 = g_00638cec;  // Global at 0x00638cec                   // 0x00555e2c: lhu $a0, -0x7314($at)
    at = 0x64 << 16;                                            // 0x00555e30: lui $at, 0x64
    a0 = a0 << 4;                                               // 0x00555e34: sll $a0, $a0, 4
    v1 = g_00638cee;  // Global at 0x00638cee                   // 0x00555e38: lhu $v1, -0x7312($at)
    a0 = a0 & 0xffff;                                           // 0x00555e3c: andi $a0, $a0, 0xffff
    at = 0x64 << 16;                                            // 0x00555e40: lui $at, 0x64
    v1 = v1 + a0;                                               // 0x00555e44: addu $v1, $v1, $a0
    v0 = g_00638cf0;  // Global at 0x00638cf0                   // 0x00555e48: lbu $v0, -0x7310($at)
    at = 0x64 << 16;                                            // 0x00555e4c: lui $at, 0x64
    v0 = v0 + 1;                                                // 0x00555e50: addiu $v0, $v0, 1
    g_00638cee = v1;  // Global at 0x00638cee                   // 0x00555e54: sh $v1, -0x7312($at)
    at = 0x64 << 16;                                            // 0x00555e58: lui $at, 0x64
    g_00638cf0 = v0;  // Global at 0x00638cf0                   // 0x00555e5c: sb $v0, -0x7310($at)
    at = 0x64 << 16;                                            // 0x00555e60: lui $at, 0x64
    v0 = g_00638cf0;  // Global at 0x00638cf0                   // 0x00555e64: lbu $v0, -0x7310($at)
    at = (v0 < 4) ? 1 : 0;                                      // 0x00555e68: slti $at, $v0, 4
    if (at == 0) goto label_0x555e84;                           // 0x00555e6c: beqz $at, 0x555e84
    at = 0x64 << 16;                                            // 0x00555e70: lui $at, 0x64
    func_00557500();  // 557500                                 // 0x00555e74: jal 0x557500
    /* nop */                                                   // 0x00555e78: nop 
    goto label_0x555ea4;                                        // 0x00555e7c: b 0x555ea4
    ra = *(int64_t*)(sp);                                       // 0x00555e80: ld $ra, 0($sp)
label_0x555e84:
    v0 = g_00638cee;  // Global at 0x00638cee                   // 0x00555e84: lhu $v0, -0x7312($at)
    v0 = (unsigned)v0 >> 2;                                     // 0x00555e88: srl $v0, $v0, 2
    at = 0x64 << 16;                                            // 0x00555e8c: lui $at, 0x64
    func_00557250();  // 557250                                 // 0x00555e90: jal 0x557250
    g_00638e5c = v0;  // Global at 0x00638e5c                   // 0x00555e94: sh $v0, -0x71a4($at)
    func_00557770();  // 557770                                 // 0x00555e98: jal 0x557770
    /* nop */                                                   // 0x00555e9c: nop 
    ra = *(int64_t*)(sp);                                       // 0x00555ea0: ld $ra, 0($sp)
label_0x555ea4:
    return;                                                     // 0x00555ea4: jr $ra
    sp = sp + 0x10;                                             // 0x00555ea8: addiu $sp, $sp, 0x10
}