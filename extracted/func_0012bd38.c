void func_0012bd38() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x10;                                            // 0x0012bd38: addiu $sp, $sp, -0x10
    v0 = 0x1f << 16;                                            // 0x0012bd3c: lui $v0, 0x1f
    *(uint64_t*)(sp) = s0;                                      // 0x0012bd40: sd $s0, 0($sp)
    s0 = 0x001f6b58;  // v0 + 0x6b58                            // 0x0012bd44: addiu $s0, $v0, 0x6b58
    v1 = g_001f6b58;  // Global at 0x001f6b58                   // 0x0012bd48: lw $v1, 0($s0)
    if (v1 != 0) goto label_0x12bd6c;                           // 0x0012bd4c: bnez $v1, 0x12bd6c
    *(uint64_t*)((sp) + 8) = ra;                                // 0x0012bd50: sd $ra, 8($sp)
    v0 = 1;                                                     // 0x0012bd54: addiu $v0, $zero, 1
    func_001328c8();  // 1328c8                                 // 0x0012bd58: jal 0x1328c8
    g_001f6b58 = v0;  // Global at 0x001f6b58                   // 0x0012bd5c: sw $v0, 0($s0)
    func_00129ce0();  // 129ce0                                 // 0x0012bd60: jal 0x129ce0
    /* nop */                                                   // 0x0012bd64: nop 
    g_001f6b58 = 0;  // Global at 0x001f6b58                    // 0x0012bd68: sw $zero, 0($s0)
label_0x12bd6c:
    s0 = *(int64_t*)(sp);                                       // 0x0012bd6c: ld $s0, 0($sp)
    v0 = 0;                                                     // 0x0012bd70: move $v0, $zero
    ra = *(int64_t*)((sp) + 8);                                 // 0x0012bd74: ld $ra, 8($sp)
    return;                                                     // 0x0012bd78: jr $ra
    sp = sp + 0x10;                                             // 0x0012bd7c: addiu $sp, $sp, 0x10
}