void func_005cfeb0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x005cfeb0: addiu $sp, $sp, -0x20
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x005cfeb4: sd $ra, 0x10($sp)
    func_001d3430();  // 1d3430                                 // 0x005cfeb8: jal 0x1d3430
    *(vec128_t*)(sp) = s0;                                      // 0x005cfebc: sq $s0, 0($sp)
    func_001d3cb0();  // 1d3cb0                                 // 0x005cfec0: jal 0x1d3cb0
    a0 = 0x4000;                                                // 0x005cfec4: addiu $a0, $zero, 0x4000
    if (v0 != 0) goto label_0x5cfefc;                           // 0x005cfec8: bnez $v0, 0x5cfefc
    at = 0x31 << 16;                                            // 0x005cfecc: lui $at, 0x31
    a0 = 0x75 << 16;                                            // 0x005cfed0: lui $a0, 0x75
    s0 = g_003137fc;  // Global at 0x003137fc                   // 0x005cfed4: lw $s0, 0x37fc($at)
    a0 = 0x00752420;  // a0 + 0x2420                            // 0x005cfed8: addiu $a0, $a0, 0x2420
    a2 = 1;                                                     // 0x005cfedc: addiu $a2, $zero, 1
    a3 = 0;                                                     // 0x005cfee0: move $a3, $zero
    func_001d3390();  // 1d3390                                 // 0x005cfee4: jal 0x1d3390
    a1 = s0;                                                    // 0x005cfee8: move $a1, $s0
    if (v0 == 0) goto label_0x5cfefc;                           // 0x005cfeec: beqz $v0, 0x5cfefc
    a1 = s0;                                                    // 0x005cfef0: move $a1, $s0
    func_001d3600();  // 1d3600                                 // 0x005cfef4: jal 0x1d3600
    a0 = 0x4000;                                                // 0x005cfef8: addiu $a0, $zero, 0x4000
label_0x5cfefc:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x005cfefc: ld $ra, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x005cff00: lq $s0, 0($sp)
    return;                                                     // 0x005cff04: jr $ra
    sp = sp + 0x20;                                             // 0x005cff08: addiu $sp, $sp, 0x20
}