/** @category graphics/render @status complete @author caprado */
void func_001d96b0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0xf0;                                            // 0x001d96b0: addiu $sp, $sp, -0xf0
    *(uint64_t*)((sp) + 0x60) = ra;                             // 0x001d96b4: sd $ra, 0x60($sp)
    *(vec128_t*)((sp) + 0x50) = s5;                             // 0x001d96b8: sq $s5, 0x50($sp)
    *(vec128_t*)((sp) + 0x40) = s4;                             // 0x001d96bc: sq $s4, 0x40($sp)
    s5 = a0;                                                    // 0x001d96c0: move $s5, $a0
    *(vec128_t*)((sp) + 0x30) = s3;                             // 0x001d96c4: sq $s3, 0x30($sp)
    s4 = a1;                                                    // 0x001d96c8: move $s4, $a1
    *(vec128_t*)((sp) + 0x20) = s2;                             // 0x001d96cc: sq $s2, 0x20($sp)
    a0 = s4;                                                    // 0x001d96d0: move $a0, $s4
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x001d96d4: sq $s1, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x001d96d8: sq $s0, 0($sp)
    func_001a2df0();  // 1a2df0                                 // 0x001d96dc: jal 0x1a2df0
    s0 = a2;                                                    // 0x001d96e0: move $s0, $a2
    v1 = s0 & 0xff;                                             // 0x001d96e4: andi $v1, $s0, 0xff
    *(uint16_t*)((s5) + 0x812) = v0;                            // 0x001d96e8: sh $v0, 0x812($s5)
    a0 = v1 << 2;                                               // 0x001d96ec: sll $a0, $v1, 2
    s3 = 0;                                                     // 0x001d96f0: move $s3, $zero
    v1 = 0x22 << 16;                                            // 0x001d96f4: lui $v1, 0x22
    v1 = 0x0021fac0;  // v1 + -0x540                            // 0x001d96f8: addiu $v1, $v1, -0x540
    goto label_0x1d9898;                                        // 0x001d96fc: b 0x1d9898
    s1 = v1 + a0;                                               // 0x001d9700: addu $s1, $v1, $a0
label_0x1d9704:
    v0 = s3 << 3;                                               // 0x001d9704: sll $v0, $s3, 3
    a0 = s4;                                                    // 0x001d9708: move $a0, $s4
    v0 = v0 + s3;                                               // 0x001d970c: addu $v0, $v0, $s3
    a1 = s3;                                                    // 0x001d9710: move $a1, $s3
    v0 = v0 << 1;                                               // 0x001d9714: sll $v0, $v0, 1
    v0 = v0 + s3;                                               // 0x001d9718: addu $v0, $v0, $s3
    func_001a30f0();  // 1a30f0                                 // 0x001d971c: jal 0x1a30f0
    s0 = v0 << 3;                                               // 0x001d9720: sll $s0, $v0, 3
    v1 = *(int32_t*)((s5) + 0x808);                             // 0x001d9724: lw $v1, 0x808($s5)
    a0 = s4;                                                    // 0x001d9728: move $a0, $s4
    a1 = s3;                                                    // 0x001d972c: move $a1, $s3
    v1 = v1 + s0;                                               // 0x001d9730: addu $v1, $v1, $s0
    *(uint32_t*)((v1) + 4) = v0;                                // 0x001d9734: sw $v0, 4($v1)
    v0 = *(int32_t*)((s5) + 0x808);                             // 0x001d9738: lw $v0, 0x808($s5)
    v0 = v0 + s0;                                               // 0x001d973c: addu $v0, $v0, $s0
    func_001a3140();  // 1a3140                                 // 0x001d9740: jal 0x1a3140
    a2 = v0 + 8;                                                // 0x001d9744: addiu $a2, $v0, 8
    goto label_0x1d9794;                                        // 0x001d9748: b 0x1d9794
    s2 = 0;                                                     // 0x001d974c: move $s2, $zero
