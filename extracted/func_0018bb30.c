void func_0018bb30() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x70;                                            // 0x0018bb30: addiu $sp, $sp, -0x70
    *(uint64_t*)((sp) + 0x60) = ra;                             // 0x0018bb34: sd $ra, 0x60($sp)
    *(vec128_t*)((sp) + 0x50) = s5;                             // 0x0018bb38: sq $s5, 0x50($sp)
    *(vec128_t*)((sp) + 0x40) = s4;                             // 0x0018bb3c: sq $s4, 0x40($sp)
    s5 = a1;                                                    // 0x0018bb40: move $s5, $a1
    *(vec128_t*)((sp) + 0x30) = s3;                             // 0x0018bb44: sq $s3, 0x30($sp)
    s4 = a2;                                                    // 0x0018bb48: move $s4, $a2
    *(vec128_t*)((sp) + 0x20) = s2;                             // 0x0018bb4c: sq $s2, 0x20($sp)
    s3 = a3;                                                    // 0x0018bb50: move $s3, $a3
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x0018bb54: sq $s1, 0x10($sp)
    s2 = t0;                                                    // 0x0018bb58: move $s2, $t0
    *(vec128_t*)(sp) = s0;                                      // 0x0018bb5c: sq $s0, 0($sp)
    s1 = t1;                                                    // 0x0018bb60: move $s1, $t1
    if (a0 == 0) goto label_0x18bba8;                           // 0x0018bb64: beqz $a0, 0x18bba8
    s0 = t2;                                                    // 0x0018bb68: move $s0, $t2
    func_00198330();  // 198330                                 // 0x0018bb6c: jal 0x198330
    t3 = g_0024ac94;  // Global at 0x0024ac94 (gp-0x645c)       // 0x0018bb70: lw $t3, -0x645c($gp)
    a0 = 0x3b;                                                  // 0x0018bb74: addiu $a0, $zero, 0x3b
    v1 = 0x14;                                                  // 0x0018bb78: addiu $v1, $zero, 0x14
    *(uint64_t*)((s5) + 8) = a0;                                // 0x0018bb7c: sd $a0, 8($s5)
    *(uint64_t*)((s4) + 8) = v1;                                // 0x0018bb80: sd $v1, 8($s4)
    a0 = 6;                                                     // 0x0018bb84: addiu $a0, $zero, 6
    *(uint64_t*)((s3) + 8) = a0;                                // 0x0018bb88: sd $a0, 8($s3)
    v1 = 8;                                                     // 0x0018bb8c: addiu $v1, $zero, 8
    *(uint64_t*)((s2) + 8) = v1;                                // 0x0018bb90: sd $v1, 8($s2)
    a0 = 0x34;                                                  // 0x0018bb94: addiu $a0, $zero, 0x34
    v1 = 0x36;                                                  // 0x0018bb98: addiu $v1, $zero, 0x36
    *(uint64_t*)((s1) + 8) = a0;                                // 0x0018bb9c: sd $a0, 8($s1)
    goto label_0x18bbf0;                                        // 0x0018bba0: b 0x18bbf0
    *(uint64_t*)((s0) + 8) = v1;                                // 0x0018bba4: sd $v1, 8($s0)
label_0x18bba8:
    *(uint64_t*)(s5) = 0;                                       // 0x0018bba8: sd $zero, 0($s5)
    v1 = 0x3b;                                                  // 0x0018bbac: addiu $v1, $zero, 0x3b
    *(uint64_t*)((s5) + 8) = v1;                                // 0x0018bbb0: sd $v1, 8($s5)
    a0 = 0x14;                                                  // 0x0018bbb4: addiu $a0, $zero, 0x14
    *(uint64_t*)(s4) = 0;                                       // 0x0018bbb8: sd $zero, 0($s4)
    v1 = 6;                                                     // 0x0018bbbc: addiu $v1, $zero, 6
    *(uint64_t*)((s4) + 8) = a0;                                // 0x0018bbc0: sd $a0, 8($s4)
    a1 = 8;                                                     // 0x0018bbc4: addiu $a1, $zero, 8
    *(uint64_t*)(s3) = 0;                                       // 0x0018bbc8: sd $zero, 0($s3)
    a0 = 0x34;                                                  // 0x0018bbcc: addiu $a0, $zero, 0x34
    *(uint64_t*)((s3) + 8) = v1;                                // 0x0018bbd0: sd $v1, 8($s3)
    *(uint64_t*)(s2) = 0;                                       // 0x0018bbd4: sd $zero, 0($s2)
    v1 = 0x36;                                                  // 0x0018bbd8: addiu $v1, $zero, 0x36
    *(uint64_t*)((s2) + 8) = a1;                                // 0x0018bbdc: sd $a1, 8($s2)
    *(uint64_t*)(s1) = 0;                                       // 0x0018bbe0: sd $zero, 0($s1)
    *(uint64_t*)((s1) + 8) = a0;                                // 0x0018bbe4: sd $a0, 8($s1)
    *(uint64_t*)(s0) = 0;                                       // 0x0018bbe8: sd $zero, 0($s0)
    *(uint64_t*)((s0) + 8) = v1;                                // 0x0018bbec: sd $v1, 8($s0)
label_0x18bbf0:
    ra = *(int64_t*)((sp) + 0x60);                              // 0x0018bbf0: ld $ra, 0x60($sp)
    s5 = *(vec128_t*)((sp) + 0x50);                             // 0x0018bbf4: lq $s5, 0x50($sp)
    s4 = *(vec128_t*)((sp) + 0x40);                             // 0x0018bbf8: lq $s4, 0x40($sp)
    s3 = *(vec128_t*)((sp) + 0x30);                             // 0x0018bbfc: lq $s3, 0x30($sp)
    s2 = *(vec128_t*)((sp) + 0x20);                             // 0x0018bc00: lq $s2, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x0018bc04: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x0018bc08: lq $s0, 0($sp)
    return;                                                     // 0x0018bc0c: jr $ra
    sp = sp + 0x70;                                             // 0x0018bc10: addiu $sp, $sp, 0x70
}