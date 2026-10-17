void func_006eca18() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x006eca18: addiu $sp, $sp, -0x20
    *(uint64_t*)(sp) = s0;                                      // 0x006eca1c: sd $s0, 0($sp)
    s0 = 0x74 << 16;                                            // 0x006eca20: lui $s0, 0x74
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x006eca24: sd $ra, 0x10($sp)
    v0 = g_00744778;  // Global at 0x00744778                   // 0x006eca28: lw $v0, 0x4778($s0)
    if (v0 >= 0) goto label_0x6eca58;                           // 0x006eca2c: bgez $v0, 0x6eca58
    ra = *(int64_t*)((sp) + 0x10);                              // 0x006eca30: ld $ra, 0x10($sp)
    a1 = 0x75 << 16;                                            // 0x006eca34: lui $a1, 0x75
    a0 = 0;                                                     // 0x006eca38: move $a0, $zero
    a1 = 0x0074e090;  // a1 + -0x1f70                           // 0x006eca3c: addiu $a1, $a1, -0x1f70
    a2 = 0;                                                     // 0x006eca40: move $a2, $zero
    a3 = 0;                                                     // 0x006eca44: move $a3, $zero
    func_006cc678();  // 6cc678                                 // 0x006eca48: jal 0x6cc678
    t0 = 0;                                                     // 0x006eca4c: move $t0, $zero
    g_00744778 = v0;  // Global at 0x00744778                   // 0x006eca50: sw $v0, 0x4778($s0)
    ra = *(int64_t*)((sp) + 0x10);                              // 0x006eca54: ld $ra, 0x10($sp)
label_0x6eca58:
    s0 = *(int64_t*)(sp);                                       // 0x006eca58: ld $s0, 0($sp)
    return;                                                     // 0x006eca5c: jr $ra
    sp = sp + 0x20;                                             // 0x006eca60: addiu $sp, $sp, 0x20
}