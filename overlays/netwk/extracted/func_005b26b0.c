void func_005b26b0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x60;                                            // 0x005b26b0: addiu $sp, $sp, -0x60
    *(uint64_t*)((sp) + 0x50) = ra;                             // 0x005b26b4: sd $ra, 0x50($sp)
    *(vec128_t*)((sp) + 0x40) = s4;                             // 0x005b26b8: sq $s4, 0x40($sp)
    *(vec128_t*)((sp) + 0x30) = s3;                             // 0x005b26bc: sq $s3, 0x30($sp)
    *(vec128_t*)((sp) + 0x20) = s2;                             // 0x005b26c0: sq $s2, 0x20($sp)
    s3 = a0;                                                    // 0x005b26c4: move $s3, $a0
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x005b26c8: sq $s1, 0x10($sp)
    s2 = a2;                                                    // 0x005b26cc: move $s2, $a2
    *(vec128_t*)(sp) = s0;                                      // 0x005b26d0: sq $s0, 0($sp)
    s0 = a1;                                                    // 0x005b26d4: move $s0, $a1
    a1 = 0x32;                                                  // 0x005b26d8: addiu $a1, $zero, 0x32
    func_005b2560();  // 5b2560                                 // 0x005b26dc: jal 0x5b2560
    a2 = s0;                                                    // 0x005b26e0: move $a2, $s0
    v1 = -1;                                                    // 0x005b26e4: addiu $v1, $zero, -1
    if (v0 == v1) goto label_0x5b26f8;                          // 0x005b26e8: beq $v0, $v1, 0x5b26f8
    s1 = v0;                                                    // 0x005b26ec: move $s1, $v0
    goto label_0x5b2740;                                        // 0x005b26f0: b 0x5b2740
    s0 = 0;                                                     // 0x005b26f4: move $s0, $zero
label_0x5b26f8:
    a0 = s3;                                                    // 0x005b26f8: move $a0, $s3
    func_005b25f0();  // 5b25f0                                 // 0x005b26fc: jal 0x5b25f0
    a1 = 0x32;                                                  // 0x005b2700: addiu $a1, $zero, 0x32
    v1 = -1;                                                    // 0x005b2704: addiu $v1, $zero, -1
    if (v0 == v1) goto label_0x5b2738;                          // 0x005b2708: beq $v0, $v1, 0x5b2738
    s1 = v0;                                                    // 0x005b270c: move $s1, $v0
    v0 = s1 << 1;                                               // 0x005b2710: sll $v0, $s1, 1
    a1 = s0;                                                    // 0x005b2714: move $a1, $s0
    v0 = v0 + s1;                                               // 0x005b2718: addu $v0, $v0, $s1
    s0 = 1;                                                     // 0x005b271c: addiu $s0, $zero, 1
    s4 = v0 << 4;                                               // 0x005b2720: sll $s4, $v0, 4
    func_0010ac68();  // 10ac68                                 // 0x005b2724: jal 0x10ac68
    a0 = s3 + s4;                                               // 0x005b2728: addu $a0, $s3, $s4
    v0 = s4 + s3;                                               // 0x005b272c: addu $v0, $s4, $s3
    goto label_0x5b2740;                                        // 0x005b2730: b 0x5b2740
    *(uint32_t*)((v0) + 0x18) = 0;                              // 0x005b2734: sw $zero, 0x18($v0)
label_0x5b2738:
    goto label_0x5b2764;                                        // 0x005b2738: b 0x5b2764
    v0 = v1;                                                    // 0x005b273c: move $v0, $v1
label_0x5b2740:
    v0 = s1 << 1;                                               // 0x005b2740: sll $v0, $s1, 1
    a1 = s2;                                                    // 0x005b2744: move $a1, $s2
    v0 = v0 + s1;                                               // 0x005b2748: addu $v0, $v0, $s1
    a2 = 0x10;                                                  // 0x005b274c: addiu $a2, $zero, 0x10
    v0 = v0 << 4;                                               // 0x005b2750: sll $v0, $v0, 4
    v0 = s3 + v0;                                               // 0x005b2754: addu $v0, $s3, $v0
    func_0010b2a0();  // 10b2a0                                 // 0x005b2758: jal 0x10b2a0
    a0 = v0 + 8;                                                // 0x005b275c: addiu $a0, $v0, 8
    v0 = s0;                                                    // 0x005b2760: move $v0, $s0
label_0x5b2764:
    ra = *(int64_t*)((sp) + 0x50);                              // 0x005b2764: ld $ra, 0x50($sp)
    s4 = *(vec128_t*)((sp) + 0x40);                             // 0x005b2768: lq $s4, 0x40($sp)
    s3 = *(vec128_t*)((sp) + 0x30);                             // 0x005b276c: lq $s3, 0x30($sp)
    s2 = *(vec128_t*)((sp) + 0x20);                             // 0x005b2770: lq $s2, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x005b2774: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x005b2778: lq $s0, 0($sp)
    return;                                                     // 0x005b277c: jr $ra
    sp = sp + 0x60;                                             // 0x005b2780: addiu $sp, $sp, 0x60
}