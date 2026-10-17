void func_006cd718() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x006cd718: addiu $sp, $sp, -0x20
    a0 = a1;                                                    // 0x006cd71c: move $a0, $a1
    *(uint64_t*)(sp) = s0;                                      // 0x006cd720: sd $s0, 0($sp)
    a1 = 0;                                                     // 0x006cd724: move $a1, $zero
    s0 = a2;                                                    // 0x006cd728: move $s0, $a2
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x006cd72c: sd $ra, 0x10($sp)
    func_00107c70();  // 107c70                                 // 0x006cd730: jal 0x107c70
    a2 = 0x80;                                                  // 0x006cd734: addiu $a2, $zero, 0x80
    if (v0 != 0) goto label_0x6cd748;                           // 0x006cd738: bnez $v0, 0x6cd748
    v1 = 0x80;                                                  // 0x006cd73c: addiu $v1, $zero, 0x80
    goto label_0x6cd750;                                        // 0x006cd740: b 0x6cd750
    v0 = 0x2711;                                                // 0x006cd744: addiu $v0, $zero, 0x2711
label_0x6cd748:
    v0 = 0;                                                     // 0x006cd748: move $v0, $zero
    *(uint32_t*)(s0) = v1;                                      // 0x006cd74c: sw $v1, 0($s0)
label_0x6cd750:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x006cd750: ld $ra, 0x10($sp)
    s0 = *(int64_t*)(sp);                                       // 0x006cd754: ld $s0, 0($sp)
    return;                                                     // 0x006cd758: jr $ra
    sp = sp + 0x20;                                             // 0x006cd75c: addiu $sp, $sp, 0x20
}