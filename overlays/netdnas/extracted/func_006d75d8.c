void func_006d75d8() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x006d75d8: addiu $sp, $sp, -0x20
    *(uint64_t*)(sp) = s0;                                      // 0x006d75dc: sd $s0, 0($sp)
    s0 = 0x74 << 16;                                            // 0x006d75e0: lui $s0, 0x74
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x006d75e4: sd $ra, 0x10($sp)
    v0 = g_00743970;  // Global at 0x00743970                   // 0x006d75e8: lw $v0, 0x3970($s0)
    if (v0 != 0) goto label_0x6d7610;                           // 0x006d75ec: bnez $v0, 0x6d7610
    v0 = 1;                                                     // 0x006d75f0: addiu $v0, $zero, 1
    a0 = 0x6d << 16;                                            // 0x006d75f4: lui $a0, 0x6d
    a1 = 0x6d << 16;                                            // 0x006d75f8: lui $a1, 0x6d
    a0 = 0x006d7400;  // a0 + 0x7400                            // 0x006d75fc: addiu $a0, $a0, 0x7400
    func_006d5748();  // 6d5748                                 // 0x006d7600: jal 0x6d5748
    a1 = 0x006d74f8;  // a1 + 0x74f8                            // 0x006d7604: addiu $a1, $a1, 0x74f8
    g_00743970 = v0;  // Global at 0x00743970                   // 0x006d7608: sw $v0, 0x3970($s0)
    v0 = ((unsigned)0 < (unsigned)v0) ? 1 : 0;                  // 0x006d760c: sltu $v0, $zero, $v0
label_0x6d7610:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x006d7610: ld $ra, 0x10($sp)
    s0 = *(int64_t*)(sp);                                       // 0x006d7614: ld $s0, 0($sp)
    return;                                                     // 0x006d7618: jr $ra
    sp = sp + 0x20;                                             // 0x006d761c: addiu $sp, $sp, 0x20
}