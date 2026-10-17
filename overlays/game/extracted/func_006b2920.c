void func_006b2920() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x70;                                            // 0x006b2920: addiu $sp, $sp, -0x70
    *(uint64_t*)((sp) + 0x50) = ra;                             // 0x006b2924: sd $ra, 0x50($sp)
    *(vec128_t*)((sp) + 0x40) = s4;                             // 0x006b2928: sq $s4, 0x40($sp)
    *(vec128_t*)((sp) + 0x30) = s3;                             // 0x006b292c: sq $s3, 0x30($sp)
    s4 = a0;                                                    // 0x006b2930: move $s4, $a0
    *(vec128_t*)((sp) + 0x20) = s2;                             // 0x006b2934: sq $s2, 0x20($sp)
    s3 = a1;                                                    // 0x006b2938: move $s3, $a1
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x006b293c: sq $s1, 0x10($sp)
    func_006b1f60();  // 6b1f60                                 // 0x006b2940: jal 0x6b1f60
    *(vec128_t*)(sp) = s0;                                      // 0x006b2944: sq $s0, 0($sp)
    if (v0 != 0) goto label_0x6b2960;                           // 0x006b2948: bnez $v0, 0x6b2960
    s2 = v0;                                                    // 0x006b294c: move $s2, $v0
    func_006b2910();  // 6b2910                                 // 0x006b2950: jal 0x6b2910
    a0 = s4;                                                    // 0x006b2954: move $a0, $s4
    goto label_0x6b2a5c;                                        // 0x006b2958: b 0x6b2a5c
    ra = *(int64_t*)((sp) + 0x50);                              // 0x006b295c: ld $ra, 0x50($sp)
label_0x6b2960:
    a0 = *(int8_t*)((s4) + 0x22);                               // 0x006b2960: lb $a0, 0x22($s4)
    func_006b2010();  // 6b2010                                 // 0x006b2964: jal 0x6b2010
    a1 = s2;                                                    // 0x006b2968: move $a1, $s2
    s1 = (int64_t)v0 << 0x38;                                   // 0x006b296c: dsll32 $s1, $v0, 0x18
    s1 = (int64_t)s1 >> 0x38;                                   // 0x006b2970: dsra32 $s1, $s1, 0x18
    if (s1 >= 0) goto label_0x6b298c;                           // 0x006b2974: bgez $s1, 0x6b298c
    a0 = s4;                                                    // 0x006b2978: move $a0, $s4
    func_006b2910();  // 6b2910                                 // 0x006b297c: jal 0x6b2910
    /* nop */                                                   // 0x006b2980: nop 
    goto label_0x6b2a58;                                        // 0x006b2984: b 0x6b2a58
    /* nop */                                                   // 0x006b2988: nop 
label_0x6b298c:
    a2 = *(int8_t*)((s4) + 0x40);                               // 0x006b298c: lb $a2, 0x40($s4)
    a0 = s4;                                                    // 0x006b2990: move $a0, $s4
    a1 = s2;                                                    // 0x006b2994: move $a1, $s2
    func_006b2dc0();  // 6b2dc0                                 // 0x006b2998: jal 0x6b2dc0
    a3 = sp + 0x6c;                                             // 0x006b299c: addiu $a3, $sp, 0x6c
    s0 = sp + 0x6d;                                             // 0x006b29a0: addiu $s0, $sp, 0x6d
    v1 = *(uint8_t*)((s4) + 0x22);                              // 0x006b29a4: lbu $v1, 0x22($s4)
    v0 = *(int8_t*)(s0);                                        // 0x006b29a8: lb $v0, 0($s0)
    if (v1 != v0) goto label_0x6b29b8;                          // 0x006b29ac: bne $v1, $v0, 0x6b29b8
    a1 = s2;                                                    // 0x006b29b0: move $a1, $s2
    s1 = *(int8_t*)((s4) + 0x40);                               // 0x006b29b4: lb $s1, 0x40($s4)
