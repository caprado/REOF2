void func_006d2870() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x40;                                            // 0x006d2870: addiu $sp, $sp, -0x40
    *(uint64_t*)((sp) + 0x20) = s2;                             // 0x006d2874: sd $s2, 0x20($sp)
    *(uint64_t*)((sp) + 0x10) = s1;                             // 0x006d2878: sd $s1, 0x10($sp)
    s2 = a2;                                                    // 0x006d287c: move $s2, $a2
    *(uint64_t*)(sp) = s0;                                      // 0x006d2880: sd $s0, 0($sp)
    s1 = a0;                                                    // 0x006d2884: move $s1, $a0
    *(uint64_t*)((sp) + 0x30) = ra;                             // 0x006d2888: sd $ra, 0x30($sp)
    s0 = a1;                                                    // 0x006d288c: move $s0, $a1
    v0 = *(int32_t*)(s1);                                       // 0x006d2890: lw $v0, 0($s1)
    if (v0 == 0) goto label_0x6d28cc;                           // 0x006d2894: beqz $v0, 0x6d28cc
    a1 = 0;                                                     // 0x006d2898: move $a1, $zero
    a2 = v0;                                                    // 0x006d289c: move $a2, $v0
    a0 = s0;                                                    // 0x006d28a0: move $a0, $s0
    func_006d28e8();  // 6d28e8                                 // 0x006d28a4: jal 0x6d28e8
    a1 = s1 + 8;                                                // 0x006d28a8: addiu $a1, $s1, 8
    a1 = v0;                                                    // 0x006d28ac: move $a1, $v0
    a0 = 0xa;                                                   // 0x006d28b0: addiu $a0, $zero, 0xa
    v1 = s0 + a1;                                               // 0x006d28b4: addu $v1, $s0, $a1
    a1 = a1 + 1;                                                // 0x006d28b8: addiu $a1, $a1, 1
    *(uint8_t*)(v1) = a0;                                       // 0x006d28bc: sb $a0, 0($v1)
    v0 = s0 + a1;                                               // 0x006d28c0: addu $v0, $s0, $a1
    *(uint8_t*)(v0) = 0;                                        // 0x006d28c4: sb $zero, 0($v0)
    *(uint32_t*)(s1) = 0;                                       // 0x006d28c8: sw $zero, 0($s1)
label_0x6d28cc:
    *(uint32_t*)(s2) = a1;                                      // 0x006d28cc: sw $a1, 0($s2)
    ra = *(int64_t*)((sp) + 0x30);                              // 0x006d28d0: ld $ra, 0x30($sp)
    s2 = *(int64_t*)((sp) + 0x20);                              // 0x006d28d4: ld $s2, 0x20($sp)
    s1 = *(int64_t*)((sp) + 0x10);                              // 0x006d28d8: ld $s1, 0x10($sp)
    s0 = *(int64_t*)(sp);                                       // 0x006d28dc: ld $s0, 0($sp)
    return;                                                     // 0x006d28e0: jr $ra
    sp = sp + 0x40;                                             // 0x006d28e4: addiu $sp, $sp, 0x40
}