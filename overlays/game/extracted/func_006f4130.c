void func_006f4130() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x30;                                            // 0x006f4130: addiu $sp, $sp, -0x30
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x006f4134: sd $ra, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x006f4138: sq $s0, 0($sp)
    v1 = *(int16_t*)((a0) + 0x94);                              // 0x006f413c: lh $v1, 0x94($a0)
    if (v1 <= 0) goto label_0x6f4168;                           // 0x006f4140: blez $v1, 0x6f4168
    s0 = a0;                                                    // 0x006f4144: move $s0, $a0
    v1 = v1 + -0x400;                                           // 0x006f4148: addiu $v1, $v1, -0x400
    *(uint16_t*)((s0) + 0x94) = v1;                             // 0x006f414c: sh $v1, 0x94($s0)
    v1 = (int64_t)v1 << 0x30;                                   // 0x006f4150: dsll32 $v1, $v1, 0x10
    v1 = (int64_t)v1 >> 0x30;                                   // 0x006f4154: dsra32 $v1, $v1, 0x10
    if (v1 > 0) goto label_0x6f4184;                            // 0x006f4158: bgtz $v1, 0x6f4184
    /* nop */                                                   // 0x006f415c: nop 
    goto label_0x6f4184;                                        // 0x006f4160: b 0x6f4184
    *(uint16_t*)((s0) + 0x94) = 0;                              // 0x006f4164: sh $zero, 0x94($s0)
label_0x6f4168:
    v1 = v1 + 0x400;                                            // 0x006f4168: addiu $v1, $v1, 0x400
    *(uint16_t*)((s0) + 0x94) = v1;                             // 0x006f416c: sh $v1, 0x94($s0)
    v1 = (int64_t)v1 << 0x30;                                   // 0x006f4170: dsll32 $v1, $v1, 0x10
    v1 = (int64_t)v1 >> 0x30;                                   // 0x006f4174: dsra32 $v1, $v1, 0x10
    if (v1 < 0) goto label_0x6f4184;                            // 0x006f4178: bltz $v1, 0x6f4184
    /* nop */                                                   // 0x006f417c: nop 
    *(uint16_t*)((s0) + 0x94) = 0;                              // 0x006f4180: sh $zero, 0x94($s0)
label_0x6f4184:
    *(uint16_t*)((s0) + 0x90) = 0;                              // 0x006f4184: sh $zero, 0x90($s0)
    v1 = 2;                                                     // 0x006f4188: addiu $v1, $zero, 2
    a0 = *(uint8_t*)((s0) + 0xa);                               // 0x006f418c: lbu $a0, 0xa($s0)
    if (a0 == v1) goto label_0x6f4250;                          // 0x006f4190: beq $a0, $v1, 0x6f4250
    v1 = 1;                                                     // 0x006f4194: addiu $v1, $zero, 1
    if (a0 == v1) goto label_0x6f41d8;                          // 0x006f4198: beq $a0, $v1, 0x6f41d8
    /* nop */                                                   // 0x006f419c: nop 
    if (a0 == 0) goto label_0x6f41b0;                           // 0x006f41a0: beqz $a0, 0x6f41b0
    /* nop */                                                   // 0x006f41a4: nop 
    goto label_0x6f42b4;                                        // 0x006f41a8: b 0x6f42b4
    ra = *(int64_t*)((sp) + 0x10);                              // 0x006f41ac: ld $ra, 0x10($sp)
label_0x6f41b0:
    v0 = 0xc090 << 16;                                          // 0x006f41b0: lui $v0, 0xc090
    v1 = a0 + 1;                                                // 0x006f41b4: addiu $v1, $a0, 1
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x006f41b8: mtc1 $zero, $f12
    *(uint8_t*)((s0) + 0xa) = v1;                               // 0x006f41bc: sb $v1, 0xa($s0)
    FPU_F13 = v0;  // move to FPU (bit copy)                    // 0x006f41c0: mtc1 $v0, $f13
    a0 = s0 + 0xcc;                                             // 0x006f41c4: addiu $a0, $s0, 0xcc
    func_006f76e0();  // 6f76e0                                 // 0x006f41c8: jal 0x6f76e0
    FPU_F14 = FPU_F12;                                          // 0x006f41cc: mov.s $f14, $f12
    goto label_0x6f42b0;                                        // 0x006f41d0: b 0x6f42b0
    /* nop */                                                   // 0x006f41d4: nop 
