void func_006b4dd8() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x30;                                            // 0x006b4dd8: addiu $sp, $sp, -0x30
    a2 = 4;                                                     // 0x006b4ddc: addiu $a2, $zero, 4
    *(uint64_t*)((sp) + 0x10) = s0;                             // 0x006b4de0: sd $s0, 0x10($sp)
    s0 = a1;                                                    // 0x006b4de4: move $s0, $a1
    *(uint64_t*)((sp) + 0x18) = s1;                             // 0x006b4de8: sd $s1, 0x18($sp)
    s1 = a0;                                                    // 0x006b4dec: move $s1, $a0
    a1 = sp;                                                    // 0x006b4df0: move $a1, $sp
    *(uint64_t*)((sp) + 0x20) = ra;                             // 0x006b4df4: sd $ra, 0x20($sp)
    func_006bcd08();  // 6bcd08                                 // 0x006b4df8: jal 0x6bcd08
    a0 = s0;                                                    // 0x006b4dfc: move $a0, $s0
    a0 = s0;                                                    // 0x006b4e00: move $a0, $s0
    if (v0 != 0) goto label_0x6b4e20;                           // 0x006b4e04: bnez $v0, 0x6b4e20
    a1 = s1;                                                    // 0x006b4e08: move $a1, $s1
    v1 = *(int32_t*)(sp);                                       // 0x006b4e0c: lw $v1, 0($sp)
    v0 = 0x10;                                                  // 0x006b4e10: addiu $v0, $zero, 0x10
    *(uint32_t*)(v1) = v0;                                      // 0x006b4e14: sw $v0, 0($v1)
    func_006bc940();  // 6bc940                                 // 0x006b4e18: jal 0x6bc940
    a2 = *(int32_t*)(sp);                                       // 0x006b4e1c: lw $a2, 0($sp)
label_0x6b4e20:
    s0 = *(int64_t*)((sp) + 0x10);                              // 0x006b4e20: ld $s0, 0x10($sp)
    s1 = *(int64_t*)((sp) + 0x18);                              // 0x006b4e24: ld $s1, 0x18($sp)
    ra = *(int64_t*)((sp) + 0x20);                              // 0x006b4e28: ld $ra, 0x20($sp)
    return;                                                     // 0x006b4e2c: jr $ra
    sp = sp + 0x30;                                             // 0x006b4e30: addiu $sp, $sp, 0x30
}