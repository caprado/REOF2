void func_003438b0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x80;                                            // 0x003438b0: addiu $sp, $sp, -0x80
    *(uint64_t*)((sp) + 0x70) = ra;                             // 0x003438b4: sd $ra, 0x70($sp)
    *(vec128_t*)((sp) + 0x60) = s6;                             // 0x003438b8: sq $s6, 0x60($sp)
    *(vec128_t*)((sp) + 0x50) = s5;                             // 0x003438bc: sq $s5, 0x50($sp)
    *(vec128_t*)((sp) + 0x40) = s4;                             // 0x003438c0: sq $s4, 0x40($sp)
    *(vec128_t*)((sp) + 0x30) = s3;                             // 0x003438c4: sq $s3, 0x30($sp)
    s4 = 0;                                                     // 0x003438c8: move $s4, $zero
    *(vec128_t*)((sp) + 0x20) = s2;                             // 0x003438cc: sq $s2, 0x20($sp)
    s3 = 0;                                                     // 0x003438d0: move $s3, $zero
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x003438d4: sq $s1, 0x10($sp)
    s2 = a0;                                                    // 0x003438d8: move $s2, $a0
    *(vec128_t*)(sp) = s0;                                      // 0x003438dc: sq $s0, 0($sp)
    s1 = a1;                                                    // 0x003438e0: move $s1, $a1
    goto label_0x343914;                                        // 0x003438e4: b 0x343914
    s0 = a2;                                                    // 0x003438e8: move $s0, $a2
label_0x3438ec:
    v1 = s3 << 3;                                               // 0x003438ec: sll $v1, $s3, 3
    v0 = v0 << 3;                                               // 0x003438f0: sll $v0, $v0, 3
    a0 = s2 + v1;                                               // 0x003438f4: addu $a0, $s2, $v1
    a1 = s2 + v0;                                               // 0x003438f8: addu $a1, $s2, $v0
    v0 = s3 + 2;                                                // 0x003438fc: addiu $v0, $s3, 2
    v0 = v0 << 3;                                               // 0x00343900: sll $v0, $v0, 3
    func_003436c0();  // 3436c0                                 // 0x00343904: jal 0x3436c0
    a2 = s2 + v0;                                               // 0x00343908: addu $a2, $s2, $v0
    s4 = s4 + v0;                                               // 0x0034390c: addu $s4, $s4, $v0
    s3 = s3 + 1;                                                // 0x00343910: addiu $s3, $s3, 1
label_0x343914:
    v0 = s0 + -2;                                               // 0x00343914: addiu $v0, $s0, -2
    v0 = (s3 < v0) ? 1 : 0;                                     // 0x00343918: slt $v0, $s3, $v0
    if (v0 != 0) goto label_0x3438ec;                           // 0x0034391c: bnez $v0, 0x3438ec
    v0 = s3 + 1;                                                // 0x00343920: addiu $v0, $s3, 1
    s5 = (0 < s4) ? 1 : 0;                                      // 0x00343924: slt $s5, $zero, $s4
    s6 = 0;                                                     // 0x00343928: move $s6, $zero
    s5 = s5 ^ 1;                                                // 0x0034392c: xori $s5, $s5, 1
    s3 = 0;                                                     // 0x00343930: move $s3, $zero
    goto label_0x3439c0;                                        // 0x00343934: b 0x3439c0
    s4 = 1;                                                     // 0x00343938: addiu $s4, $zero, 1
