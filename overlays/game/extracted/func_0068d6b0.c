/** @category graphics/render @status complete @author caprado */
void func_0068d6b0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x80;                                            // 0x0068d6b0: addiu $sp, $sp, -0x80
    a1 = 0;                                                     // 0x0068d6b4: move $a1, $zero
    *(uint64_t*)((sp) + 0x70) = ra;                             // 0x0068d6b8: sd $ra, 0x70($sp)
    a2 = 0x1a20;                                                // 0x0068d6bc: addiu $a2, $zero, 0x1a20
    *(vec128_t*)((sp) + 0x60) = s6;                             // 0x0068d6c0: sq $s6, 0x60($sp)
    *(vec128_t*)((sp) + 0x50) = s5;                             // 0x0068d6c4: sq $s5, 0x50($sp)
    s6 = a0;                                                    // 0x0068d6c8: move $s6, $a0
    *(vec128_t*)((sp) + 0x40) = s4;                             // 0x0068d6cc: sq $s4, 0x40($sp)
    *(vec128_t*)((sp) + 0x30) = s3;                             // 0x0068d6d0: sq $s3, 0x30($sp)
    *(vec128_t*)((sp) + 0x20) = s2;                             // 0x0068d6d4: sq $s2, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x0068d6d8: sq $s1, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x0068d6dc: sq $s0, 0($sp)
    s0 = 0x3b << 16;                                            // 0x0068d6e0: lui $s0, 0x3b
    s0 = 0x003b17b0;  // s0 + 0x17b0                            // 0x0068d6e4: addiu $s0, $s0, 0x17b0
    func_00107c70();  // 107c70                                 // 0x0068d6e8: jal 0x107c70
    a0 = s0;                                                    // 0x0068d6ec: move $a0, $s0
    a0 = *(int32_t*)(s6);                                       // 0x0068d6f0: lw $a0, 0($s6)
    v1 = 4;                                                     // 0x0068d6f4: addiu $v1, $zero, 4
    s3 = *(int32_t*)((s6) + 4);                                 // 0x0068d6f8: lw $s3, 4($s6)
    if (a0 != v1) goto label_0x68d788;                          // 0x0068d6fc: bne $a0, $v1, 0x68d788
    s2 = s6 + 8;                                                // 0x0068d700: addiu $s2, $s6, 8
    goto label_0x68d774;                                        // 0x0068d704: b 0x68d774
    s5 = 0;                                                     // 0x0068d708: move $s5, $zero
label_0x68d70c:
    v0 = *(int32_t*)(s2);                                       // 0x0068d70c: lw $v0, 0($s2)
    s4 = 0;                                                     // 0x0068d710: move $s4, $zero
    s1 = s6 + v0;                                               // 0x0068d714: addu $s1, $s6, $v0
    v0 = *(int32_t*)(s1);                                       // 0x0068d718: lw $v0, 0($s1)
    *(uint16_t*)(s0) = v0;                                      // 0x0068d71c: sh $v0, 0($s0)
    v0 = *(int32_t*)((s1) + 4);                                 // 0x0068d720: lw $v0, 4($s1)
    goto label_0x68d758;                                        // 0x0068d724: b 0x68d758
    *(uint16_t*)((s0) + 2) = v0;                                // 0x0068d728: sh $v0, 2($s0)
label_0x68d72c:
    a2 = 0x34;                                                  // 0x0068d72c: addiu $a2, $zero, 0x34
    v0 = v0 + s4;                                               // 0x0068d730: addu $v0, $v0, $s4
    v0 = v0 << 2;                                               // 0x0068d734: sll $v0, $v0, 2
    v0 = v0 + s4;                                               // 0x0068d738: addu $v0, $v0, $s4
    v0 = v0 << 2;                                               // 0x0068d73c: sll $v0, $v0, 2
    v1 = s0 + v0;                                               // 0x0068d740: addu $v1, $s0, $v0
    v0 = s1 + v0;                                               // 0x0068d744: addu $v0, $s1, $v0
    a0 = v1 + 4;                                                // 0x0068d748: addiu $a0, $v1, 4
    func_00107ab8();  // 107ab8                                 // 0x0068d74c: jal 0x107ab8
    a1 = v0 + 0x74;                                             // 0x0068d750: addiu $a1, $v0, 0x74
    s4 = s4 + 1;                                                // 0x0068d754: addiu $s4, $s4, 1
label_0x68d758:
    v0 = *(uint16_t*)((s0) + 2);                                // 0x0068d758: lhu $v0, 2($s0)
    v0 = (s4 < v0) ? 1 : 0;                                     // 0x0068d75c: slt $v0, $s4, $v0
    if (v0 != 0) goto label_0x68d72c;                           // 0x0068d760: bnez $v0, 0x68d72c
    v0 = s4 << 1;                                               // 0x0068d764: sll $v0, $s4, 1
    s5 = s5 + 1;                                                // 0x0068d768: addiu $s5, $s5, 1
    s0 = s0 + 0x688;                                            // 0x0068d76c: addiu $s0, $s0, 0x688
    s2 = s2 + 4;                                                // 0x0068d770: addiu $s2, $s2, 4
label_0x68d774:
    v0 = (s5 < s3) ? 1 : 0;                                     // 0x0068d774: slt $v0, $s5, $s3
    if (v0 != 0) goto label_0x68d70c;                           // 0x0068d778: bnez $v0, 0x68d70c
    /* nop */                                                   // 0x0068d77c: nop 
    func_0068d570();  // 68d570                                 // 0x0068d780: jal 0x68d570
    /* nop */                                                   // 0x0068d784: nop 
label_0x68d788:
    ra = *(int64_t*)((sp) + 0x70);                              // 0x0068d788: ld $ra, 0x70($sp)
    s6 = *(vec128_t*)((sp) + 0x60);                             // 0x0068d78c: lq $s6, 0x60($sp)
    s5 = *(vec128_t*)((sp) + 0x50);                             // 0x0068d790: lq $s5, 0x50($sp)
    s4 = *(vec128_t*)((sp) + 0x40);                             // 0x0068d794: lq $s4, 0x40($sp)
    s3 = *(vec128_t*)((sp) + 0x30);                             // 0x0068d798: lq $s3, 0x30($sp)
    s2 = *(vec128_t*)((sp) + 0x20);                             // 0x0068d79c: lq $s2, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x0068d7a0: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x0068d7a4: lq $s0, 0($sp)
    return;                                                     // 0x0068d7a8: jr $ra
    sp = sp + 0x80;                                             // 0x0068d7ac: addiu $sp, $sp, 0x80
}