label_0x1d9750:
    v1 = s2 + 0x3a;                                             // 0x001d9750: addiu $v1, $s2, 0x3a
    v0 = a0 + v0;                                               // 0x001d9754: addu $v0, $a0, $v0
    a0 = v1 & 0xff;                                             // 0x001d9758: andi $a0, $v1, 0xff
    v1 = *(int32_t*)((v0) + 8);                                 // 0x001d975c: lw $v1, 8($v0)
    v1 = v1 << 1;                                               // 0x001d9760: sll $v1, $v1, 1
    v0 = 0x4c << 16;                                            // 0x001d9764: lui $v0, 0x4c
    v1 = s5 + v1;                                               // 0x001d9768: addu $v1, $s5, $v1
    v0 = 0x004c4290;  // v0 + 0x4290                            // 0x001d976c: addiu $v0, $v0, 0x4290
    a1 = *(uint16_t*)((v1) + 8);                                // 0x001d9770: lhu $a1, 8($v1)
    v1 = a1 << 3;                                               // 0x001d9774: sll $v1, $a1, 3
    v1 = v1 + a1;                                               // 0x001d9778: addu $v1, $v1, $a1
    v1 = v1 << 1;                                               // 0x001d977c: sll $v1, $v1, 1
    v1 = v1 + a1;                                               // 0x001d9780: addu $v1, $v1, $a1
    v1 = v1 << 2;                                               // 0x001d9784: sll $v1, $v1, 2
    func_001aefd0();  // 1aefd0                                 // 0x001d9788: jal 0x1aefd0
    a1 = v0 + v1;                                               // 0x001d978c: addu $a1, $v0, $v1
    s2 = s2 + 1;                                                // 0x001d9790: addiu $s2, $s2, 1
label_0x1d9794:
    v0 = *(int32_t*)((s5) + 0x808);                             // 0x001d9794: lw $v0, 0x808($s5)
    a0 = s0 + v0;                                               // 0x001d9798: addu $a0, $s0, $v0
    v0 = *(int32_t*)((a0) + 4);                                 // 0x001d979c: lw $v0, 4($a0)
    v0 = (s2 < v0) ? 1 : 0;                                     // 0x001d97a0: slt $v0, $s2, $v0
    if (v0 != 0) goto label_0x1d9750;                           // 0x001d97a4: bnez $v0, 0x1d9750
    v0 = s2 << 2;                                               // 0x001d97a8: sll $v0, $s2, 2
    a0 = sp + 0x70;                                             // 0x001d97ac: addiu $a0, $sp, 0x70
    a1 = s4;                                                    // 0x001d97b0: move $a1, $s4
    func_001a2cd0();  // 1a2cd0                                 // 0x001d97b4: jal 0x1a2cd0
    a2 = s3;                                                    // 0x001d97b8: move $a2, $s3
    if (v0 < 0) goto label_0x1d97e8;                            // 0x001d97bc: bltz $v0, 0x1d97e8
    /* nop */                                                   // 0x001d97c0: nop 
    v0 = *(int32_t*)((s5) + 0x808);                             // 0x001d97c4: lw $v0, 0x808($s5)
    a0 = sp + 0x70;                                             // 0x001d97c8: addiu $a0, $sp, 0x70
    func_001d98d0();  // 1d98d0                                 // 0x001d97cc: jal 0x1d98d0
    a1 = v0 + s0;                                               // 0x001d97d0: addu $a1, $v0, $s0
    v0 = *(int32_t*)((s5) + 0x808);                             // 0x001d97d4: lw $v0, 0x808($s5)
    v1 = 1;                                                     // 0x001d97d8: addiu $v1, $zero, 1
    v0 = v0 + s0;                                               // 0x001d97dc: addu $v0, $v0, $s0
    goto label_0x1d97f4;                                        // 0x001d97e0: b 0x1d97f4
    *(uint8_t*)((v0) + 0x88) = v1;                              // 0x001d97e4: sb $v1, 0x88($v0)
label_0x1d97e8:
    v0 = *(int32_t*)((s5) + 0x808);                             // 0x001d97e8: lw $v0, 0x808($s5)
    v0 = v0 + s0;                                               // 0x001d97ec: addu $v0, $v0, $s0
    *(uint8_t*)((v0) + 0x88) = 0;                               // 0x001d97f0: sb $zero, 0x88($v0)
