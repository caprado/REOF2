void func_001886f0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x40;                                            // 0x001886f0: addiu $sp, $sp, -0x40
    *(uint64_t*)((sp) + 0x20) = s2;                             // 0x001886f4: sd $s2, 0x20($sp)
    s2 = a0;                                                    // 0x001886f8: move $s2, $a0
    *(uint64_t*)((sp) + 0x30) = ra;                             // 0x001886fc: sd $ra, 0x30($sp)
    *(uint64_t*)((sp) + 0x10) = s1;                             // 0x00188700: sd $s1, 0x10($sp)
    func_001886c0();  // 1886c0                                 // 0x00188704: jal 0x1886c0
    *(uint64_t*)(sp) = s0;                                      // 0x00188708: sd $s0, 0($sp)
    if (v0 != 0) goto label_0x18871c;                           // 0x0018870c: bnez $v0, 0x18871c
    s1 = 0x24;                                                  // 0x00188710: addiu $s1, $zero, 0x24
    goto label_0x188740;                                        // 0x00188714: b 0x188740
    v0 = 0;                                                     // 0x00188718: move $v0, $zero
label_0x18871c:
    s0 = 0x28 << 16;                                            // 0x0018871c: lui $s0, 0x28
    s1 = lo = (uint64_t)s2 * s1; hi = high32;                   // 0x00188720: mult $s1, $s2, $s1
    s0 = 0x0027d048;  // s0 + -0x2fb8                           // 0x00188724: addiu $s0, $s0, -0x2fb8
    v0 = s0 + s1;                                               // 0x00188728: addu $v0, $s0, $s1
    func_00188bf8();  // 188bf8                                 // 0x0018872c: jal 0x188bf8
    a0 = *(int32_t*)((v0) + 4);                                 // 0x00188730: lw $a0, 4($v0)
    s1 = s1 + s0;                                               // 0x00188734: addu $s1, $s1, $s0
    v0 = 1;                                                     // 0x00188738: addiu $v0, $zero, 1
    *(uint32_t*)(s1) = 0;                                       // 0x0018873c: sw $zero, 0($s1)
label_0x188740:
    ra = *(int64_t*)((sp) + 0x30);                              // 0x00188740: ld $ra, 0x30($sp)
    s2 = *(int64_t*)((sp) + 0x20);                              // 0x00188744: ld $s2, 0x20($sp)
    s1 = *(int64_t*)((sp) + 0x10);                              // 0x00188748: ld $s1, 0x10($sp)
    s0 = *(int64_t*)(sp);                                       // 0x0018874c: ld $s0, 0($sp)
    return;                                                     // 0x00188750: jr $ra
    sp = sp + 0x40;                                             // 0x00188754: addiu $sp, $sp, 0x40
}