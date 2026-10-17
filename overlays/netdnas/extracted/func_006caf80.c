void func_006caf80() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x30;                                            // 0x006caf80: addiu $sp, $sp, -0x30
    *(uint64_t*)(sp) = s0;                                      // 0x006caf84: sd $s0, 0($sp)
    *(uint64_t*)((sp) + 0x10) = s1;                             // 0x006caf88: sd $s1, 0x10($sp)
    s0 = a1;                                                    // 0x006caf8c: move $s0, $a1
    *(uint64_t*)((sp) + 0x20) = ra;                             // 0x006caf90: sd $ra, 0x20($sp)
    func_006fbc98();  // 6fbc98                                 // 0x006caf94: jal 0x6fbc98
    s1 = 0;                                                     // 0x006caf98: move $s1, $zero
    a0 = v0;                                                    // 0x006caf9c: move $a0, $v0
    if (a0 == 0) goto label_0x6cafd0;                           // 0x006cafa0: beqz $a0, 0x6cafd0
    v0 = s1;                                                    // 0x006cafa4: move $v0, $s1
    if (s0 == 0) goto label_0x6cafd4;                           // 0x006cafa8: beqz $s0, 0x6cafd4
    ra = *(int64_t*)((sp) + 0x20);                              // 0x006cafac: ld $ra, 0x20($sp)
    v0 = *(uint32_t*)(a0);                                      // 0x006cafb0: lwu $v0, 0($a0)
    s1 = 1;                                                     // 0x006cafb4: addiu $s1, $zero, 1
    *(uint64_t*)((s0) + 8) = v0;                                // 0x006cafb8: sd $v0, 8($s0)
    v1 = *(int32_t*)((a0) + 8);                                 // 0x006cafbc: lw $v1, 8($a0)
    *(uint32_t*)((s0) + 0x10) = v1;                             // 0x006cafc0: sw $v1, 0x10($s0)
    v0 = *(int32_t*)((a0) + 4);                                 // 0x006cafc4: lw $v0, 4($a0)
    *(uint32_t*)(s0) = v0;                                      // 0x006cafc8: sw $v0, 0($s0)
    v0 = s1;                                                    // 0x006cafcc: move $v0, $s1
label_0x6cafd0:
    ra = *(int64_t*)((sp) + 0x20);                              // 0x006cafd0: ld $ra, 0x20($sp)
label_0x6cafd4:
    s1 = *(int64_t*)((sp) + 0x10);                              // 0x006cafd4: ld $s1, 0x10($sp)
    s0 = *(int64_t*)(sp);                                       // 0x006cafd8: ld $s0, 0($sp)
    return;                                                     // 0x006cafdc: jr $ra
    sp = sp + 0x30;                                             // 0x006cafe0: addiu $sp, $sp, 0x30
}