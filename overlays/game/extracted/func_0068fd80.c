void func_0068fd80() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0xa0;                                            // 0x0068fd80: addiu $sp, $sp, -0xa0
    at = 0x49 << 16;                                            // 0x0068fd84: lui $at, 0x49
    *(uint64_t*)((sp) + 0x20) = ra;                             // 0x0068fd88: sd $ra, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s0;                             // 0x0068fd8c: sq $s0, 0x10($sp)
    *(float*)(sp) = FPU_F20;  // Store float                    // 0x0068fd90: swc1 $f20, 0($sp)
    v1 = g_004912c8;  // Global at 0x004912c8                   // 0x0068fd94: lb $v1, 0x12c8($at)
    if (v1 != 0) goto label_0x68ff0c;                           // 0x0068fd98: bnez $v1, 0x68ff0c
    /* nop */                                                   // 0x0068fd9c: nop 
    if (a0 == 0) goto label_0x68ff0c;                           // 0x0068fda0: beqz $a0, 0x68ff0c
    /* nop */                                                   // 0x0068fda4: nop 
    v1 = *(int16_t*)((a0) + 0x540);                             // 0x0068fda8: lh $v1, 0x540($a0)
    if (v1 <= 0) goto label_0x68ff0c;                           // 0x0068fdac: blez $v1, 0x68ff0c
    /* nop */                                                   // 0x0068fdb0: nop 
    at = 0x3b << 16;                                            // 0x0068fdb4: lui $at, 0x3b
    v1 = g_003b31f5;  // Global at 0x003b31f5                   // 0x0068fdb8: lbu $v1, 0x31f5($at)
    if (v1 == 0) goto label_0x68fdcc;                           // 0x0068fdbc: beqz $v1, 0x68fdcc
    /* nop */                                                   // 0x0068fdc0: nop 
    goto label_0x68ff10;                                        // 0x0068fdc4: b 0x68ff10
    ra = *(int64_t*)((sp) + 0x20);                              // 0x0068fdc8: ld $ra, 0x20($sp)
label_0x68fdcc:
    a0 = *(uint8_t*)((a0) + 3);                                 // 0x0068fdcc: lbu $a0, 3($a0)
    v1 = 0x31 << 16;                                            // 0x0068fdd0: lui $v1, 0x31
    v1 = 0x003134e4;  // v1 + 0x34e4                            // 0x0068fdd4: addiu $v1, $v1, 0x34e4
    v1 = v1 + a0;                                               // 0x0068fdd8: addu $v1, $v1, $a0
    v1 = *(int8_t*)(v1);                                        // 0x0068fddc: lb $v1, 0($v1)
    if (v1 < 0) goto label_0x68ff0c;                            // 0x0068fde0: bltz $v1, 0x68ff0c
    /* nop */                                                   // 0x0068fde4: nop 
    at = (v1 < 0xf) ? 1 : 0;                                    // 0x0068fde8: slti $at, $v1, 0xf
    if (at == 0) goto label_0x68ff0c;                           // 0x0068fdec: beqz $at, 0x68ff0c
    /* nop */                                                   // 0x0068fdf0: nop 
    v0 = 0x31 << 16;                                            // 0x0068fdf4: lui $v0, 0x31
    a1 = 0x31 << 16;                                            // 0x0068fdf8: lui $a1, 0x31
    FPU_F0 = v1;  // move to FPU (bit copy)                     // 0x0068fdfc: mtc1 $v1, $f0
    v0 = 0x003134e8;  // v0 + 0x34e8                            // 0x0068fe00: addiu $v0, $v0, 0x34e8
    v0 = v0 + a0;                                               // 0x0068fe04: addu $v0, $v0, $a0
    a1 = 0x003132e8;  // a1 + 0x32e8                            // 0x0068fe08: addiu $a1, $a1, 0x32e8
    s0 = *(int8_t*)(v0);                                        // 0x0068fe0c: lb $s0, 0($v0)
    FPU_F20 = (float)(int32_t)FPU_F0;  // int -> float          // 0x0068fe10: cvt.s.w $f20, $f0
    a0 = sp + 0x30;                                             // 0x0068fe14: addiu $a0, $sp, 0x30
    func_00107ab8();  // 107ab8                                 // 0x0068fe18: jal 0x107ab8
    a2 = 0x68;                                                  // 0x0068fe1c: addiu $a2, $zero, 0x68
    v0 = 0x40e0 << 16;                                          // 0x0068fe20: lui $v0, 0x40e0
    FPU_F1 = v0;  // move to FPU (bit copy)                     // 0x0068fe24: mtc1 $v0, $f1
    /* nop */                                                   // 0x0068fe28: nop 
    FPU_cond = (FPU_F20 <= FPU_F1);                             // 0x0068fe2c: c.le.s $f20, $f1
    if (!FPU_cond) goto label_0x68fe58;                         // 0x0068fe30: bc1f 0x68fe58
    v0 = 0x4160 << 16;                                          // 0x0068fe34: lui $v0, 0x4160
    /* nop */                                                   // 0x0068fe38: nop 
    /* nop */                                                   // 0x0068fe3c: nop 
    FPU_F7 = FPU_F20 / FPU_F1;                                  // 0x0068fe40: div.s $f7, $f20, $f1
    /* nop */                                                   // 0x0068fe44: nop 
    /* nop */                                                   // 0x0068fe48: nop 
    goto label_0x68fe68;                                        // 0x0068fe4c: b 0x68fe68
    /* nop */                                                   // 0x0068fe50: nop 
    v0 = 0x4160 << 16;                                          // 0x0068fe54: lui $v0, 0x4160