label_0x1d97f4:
    func_0018da60();  // 18da60                                 // 0x001d97f4: jal 0x18da60
    a0 = sp + 0xe8;                                             // 0x001d97f8: addiu $a0, $sp, 0xe8
    a0 = sp + 0xc0;                                             // 0x001d97fc: addiu $a0, $sp, 0xc0
    a1 = s4;                                                    // 0x001d9800: move $a1, $s4
    func_001a39d0();  // 1a39d0                                 // 0x001d9804: jal 0x1a39d0
    a2 = s3;                                                    // 0x001d9808: move $a2, $s3
    if (v0 == 0) goto label_0x1d9850;                           // 0x001d980c: beqz $v0, 0x1d9850
    /* nop */                                                   // 0x001d9810: nop 
    a1 = *(int32_t*)(s1);                                       // 0x001d9814: lw $a1, 0($s1)
    func_00189b70();  // 189b70                                 // 0x001d9818: jal 0x189b70
    a0 = sp + 0xc0;                                             // 0x001d981c: addiu $a0, $sp, 0xc0
    v1 = *(int32_t*)((s5) + 0x808);                             // 0x001d9820: lw $v1, 0x808($s5)
    v1 = v1 + s0;                                               // 0x001d9824: addu $v1, $v1, $s0
    *(uint32_t*)(v1) = v0;                                      // 0x001d9828: sw $v0, 0($v1)
    v0 = *(int32_t*)((s5) + 0x808);                             // 0x001d982c: lw $v0, 0x808($s5)
    v0 = v0 + s0;                                               // 0x001d9830: addu $v0, $v0, $s0
    a0 = *(int32_t*)(v0);                                       // 0x001d9834: lw $a0, 0($v0)
    if (a0 == 0) goto label_0x1d9860;                           // 0x001d9838: beqz $a0, 0x1d9860
    /* nop */                                                   // 0x001d983c: nop 
    func_001b0d60();  // 1b0d60                                 // 0x001d9840: jal 0x1b0d60
    /* nop */                                                   // 0x001d9844: nop 
    goto label_0x1d9864;                                        // 0x001d9848: b 0x1d9864
    v1 = *(int32_t*)((s5) + 0x818);                             // 0x001d984c: lw $v1, 0x818($s5)
label_0x1d9850:
    v0 = *(int32_t*)((s5) + 0x808);                             // 0x001d9850: lw $v0, 0x808($s5)
    v1 = -1;                                                    // 0x001d9854: addiu $v1, $zero, -1
    v0 = v0 + s0;                                               // 0x001d9858: addu $v0, $v0, $s0
    *(uint32_t*)(v0) = v1;                                      // 0x001d985c: sw $v1, 0($v0)
label_0x1d9860:
    v1 = *(int32_t*)((s5) + 0x818);                             // 0x001d9860: lw $v1, 0x818($s5)
label_0x1d9864:
    if (v1 == 0) goto label_0x1d988c;                           // 0x001d9864: beqz $v1, 0x1d988c
    a0 = sp + 0xe8;                                             // 0x001d9868: addiu $a0, $sp, 0xe8
    v0 = s3 << 5;                                               // 0x001d986c: sll $v0, $s3, 5
    a1 = s4;                                                    // 0x001d9870: move $a1, $s4
    v0 = v0 + s3;                                               // 0x001d9874: addu $v0, $v0, $s3
    a2 = s3;                                                    // 0x001d9878: move $a2, $s3
    v0 = v0 << 1;                                               // 0x001d987c: sll $v0, $v0, 1
    func_001a2c30();  // 1a2c30                                 // 0x001d9880: jal 0x1a2c30
    a0 = v1 + v0;                                               // 0x001d9884: addu $a0, $v1, $v0
    a0 = sp + 0xe8;                                             // 0x001d9888: addiu $a0, $sp, 0xe8
label_0x1d988c:
    func_0018da80();  // 18da80                                 // 0x001d988c: jal 0x18da80
    /* nop */                                                   // 0x001d9890: nop 
    s3 = s3 + 1;                                                // 0x001d9894: addiu $s3, $s3, 1
label_0x1d9898:
    v1 = *(uint16_t*)((s5) + 0x812);                            // 0x001d9898: lhu $v1, 0x812($s5)
    v1 = (s3 < v1) ? 1 : 0;                                     // 0x001d989c: slt $v1, $s3, $v1
    if (v1 != 0) goto label_0x1d9704;                           // 0x001d98a0: bnez $v1, 0x1d9704
    /* nop */                                                   // 0x001d98a4: nop 
    ra = *(int64_t*)((sp) + 0x60);                              // 0x001d98a8: ld $ra, 0x60($sp)
    s5 = *(vec128_t*)((sp) + 0x50);                             // 0x001d98ac: lq $s5, 0x50($sp)
    s4 = *(vec128_t*)((sp) + 0x40);                             // 0x001d98b0: lq $s4, 0x40($sp)
    s3 = *(vec128_t*)((sp) + 0x30);                             // 0x001d98b4: lq $s3, 0x30($sp)
    s2 = *(vec128_t*)((sp) + 0x20);                             // 0x001d98b8: lq $s2, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x001d98bc: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x001d98c0: lq $s0, 0($sp)
    return;                                                     // 0x001d98c4: jr $ra
    sp = sp + 0xf0;                                             // 0x001d98c8: addiu $sp, $sp, 0xf0
}