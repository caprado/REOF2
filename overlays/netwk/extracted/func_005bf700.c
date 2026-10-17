void func_005bf700() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x50;                                            // 0x005bf700: addiu $sp, $sp, -0x50
    *(uint64_t*)((sp) + 0x40) = ra;                             // 0x005bf704: sd $ra, 0x40($sp)
    *(vec128_t*)((sp) + 0x30) = s3;                             // 0x005bf708: sq $s3, 0x30($sp)
    *(vec128_t*)((sp) + 0x20) = s2;                             // 0x005bf70c: sq $s2, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x005bf710: sq $s1, 0x10($sp)
    s2 = a0;                                                    // 0x005bf714: move $s2, $a0
    *(vec128_t*)(sp) = s0;                                      // 0x005bf718: sq $s0, 0($sp)
    s1 = a1;                                                    // 0x005bf71c: move $s1, $a1
    goto label_0x5bf79c;                                        // 0x005bf720: b 0x5bf79c
    s0 = 0;                                                     // 0x005bf724: move $s0, $zero
label_0x5bf728:
    v1 = 0x33 << 16;                                            // 0x005bf728: lui $v1, 0x33
    a0 = v0 - s0;                                               // 0x005bf72c: subu $a0, $v0, $s0
    v1 = 0x0032d4b0;  // v1 + -0x2b50                           // 0x005bf730: addiu $v1, $v1, -0x2b50
    a0 = a0 << 2;                                               // 0x005bf734: sll $a0, $a0, 2
    v0 = -1;                                                    // 0x005bf738: addiu $v0, $zero, -1
    s3 = v1 + a0;                                               // 0x005bf73c: addu $s3, $v1, $a0
    v1 = *(int32_t*)(s3);                                       // 0x005bf740: lw $v1, 0($s3)
    if (v1 == v0) goto label_0x5bf798;                          // 0x005bf744: beq $v1, $v0, 0x5bf798
    /* nop */                                                   // 0x005bf748: nop 
    a0 = *(int32_t*)((s3) + 0x14);                              // 0x005bf74c: lw $a0, 0x14($s3)
    func_0010ab20();  // 10ab20                                 // 0x005bf750: jal 0x10ab20
    a1 = s2;                                                    // 0x005bf754: move $a1, $s2
    if (v0 != 0) goto label_0x5bf798;                           // 0x005bf758: bnez $v0, 0x5bf798
    /* nop */                                                   // 0x005bf75c: nop 
    a0 = *(int32_t*)((s3) + 0x18);                              // 0x005bf760: lw $a0, 0x18($s3)
    func_0010ab20();  // 10ab20                                 // 0x005bf764: jal 0x10ab20
    a1 = s1;                                                    // 0x005bf768: move $a1, $s1
    if (v0 != 0) goto label_0x5bf798;                           // 0x005bf76c: bnez $v0, 0x5bf798
    /* nop */                                                   // 0x005bf770: nop 
    v1 = *(int32_t*)(s3);                                       // 0x005bf774: lw $v1, 0($s3)
    v0 = 1;                                                     // 0x005bf778: addiu $v0, $zero, 1
    if (v1 != v0) goto label_0x5bf78c;                          // 0x005bf77c: bne $v1, $v0, 0x5bf78c
    /* nop */                                                   // 0x005bf780: nop 
    goto label_0x5bf790;                                        // 0x005bf784: b 0x5bf790
    /* nop */                                                   // 0x005bf788: nop 
label_0x5bf78c:
    v0 = 2;                                                     // 0x005bf78c: addiu $v0, $zero, 2
label_0x5bf790:
    goto label_0x5bf7b0;                                        // 0x005bf790: b 0x5bf7b0
    ra = *(int64_t*)((sp) + 0x40);                              // 0x005bf794: ld $ra, 0x40($sp)
label_0x5bf798:
    s0 = s0 + 1;                                                // 0x005bf798: addiu $s0, $s0, 1
label_0x5bf79c:
    v0 = (s0 < 0x23) ? 1 : 0;                                   // 0x005bf79c: slti $v0, $s0, 0x23
    if (v0 != 0) goto label_0x5bf728;                           // 0x005bf7a0: bnez $v0, 0x5bf728
    v0 = s0 << 3;                                               // 0x005bf7a4: sll $v0, $s0, 3
    v0 = 0;                                                     // 0x005bf7a8: move $v0, $zero
    ra = *(int64_t*)((sp) + 0x40);                              // 0x005bf7ac: ld $ra, 0x40($sp)
label_0x5bf7b0:
    s3 = *(vec128_t*)((sp) + 0x30);                             // 0x005bf7b0: lq $s3, 0x30($sp)
    s2 = *(vec128_t*)((sp) + 0x20);                             // 0x005bf7b4: lq $s2, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x005bf7b8: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x005bf7bc: lq $s0, 0($sp)
    return;                                                     // 0x005bf7c0: jr $ra
    sp = sp + 0x50;                                             // 0x005bf7c4: addiu $sp, $sp, 0x50
}