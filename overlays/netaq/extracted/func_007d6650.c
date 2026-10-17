void func_007d6650() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x007d6650: addiu $sp, $sp, -0x20
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x007d6654: sd $ra, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x007d6658: sq $s0, 0($sp)
    s0 = a0;                                                    // 0x007d665c: move $s0, $a0
    func_00594740();  // 594740                                 // 0x007d6660: jal 0x594740
    a0 = a1 & 0xffff;                                           // 0x007d6664: andi $a0, $a1, 0xffff
    a1 = v0;                                                    // 0x007d6668: move $a1, $v0
    if (a1 != 0) goto label_0x7d667c;                           // 0x007d666c: bnez $a1, 0x7d667c
    a0 = s0;                                                    // 0x007d6670: move $a0, $s0
    goto label_0x7d66b4;                                        // 0x007d6674: b 0x7d66b4
    *(uint8_t*)(s0) = 0;                                        // 0x007d6678: sb $zero, 0($s0)
label_0x7d667c:
    func_0010ac68();  // 10ac68                                 // 0x007d667c: jal 0x10ac68
    /* nop */                                                   // 0x007d6680: nop 
    a3 = 0;                                                     // 0x007d6684: move $a3, $zero
    v1 = 0x20;                                                  // 0x007d6688: addiu $v1, $zero, 0x20
    goto label_0x7d66a4;                                        // 0x007d668c: b 0x7d66a4
    a0 = 0xa;                                                   // 0x007d6690: addiu $a0, $zero, 0xa
label_0x7d6694:
    if (a1 != a0) goto label_0x7d66a0;                          // 0x007d6694: bne $a1, $a0, 0x7d66a0
    /* nop */                                                   // 0x007d6698: nop 
    *(uint8_t*)(a2) = v1;                                       // 0x007d669c: sb $v1, 0($a2)
label_0x7d66a0:
    a3 = a3 + 1;                                                // 0x007d66a0: addiu $a3, $a3, 1
label_0x7d66a4:
    a2 = s0 + a3;                                               // 0x007d66a4: addu $a2, $s0, $a3
    a1 = *(int8_t*)(a2);                                        // 0x007d66a8: lb $a1, 0($a2)
    if (a1 != 0) goto label_0x7d6694;                           // 0x007d66ac: bnez $a1, 0x7d6694
    /* nop */                                                   // 0x007d66b0: nop 
label_0x7d66b4:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x007d66b4: ld $ra, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x007d66b8: lq $s0, 0($sp)
    return;                                                     // 0x007d66bc: jr $ra
    sp = sp + 0x20;                                             // 0x007d66c0: addiu $sp, $sp, 0x20
}