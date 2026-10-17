void func_005a4090() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x50;                                            // 0x005a4090: addiu $sp, $sp, -0x50
    v0 = 1;                                                     // 0x005a4094: addiu $v0, $zero, 1
    *(uint64_t*)((sp) + 0x40) = ra;                             // 0x005a4098: sd $ra, 0x40($sp)
    *(vec128_t*)((sp) + 0x30) = s2;                             // 0x005a409c: sq $s2, 0x30($sp)
    *(vec128_t*)((sp) + 0x20) = s1;                             // 0x005a40a0: sq $s1, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s0;                             // 0x005a40a4: sq $s0, 0x10($sp)
    s1 = a0;                                                    // 0x005a40a8: move $s1, $a0
    *(float*)(sp) = FPU_F20;  // Store float                    // 0x005a40ac: swc1 $f20, 0($sp)
    s0 = *(int32_t*)((a0) + 0x514);                             // 0x005a40b0: lw $s0, 0x514($a0)
    v1 = *(uint8_t*)((s0) + 1);                                 // 0x005a40b4: lbu $v1, 1($s0)
    if (v1 != v0) goto label_0x5a4118;                          // 0x005a40b8: bne $v1, $v0, 0x5a4118
    FPU_F20 = FPU_F12;                                          // 0x005a40bc: mov.s $f20, $f12
    func_005a3b10();  // 5a3b10                                 // 0x005a40c0: jal 0x5a3b10
    a1 = *(int16_t*)((s1) + 0x1f2);                             // 0x005a40c4: lh $a1, 0x1f2($s1)
    if (v0 == 0) goto label_0x5a4104;                           // 0x005a40c8: beqz $v0, 0x5a4104
    a0 = s1;                                                    // 0x005a40cc: move $a0, $s1
    a1 = *(int16_t*)((s1) + 0x1f2);                             // 0x005a40d0: lh $a1, 0x1f2($s1)
    func_005a3c40();  // 5a3c40                                 // 0x005a40d4: jal 0x5a3c40
    a0 = s1;                                                    // 0x005a40d8: move $a0, $s1
    FPU_F12 = FPU_F20;                                          // 0x005a40dc: mov.s $f12, $f20
    a0 = s1;                                                    // 0x005a40e0: move $a0, $s1
    func_0055e930();  // 55e930                                 // 0x005a40e4: jal 0x55e930
    a1 = 0;                                                     // 0x005a40e8: move $a1, $zero
    v0 = (int64_t)v0 << 0x38;                                   // 0x005a40ec: dsll32 $v0, $v0, 0x18
    a0 = s1;                                                    // 0x005a40f0: move $a0, $s1
    func_005a3cf0();  // 5a3cf0                                 // 0x005a40f4: jal 0x5a3cf0
    v0 = (int64_t)v0 >> 0x38;                                   // 0x005a40f8: dsra32 $v0, $v0, 0x18
    goto label_0x5a4164;                                        // 0x005a40fc: b 0x5a4164
    ra = *(int64_t*)((sp) + 0x40);                              // 0x005a4100: ld $ra, 0x40($sp)
label_0x5a4104:
    func_0055f480();  // 55f480                                 // 0x005a4104: jal 0x55f480
    FPU_F12 = FPU_F20;                                          // 0x005a4108: mov.s $f12, $f20
    v0 = (int64_t)v0 << 0x38;                                   // 0x005a410c: dsll32 $v0, $v0, 0x18
    goto label_0x5a4160;                                        // 0x005a4110: b 0x5a4160
    v0 = (int64_t)v0 >> 0x38;                                   // 0x005a4114: dsra32 $v0, $v0, 0x18
label_0x5a4118:
    v0 = *(uint8_t*)(s0);                                       // 0x005a4118: lbu $v0, 0($s0)
    goto label_0x5a4138;                                        // 0x005a411c: b 0x5a4138
    s2 = v0 + 1;                                                // 0x005a4120: addiu $s2, $v0, 1
label_0x5a4124:
    a1 = s2 & 0xffff;                                           // 0x005a4124: andi $a1, $s2, 0xffff
    a0 = s1;                                                    // 0x005a4128: move $a0, $s1
    func_0055e930();  // 55e930                                 // 0x005a412c: jal 0x55e930
    FPU_F12 = FPU_F20;                                          // 0x005a4130: mov.s $f12, $f20
    s2 = s2 + 1;                                                // 0x005a4134: addiu $s2, $s2, 1
label_0x5a4138:
    a1 = *(uint8_t*)(s0);                                       // 0x005a4138: lbu $a1, 0($s0)
    v0 = *(uint8_t*)((s0) + 1);                                 // 0x005a413c: lbu $v0, 1($s0)
    v0 = a1 + v0;                                               // 0x005a4140: addu $v0, $a1, $v0
    v0 = ((unsigned)s2 < (unsigned)v0) ? 1 : 0;                 // 0x005a4144: sltu $v0, $s2, $v0
    if (v0 != 0) goto label_0x5a4124;                           // 0x005a4148: bnez $v0, 0x5a4124
    a0 = s1;                                                    // 0x005a414c: move $a0, $s1
    func_0055e930();  // 55e930                                 // 0x005a4150: jal 0x55e930
    FPU_F12 = FPU_F20;                                          // 0x005a4154: mov.s $f12, $f20
    v0 = (int64_t)v0 << 0x38;                                   // 0x005a4158: dsll32 $v0, $v0, 0x18
    v0 = (int64_t)v0 >> 0x38;                                   // 0x005a415c: dsra32 $v0, $v0, 0x18
label_0x5a4160:
    ra = *(int64_t*)((sp) + 0x40);                              // 0x005a4160: ld $ra, 0x40($sp)
label_0x5a4164:
    FPU_F20 = *(float*)(sp);  // Load float                     // 0x005a4164: lwc1 $f20, 0($sp)
    s2 = *(vec128_t*)((sp) + 0x30);                             // 0x005a4168: lq $s2, 0x30($sp)
    s1 = *(vec128_t*)((sp) + 0x20);                             // 0x005a416c: lq $s1, 0x20($sp)
    s0 = *(vec128_t*)((sp) + 0x10);                             // 0x005a4170: lq $s0, 0x10($sp)
    return;                                                     // 0x005a4174: jr $ra
    sp = sp + 0x50;                                             // 0x005a4178: addiu $sp, $sp, 0x50
}