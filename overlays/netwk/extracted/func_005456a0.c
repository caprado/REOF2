void func_005456a0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x005456a0: addiu $sp, $sp, -0x20
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x005456a4: sd $ra, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x005456a8: sq $s0, 0($sp)
    v0 = *(int8_t*)((a0) + 0x76b0);                             // 0x005456ac: lb $v0, 0x76b0($a0)
    if (v0 != 0) goto label_0x5456c0;                           // 0x005456b0: bnez $v0, 0x5456c0
    s0 = a0;                                                    // 0x005456b4: move $s0, $a0
    goto label_0x5457bc;                                        // 0x005456b8: b 0x5457bc
    v0 = 0;                                                     // 0x005456bc: move $v0, $zero
label_0x5456c0:
    v0 = *(int8_t*)((s0) + 0x45a);                              // 0x005456c0: lb $v0, 0x45a($s0)
    if (v0 != 0) goto label_0x5456d4;                           // 0x005456c4: bnez $v0, 0x5456d4
    v0 = 0;                                                     // 0x005456c8: move $v0, $zero
    goto label_0x5457c0;                                        // 0x005456cc: b 0x5457c0
    ra = *(int64_t*)((sp) + 0x10);                              // 0x005456d0: ld $ra, 0x10($sp)
label_0x5456d4:
    v1 = *(int8_t*)(s0);                                        // 0x005456d4: lb $v1, 0($s0)
    if (v1 != 0) goto label_0x5456e8;                           // 0x005456d8: bnez $v1, 0x5456e8
    v0 = 6;                                                     // 0x005456dc: addiu $v0, $zero, 6
    goto label_0x5457bc;                                        // 0x005456e0: b 0x5457bc
    v0 = 0;                                                     // 0x005456e4: move $v0, $zero
label_0x5456e8:
    if (v1 != v0) goto label_0x5456f8;                          // 0x005456e8: bne $v1, $v0, 0x5456f8
    /* nop */                                                   // 0x005456ec: nop 
    goto label_0x5457bc;                                        // 0x005456f0: b 0x5457bc
    v0 = 0;                                                     // 0x005456f4: move $v0, $zero
label_0x5456f8:
    v0 = 7;                                                     // 0x005456f8: addiu $v0, $zero, 7
    if (v1 != v0) goto label_0x54570c;                          // 0x005456fc: bne $v1, $v0, 0x54570c
    v0 = 5;                                                     // 0x00545700: addiu $v0, $zero, 5
    goto label_0x5457bc;                                        // 0x00545704: b 0x5457bc
    v0 = 0;                                                     // 0x00545708: move $v0, $zero
label_0x54570c:
    if (v1 != v0) goto label_0x54571c;                          // 0x0054570c: bne $v1, $v0, 0x54571c
    /* nop */                                                   // 0x00545710: nop 
    goto label_0x5457bc;                                        // 0x00545714: b 0x5457bc
    v0 = 0;                                                     // 0x00545718: move $v0, $zero
label_0x54571c:
    v0 = 0xc;                                                   // 0x0054571c: addiu $v0, $zero, 0xc
    if (v1 != v0) goto label_0x545730;                          // 0x00545720: bne $v1, $v0, 0x545730
    v0 = 0;                                                     // 0x00545724: move $v0, $zero
    goto label_0x5457bc;                                        // 0x00545728: b 0x5457bc
    /* nop */                                                   // 0x0054572c: nop 
label_0x545730:
    v0 = *(int8_t*)((s0) + 0x455);                              // 0x00545730: lb $v0, 0x455($s0)
    if (v0 == 0) goto label_0x545744;                           // 0x00545734: beqz $v0, 0x545744
    v0 = 0;                                                     // 0x00545738: move $v0, $zero
    goto label_0x5457bc;                                        // 0x0054573c: b 0x5457bc
    /* nop */                                                   // 0x00545740: nop 
label_0x545744:
    v1 = *(int8_t*)((s0) + 0x42c);                              // 0x00545744: lb $v1, 0x42c($s0)
    v0 = 1;                                                     // 0x00545748: addiu $v0, $zero, 1
    if (v1 != v0) goto label_0x545764;                          // 0x0054574c: bne $v1, $v0, 0x545764
    /* nop */                                                   // 0x00545750: nop 
    func_00548b00();  // 548b00                                 // 0x00545754: jal 0x548b00
    /* nop */                                                   // 0x00545758: nop 
    func_00550570();  // 550570                                 // 0x0054575c: jal 0x550570
    a0 = 0x4c;                                                  // 0x00545760: addiu $a0, $zero, 0x4c
label_0x545764:
    v1 = *(int8_t*)((s0) + 0x76b1);                             // 0x00545764: lb $v1, 0x76b1($s0)
    v0 = 2;                                                     // 0x00545768: addiu $v0, $zero, 2
    if (v1 == v0) goto label_0x5457b0;                          // 0x0054576c: beq $v1, $v0, 0x5457b0
    a0 = s0;                                                    // 0x00545770: move $a0, $s0
    v0 = 1;                                                     // 0x00545774: addiu $v0, $zero, 1
    if (v1 == v0) goto label_0x5457a0;                          // 0x00545778: beq $v1, $v0, 0x5457a0
    a0 = s0;                                                    // 0x0054577c: move $a0, $s0
    if (v1 == 0) goto label_0x545790;                           // 0x00545780: beqz $v1, 0x545790
    a0 = s0;                                                    // 0x00545784: move $a0, $s0
    goto label_0x5457bc;                                        // 0x00545788: b 0x5457bc
    v0 = 1;                                                     // 0x0054578c: addiu $v0, $zero, 1
label_0x545790:
    func_005457d0();  // 5457d0                                 // 0x00545790: jal 0x5457d0
    /* nop */                                                   // 0x00545794: nop 
    goto label_0x5457b8;                                        // 0x00545798: b 0x5457b8
    /* nop */                                                   // 0x0054579c: nop 
label_0x5457a0:
    func_005458e0();  // 5458e0                                 // 0x005457a0: jal 0x5458e0
    /* nop */                                                   // 0x005457a4: nop 
    goto label_0x5457b8;                                        // 0x005457a8: b 0x5457b8
    /* nop */                                                   // 0x005457ac: nop 
label_0x5457b0:
    func_005459e0();  // 5459e0                                 // 0x005457b0: jal 0x5459e0
    /* nop */                                                   // 0x005457b4: nop 
label_0x5457b8:
    v0 = 1;                                                     // 0x005457b8: addiu $v0, $zero, 1
label_0x5457bc:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x005457bc: ld $ra, 0x10($sp)
label_0x5457c0:
    s0 = *(vec128_t*)(sp);                                      // 0x005457c0: lq $s0, 0($sp)
    return;                                                     // 0x005457c4: jr $ra
    sp = sp + 0x20;                                             // 0x005457c8: addiu $sp, $sp, 0x20
}