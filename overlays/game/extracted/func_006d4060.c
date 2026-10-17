void func_006d4060() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x006d4060: addiu $sp, $sp, -0x20
    v1 = 1;                                                     // 0x006d4064: addiu $v1, $zero, 1
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x006d4068: sd $ra, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x006d406c: sq $s0, 0($sp)
    a1 = *(uint8_t*)((a0) + 0xa);                               // 0x006d4070: lbu $a1, 0xa($a0)
    if (a1 == v1) goto label_0x6d4168;                          // 0x006d4074: beq $a1, $v1, 0x6d4168
    s0 = a0;                                                    // 0x006d4078: move $s0, $a0
    v1 = 0xff;                                                  // 0x006d407c: addiu $v1, $zero, 0xff
    if (a1 == v1) goto label_0x6d40a0;                          // 0x006d4080: beq $a1, $v1, 0x6d40a0
    /* nop */                                                   // 0x006d4084: nop 
    if (a1 == 0) goto label_0x6d4098;                           // 0x006d4088: beqz $a1, 0x6d4098
    /* nop */                                                   // 0x006d408c: nop 
    goto label_0x6d41ac;                                        // 0x006d4090: b 0x6d41ac
    ra = *(int64_t*)((sp) + 0x10);                              // 0x006d4094: ld $ra, 0x10($sp)
label_0x6d4098:
    func_00615060();  // 615060                                 // 0x006d4098: jal 0x615060
    a1 = *(uint8_t*)((s0) + 3);                                 // 0x006d409c: lbu $a1, 3($s0)
label_0x6d40a0:
    at = 0x75 << 16;                                            // 0x006d40a0: lui $at, 0x75
    v0 = *(uint16_t*)((s0) + 0x1f2);                            // 0x006d40a4: lhu $v0, 0x1f2($s0)
    v1 = g_0074cc3e;  // Global at 0x0074cc3e                   // 0x006d40a8: lh $v1, -0x33c2($at)
    if (v1 != v0) goto label_0x6d411c;                          // 0x006d40ac: bne $v1, $v0, 0x6d411c
    /* nop */                                                   // 0x006d40b0: nop 
    FPU_F1 = *(float*)((s0) + 0x1e4);  // Load float            // 0x006d40b4: lwc1 $f1, 0x1e4($s0)
    v0 = 0x4220 << 16;                                          // 0x006d40b8: lui $v0, 0x4220
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x006d40bc: mtc1 $v0, $f0
    /* nop */                                                   // 0x006d40c0: nop 
    FPU_cond = (FPU_F1 < FPU_F0);                               // 0x006d40c4: c.lt.s $f1, $f0
    if (FPU_cond) goto label_0x6d411c;                          // 0x006d40c8: bc1t 0x6d411c
    /* nop */                                                   // 0x006d40cc: nop 
    v0 = *(int16_t*)((s0) + 0x92);                              // 0x006d40d0: lh $v0, 0x92($s0)
    v0 = v0 + -0x8000;                                          // 0x006d40d4: addiu $v0, $v0, -0x8000
    *(uint16_t*)((s0) + 0x92) = v0;                             // 0x006d40d8: sh $v0, 0x92($s0)
    v0 = *(int32_t*)((s0) + 0x34);                              // 0x006d40dc: lw $v0, 0x34($s0)
    v0 = *(int32_t*)((v0) + 0x824);                             // 0x006d40e0: lw $v0, 0x824($v0)
    func_0018fbd0();  // 18fbd0                                 // 0x006d40e4: jal 0x18fbd0
    a0 = v0 + 0x40;                                             // 0x006d40e8: addiu $a0, $v0, 0x40
    a1 = *(uint8_t*)((s0) + 0xb37);                             // 0x006d40ec: lbu $a1, 0xb37($s0)
    v0 = 0x4120 << 16;                                          // 0x006d40f0: lui $v0, 0x4120
    FPU_F13 = v0;  // move to FPU (bit copy)                    // 0x006d40f4: mtc1 $v0, $f13
    v1 = 0x0024a2f0;  // gp-0x6e00                              // 0x006d40f8: addiu $v1, $gp, -0x6e00
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x006d40fc: mtc1 $zero, $f12
    a0 = s0;                                                    // 0x006d4100: move $a0, $s0
    v0 = v1 + a1;                                               // 0x006d4104: addu $v0, $v1, $a1
    a1 = *(uint8_t*)(v0);                                       // 0x006d4108: lbu $a1, 0($v0)
    func_006d4870();  // 6d4870                                 // 0x006d410c: jal 0x6d4870
    a2 = 0;                                                     // 0x006d4110: move $a2, $zero
    goto label_0x6d4148;                                        // 0x006d4114: b 0x6d4148
    a0 = *(uint8_t*)((s0) + 0xa);                               // 0x006d4118: lbu $a0, 0xa($s0)
