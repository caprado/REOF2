void func_00557ef0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x10;                                            // 0x00557ef0: addiu $sp, $sp, -0x10
    at = 0x63 << 16;                                            // 0x00557ef4: lui $at, 0x63
    *(uint64_t*)(sp) = ra;                                      // 0x00557ef8: sd $ra, 0($sp)
    g_00637cc0 = 0;  // Global at 0x00637cc0                    // 0x00557efc: sw $zero, 0x7cc0($at)
    at = 0x63 << 16;                                            // 0x00557f00: lui $at, 0x63
    g_00637cd4 = 0;  // Global at 0x00637cd4                    // 0x00557f04: sb $zero, 0x7cd4($at)
    at = 0x63 << 16;                                            // 0x00557f08: lui $at, 0x63
    g_00637cc4 = 0;  // Global at 0x00637cc4                    // 0x00557f0c: sw $zero, 0x7cc4($at)
    at = 0x63 << 16;                                            // 0x00557f10: lui $at, 0x63
    g_00637cc8 = 0;  // Global at 0x00637cc8                    // 0x00557f14: sw $zero, 0x7cc8($at)
    at = 0x63 << 16;                                            // 0x00557f18: lui $at, 0x63
    g_00637cd0 = 0;  // Global at 0x00637cd0                    // 0x00557f1c: sh $zero, 0x7cd0($at)
    at = 0x63 << 16;                                            // 0x00557f20: lui $at, 0x63
    g_00637cd2 = 0;  // Global at 0x00637cd2                    // 0x00557f24: sh $zero, 0x7cd2($at)
    at = 0x63 << 16;                                            // 0x00557f28: lui $at, 0x63
    g_00637ccc = 0;  // Global at 0x00637ccc                    // 0x00557f2c: sw $zero, 0x7ccc($at)
    at = 0x64 << 16;                                            // 0x00557f30: lui $at, 0x64
    func_00557970();  // 557970                                 // 0x00557f34: jal 0x557970
    g_00639129 = 0;  // Global at 0x00639129                    // 0x00557f38: sb $zero, -0x6ed7($at)
    func_00557990();  // 557990                                 // 0x00557f3c: jal 0x557990
    /* nop */                                                   // 0x00557f40: nop 
    ra = *(int64_t*)(sp);                                       // 0x00557f44: ld $ra, 0($sp)
    v0 = 0;                                                     // 0x00557f48: move $v0, $zero
    return;                                                     // 0x00557f4c: jr $ra
    sp = sp + 0x10;                                             // 0x00557f50: addiu $sp, $sp, 0x10
}