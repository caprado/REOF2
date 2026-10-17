void func_0054e9f0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x120;                                           // 0x0054e9f0: addiu $sp, $sp, -0x120
    a1 = 0x57 << 16;                                            // 0x0054e9f4: lui $a1, 0x57
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x0054e9f8: sd $ra, 0x10($sp)
    a2 = 0x57 << 16;                                            // 0x0054e9fc: lui $a2, 0x57
    *(vec128_t*)(sp) = s0;                                      // 0x0054ea00: sq $s0, 0($sp)
    at = 0x31 << 16;                                            // 0x0054ea04: lui $at, 0x31
    a3 = g_003137ba;  // Global at 0x003137ba                   // 0x0054ea08: lhu $a3, 0x37ba($at)
    s0 = a0;                                                    // 0x0054ea0c: move $s0, $a0
    a0 = sp + 0x20;                                             // 0x0054ea10: addiu $a0, $sp, 0x20
    a1 = 0x0056c030;  // a1 + -0x3fd0                           // 0x0054ea14: addiu $a1, $a1, -0x3fd0
    func_0010a4d8();  // 10a4d8                                 // 0x0054ea18: jal 0x10a4d8
    a2 = 0x0056c040;  // a2 + -0x3fc0                           // 0x0054ea1c: addiu $a2, $a2, -0x3fc0
    v0 = 1 << 16;                                               // 0x0054ea20: lui $v0, 1
    a0 = sp + 0x20;                                             // 0x0054ea24: addiu $a0, $sp, 0x20
    a1 = s0;                                                    // 0x0054ea28: move $a1, $s0
    a3 = 0;                                                     // 0x0054ea2c: move $a3, $zero
    func_001d3390();  // 1d3390                                 // 0x0054ea30: jal 0x1d3390
    a2 = 0x00010001;  // v0 | 1                                 // 0x0054ea34: ori $a2, $v0, 1
    if (v0 > 0) goto label_0x54ea44;                            // 0x0054ea38: bgtz $v0, 0x54ea44
    /* nop */                                                   // 0x0054ea3c: nop 
    *(uint32_t*)(s0) = 0;                                       // 0x0054ea40: sw $zero, 0($s0)
label_0x54ea44:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x0054ea44: ld $ra, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x0054ea48: lq $s0, 0($sp)
    return;                                                     // 0x0054ea4c: jr $ra
    sp = sp + 0x120;                                            // 0x0054ea50: addiu $sp, $sp, 0x120
}