label_0x6d411c:
    a1 = *(uint8_t*)((s0) + 0xb37);                             // 0x006d411c: lbu $a1, 0xb37($s0)
    v0 = 0x4120 << 16;                                          // 0x006d4120: lui $v0, 0x4120
    FPU_F13 = v0;  // move to FPU (bit copy)                    // 0x006d4124: mtc1 $v0, $f13
    v1 = 0x0024a2e0;  // gp-0x6e10                              // 0x006d4128: addiu $v1, $gp, -0x6e10
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x006d412c: mtc1 $zero, $f12
    a0 = s0;                                                    // 0x006d4130: move $a0, $s0
    v0 = v1 + a1;                                               // 0x006d4134: addu $v0, $v1, $a1
    a1 = *(uint8_t*)(v0);                                       // 0x006d4138: lbu $a1, 0($v0)
    func_006d4870();  // 6d4870                                 // 0x006d413c: jal 0x6d4870
    a2 = 0;                                                     // 0x006d4140: move $a2, $zero
    a0 = *(uint8_t*)((s0) + 0xa);                               // 0x006d4144: lbu $a0, 0xa($s0)
label_0x6d4148:
    v1 = 0xff;                                                  // 0x006d4148: addiu $v1, $zero, 0xff
    if (a0 != v1) goto label_0x6d4160;                          // 0x006d414c: bne $a0, $v1, 0x6d4160
    v1 = 1;                                                     // 0x006d4150: addiu $v1, $zero, 1
    v1 = 0x3e;                                                  // 0x006d4154: addiu $v1, $zero, 0x3e
    *(uint8_t*)((s0) + 0xc54) = v1;                             // 0x006d4158: sb $v1, 0xc54($s0)
    v1 = 1;                                                     // 0x006d415c: addiu $v1, $zero, 1
label_0x6d4160:
    goto label_0x6d41a8;                                        // 0x006d4160: b 0x6d41a8
    *(uint8_t*)((s0) + 0xa) = v1;                               // 0x006d4164: sb $v1, 0xa($s0)
label_0x6d4168:
    v0 = 0x3f80 << 16;                                          // 0x006d4168: lui $v0, 0x3f80
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x006d416c: mtc1 $v0, $f12
    func_0055eb00();  // 55eb00                                 // 0x006d4170: jal 0x55eb00
    /* nop */                                                   // 0x006d4174: nop 
    v1 = *(int8_t*)((s0) + 0x1f1);                              // 0x006d4178: lb $v1, 0x1f1($s0)
    v1 = v1 & 0x40;                                             // 0x006d417c: andi $v1, $v1, 0x40
    if (v1 == 0) goto label_0x6d41a8;                           // 0x006d4180: beqz $v1, 0x6d41a8
    /* nop */                                                   // 0x006d4184: nop 
    v0 = *(int32_t*)((s0) + 0xcb0);                             // 0x006d4188: lw $v0, 0xcb0($s0)
    v0 = v0 & 0x20;                                             // 0x006d418c: andi $v0, $v0, 0x20
    if (v0 == 0) goto label_0x6d41a0;                           // 0x006d4190: beqz $v0, 0x6d41a0
    a0 = s0;                                                    // 0x006d4194: move $a0, $s0
    v0 = 0x58;                                                  // 0x006d4198: addiu $v0, $zero, 0x58
    *(uint8_t*)((s0) + 0xc54) = v0;                             // 0x006d419c: sb $v0, 0xc54($s0)
label_0x6d41a0:
    func_006d4980();  // 6d4980                                 // 0x006d41a0: jal 0x6d4980
    /* nop */                                                   // 0x006d41a4: nop 
label_0x6d41a8:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x006d41a8: ld $ra, 0x10($sp)
label_0x6d41ac:
    s0 = *(vec128_t*)(sp);                                      // 0x006d41ac: lq $s0, 0($sp)
    return;                                                     // 0x006d41b0: jr $ra
    sp = sp + 0x20;                                             // 0x006d41b4: addiu $sp, $sp, 0x20
}