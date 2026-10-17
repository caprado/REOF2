void func_001d28a0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x80;                                            // 0x001d28a0: addiu $sp, $sp, -0x80
    at = 0x33 << 16;                                            // 0x001d28a4: lui $at, 0x33
    *(uint64_t*)((sp) + 0x70) = ra;                             // 0x001d28a8: sd $ra, 0x70($sp)
    *(vec128_t*)((sp) + 0x60) = s6;                             // 0x001d28ac: sq $s6, 0x60($sp)
    *(vec128_t*)((sp) + 0x50) = s5;                             // 0x001d28b0: sq $s5, 0x50($sp)
    s6 = a0;                                                    // 0x001d28b4: move $s6, $a0
    *(vec128_t*)((sp) + 0x40) = s4;                             // 0x001d28b8: sq $s4, 0x40($sp)
    s5 = a1;                                                    // 0x001d28bc: move $s5, $a1
    *(vec128_t*)((sp) + 0x30) = s3;                             // 0x001d28c0: sq $s3, 0x30($sp)
    s4 = a2;                                                    // 0x001d28c4: move $s4, $a2
    *(vec128_t*)((sp) + 0x20) = s2;                             // 0x001d28c8: sq $s2, 0x20($sp)
    s3 = a3;                                                    // 0x001d28cc: move $s3, $a3
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x001d28d0: sq $s1, 0x10($sp)
    s2 = t0;                                                    // 0x001d28d4: move $s2, $t0
    *(vec128_t*)(sp) = s0;                                      // 0x001d28d8: sq $s0, 0($sp)
    s1 = t1;                                                    // 0x001d28dc: move $s1, $t1
    v1 = g_0032ceac;  // Global at 0x0032ceac                   // 0x001d28e0: lbu $v1, -0x3154($at)
    at = 0x33 << 16;                                            // 0x001d28e4: lui $at, 0x33
    v0 = g_0032cead;  // Global at 0x0032cead                   // 0x001d28e8: lbu $v0, -0x3153($at)
    at = (v0 < v1) ? 1 : 0;                                     // 0x001d28ec: slt $at, $v0, $v1
    if (at == 0) goto label_0x1d28fc;                           // 0x001d28f0: beqz $at, 0x1d28fc
    s0 = t2;                                                    // 0x001d28f4: move $s0, $t2
    v1 = v0 + 1;                                                // 0x001d28f8: addiu $v1, $v0, 1
label_0x1d28fc:
    at = 0x33 << 16;                                            // 0x001d28fc: lui $at, 0x33
    v0 = 1;                                                     // 0x001d2900: addiu $v0, $zero, 1
    g_0032cead = v1;  // Global at 0x0032cead                   // 0x001d2904: sb $v1, -0x3153($at)
    v1 = *(int8_t*)(s5);                                        // 0x001d2908: lb $v1, 0($s5)
    if (v1 == v0) goto label_0x1d293c;                          // 0x001d290c: beq $v1, $v0, 0x1d293c
    a0 = s4;                                                    // 0x001d2910: move $a0, $s4
    if (v1 == 0) goto label_0x1d2924;                           // 0x001d2914: beqz $v1, 0x1d2924
    /* nop */                                                   // 0x001d2918: nop 
    goto label_0x1d2974;                                        // 0x001d291c: b 0x1d2974
    v0 = 0;                                                     // 0x001d2920: move $v0, $zero
label_0x1d2924:
    v1 = v1 + 1;                                                // 0x001d2924: addiu $v1, $v1, 1
    v0 = 0;                                                     // 0x001d2928: move $v0, $zero
    *(uint8_t*)(s5) = v1;                                       // 0x001d292c: sb $v1, 0($s5)
    *(uint8_t*)(s4) = 0;                                        // 0x001d2930: sb $zero, 0($s4)
    goto label_0x1d2974;                                        // 0x001d2934: b 0x1d2974
    *(uint16_t*)(s3) = 0;                                       // 0x001d2938: sh $zero, 0($s3)
label_0x1d293c:
    func_001d29a0();  // 1d29a0                                 // 0x001d293c: jal 0x1d29a0
    a1 = s3;                                                    // 0x001d2940: move $a1, $s3
    if (v0 == 0) goto label_0x1d2970;                           // 0x001d2944: beqz $v0, 0x1d2970
    /* nop */                                                   // 0x001d2948: nop 
    *(uint8_t*)(s6) = 0;                                        // 0x001d294c: sb $zero, 0($s6)
    v0 = 4;                                                     // 0x001d2950: addiu $v0, $zero, 4
    *(uint8_t*)(s5) = 0;                                        // 0x001d2954: sb $zero, 0($s5)
    *(uint8_t*)(s4) = 0;                                        // 0x001d2958: sb $zero, 0($s4)
    *(uint16_t*)(s3) = 0;                                       // 0x001d295c: sh $zero, 0($s3)
    *(uint16_t*)(s2) = 0;                                       // 0x001d2960: sh $zero, 0($s2)
    *(uint16_t*)(s1) = 0;                                       // 0x001d2964: sh $zero, 0($s1)
    goto label_0x1d2974;                                        // 0x001d2968: b 0x1d2974
    *(uint16_t*)(s0) = 0;                                       // 0x001d296c: sh $zero, 0($s0)
label_0x1d2970:
    v0 = 0;                                                     // 0x001d2970: move $v0, $zero
label_0x1d2974:
    ra = *(int64_t*)((sp) + 0x70);                              // 0x001d2974: ld $ra, 0x70($sp)
    s6 = *(vec128_t*)((sp) + 0x60);                             // 0x001d2978: lq $s6, 0x60($sp)
    s5 = *(vec128_t*)((sp) + 0x50);                             // 0x001d297c: lq $s5, 0x50($sp)
    s4 = *(vec128_t*)((sp) + 0x40);                             // 0x001d2980: lq $s4, 0x40($sp)
    s3 = *(vec128_t*)((sp) + 0x30);                             // 0x001d2984: lq $s3, 0x30($sp)
    s2 = *(vec128_t*)((sp) + 0x20);                             // 0x001d2988: lq $s2, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x001d298c: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x001d2990: lq $s0, 0($sp)
    return;                                                     // 0x001d2994: jr $ra
    sp = sp + 0x80;                                             // 0x001d2998: addiu $sp, $sp, 0x80
}