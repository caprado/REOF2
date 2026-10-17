void func_005be6f0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x50;                                            // 0x005be6f0: addiu $sp, $sp, -0x50
    *(uint64_t*)((sp) + 0x40) = ra;                             // 0x005be6f4: sd $ra, 0x40($sp)
    *(vec128_t*)((sp) + 0x30) = s3;                             // 0x005be6f8: sq $s3, 0x30($sp)
    *(vec128_t*)((sp) + 0x20) = s2;                             // 0x005be6fc: sq $s2, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x005be700: sq $s1, 0x10($sp)
    s2 = a0;                                                    // 0x005be704: move $s2, $a0
    *(vec128_t*)(sp) = s0;                                      // 0x005be708: sq $s0, 0($sp)
    s1 = a1;                                                    // 0x005be70c: move $s1, $a1
    goto label_0x5be744;                                        // 0x005be710: b 0x5be744
    s0 = 0;                                                     // 0x005be714: move $s0, $zero
label_0x5be718:
    a1 = s1;                                                    // 0x005be718: move $a1, $s1
    v0 = v0 + s0;                                               // 0x005be71c: addu $v0, $v0, $s0
    v0 = v0 << 6;                                               // 0x005be720: sll $v0, $v0, 6
    s3 = s2 + v0;                                               // 0x005be724: addu $s3, $s2, $v0
    func_0010ab20();  // 10ab20                                 // 0x005be728: jal 0x10ab20
    a0 = s3 + 0x1688;                                           // 0x005be72c: addiu $a0, $s3, 0x1688
    if (v0 != 0) goto label_0x5be740;                           // 0x005be730: bnez $v0, 0x5be740
    /* nop */                                                   // 0x005be734: nop 
    goto label_0x5be760;                                        // 0x005be738: b 0x5be760
    v0 = s3 + 0x1788;                                           // 0x005be73c: addiu $v0, $s3, 0x1788
label_0x5be740:
    s0 = s0 + 1;                                                // 0x005be740: addiu $s0, $s0, 1
label_0x5be744:
    at = 2 << 16;                                               // 0x005be744: lui $at, 2
    at = s2 + at;                                               // 0x005be748: addu $at, $s2, $at
    v0 = *(int32_t*)((at) + -0x652c);                           // 0x005be74c: lw $v0, -0x652c($at)
    v0 = (s0 < v0) ? 1 : 0;                                     // 0x005be750: slt $v0, $s0, $v0
    if (v0 != 0) goto label_0x5be718;                           // 0x005be754: bnez $v0, 0x5be718
    v0 = s0 << 3;                                               // 0x005be758: sll $v0, $s0, 3
    v0 = 0;                                                     // 0x005be75c: move $v0, $zero
label_0x5be760:
    ra = *(int64_t*)((sp) + 0x40);                              // 0x005be760: ld $ra, 0x40($sp)
    s3 = *(vec128_t*)((sp) + 0x30);                             // 0x005be764: lq $s3, 0x30($sp)
    s2 = *(vec128_t*)((sp) + 0x20);                             // 0x005be768: lq $s2, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x005be76c: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x005be770: lq $s0, 0($sp)
    return;                                                     // 0x005be774: jr $ra
    sp = sp + 0x50;                                             // 0x005be778: addiu $sp, $sp, 0x50
}