void func_006b26f0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x40;                                            // 0x006b26f0: addiu $sp, $sp, -0x40
    *(uint64_t*)(sp) = s0;                                      // 0x006b26f4: sd $s0, 0($sp)
    s0 = a0;                                                    // 0x006b26f8: move $s0, $a0
    *(uint64_t*)((sp) + 8) = s1;                                // 0x006b26fc: sd $s1, 8($sp)
    s1 = a1;                                                    // 0x006b2700: move $s1, $a1
    v0 = (s0 < s1) ? 1 : 0;                                     // 0x006b2704: slt $v0, $s0, $s1
    *(uint64_t*)((sp) + 0x18) = s3;                             // 0x006b2708: sd $s3, 0x18($sp)
    *(uint64_t*)((sp) + 0x20) = s4;                             // 0x006b270c: sd $s4, 0x20($sp)
    s4 = a3;                                                    // 0x006b2710: move $s4, $a3
    *(uint64_t*)((sp) + 0x28) = s5;                             // 0x006b2714: sd $s5, 0x28($sp)
    s5 = a2;                                                    // 0x006b2718: move $s5, $a2
    *(uint64_t*)((sp) + 0x10) = s2;                             // 0x006b271c: sd $s2, 0x10($sp)
    s3 = t0;                                                    // 0x006b2720: move $s3, $t0
    *(uint64_t*)((sp) + 0x30) = s6;                             // 0x006b2724: sd $s6, 0x30($sp)
    if (v0 == 0) goto label_0x6b2780;                           // 0x006b2728: beqz $v0, 0x6b2780
    *(uint64_t*)((sp) + 0x38) = ra;                             // 0x006b272c: sd $ra, 0x38($sp)
    s2 = 0xff << 16;                                            // 0x006b2730: lui $s2, 0xff
    s6 = 0xff00 << 16;                                          // 0x006b2734: lui $s6, 0xff00
    s2 = 0x00ffffff;  // s2 | 0xffff                            // 0x006b2738: ori $s2, $s2, 0xffff
    a0 = s0 - s5;                                               // 0x006b273c: subu $a0, $s0, $s5
label_0x6b2740:
    a1 = s4;                                                    // 0x006b2740: move $a1, $s4
    func_006b1c48();  // 6b1c48                                 // 0x006b2744: jal 0x6b1c48
    a2 = s3;                                                    // 0x006b2748: move $a2, $s3
    if (v0 <= 0) { s0 = s0 + 4; goto label_0x6b2774; }          // 0x006b274c: blezl $v0, 0x6b2774
    /* (delay slot executed only when the branch above is taken) */  // 0x006b2750: addiu $s0, $s0, 4
    v0 = *(int32_t*)(s0);                                       // 0x006b2754: lw $v0, 0($s0)
    v1 = v0 << 0x18;                                            // 0x006b2758: sll $v1, $v0, 0x18
    v0 = v0 >> 8;                                               // 0x006b275c: sra $v0, $v0, 8
    v0 = v0 & s2;                                               // 0x006b2760: and $v0, $v0, $s2
    v1 = v1 & s6;                                               // 0x006b2764: and $v1, $v1, $s6
    v0 = v0 | v1;                                               // 0x006b2768: or $v0, $v0, $v1
    *(uint32_t*)(s0) = v0;                                      // 0x006b276c: sw $v0, 0($s0)
    s0 = s0 + 4;                                                // 0x006b2770: addiu $s0, $s0, 4
label_0x6b2774:
    v0 = (s0 < s1) ? 1 : 0;                                     // 0x006b2774: slt $v0, $s0, $s1
    if (v0 != 0) goto label_0x6b2740;                           // 0x006b2778: bnez $v0, 0x6b2740
    a0 = s0 - s5;                                               // 0x006b277c: subu $a0, $s0, $s5
label_0x6b2780:
    s0 = *(int64_t*)(sp);                                       // 0x006b2780: ld $s0, 0($sp)
    v0 = 0;                                                     // 0x006b2784: move $v0, $zero
    s1 = *(int64_t*)((sp) + 8);                                 // 0x006b2788: ld $s1, 8($sp)
    s2 = *(int64_t*)((sp) + 0x10);                              // 0x006b278c: ld $s2, 0x10($sp)
    s3 = *(int64_t*)((sp) + 0x18);                              // 0x006b2790: ld $s3, 0x18($sp)
    s4 = *(int64_t*)((sp) + 0x20);                              // 0x006b2794: ld $s4, 0x20($sp)
    s5 = *(int64_t*)((sp) + 0x28);                              // 0x006b2798: ld $s5, 0x28($sp)
    s6 = *(int64_t*)((sp) + 0x30);                              // 0x006b279c: ld $s6, 0x30($sp)
    ra = *(int64_t*)((sp) + 0x38);                              // 0x006b27a0: ld $ra, 0x38($sp)
    return;                                                     // 0x006b27a4: jr $ra
    sp = sp + 0x40;                                             // 0x006b27a8: addiu $sp, $sp, 0x40
}