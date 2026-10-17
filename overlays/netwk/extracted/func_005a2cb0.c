void func_005a2cb0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x10;                                            // 0x005a2cb0: addiu $sp, $sp, -0x10
    at = 0x63 << 16;                                            // 0x005a2cb4: lui $at, 0x63
    *(uint64_t*)(sp) = ra;                                      // 0x005a2cb8: sd $ra, 0($sp)
    v0 = g_0062de03;  // Global at 0x0062de03                   // 0x005a2cbc: lb $v0, -0x21fd($at)
    if (v0 != 0) goto label_0x5a2d00;                           // 0x005a2cc0: bnez $v0, 0x5a2d00
    v0 = 0;                                                     // 0x005a2cc4: move $v0, $zero
    at = 0x63 << 16;                                            // 0x005a2cc8: lui $at, 0x63
    v0 = g_0062e353;  // Global at 0x0062e353                   // 0x005a2ccc: lb $v0, -0x1cad($at)
    if (v0 != 0) goto label_0x5a2cfc;                           // 0x005a2cd0: bnez $v0, 0x5a2cfc
    /* nop */                                                   // 0x005a2cd4: nop 
    func_005486a0();  // 5486a0                                 // 0x005a2cd8: jal 0x5486a0
    /* nop */                                                   // 0x005a2cdc: nop 
    if (v0 == 0) goto label_0x5a2cfc;                           // 0x005a2ce0: beqz $v0, 0x5a2cfc
    at = 0x63 << 16;                                            // 0x005a2ce4: lui $at, 0x63
    v0 = 1;                                                     // 0x005a2ce8: addiu $v0, $zero, 1
    g_0062de04 = 0;  // Global at 0x0062de04                    // 0x005a2cec: sb $zero, -0x21fc($at)
    at = 0x63 << 16;                                            // 0x005a2cf0: lui $at, 0x63
    goto label_0x5a2d00;                                        // 0x005a2cf4: b 0x5a2d00
    g_0062de03 = v0;  // Global at 0x0062de03                   // 0x005a2cf8: sb $v0, -0x21fd($at)
label_0x5a2cfc:
    v0 = 0;                                                     // 0x005a2cfc: move $v0, $zero
label_0x5a2d00:
    ra = *(int64_t*)(sp);                                       // 0x005a2d00: ld $ra, 0($sp)
    return;                                                     // 0x005a2d04: jr $ra
    sp = sp + 0x10;                                             // 0x005a2d08: addiu $sp, $sp, 0x10
}