label_0x34393c:
    v1 = s4 << 3;                                               // 0x0034393c: sll $v1, $s4, 3
    v0 = v0 << 3;                                               // 0x00343940: sll $v0, $v0, 3
    a1 = s2 + v1;                                               // 0x00343944: addu $a1, $s2, $v1
    a2 = s2 + v0;                                               // 0x00343948: addu $a2, $s2, $v0
    a0 = s2;                                                    // 0x0034394c: move $a0, $s2
    func_00343700();  // 343700                                 // 0x00343950: jal 0x343700
    a3 = s1;                                                    // 0x00343954: move $a3, $s1
    v1 = v0 & 0xff;                                             // 0x00343958: andi $v1, $v0, 0xff
    if (v1 == 0) goto label_0x3439b8;                           // 0x0034395c: beqz $v1, 0x3439b8
    /* nop */                                                   // 0x00343960: nop 
    if (s5 == 0) goto label_0x343994;                           // 0x00343964: beqz $s5, 0x343994
    v0 = 2;                                                     // 0x00343968: addiu $v0, $zero, 2
    v0 = 1;                                                     // 0x0034396c: addiu $v0, $zero, 1
    if (v1 != v0) goto label_0x343988;                          // 0x00343970: bne $v1, $v0, 0x343988
    v0 = s6 + -1;                                               // 0x00343974: addiu $v0, $s6, -1
    v0 = s6 + 1;                                                // 0x00343978: addiu $v0, $s6, 1
    s6 = (int64_t)v0 << 0x38;                                   // 0x0034397c: dsll32 $s6, $v0, 0x18
    goto label_0x3439b8;                                        // 0x00343980: b 0x3439b8
    s6 = (int64_t)s6 >> 0x38;                                   // 0x00343984: dsra32 $s6, $s6, 0x18
label_0x343988:
    s6 = (int64_t)v0 << 0x38;                                   // 0x00343988: dsll32 $s6, $v0, 0x18
    goto label_0x3439b8;                                        // 0x0034398c: b 0x3439b8
    s6 = (int64_t)s6 >> 0x38;                                   // 0x00343990: dsra32 $s6, $s6, 0x18
label_0x343994:
    if (v1 != v0) goto label_0x3439ac;                          // 0x00343994: bne $v1, $v0, 0x3439ac
    /* nop */                                                   // 0x00343998: nop 
    v0 = s6 + 1;                                                // 0x0034399c: addiu $v0, $s6, 1
    s6 = (int64_t)v0 << 0x38;                                   // 0x003439a0: dsll32 $s6, $v0, 0x18
    goto label_0x3439b8;                                        // 0x003439a4: b 0x3439b8
    s6 = (int64_t)s6 >> 0x38;                                   // 0x003439a8: dsra32 $s6, $s6, 0x18
label_0x3439ac:
    v0 = s6 + -1;                                               // 0x003439ac: addiu $v0, $s6, -1
    s6 = (int64_t)v0 << 0x38;                                   // 0x003439b0: dsll32 $s6, $v0, 0x18
    s6 = (int64_t)s6 >> 0x38;                                   // 0x003439b4: dsra32 $s6, $s6, 0x18
label_0x3439b8:
    s3 = s3 + 1;                                                // 0x003439b8: addiu $s3, $s3, 1
    s4 = s4 + 1;                                                // 0x003439bc: addiu $s4, $s4, 1
label_0x3439c0:
    v0 = s0 + -2;                                               // 0x003439c0: addiu $v0, $s0, -2
    v0 = (s3 < v0) ? 1 : 0;                                     // 0x003439c4: slt $v0, $s3, $v0
    if (v0 != 0) goto label_0x34393c;                           // 0x003439c8: bnez $v0, 0x34393c
    v0 = s4 + 1;                                                // 0x003439cc: addiu $v0, $s4, 1
    v0 = (int64_t)s6 << 0x38;                                   // 0x003439d0: dsll32 $v0, $s6, 0x18
    ra = *(int64_t*)((sp) + 0x70);                              // 0x003439d4: ld $ra, 0x70($sp)
    s6 = *(vec128_t*)((sp) + 0x60);                             // 0x003439d8: lq $s6, 0x60($sp)
    v0 = (int64_t)v0 >> 0x38;                                   // 0x003439dc: dsra32 $v0, $v0, 0x18
    s5 = *(vec128_t*)((sp) + 0x50);                             // 0x003439e0: lq $s5, 0x50($sp)
    v0 = (0 < v0) ? 1 : 0;                                      // 0x003439e4: slt $v0, $zero, $v0
    s4 = *(vec128_t*)((sp) + 0x40);                             // 0x003439e8: lq $s4, 0x40($sp)
    s3 = *(vec128_t*)((sp) + 0x30);                             // 0x003439ec: lq $s3, 0x30($sp)
    s2 = *(vec128_t*)((sp) + 0x20);                             // 0x003439f0: lq $s2, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x003439f4: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x003439f8: lq $s0, 0($sp)
    return;                                                     // 0x003439fc: jr $ra
    sp = sp + 0x80;                                             // 0x00343a00: addiu $sp, $sp, 0x80
}