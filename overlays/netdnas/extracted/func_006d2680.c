void func_006d2680() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x006d2680: addiu $sp, $sp, -0x20
    *(uint64_t*)(sp) = s0;                                      // 0x006d2684: sd $s0, 0($sp)
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x006d2688: sd $ra, 0x10($sp)
    func_006e0128();  // 6e0128                                 // 0x006d268c: jal 0x6e0128
    a0 = 0x60;                                                  // 0x006d2690: addiu $a0, $zero, 0x60
    s0 = v0;                                                    // 0x006d2694: move $s0, $v0
    if (s0 != 0) goto label_0x6d26c0;                           // 0x006d2698: bnez $s0, 0x6d26c0
    a0 = s0;                                                    // 0x006d269c: move $a0, $s0
    a0 = 6;                                                     // 0x006d26a0: addiu $a0, $zero, 6
    a1 = 0x72;                                                  // 0x006d26a4: addiu $a1, $zero, 0x72
    a2 = 0x21;                                                  // 0x006d26a8: addiu $a2, $zero, 0x21
    a3 = 0;                                                     // 0x006d26ac: move $a3, $zero
    func_006d2f80();  // 6d2f80                                 // 0x006d26b0: jal 0x6d2f80
    t0 = 0;                                                     // 0x006d26b4: move $t0, $zero
    goto label_0x6d26d0;                                        // 0x006d26b8: b 0x6d26d0
    v0 = 0;                                                     // 0x006d26bc: move $v0, $zero
label_0x6d26c0:
    a1 = 0;                                                     // 0x006d26c0: move $a1, $zero
    func_00107c70();  // 107c70                                 // 0x006d26c4: jal 0x107c70
    a2 = 0x60;                                                  // 0x006d26c8: addiu $a2, $zero, 0x60
    v0 = s0;                                                    // 0x006d26cc: move $v0, $s0
label_0x6d26d0:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x006d26d0: ld $ra, 0x10($sp)
    s0 = *(int64_t*)(sp);                                       // 0x006d26d4: ld $s0, 0($sp)
    return;                                                     // 0x006d26d8: jr $ra
    sp = sp + 0x20;                                             // 0x006d26dc: addiu $sp, $sp, 0x20
}