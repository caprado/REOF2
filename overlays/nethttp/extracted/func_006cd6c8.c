void func_006cd6c8() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x30;                                            // 0x006cd6c8: addiu $sp, $sp, -0x30
    a0 = a3;                                                    // 0x006cd6cc: move $a0, $a3
    *(uint64_t*)(sp) = s0;                                      // 0x006cd6d0: sd $s0, 0($sp)
    *(uint64_t*)((sp) + 0x10) = s1;                             // 0x006cd6d4: sd $s1, 0x10($sp)
    s0 = a2;                                                    // 0x006cd6d8: move $s0, $a2
    *(uint64_t*)((sp) + 0x20) = ra;                             // 0x006cd6dc: sd $ra, 0x20($sp)
    func_00107ab8();  // 107ab8                                 // 0x006cd6e0: jal 0x107ab8
    s1 = t0;                                                    // 0x006cd6e4: move $s1, $t0
    if (v0 == 0) goto label_0x6cd6f8;                           // 0x006cd6e8: beqz $v0, 0x6cd6f8
    v0 = 0;                                                     // 0x006cd6ec: move $v0, $zero
    goto label_0x6cd6fc;                                        // 0x006cd6f0: b 0x6cd6fc
    *(uint32_t*)(s1) = s0;                                      // 0x006cd6f4: sw $s0, 0($s1)
label_0x6cd6f8:
    v0 = 0x2711;                                                // 0x006cd6f8: addiu $v0, $zero, 0x2711
label_0x6cd6fc:
    ra = *(int64_t*)((sp) + 0x20);                              // 0x006cd6fc: ld $ra, 0x20($sp)
    s1 = *(int64_t*)((sp) + 0x10);                              // 0x006cd700: ld $s1, 0x10($sp)
    s0 = *(int64_t*)(sp);                                       // 0x006cd704: ld $s0, 0($sp)
    return;                                                     // 0x006cd708: jr $ra
    sp = sp + 0x30;                                             // 0x006cd70c: addiu $sp, $sp, 0x30
}