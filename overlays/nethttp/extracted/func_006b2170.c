void func_006b2170() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x10;                                            // 0x006b2170: addiu $sp, $sp, -0x10
    *(uint64_t*)(sp) = ra;                                      // 0x006b2174: sd $ra, 0($sp)
    func_006b62d0();  // 6b62d0                                 // 0x006b2178: jal 0x6b62d0
    /* nop */                                                   // 0x006b217c: nop 
    v0 = 0x70 << 16;                                            // 0x006b2180: lui $v0, 0x70
    func_001142f0();  // 1142f0                                 // 0x006b2184: jal 0x1142f0
    a0 = g_00703ff8;  // Global at 0x00703ff8                   // 0x006b2188: lw $a0, 0x3ff8($v0)
    if (v0 < 0) goto label_0x6b21b8;                            // 0x006b218c: bltz $v0, 0x6b21b8
    v0 = -1;                                                    // 0x006b2190: addiu $v0, $zero, -1
    func_006b5318();  // 6b5318                                 // 0x006b2194: jal 0x6b5318
    /* nop */                                                   // 0x006b2198: nop 
    if (v0 != 0) goto label_0x6b21b8;                           // 0x006b219c: bnez $v0, 0x6b21b8
    v0 = -1;                                                    // 0x006b21a0: addiu $v0, $zero, -1
    func_006ba380();  // 6ba380                                 // 0x006b21a4: jal 0x6ba380
    /* nop */                                                   // 0x006b21a8: nop 
    v1 = -1;                                                    // 0x006b21ac: addiu $v1, $zero, -1
    if (v0 == 0) v1 = 0;                                        // 0x006b21b0: movz $v1, $zero, $v0
    v0 = v1;                                                    // 0x006b21b4: move $v0, $v1
label_0x6b21b8:
    ra = *(int64_t*)(sp);                                       // 0x006b21b8: ld $ra, 0($sp)
    return;                                                     // 0x006b21bc: jr $ra
    sp = sp + 0x10;                                             // 0x006b21c0: addiu $sp, $sp, 0x10
}