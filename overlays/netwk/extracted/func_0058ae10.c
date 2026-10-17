void func_0058ae10() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x10;                                            // 0x0058ae10: addiu $sp, $sp, -0x10
    at = 0x6b << 16;                                            // 0x0058ae14: lui $at, 0x6b
    *(uint64_t*)(sp) = ra;                                      // 0x0058ae18: sd $ra, 0($sp)
    v0 = g_006ae231;  // Global at 0x006ae231                   // 0x0058ae1c: lbu $v0, -0x1dcf($at)
    v0 = v0 & 1;                                                // 0x0058ae20: andi $v0, $v0, 1
    if (v0 != 0) goto label_0x58ae34;                           // 0x0058ae24: bnez $v0, 0x58ae34
    a0 = 0;                                                     // 0x0058ae28: move $a0, $zero
    goto label_0x58ae5c;                                        // 0x0058ae2c: b 0x58ae5c
    v0 = 2;                                                     // 0x0058ae30: addiu $v0, $zero, 2
label_0x58ae34:
    func_0058d650();  // 58d650                                 // 0x0058ae34: jal 0x58d650
    /* nop */                                                   // 0x0058ae38: nop 
    func_0058d660();  // 58d660                                 // 0x0058ae3c: jal 0x58d660
    /* nop */                                                   // 0x0058ae40: nop 
    func_0058d690();  // 58d690                                 // 0x0058ae44: jal 0x58d690
    /* nop */                                                   // 0x0058ae48: nop 
    at = 0x6b << 16;                                            // 0x0058ae4c: lui $at, 0x6b
    v0 = 1;                                                     // 0x0058ae50: addiu $v0, $zero, 1
    g_006ae24c = 0;  // Global at 0x006ae24c                    // 0x0058ae54: sw $zero, -0x1db4($at)
    g_0024b398 = 0;  // Global at 0x0024b398 (gp-0x5d58)        // 0x0058ae58: sb $zero, -0x5d58($gp)
label_0x58ae5c:
    ra = *(int64_t*)(sp);                                       // 0x0058ae5c: ld $ra, 0($sp)
    return;                                                     // 0x0058ae60: jr $ra
    sp = sp + 0x10;                                             // 0x0058ae64: addiu $sp, $sp, 0x10
}