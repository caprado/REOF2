void func_006e62a8() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x10;                                            // 0x006e62a8: addiu $sp, $sp, -0x10
    *(uint64_t*)(sp) = ra;                                      // 0x006e62ac: sd $ra, 0($sp)
    func_006f7b58();  // 6f7b58                                 // 0x006e62b0: jal 0x6f7b58
    /* nop */                                                   // 0x006e62b4: nop 
    a0 = v0;                                                    // 0x006e62b8: move $a0, $v0
    v0 = 0x70 << 16;                                            // 0x006e62bc: lui $v0, 0x70
    a1 = 0x007079b0;  // v0 + 0x79b0                            // 0x006e62c0: addiu $a1, $v0, 0x79b0
    v1 = g_00707a04;  // Global at 0x00707a04                   // 0x006e62c4: lw $v1, 0x54($a1)
    if (v1 != 0) goto label_0x6e62d8;                           // 0x006e62c8: bnez $v1, 0x6e62d8
    ra = *(int64_t*)(sp);                                       // 0x006e62cc: ld $ra, 0($sp)
    v0 = a0 + 0x10;                                             // 0x006e62d0: addiu $v0, $a0, 0x10
    g_00707a04 = v0;  // Global at 0x00707a04                   // 0x006e62d4: sw $v0, 0x54($a1)
label_0x6e62d8:
    return;                                                     // 0x006e62d8: jr $ra
    sp = sp + 0x10;                                             // 0x006e62dc: addiu $sp, $sp, 0x10
}