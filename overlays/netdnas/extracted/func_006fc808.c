void func_006fc808() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    v1 = 0x74 << 16;                                            // 0x006fc808: lui $v1, 0x74
    t5 = a0;                                                    // 0x006fc80c: move $t5, $a0
    a0 = g_00744f9c;  // Global at 0x00744f9c                   // 0x006fc810: lw $a0, 0x4f9c($v1)
    t3 = a1;                                                    // 0x006fc814: move $t3, $a1
    t4 = a2;                                                    // 0x006fc818: move $t4, $a2
    sp = sp + -0x10;                                            // 0x006fc81c: addiu $sp, $sp, -0x10
    t1 = a3;                                                    // 0x006fc820: move $t1, $a3
    t2 = t0;                                                    // 0x006fc824: move $t2, $t0
    v0 = a0 + 1;                                                // 0x006fc828: addiu $v0, $a0, 1
    a1 = 0x74 << 16;                                            // 0x006fc82c: lui $a1, 0x74
    *(uint64_t*)(sp) = ra;                                      // 0x006fc830: sd $ra, 0($sp)
    a1 = 0x00744f98;  // a1 + 0x4f98                            // 0x006fc834: addiu $a1, $a1, 0x4f98
    g_00744f9c = v0;  // Global at 0x00744f9c                   // 0x006fc838: sw $v0, 0x4f9c($v1)
    a2 = t5;                                                    // 0x006fc83c: move $a2, $t5
    a3 = t3;                                                    // 0x006fc840: move $a3, $t3
    func_006d4878();  // 6d4878                                 // 0x006fc844: jal 0x6d4878
    t0 = t4;                                                    // 0x006fc848: move $t0, $t4
    ra = *(int64_t*)(sp);                                       // 0x006fc84c: ld $ra, 0($sp)
    return;                                                     // 0x006fc850: jr $ra
    sp = sp + 0x10;                                             // 0x006fc854: addiu $sp, $sp, 0x10
}