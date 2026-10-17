void func_006b9a40() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    v0 = 0x74 << 16;                                            // 0x006b9a40: lui $v0, 0x74
    sp = sp + -0x10;                                            // 0x006b9a44: addiu $sp, $sp, -0x10
    a0 = g_00740608;  // Global at 0x00740608                   // 0x006b9a48: lw $a0, 0x608($v0)
    *(uint64_t*)(sp) = ra;                                      // 0x006b9a4c: sd $ra, 0($sp)
    func_00114310();  // 114310                                 // 0x006b9a50: jal 0x114310
    /* nop */                                                   // 0x006b9a54: nop 
    a0 = 0x74 << 16;                                            // 0x006b9a58: lui $a0, 0x74
    ra = *(int64_t*)(sp);                                       // 0x006b9a5c: ld $ra, 0($sp)
    v1 = -1;                                                    // 0x006b9a60: addiu $v1, $zero, -1
    v0 = 0;                                                     // 0x006b9a64: move $v0, $zero
    g_00740704 = v1;  // Global at 0x00740704                   // 0x006b9a68: sw $v1, 0x704($a0)
    return;                                                     // 0x006b9a6c: jr $ra
    sp = sp + 0x10;                                             // 0x006b9a70: addiu $sp, $sp, 0x10
}