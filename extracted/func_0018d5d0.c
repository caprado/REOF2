void func_0018d5d0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x60;                                            // 0x0018d5d0: addiu $sp, $sp, -0x60
    *(uint64_t*)((sp) + 0x50) = ra;                             // 0x0018d5d4: sd $ra, 0x50($sp)
    *(vec128_t*)((sp) + 0x40) = s4;                             // 0x0018d5d8: sq $s4, 0x40($sp)
    *(vec128_t*)((sp) + 0x30) = s3;                             // 0x0018d5dc: sq $s3, 0x30($sp)
    s4 = a0;                                                    // 0x0018d5e0: move $s4, $a0
    *(vec128_t*)((sp) + 0x20) = s2;                             // 0x0018d5e4: sq $s2, 0x20($sp)
    s3 = a1;                                                    // 0x0018d5e8: move $s3, $a1
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x0018d5ec: sq $s1, 0x10($sp)
    s2 = a2;                                                    // 0x0018d5f0: move $s2, $a2
    s1 = a3;                                                    // 0x0018d5f4: move $s1, $a3
    if (s1 != 0) goto label_0x18d624;                           // 0x0018d5f8: bnez $s1, 0x18d624
    *(vec128_t*)(sp) = s0;                                      // 0x0018d5fc: sq $s0, 0($sp)
    func_0011c438();  // 11c438                                 // 0x0018d600: jal 0x11c438
    /* nop */                                                   // 0x0018d604: nop 
    if (v0 >= 0) goto label_0x18d660;                           // 0x0018d608: bgez $v0, 0x18d660
    a0 = 0x23 << 16;                                            // 0x0018d60c: lui $a0, 0x23
    a1 = s4;                                                    // 0x0018d610: move $a1, $s4
    func_00108ed8();  // 108ed8                                 // 0x0018d614: jal 0x108ed8
    a0 = 0x0022a410;  // a0 + -0x5bf0                           // 0x0018d618: addiu $a0, $a0, -0x5bf0
    goto label_0x18d664;                                        // 0x0018d61c: b 0x18d664
    ra = *(int64_t*)((sp) + 0x50);                              // 0x0018d620: ld $ra, 0x50($sp)
label_0x18d624:
    goto label_0x18d644;                                        // 0x0018d624: b 0x18d644
    s0 = 0;                                                     // 0x0018d628: move $s0, $zero
label_0x18d62c:
    a1 = s3;                                                    // 0x0018d62c: move $a1, $s3
    func_0011c438();  // 11c438                                 // 0x0018d630: jal 0x11c438
    a2 = s2;                                                    // 0x0018d634: move $a2, $s2
    if (v0 > 0) goto label_0x18d660;                            // 0x0018d638: bgtz $v0, 0x18d660
    /* nop */                                                   // 0x0018d63c: nop 
    s0 = s0 + 1;                                                // 0x0018d640: addiu $s0, $s0, 1
label_0x18d644:
    v0 = (s0 < s1) ? 1 : 0;                                     // 0x0018d644: slt $v0, $s0, $s1
    if (v0 != 0) goto label_0x18d62c;                           // 0x0018d648: bnez $v0, 0x18d62c
    a0 = s4;                                                    // 0x0018d64c: move $a0, $s4
    a0 = 0x23 << 16;                                            // 0x0018d650: lui $a0, 0x23
    a1 = s4;                                                    // 0x0018d654: move $a1, $s4
    func_00108ed8();  // 108ed8                                 // 0x0018d658: jal 0x108ed8
    a0 = 0x0022a410;  // a0 + -0x5bf0                           // 0x0018d65c: addiu $a0, $a0, -0x5bf0
label_0x18d660:
    ra = *(int64_t*)((sp) + 0x50);                              // 0x0018d660: ld $ra, 0x50($sp)
label_0x18d664:
    s4 = *(vec128_t*)((sp) + 0x40);                             // 0x0018d664: lq $s4, 0x40($sp)
    s3 = *(vec128_t*)((sp) + 0x30);                             // 0x0018d668: lq $s3, 0x30($sp)
    s2 = *(vec128_t*)((sp) + 0x20);                             // 0x0018d66c: lq $s2, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x0018d670: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x0018d674: lq $s0, 0($sp)
    return;                                                     // 0x0018d678: jr $ra
    sp = sp + 0x60;                                             // 0x0018d67c: addiu $sp, $sp, 0x60
}