void func_007d40a0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x170;                                           // 0x007d40a0: addiu $sp, $sp, -0x170
    a0 = 0x2600;                                                // 0x007d40a4: addiu $a0, $zero, 0x2600
    *(uint64_t*)((sp) + 0x60) = ra;                             // 0x007d40a8: sd $ra, 0x60($sp)
    *(vec128_t*)((sp) + 0x50) = s5;                             // 0x007d40ac: sq $s5, 0x50($sp)
    *(vec128_t*)((sp) + 0x40) = s4;                             // 0x007d40b0: sq $s4, 0x40($sp)
    *(vec128_t*)((sp) + 0x30) = s3;                             // 0x007d40b4: sq $s3, 0x30($sp)
    *(vec128_t*)((sp) + 0x20) = s2;                             // 0x007d40b8: sq $s2, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x007d40bc: sq $s1, 0x10($sp)
    func_001d3c20();  // 1d3c20                                 // 0x007d40c0: jal 0x1d3c20
    *(vec128_t*)(sp) = s0;                                      // 0x007d40c4: sq $s0, 0($sp)
    at = 0x31 << 16;                                            // 0x007d40c8: lui $at, 0x31
    a1 = 0x7f << 16;                                            // 0x007d40cc: lui $a1, 0x7f
    s3 = g_003137fc;  // Global at 0x003137fc                   // 0x007d40d0: lw $s3, 0x37fc($at)
    v0 = 0x10 << 16;                                            // 0x007d40d4: lui $v0, 0x10
    a0 = sp + 0x70;                                             // 0x007d40d8: addiu $a0, $sp, 0x70
    a1 = 0x007f2650;  // a1 + 0x2650                            // 0x007d40dc: addiu $a1, $a1, 0x2650
    func_0010ac68();  // 10ac68                                 // 0x007d40e0: jal 0x10ac68
    s2 = s3 + v0;                                               // 0x007d40e4: addu $s2, $s3, $v0
    a0 = sp + 0x70;                                             // 0x007d40e8: addiu $a0, $sp, 0x70
    a1 = s3;                                                    // 0x007d40ec: move $a1, $s3
    a2 = 1;                                                     // 0x007d40f0: addiu $a2, $zero, 1
    func_001d3390();  // 1d3390                                 // 0x007d40f4: jal 0x1d3390
    a3 = 0;                                                     // 0x007d40f8: move $a3, $zero
    if (v0 == 0) goto label_0x7d416c;                           // 0x007d40fc: beqz $v0, 0x7d416c
    /* nop */                                                   // 0x007d4100: nop 
    v0 = g_0024b518;  // Global at 0x0024b518 (gp-0x5bd8)       // 0x007d4104: lw $v0, -0x5bd8($gp)
    s1 = s3 + 8;                                                // 0x007d4108: addiu $s1, $s3, 8
    s0 = *(int32_t*)((s3) + 4);                                 // 0x007d410c: lw $s0, 4($s3)
    s4 = 0;                                                     // 0x007d4110: move $s4, $zero
    goto label_0x7d4150;                                        // 0x007d4114: b 0x7d4150
    s5 = v0 + 0xc;                                              // 0x007d4118: addiu $s5, $v0, 0xc
label_0x7d411c:
    v0 = *(int32_t*)(s1);                                       // 0x007d411c: lw $v0, 0($s1)
    a1 = s2;                                                    // 0x007d4120: move $a1, $s2
    a0 = s3 + v0;                                               // 0x007d4124: addu $a0, $s3, $v0
    func_001aee20();  // 1aee20                                 // 0x007d4128: jal 0x1aee20
    s1 = s1 + 8;                                                // 0x007d412c: addiu $s1, $s1, 8
    a0 = s4 + 0x2600;                                           // 0x007d4130: addiu $a0, $s4, 0x2600
    func_001d3600();  // 1d3600                                 // 0x007d4134: jal 0x1d3600
    a1 = s2;                                                    // 0x007d4138: move $a1, $s2
    func_001d3cb0();  // 1d3cb0                                 // 0x007d413c: jal 0x1d3cb0
    a0 = s4 + 0x2600;                                           // 0x007d4140: addiu $a0, $s4, 0x2600
    *(uint32_t*)(s5) = v0;                                      // 0x007d4144: sw $v0, 0($s5)
    s4 = s4 + 1;                                                // 0x007d4148: addiu $s4, $s4, 1
    s5 = s5 + 4;                                                // 0x007d414c: addiu $s5, $s5, 4
label_0x7d4150:
    v0 = (s4 < s0) ? 1 : 0;                                     // 0x007d4150: slt $v0, $s4, $s0
    if (v0 != 0) goto label_0x7d411c;                           // 0x007d4154: bnez $v0, 0x7d411c
    /* nop */                                                   // 0x007d4158: nop 
    func_006ba8c0();  // 6ba8c0                                 // 0x007d415c: jal 0x6ba8c0
    /* nop */                                                   // 0x007d4160: nop 
    func_006bb0f0();  // 6bb0f0                                 // 0x007d4164: jal 0x6bb0f0
    a0 = -1;                                                    // 0x007d4168: addiu $a0, $zero, -1
label_0x7d416c:
    ra = *(int64_t*)((sp) + 0x60);                              // 0x007d416c: ld $ra, 0x60($sp)
    s5 = *(vec128_t*)((sp) + 0x50);                             // 0x007d4170: lq $s5, 0x50($sp)
    s4 = *(vec128_t*)((sp) + 0x40);                             // 0x007d4174: lq $s4, 0x40($sp)
    s3 = *(vec128_t*)((sp) + 0x30);                             // 0x007d4178: lq $s3, 0x30($sp)
    s2 = *(vec128_t*)((sp) + 0x20);                             // 0x007d417c: lq $s2, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x007d4180: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x007d4184: lq $s0, 0($sp)
    return;                                                     // 0x007d4188: jr $ra
    sp = sp + 0x170;                                            // 0x007d418c: addiu $sp, $sp, 0x170
}