label_0x6f41d8:
    v0 = 0x3f80 << 16;                                          // 0x006f41d8: lui $v0, 0x3f80
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x006f41dc: mtc1 $v0, $f12
    func_0055eb00();  // 55eb00                                 // 0x006f41e0: jal 0x55eb00
    a0 = s0;                                                    // 0x006f41e4: move $a0, $s0
    a0 = s0 + 0x38;                                             // 0x006f41e8: addiu $a0, $s0, 0x38
    a2 = s0 + 0xcc;                                             // 0x006f41ec: addiu $a2, $s0, 0xcc
    func_003434f0();  // 3434f0                                 // 0x006f41f0: jal 0x3434f0
    a1 = a0;                                                    // 0x006f41f4: move $a1, $a0
    a0 = s0 + 0x38;                                             // 0x006f41f8: addiu $a0, $s0, 0x38
    a1 = sp + 0x2f;                                             // 0x006f41fc: addiu $a1, $sp, 0x2f
    func_005f2b60();  // 5f2b60                                 // 0x006f4200: jal 0x5f2b60
    a2 = 0xff;                                                  // 0x006f4204: addiu $a2, $zero, 0xff
    v1 = 0x41b4 << 16;                                          // 0x006f4208: lui $v1, 0x41b4
    FPU_F2 = v1;  // move to FPU (bit copy)                     // 0x006f420c: mtc1 $v1, $f2
    FPU_F1 = *(float*)((s0) + 0x3c);  // Load float             // 0x006f4210: lwc1 $f1, 0x3c($s0)
    FPU_F0 = FPU_F2 + FPU_F0;                                   // 0x006f4214: add.s $f0, $f2, $f0
    FPU_cond = (FPU_F0 < FPU_F1);                               // 0x006f4218: c.lt.s $f0, $f1
    if (FPU_cond) goto label_0x6f42b0;                          // 0x006f421c: bc1t 0x6f42b0
    /* nop */                                                   // 0x006f4220: nop 
    v0 = *(uint8_t*)((s0) + 0xa);                               // 0x006f4224: lbu $v0, 0xa($s0)
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x006f4228: mtc1 $zero, $f12
    a0 = s0;                                                    // 0x006f422c: move $a0, $s0
    a1 = 8;                                                     // 0x006f4230: addiu $a1, $zero, 8
    v0 = v0 + 1;                                                // 0x006f4234: addiu $v0, $v0, 1
    func_006f7500();  // 6f7500                                 // 0x006f4238: jal 0x6f7500
    *(uint8_t*)((s0) + 0xa) = v0;                               // 0x006f423c: sb $v0, 0xa($s0)
    func_0055ef80();  // 55ef80                                 // 0x006f4240: jal 0x55ef80
    a0 = s0;                                                    // 0x006f4244: move $a0, $s0
    goto label_0x6f42b0;                                        // 0x006f4248: b 0x6f42b0
    /* nop */                                                   // 0x006f424c: nop 
label_0x6f4250:
    a0 = s0 + 0x38;                                             // 0x006f4250: addiu $a0, $s0, 0x38
    a2 = s0 + 0xcc;                                             // 0x006f4254: addiu $a2, $s0, 0xcc
    func_003434f0();  // 3434f0                                 // 0x006f4258: jal 0x3434f0
    a1 = a0;                                                    // 0x006f425c: move $a1, $a0
    a0 = s0 + 0x38;                                             // 0x006f4260: addiu $a0, $s0, 0x38
    a1 = sp + 0x2f;                                             // 0x006f4264: addiu $a1, $sp, 0x2f
    func_005f2b60();  // 5f2b60                                 // 0x006f4268: jal 0x5f2b60
    a2 = 0xff;                                                  // 0x006f426c: addiu $a2, $zero, 0xff
    FPU_F1 = *(float*)((s0) + 0x3c);  // Load float             // 0x006f4270: lwc1 $f1, 0x3c($s0)
    FPU_cond = (FPU_F0 < FPU_F1);                               // 0x006f4274: c.lt.s $f0, $f1
    if (FPU_cond) goto label_0x6f4288;                          // 0x006f4278: bc1t 0x6f4288
    v0 = 0x3f80 << 16;                                          // 0x006f427c: lui $v0, 0x3f80
    *(float*)((s0) + 0x3c) = FPU_F0;  // Store float            // 0x006f4280: swc1 $f0, 0x3c($s0)
    *(uint8_t*)((s0) + 0xbbd) = 0;                              // 0x006f4284: sb $zero, 0xbbd($s0)
label_0x6f4288:
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x006f4288: mtc1 $v0, $f12
    func_0055eb00();  // 55eb00                                 // 0x006f428c: jal 0x55eb00
    a0 = s0;                                                    // 0x006f4290: move $a0, $s0
    v1 = (int64_t)v0 << 0x38;                                   // 0x006f4294: dsll32 $v1, $v0, 0x18
    a1 = 1;                                                     // 0x006f4298: addiu $a1, $zero, 1
    v1 = (int64_t)v1 >> 0x38;                                   // 0x006f429c: dsra32 $v1, $v1, 0x18
    if (v1 != a1) goto label_0x6f42b0;                          // 0x006f42a0: bne $v1, $a1, 0x6f42b0
    a0 = s0;                                                    // 0x006f42a4: move $a0, $s0
    func_006f7030();  // 6f7030                                 // 0x006f42a8: jal 0x6f7030
    a2 = 0;                                                     // 0x006f42ac: move $a2, $zero
label_0x6f42b0:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x006f42b0: ld $ra, 0x10($sp)
label_0x6f42b4:
    s0 = *(vec128_t*)(sp);                                      // 0x006f42b4: lq $s0, 0($sp)
    return;                                                     // 0x006f42b8: jr $ra
    sp = sp + 0x30;                                             // 0x006f42bc: addiu $sp, $sp, 0x30
}