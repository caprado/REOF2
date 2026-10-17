void func_006fc8e0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x006fc8e0: addiu $sp, $sp, -0x20
    *(uint64_t*)(sp) = s0;                                      // 0x006fc8e4: sd $s0, 0($sp)
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x006fc8e8: sd $ra, 0x10($sp)
    func_006e0128();  // 6e0128                                 // 0x006fc8ec: jal 0x6e0128
    a0 = 0x34;                                                  // 0x006fc8f0: addiu $a0, $zero, 0x34
    s0 = v0;                                                    // 0x006fc8f4: move $s0, $v0
    if (s0 != 0) goto label_0x6fc91c;                           // 0x006fc8f8: bnez $s0, 0x6fc91c
    v0 = s0;                                                    // 0x006fc8fc: move $v0, $s0
    a0 = 0xb;                                                   // 0x006fc900: addiu $a0, $zero, 0xb
    a1 = 0xea;                                                  // 0x006fc904: addiu $a1, $zero, 0xea
    a2 = 0x21;                                                  // 0x006fc908: addiu $a2, $zero, 0x21
    a3 = 0;                                                     // 0x006fc90c: move $a3, $zero
    func_006d2f80();  // 6d2f80                                 // 0x006fc910: jal 0x6d2f80
    t0 = 0;                                                     // 0x006fc914: move $t0, $zero
    v0 = s0;                                                    // 0x006fc918: move $v0, $s0
label_0x6fc91c:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x006fc91c: ld $ra, 0x10($sp)
    s0 = *(int64_t*)(sp);                                       // 0x006fc920: ld $s0, 0($sp)
    return;                                                     // 0x006fc924: jr $ra
    sp = sp + 0x20;                                             // 0x006fc928: addiu $sp, $sp, 0x20
}