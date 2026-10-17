void func_005c3740() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x70;                                            // 0x005c3740: addiu $sp, $sp, -0x70
    v1 = a1;                                                    // 0x005c3744: move $v1, $a1
    *(uint64_t*)((sp) + 0x20) = ra;                             // 0x005c3748: sd $ra, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x005c374c: sq $s1, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x005c3750: sq $s0, 0($sp)
    s1 = a2;                                                    // 0x005c3754: move $s1, $a2
    v0 = *(uint8_t*)(a0);                                       // 0x005c3758: lbu $v0, 0($a0)
    if (v0 != 0) goto label_0x5c377c;                           // 0x005c375c: bnez $v0, 0x5c377c
    s0 = a3;                                                    // 0x005c3760: move $s0, $a3
    a0 = s1;                                                    // 0x005c3764: move $a0, $s1
    a1 = s0;                                                    // 0x005c3768: move $a1, $s0
    func_005c43f0();  // 5c43f0                                 // 0x005c376c: jal 0x5c43f0
    a2 = v1;                                                    // 0x005c3770: move $a2, $v1
    goto label_0x5c37a0;                                        // 0x005c3774: b 0x5c37a0
    ra = *(int64_t*)((sp) + 0x20);                              // 0x005c3778: ld $ra, 0x20($sp)
label_0x5c377c:
    a1 = a0;                                                    // 0x005c377c: move $a1, $a0
    a2 = t0;                                                    // 0x005c3780: move $a2, $t0
    func_005c4550();  // 5c4550                                 // 0x005c3784: jal 0x5c4550
    a0 = sp + 0x30;                                             // 0x005c3788: addiu $a0, $sp, 0x30
    a0 = s1;                                                    // 0x005c378c: move $a0, $s1
    a1 = s0;                                                    // 0x005c3790: move $a1, $s0
    func_005c43f0();  // 5c43f0                                 // 0x005c3794: jal 0x5c43f0
    a2 = sp + 0x30;                                             // 0x005c3798: addiu $a2, $sp, 0x30
    ra = *(int64_t*)((sp) + 0x20);                              // 0x005c379c: ld $ra, 0x20($sp)
label_0x5c37a0:
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x005c37a0: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x005c37a4: lq $s0, 0($sp)
    return;                                                     // 0x005c37a8: jr $ra
    sp = sp + 0x70;                                             // 0x005c37ac: addiu $sp, $sp, 0x70
}