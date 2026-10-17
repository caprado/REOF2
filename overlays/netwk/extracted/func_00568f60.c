void func_00568f60() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x10;                                            // 0x00568f60: addiu $sp, $sp, -0x10
    *(uint64_t*)(sp) = ra;                                      // 0x00568f64: sd $ra, 0($sp)
    func_0056edb0();  // 56edb0                                 // 0x00568f68: jal 0x56edb0
    /* nop */                                                   // 0x00568f6c: nop 
    if (v0 != 0) goto label_0x568f88;                           // 0x00568f70: bnez $v0, 0x568f88
    /* nop */                                                   // 0x00568f74: nop 
    func_0056d930();  // 56d930                                 // 0x00568f78: jal 0x56d930
    /* nop */                                                   // 0x00568f7c: nop 
    goto label_0x568fc0;                                        // 0x00568f80: b 0x568fc0
    ra = *(int64_t*)(sp);                                       // 0x00568f84: ld $ra, 0($sp)
label_0x568f88:
    func_0056ecd0();  // 56ecd0                                 // 0x00568f88: jal 0x56ecd0
    /* nop */                                                   // 0x00568f8c: nop 
    if (v0 != 0) goto label_0x568fa8;                           // 0x00568f90: bnez $v0, 0x568fa8
    a0 = v0;                                                    // 0x00568f94: move $a0, $v0
    func_0056d930();  // 56d930                                 // 0x00568f98: jal 0x56d930
    /* nop */                                                   // 0x00568f9c: nop 
    goto label_0x568fbc;                                        // 0x00568fa0: b 0x568fbc
    /* nop */                                                   // 0x00568fa4: nop 
label_0x568fa8:
    v0 = g_0024b35c;  // Global at 0x0024b35c (gp-0x5d94)       // 0x00568fa8: lw $v0, -0x5d94($gp)
    func_0056da90();  // 56da90                                 // 0x00568fac: jal 0x56da90
    *(uint8_t*)((v0) + 0x33) = 0;                               // 0x00568fb0: sb $zero, 0x33($v0)
    func_0056d880();  // 56d880                                 // 0x00568fb4: jal 0x56d880
    /* nop */                                                   // 0x00568fb8: nop 
label_0x568fbc:
    ra = *(int64_t*)(sp);                                       // 0x00568fbc: ld $ra, 0($sp)
label_0x568fc0:
    return;                                                     // 0x00568fc0: jr $ra
    sp = sp + 0x10;                                             // 0x00568fc4: addiu $sp, $sp, 0x10
}