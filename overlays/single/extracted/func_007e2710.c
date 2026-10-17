void func_007e2710() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x30;                                            // 0x007e2710: addiu $sp, $sp, -0x30
    *(uint64_t*)((sp) + 0x20) = ra;                             // 0x007e2714: sd $ra, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x007e2718: sq $s1, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x007e271c: sq $s0, 0($sp)
    s1 = a1;                                                    // 0x007e2720: move $s1, $a1
    func_007d6af0();  // 7d6af0                                 // 0x007e2724: jal 0x7d6af0
    s0 = a0;                                                    // 0x007e2728: move $s0, $a0
    *(uint8_t*)((s0) + 0x1076) = v0;                            // 0x007e272c: sb $v0, 0x1076($s0)
    v0 = *(int8_t*)((s0) + 0x1076);                             // 0x007e2730: lb $v0, 0x1076($s0)
    if (v0 >= 0) goto label_0x7e2744;                           // 0x007e2734: bgez $v0, 0x7e2744
    /* nop */                                                   // 0x007e2738: nop 
    goto label_0x7e27ec;                                        // 0x007e273c: b 0x7e27ec
    v0 = 3;                                                     // 0x007e2740: addiu $v0, $zero, 3
label_0x7e2744:
    if (s1 != 0) goto label_0x7e27a4;                           // 0x007e2744: bnez $s1, 0x7e27a4
    /* nop */                                                   // 0x007e2748: nop 
    v1 = *(uint16_t*)((s0) + 0x1012);                           // 0x007e274c: lhu $v1, 0x1012($s0)
    v0 = 5;                                                     // 0x007e2750: addiu $v0, $zero, 5
    if (v1 == v0) goto label_0x7e2778;                          // 0x007e2754: beq $v1, $v0, 0x7e2778
    v0 = 4;                                                     // 0x007e2758: addiu $v0, $zero, 4
    if (v1 == v0) goto label_0x7e2778;                          // 0x007e275c: beq $v1, $v0, 0x7e2778
    /* nop */                                                   // 0x007e2760: nop 
    v0 = 3;                                                     // 0x007e2764: addiu $v0, $zero, 3
    if (v1 == v0) goto label_0x7e2778;                          // 0x007e2768: beq $v1, $v0, 0x7e2778
    /* nop */                                                   // 0x007e276c: nop 
    goto label_0x7e27a8;                                        // 0x007e2770: b 0x7e27a8
    v1 = *(int8_t*)((s0) + 0x1076);                             // 0x007e2774: lb $v1, 0x1076($s0)
label_0x7e2778:
    a0 = *(uint16_t*)((s0) + 0x1e2);                            // 0x007e2778: lhu $a0, 0x1e2($s0)
    v0 = 0x49 << 16;                                            // 0x007e277c: lui $v0, 0x49
    v0 = 0x00490110;  // v0 + 0x110                             // 0x007e2780: addiu $v0, $v0, 0x110
    v0 = v0 + a0;                                               // 0x007e2784: addu $v0, $v0, $a0
    a1 = *(uint8_t*)(v0);                                       // 0x007e2788: lbu $a1, 0($v0)
    func_007d9340();  // 7d9340                                 // 0x007e278c: jal 0x7d9340
    a2 = *(int8_t*)((s0) + 0x102a);                             // 0x007e2790: lb $a2, 0x102a($s0)
    if (v0 == 0) goto label_0x7e27a4;                           // 0x007e2794: beqz $v0, 0x7e27a4
    /* nop */                                                   // 0x007e2798: nop 
    goto label_0x7e27ec;                                        // 0x007e279c: b 0x7e27ec
    v0 = 4;                                                     // 0x007e27a0: addiu $v0, $zero, 4
label_0x7e27a4:
    v1 = *(int8_t*)((s0) + 0x1076);                             // 0x007e27a4: lb $v1, 0x1076($s0)
label_0x7e27a8:
    v0 = 1;                                                     // 0x007e27a8: addiu $v0, $zero, 1
    if (v1 != v0) goto label_0x7e27ec;                          // 0x007e27ac: bne $v1, $v0, 0x7e27ec
    v0 = 0;                                                     // 0x007e27b0: move $v0, $zero
    v0 = *(uint16_t*)((s0) + 0x1014);                           // 0x007e27b4: lhu $v0, 0x1014($s0)
    if (v0 != 0) goto label_0x7e27e8;                           // 0x007e27b8: bnez $v0, 0x7e27e8
    v0 = 0xf;                                                   // 0x007e27bc: addiu $v0, $zero, 0xf
    a0 = s0;                                                    // 0x007e27c0: move $a0, $s0
    func_007eb0c0();  // 7eb0c0                                 // 0x007e27c4: jal 0x7eb0c0
    *(uint16_t*)((s0) + 0x10b0) = v0;                           // 0x007e27c8: sh $v0, 0x10b0($s0)
    if (v0 == 0) goto label_0x7e27e0;                           // 0x007e27cc: beqz $v0, 0x7e27e0
    /* nop */                                                   // 0x007e27d0: nop 
    v0 = *(int32_t*)((s0) + 0x1064);                            // 0x007e27d4: lw $v0, 0x1064($s0)
    v0 = v0 | 8;                                                // 0x007e27d8: ori $v0, $v0, 8
    *(uint32_t*)((s0) + 0x1064) = v0;                           // 0x007e27dc: sw $v0, 0x1064($s0)
label_0x7e27e0:
    goto label_0x7e27ec;                                        // 0x007e27e0: b 0x7e27ec
    v0 = 1;                                                     // 0x007e27e4: addiu $v0, $zero, 1
label_0x7e27e8:
    v0 = 0;                                                     // 0x007e27e8: move $v0, $zero
label_0x7e27ec:
    ra = *(int64_t*)((sp) + 0x20);                              // 0x007e27ec: ld $ra, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x007e27f0: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x007e27f4: lq $s0, 0($sp)
    return;                                                     // 0x007e27f8: jr $ra
    sp = sp + 0x30;                                             // 0x007e27fc: addiu $sp, $sp, 0x30
}