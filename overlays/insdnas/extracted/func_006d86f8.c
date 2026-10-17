void func_006d86f8() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x40;                                            // 0x006d86f8: addiu $sp, $sp, -0x40
    *(uint64_t*)(sp) = s0;                                      // 0x006d86fc: sd $s0, 0($sp)
    s0 = a0;                                                    // 0x006d8700: move $s0, $a0
    *(uint64_t*)((sp) + 8) = s1;                                // 0x006d8704: sd $s1, 8($sp)
    s1 = a1;                                                    // 0x006d8708: move $s1, $a1
    v0 = (s0 < s1) ? 1 : 0;                                     // 0x006d870c: slt $v0, $s0, $s1
    *(uint64_t*)((sp) + 0x10) = s2;                             // 0x006d8710: sd $s2, 0x10($sp)
    *(uint64_t*)((sp) + 0x18) = s3;                             // 0x006d8714: sd $s3, 0x18($sp)
    s3 = a3;                                                    // 0x006d8718: move $s3, $a3
    *(uint64_t*)((sp) + 0x20) = s4;                             // 0x006d871c: sd $s4, 0x20($sp)
    s4 = a2;                                                    // 0x006d8720: move $s4, $a2
    *(uint64_t*)((sp) + 0x28) = s5;                             // 0x006d8724: sd $s5, 0x28($sp)
    s2 = t0;                                                    // 0x006d8728: move $s2, $t0
    if (v0 == 0) goto label_0x6d877c;                           // 0x006d872c: beqz $v0, 0x6d877c
    *(uint64_t*)((sp) + 0x30) = ra;                             // 0x006d8730: sd $ra, 0x30($sp)
    s5 = -0x2000;                                               // 0x006d8734: addiu $s5, $zero, -0x2000
    a0 = s0 - s4;                                               // 0x006d8738: subu $a0, $s0, $s4
    /* nop */                                                   // 0x006d873c: nop 
label_0x6d8740:
    a1 = s3;                                                    // 0x006d8740: move $a1, $s3
    func_006d7a78();  // 6d7a78                                 // 0x006d8744: jal 0x6d7a78
    a2 = s2;                                                    // 0x006d8748: move $a2, $s2
    if (v0 <= 0) { s0 = s0 + 4; goto label_0x6d8770; }          // 0x006d874c: blezl $v0, 0x6d8770
    /* (delay slot executed only when the branch above is taken) */  // 0x006d8750: addiu $s0, $s0, 4
    v1 = *(int32_t*)(s0);                                       // 0x006d8754: lw $v1, 0($s0)
    v0 = v1 << 0xd;                                             // 0x006d8758: sll $v0, $v1, 0xd
    v1 = (unsigned)v1 >> 0x13;                                  // 0x006d875c: srl $v1, $v1, 0x13
    v0 = v0 & s5;                                               // 0x006d8760: and $v0, $v0, $s5
    v0 = v0 | v1;                                               // 0x006d8764: or $v0, $v0, $v1
    *(uint32_t*)(s0) = v0;                                      // 0x006d8768: sw $v0, 0($s0)
    s0 = s0 + 4;                                                // 0x006d876c: addiu $s0, $s0, 4
label_0x6d8770:
    v0 = (s0 < s1) ? 1 : 0;                                     // 0x006d8770: slt $v0, $s0, $s1
    if (v0 != 0) goto label_0x6d8740;                           // 0x006d8774: bnez $v0, 0x6d8740
    a0 = s0 - s4;                                               // 0x006d8778: subu $a0, $s0, $s4
label_0x6d877c:
    s0 = *(int64_t*)(sp);                                       // 0x006d877c: ld $s0, 0($sp)
    v0 = 0;                                                     // 0x006d8780: move $v0, $zero
    s1 = *(int64_t*)((sp) + 8);                                 // 0x006d8784: ld $s1, 8($sp)
    s2 = *(int64_t*)((sp) + 0x10);                              // 0x006d8788: ld $s2, 0x10($sp)
    s3 = *(int64_t*)((sp) + 0x18);                              // 0x006d878c: ld $s3, 0x18($sp)
    s4 = *(int64_t*)((sp) + 0x20);                              // 0x006d8790: ld $s4, 0x20($sp)
    s5 = *(int64_t*)((sp) + 0x28);                              // 0x006d8794: ld $s5, 0x28($sp)
    ra = *(int64_t*)((sp) + 0x30);                              // 0x006d8798: ld $ra, 0x30($sp)
    return;                                                     // 0x006d879c: jr $ra
    sp = sp + 0x40;                                             // 0x006d87a0: addiu $sp, $sp, 0x40
}