label_0x6b29b8:
    a0 = s4;                                                    // 0x006b29b8: move $a0, $s4
    a2 = s1;                                                    // 0x006b29bc: move $a2, $s1
    func_006b2dc0();  // 6b2dc0                                 // 0x006b29c0: jal 0x6b2dc0
    a3 = sp + 0x6c;                                             // 0x006b29c4: addiu $a3, $sp, 0x6c
    FPU_F0 = *(float*)((s4) + 0x10);  // Load float             // 0x006b29c8: lwc1 $f0, 0x10($s4)
    s2 = sp + 0x6e;                                             // 0x006b29cc: addiu $s2, $sp, 0x6e
    a3 = *(int8_t*)((sp) + 0x6c);                               // 0x006b29d0: lb $a3, 0x6c($sp)
    FPU_F0 = (float)(int32_t)FPU_F0;  // int -> float           // 0x006b29d4: cvt.s.w $f0, $f0
    *(float*)((sp) + 0x60) = FPU_F0;  // Store float            // 0x006b29d8: swc1 $f0, 0x60($sp)
    FPU_F0 = *(float*)((s4) + 0x14);  // Load float             // 0x006b29dc: lwc1 $f0, 0x14($s4)
    FPU_F0 = (float)(int32_t)FPU_F0;  // int -> float           // 0x006b29e0: cvt.s.w $f0, $f0
    *(float*)((sp) + 0x64) = FPU_F0;  // Store float            // 0x006b29e4: swc1 $f0, 0x64($sp)
    FPU_F0 = *(float*)((s4) + 0x18);  // Load float             // 0x006b29e8: lwc1 $f0, 0x18($s4)
    FPU_F0 = (float)(int32_t)FPU_F0;  // int -> float           // 0x006b29ec: cvt.s.w $f0, $f0
    *(float*)((sp) + 0x68) = FPU_F0;  // Store float            // 0x006b29f0: swc1 $f0, 0x68($sp)
    a1 = *(int8_t*)(s0);                                        // 0x006b29f4: lb $a1, 0($s0)
    a2 = *(int8_t*)(s2);                                        // 0x006b29f8: lb $a2, 0($s2)
    func_005ce490();  // 5ce490                                 // 0x006b29fc: jal 0x5ce490
    a0 = sp + 0x60;                                             // 0x006b2a00: addiu $a0, $sp, 0x60
    v0 = (int64_t)v0 << 0x38;                                   // 0x006b2a04: dsll32 $v0, $v0, 0x18
    v0 = (int64_t)v0 >> 0x38;                                   // 0x006b2a08: dsra32 $v0, $v0, 0x18
    *(uint16_t*)((s3) + 0x10) = v0;                             // 0x006b2a0c: sh $v0, 0x10($s3)
    a1 = *(int8_t*)(s0);                                        // 0x006b2a10: lb $a1, 0($s0)
    a2 = *(int8_t*)(s2);                                        // 0x006b2a14: lb $a2, 0($s2)
    t0 = *(int8_t*)((s3) + 0x10);                               // 0x006b2a18: lb $t0, 0x10($s3)
    a3 = *(int8_t*)((sp) + 0x6c);                               // 0x006b2a1c: lb $a3, 0x6c($sp)
    func_005ce240();  // 5ce240                                 // 0x006b2a20: jal 0x5ce240
    a0 = sp + 0x60;                                             // 0x006b2a24: addiu $a0, $sp, 0x60
    v0 = (int64_t)v0 << 0x38;                                   // 0x006b2a28: dsll32 $v0, $v0, 0x18
    a0 = s4;                                                    // 0x006b2a2c: move $a0, $s4
    v0 = (int64_t)v0 >> 0x38;                                   // 0x006b2a30: dsra32 $v0, $v0, 0x18
    a1 = s3;                                                    // 0x006b2a34: move $a1, $s3
    func_006b20a0();  // 6b20a0                                 // 0x006b2a38: jal 0x6b20a0
    *(uint16_t*)((s3) + 0x16) = v0;                             // 0x006b2a3c: sh $v0, 0x16($s3)
    a3 = s1 & 0xff;                                             // 0x006b2a40: andi $a3, $s1, 0xff
    a0 = s4;                                                    // 0x006b2a44: move $a0, $s4
    a1 = sp + 0x60;                                             // 0x006b2a48: addiu $a1, $sp, 0x60
    func_0057bfe0();  // 57bfe0                                 // 0x006b2a4c: jal 0x57bfe0
    a2 = 0;                                                     // 0x006b2a50: move $a2, $zero
    *(uint8_t*)((s3) + 0x18) = 0;                               // 0x006b2a54: sb $zero, 0x18($s3)
label_0x6b2a58:
    ra = *(int64_t*)((sp) + 0x50);                              // 0x006b2a58: ld $ra, 0x50($sp)
label_0x6b2a5c:
    s4 = *(vec128_t*)((sp) + 0x40);                             // 0x006b2a5c: lq $s4, 0x40($sp)
    s3 = *(vec128_t*)((sp) + 0x30);                             // 0x006b2a60: lq $s3, 0x30($sp)
    s2 = *(vec128_t*)((sp) + 0x20);                             // 0x006b2a64: lq $s2, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x006b2a68: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x006b2a6c: lq $s0, 0($sp)
    return;                                                     // 0x006b2a70: jr $ra
    sp = sp + 0x70;                                             // 0x006b2a74: addiu $sp, $sp, 0x70
}