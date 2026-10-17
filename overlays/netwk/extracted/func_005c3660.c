void func_005c3660() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x240;                                           // 0x005c3660: addiu $sp, $sp, -0x240
    *(uint64_t*)((sp) + 0x30) = ra;                             // 0x005c3664: sd $ra, 0x30($sp)
    *(vec128_t*)((sp) + 0x20) = s2;                             // 0x005c3668: sq $s2, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x005c366c: sq $s1, 0x10($sp)
    s2 = a1;                                                    // 0x005c3670: move $s2, $a1
    *(vec128_t*)(sp) = s0;                                      // 0x005c3674: sq $s0, 0($sp)
    s1 = a2;                                                    // 0x005c3678: move $s1, $a2
    if (a0 != 0) goto label_0x5c36dc;                           // 0x005c367c: bnez $a0, 0x5c36dc
    s0 = a3;                                                    // 0x005c3680: move $s0, $a3
    v0 = 0x8000 << 16;                                          // 0x005c3684: lui $v0, 0x8000
    func_005c4430();  // 5c4430                                 // 0x005c3688: jal 0x5c4430
    a0 = 0x80000080;  // v0 | 0x80                              // 0x005c368c: ori $a0, $v0, 0x80
    a1 = 0x60 << 16;                                            // 0x005c3690: lui $a1, 0x60
    a0 = sp + 0x140;                                            // 0x005c3694: addiu $a0, $sp, 0x140
    func_0010ac68();  // 10ac68                                 // 0x005c3698: jal 0x10ac68
    a1 = 0x005fc688;  // a1 + -0x3978                           // 0x005c369c: addiu $a1, $a1, -0x3978
    a1 = 0x60 << 16;                                            // 0x005c36a0: lui $a1, 0x60
    a2 = s2 + 1;                                                // 0x005c36a4: addiu $a2, $s2, 1
    a0 = sp + 0x40;                                             // 0x005c36a8: addiu $a0, $sp, 0x40
    a1 = 0x005fc608;  // a1 + -0x39f8                           // 0x005c36ac: addiu $a1, $a1, -0x39f8
    func_0010a4d8();  // 10a4d8                                 // 0x005c36b0: jal 0x10a4d8
    a3 = sp + 0x140;                                            // 0x005c36b4: addiu $a3, $sp, 0x140
    a0 = s1;                                                    // 0x005c36b8: move $a0, $s1
    a1 = s0;                                                    // 0x005c36bc: move $a1, $s0
    func_005c43f0();  // 5c43f0                                 // 0x005c36c0: jal 0x5c43f0
    a2 = sp + 0x40;                                             // 0x005c36c4: addiu $a2, $sp, 0x40
    v0 = 0x8080 << 16;                                          // 0x005c36c8: lui $v0, 0x8080
    func_005c4430();  // 5c4430                                 // 0x005c36cc: jal 0x5c4430
    a0 = 0x80808080;  // v0 | 0x8080                            // 0x005c36d0: ori $a0, $v0, 0x8080
    goto label_0x5c3724;                                        // 0x005c36d4: b 0x5c3724
    ra = *(int64_t*)((sp) + 0x30);                              // 0x005c36d8: ld $ra, 0x30($sp)
label_0x5c36dc:
    a1 = a0;                                                    // 0x005c36dc: move $a1, $a0
    a2 = t0;                                                    // 0x005c36e0: move $a2, $t0
    func_005c4550();  // 5c4550                                 // 0x005c36e4: jal 0x5c4550
    a0 = sp + 0x40;                                             // 0x005c36e8: addiu $a0, $sp, 0x40
    a0 = sp + 0x140;                                            // 0x005c36ec: addiu $a0, $sp, 0x140
    func_005bf840();  // 5bf840                                 // 0x005c36f0: jal 0x5bf840
    a1 = sp + 0x40;                                             // 0x005c36f4: addiu $a1, $sp, 0x40
    a1 = 0x60 << 16;                                            // 0x005c36f8: lui $a1, 0x60
    a2 = s2 + 1;                                                // 0x005c36fc: addiu $a2, $s2, 1
    a0 = sp + 0x40;                                             // 0x005c3700: addiu $a0, $sp, 0x40
    a1 = 0x005fc608;  // a1 + -0x39f8                           // 0x005c3704: addiu $a1, $a1, -0x39f8
    func_0010a4d8();  // 10a4d8                                 // 0x005c3708: jal 0x10a4d8
    a3 = sp + 0x140;                                            // 0x005c370c: addiu $a3, $sp, 0x140
    a0 = s1;                                                    // 0x005c3710: move $a0, $s1
    a1 = s0;                                                    // 0x005c3714: move $a1, $s0
    func_005c43f0();  // 5c43f0                                 // 0x005c3718: jal 0x5c43f0
    a2 = sp + 0x40;                                             // 0x005c371c: addiu $a2, $sp, 0x40
    ra = *(int64_t*)((sp) + 0x30);                              // 0x005c3720: ld $ra, 0x30($sp)
label_0x5c3724:
    s2 = *(vec128_t*)((sp) + 0x20);                             // 0x005c3724: lq $s2, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x005c3728: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x005c372c: lq $s0, 0($sp)
    return;                                                     // 0x005c3730: jr $ra
    sp = sp + 0x240;                                            // 0x005c3734: addiu $sp, $sp, 0x240
}