label_0x68fe58:
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x0068fe58: mtc1 $v0, $f0
    /* nop */                                                   // 0x0068fe5c: nop 
    FPU_F0 = FPU_F0 - FPU_F20;                                  // 0x0068fe60: sub.s $f0, $f0, $f20
    FPU_F7 = FPU_F0 / FPU_F1;                                   // 0x0068fe64: div.s $f7, $f0, $f1
label_0x68fe68:
    a0 = (int64_t)s0 << 0x38;                                   // 0x0068fe68: dsll32 $a0, $s0, 0x18
    v1 = 0x73 << 16;                                            // 0x0068fe6c: lui $v1, 0x73
    a0 = (int64_t)a0 >> 0x38;                                   // 0x0068fe70: dsra32 $a0, $a0, 0x18
    v1 = 0x0072db00;  // v1 + -0x2500                           // 0x0068fe74: addiu $v1, $v1, -0x2500
    v0 = a0 << 1;                                               // 0x0068fe78: sll $v0, $a0, 1
    a0 = v0 + a0;                                               // 0x0068fe7c: addu $a0, $v0, $a0
    a1 = a0 << 2;                                               // 0x0068fe80: sll $a1, $a0, 2
    v0 = 0x73 << 16;                                            // 0x0068fe84: lui $v0, 0x73
    a0 = v1 + a1;                                               // 0x0068fe88: addu $a0, $v1, $a1
    v0 = 0x0072db04;  // v0 + -0x24fc                           // 0x0068fe8c: addiu $v0, $v0, -0x24fc
    FPU_F6 = *(float*)(a0);  // Load float                      // 0x0068fe90: lwc1 $f6, 0($a0)
    v1 = v0 + a1;                                               // 0x0068fe94: addu $v1, $v0, $a1
    v0 = 0x73 << 16;                                            // 0x0068fe98: lui $v0, 0x73
    v0 = 0x0072db08;  // v0 + -0x24f8                           // 0x0068fe9c: addiu $v0, $v0, -0x24f8
    v0 = v0 + a1;                                               // 0x0068fea0: addu $v0, $v0, $a1
    FPU_F5 = *(float*)((sp) + 0x34);  // Load float             // 0x0068fea4: lwc1 $f5, 0x34($sp)
    a1 = sp + 0x30;                                             // 0x0068fea8: addiu $a1, $sp, 0x30
    FPU_F4 = *(float*)((sp) + 0x38);  // Load float             // 0x0068feac: lwc1 $f4, 0x38($sp)
    FPU_F6 = FPU_F7 * FPU_F6;                                   // 0x0068feb0: mul.s $f6, $f7, $f6
    a0 = 0x5a;                                                  // 0x0068feb4: addiu $a0, $zero, 0x5a
    FPU_F5 = FPU_F5 + FPU_F6;                                   // 0x0068feb8: add.s $f5, $f5, $f6
    *(float*)((sp) + 0x34) = FPU_F5;  // Store float            // 0x0068febc: swc1 $f5, 0x34($sp)
    FPU_F5 = *(float*)(v1);  // Load float                      // 0x0068fec0: lwc1 $f5, 0($v1)
    FPU_F2 = *(float*)((sp) + 0x54);  // Load float             // 0x0068fec4: lwc1 $f2, 0x54($sp)
    FPU_F1 = *(float*)((sp) + 0x58);  // Load float             // 0x0068fec8: lwc1 $f1, 0x58($sp)
    FPU_F3 = *(float*)((sp) + 0x3c);  // Load float             // 0x0068fecc: lwc1 $f3, 0x3c($sp)
    FPU_F0 = *(float*)((sp) + 0x5c);  // Load float             // 0x0068fed0: lwc1 $f0, 0x5c($sp)
    FPU_F5 = FPU_F7 * FPU_F5;                                   // 0x0068fed4: mul.s $f5, $f7, $f5
    FPU_F4 = FPU_F4 + FPU_F5;                                   // 0x0068fed8: add.s $f4, $f4, $f5
    *(float*)((sp) + 0x38) = FPU_F4;  // Store float            // 0x0068fedc: swc1 $f4, 0x38($sp)
    FPU_F4 = *(float*)(v0);  // Load float                      // 0x0068fee0: lwc1 $f4, 0($v0)
    FPU_F1 = FPU_F1 + FPU_F5;                                   // 0x0068fee4: add.s $f1, $f1, $f5
    FPU_F2 = FPU_F2 + FPU_F6;                                   // 0x0068fee8: add.s $f2, $f2, $f6
    FPU_F4 = FPU_F7 * FPU_F4;                                   // 0x0068feec: mul.s $f4, $f7, $f4
    *(float*)((sp) + 0x58) = FPU_F1;  // Store float            // 0x0068fef0: swc1 $f1, 0x58($sp)
    FPU_F1 = FPU_F3 + FPU_F4;                                   // 0x0068fef4: add.s $f1, $f3, $f4
    FPU_F0 = FPU_F0 + FPU_F4;                                   // 0x0068fef8: add.s $f0, $f0, $f4
    *(float*)((sp) + 0x54) = FPU_F2;  // Store float            // 0x0068fefc: swc1 $f2, 0x54($sp)
    *(float*)((sp) + 0x3c) = FPU_F1;  // Store float            // 0x0068ff00: swc1 $f1, 0x3c($sp)
    func_001aefd0();  // 1aefd0                                 // 0x0068ff04: jal 0x1aefd0
    *(float*)((sp) + 0x5c) = FPU_F0;  // Store float            // 0x0068ff08: swc1 $f0, 0x5c($sp)
label_0x68ff0c:
    ra = *(int64_t*)((sp) + 0x20);                              // 0x0068ff0c: ld $ra, 0x20($sp)
label_0x68ff10:
    FPU_F20 = *(float*)(sp);  // Load float                     // 0x0068ff10: lwc1 $f20, 0($sp)
    s0 = *(vec128_t*)((sp) + 0x10);                             // 0x0068ff14: lq $s0, 0x10($sp)
    return;                                                     // 0x0068ff18: jr $ra
    sp = sp + 0xa0;                                             // 0x0068ff1c: addiu $sp, $sp, 0xa0
}