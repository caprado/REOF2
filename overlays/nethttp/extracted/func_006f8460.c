void func_006f8460() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x006f8460: addiu $sp, $sp, -0x20
    *(uint64_t*)(sp) = s0;                                      // 0x006f8464: sd $s0, 0($sp)
    s0 = a0;                                                    // 0x006f8468: move $s0, $a0
    if (s0 == 0) goto label_0x6f8490;                           // 0x006f846c: beqz $s0, 0x6f8490
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x006f8470: sd $ra, 0x10($sp)
    a2 = *(int32_t*)(s0);                                       // 0x006f8474: lw $a2, 0($s0)
    if (a2 <= 0) goto label_0x6f8490;                           // 0x006f8478: blez $a2, 0x6f8490
    a2 = a2 << 2;                                               // 0x006f847c: sll $a2, $a2, 2
    a0 = *(int32_t*)((s0) + 4);                                 // 0x006f8480: lw $a0, 4($s0)
    func_00107c70();  // 107c70                                 // 0x006f8484: jal 0x107c70
    a1 = 0;                                                     // 0x006f8488: move $a1, $zero
    *(uint32_t*)(s0) = 0;                                       // 0x006f848c: sw $zero, 0($s0)
label_0x6f8490:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x006f8490: ld $ra, 0x10($sp)
    s0 = *(int64_t*)(sp);                                       // 0x006f8494: ld $s0, 0($sp)
    return;                                                     // 0x006f8498: jr $ra
    sp = sp + 0x20;                                             // 0x006f849c: addiu $sp, $sp, 0x20
}