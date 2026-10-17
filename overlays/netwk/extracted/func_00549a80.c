void func_00549a80() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x90;                                            // 0x00549a80: addiu $sp, $sp, -0x90
    a1 = 0x5f << 16;                                            // 0x00549a84: lui $a1, 0x5f
    *(uint64_t*)(sp) = ra;                                      // 0x00549a88: sd $ra, 0($sp)
    a0 = sp + 0x10;                                             // 0x00549a8c: addiu $a0, $sp, 0x10
    func_0010a4d8();  // 10a4d8                                 // 0x00549a90: jal 0x10a4d8
    a1 = 0x005ec240;  // a1 + -0x3dc0                           // 0x00549a94: addiu $a1, $a1, -0x3dc0
    at = 0x31 << 16;                                            // 0x00549a98: lui $at, 0x31
    v1 = 3 << 16;                                               // 0x00549a9c: lui $v1, 3
    a1 = g_00313814;  // Global at 0x00313814                   // 0x00549aa0: lw $a1, 0x3814($at)
    v0 = 1 << 16;                                               // 0x00549aa4: lui $v0, 1
    v1 = 0x00032100;  // v1 | 0x2100                            // 0x00549aa8: ori $v1, $v1, 0x2100
    a0 = sp + 0x10;                                             // 0x00549aac: addiu $a0, $sp, 0x10
    a2 = 0x00010001;  // v0 | 1                                 // 0x00549ab0: ori $a2, $v0, 1
    a3 = 0;                                                     // 0x00549ab4: move $a3, $zero
    func_001d3390();  // 1d3390                                 // 0x00549ab8: jal 0x1d3390
    a1 = a1 + v1;                                               // 0x00549abc: addu $a1, $a1, $v1
    ra = *(int64_t*)(sp);                                       // 0x00549ac0: ld $ra, 0($sp)
    return;                                                     // 0x00549ac4: jr $ra
    sp = sp + 0x90;                                             // 0x00549ac8: addiu $sp, $sp, 0x90
}