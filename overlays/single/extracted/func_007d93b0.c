void func_007d93b0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x70;                                            // 0x007d93b0: addiu $sp, $sp, -0x70
    at = 0x80 << 16;                                            // 0x007d93b4: lui $at, 0x80
    *(uint64_t*)((sp) + 0x60) = ra;                             // 0x007d93b8: sd $ra, 0x60($sp)
    *(vec128_t*)((sp) + 0x50) = s5;                             // 0x007d93bc: sq $s5, 0x50($sp)
    *(vec128_t*)((sp) + 0x40) = s4;                             // 0x007d93c0: sq $s4, 0x40($sp)
    s5 = a0;                                                    // 0x007d93c4: move $s5, $a0
    *(vec128_t*)((sp) + 0x30) = s3;                             // 0x007d93c8: sq $s3, 0x30($sp)
    s4 = a1;                                                    // 0x007d93cc: move $s4, $a1
    *(vec128_t*)((sp) + 0x20) = s2;                             // 0x007d93d0: sq $s2, 0x20($sp)
    s3 = a2;                                                    // 0x007d93d4: move $s3, $a2
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x007d93d8: sq $s1, 0x10($sp)
    s2 = a3;                                                    // 0x007d93dc: move $s2, $a3
    *(vec128_t*)(sp) = s0;                                      // 0x007d93e0: sq $s0, 0($sp)
    s0 = g_00805844;  // Global at 0x00805844                   // 0x007d93e4: lw $s0, 0x5844($at)
    goto label_0x7d9438;                                        // 0x007d93e8: b 0x7d9438
    s1 = 0;                                                     // 0x007d93ec: move $s1, $zero
label_0x7d93f0:
    v0 = *(int8_t*)(s0);                                        // 0x007d93f0: lb $v0, 0($s0)
    if (v0 != s4) goto label_0x7d9430;                          // 0x007d93f4: bne $v0, $s4, 0x7d9430
    /* nop */                                                   // 0x007d93f8: nop 
    v0 = *(int8_t*)((s0) + 1);                                  // 0x007d93fc: lb $v0, 1($s0)
    if (v0 != s3) goto label_0x7d9430;                          // 0x007d9400: bne $v0, $s3, 0x7d9430
    /* nop */                                                   // 0x007d9404: nop 
    v0 = *(int8_t*)((s0) + 2);                                  // 0x007d9408: lb $v0, 2($s0)
    if (v0 != s2) goto label_0x7d9430;                          // 0x007d940c: bne $v0, $s2, 0x7d9430
    a0 = s5;                                                    // 0x007d9410: move $a0, $s5
    func_007d9300();  // 7d9300                                 // 0x007d9414: jal 0x7d9300
    a1 = s0;                                                    // 0x007d9418: move $a1, $s0
    v1 = 1;                                                     // 0x007d941c: addiu $v1, $zero, 1
    if (v0 != v1) goto label_0x7d9430;                          // 0x007d9420: bne $v0, $v1, 0x7d9430
    /* nop */                                                   // 0x007d9424: nop 
    goto label_0x7d944c;                                        // 0x007d9428: b 0x7d944c
    v0 = s0;                                                    // 0x007d942c: move $v0, $s0
label_0x7d9430:
    s1 = s1 + 1;                                                // 0x007d9430: addiu $s1, $s1, 1
    s0 = s0 + 0xc;                                              // 0x007d9434: addiu $s0, $s0, 0xc
label_0x7d9438:
    at = 0x80 << 16;                                            // 0x007d9438: lui $at, 0x80
    v0 = g_00805840;  // Global at 0x00805840                   // 0x007d943c: lw $v0, 0x5840($at)
    v0 = (s1 < v0) ? 1 : 0;                                     // 0x007d9440: slt $v0, $s1, $v0
    if (v0 != 0) goto label_0x7d93f0;                           // 0x007d9444: bnez $v0, 0x7d93f0
    v0 = 0;                                                     // 0x007d9448: move $v0, $zero
label_0x7d944c:
    ra = *(int64_t*)((sp) + 0x60);                              // 0x007d944c: ld $ra, 0x60($sp)
    s5 = *(vec128_t*)((sp) + 0x50);                             // 0x007d9450: lq $s5, 0x50($sp)
    s4 = *(vec128_t*)((sp) + 0x40);                             // 0x007d9454: lq $s4, 0x40($sp)
    s3 = *(vec128_t*)((sp) + 0x30);                             // 0x007d9458: lq $s3, 0x30($sp)
    s2 = *(vec128_t*)((sp) + 0x20);                             // 0x007d945c: lq $s2, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x007d9460: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x007d9464: lq $s0, 0($sp)
    return;                                                     // 0x007d9468: jr $ra
    sp = sp + 0x70;                                             // 0x007d946c: addiu $sp, $sp, 0x70
}