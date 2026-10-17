void func_0070fe80() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x50;                                            // 0x0070fe80: addiu $sp, $sp, -0x50
    v1 = 6;                                                     // 0x0070fe84: addiu $v1, $zero, 6
    *(uint64_t*)((sp) + 0x30) = ra;                             // 0x0070fe88: sd $ra, 0x30($sp)
    *(vec128_t*)((sp) + 0x20) = s2;                             // 0x0070fe8c: sq $s2, 0x20($sp)
    s2 = a0;                                                    // 0x0070fe90: move $s2, $a0
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x0070fe94: sq $s1, 0x10($sp)
    a0 = a1 & 0xff;                                             // 0x0070fe98: andi $a0, $a1, 0xff
    *(vec128_t*)(sp) = s0;                                      // 0x0070fe9c: sq $s0, 0($sp)
    lo = a0 / v1; hi = a0 % v1;                                 // 0x0070fea0: div $zero, $a0, $v1
    a2 = g_0024afac;  // Global at 0x0024afac (gp-0x6144)       // 0x0070fea4: lw $a2, -0x6144($gp)
    s0 = 0;                                                     // 0x0070fea8: move $s0, $zero
    a1 = hi;                                                    // 0x0070feac: mfhi $a1
    goto label_0x70fee8;                                        // 0x0070feb0: b 0x70fee8
    a0 = 0x3e;                                                  // 0x0070feb4: addiu $a0, $zero, 0x3e
label_0x70feb8:
    v1 = *(int8_t*)(a2);                                        // 0x0070feb8: lb $v1, 0($a2)
    if (v1 == 0) goto label_0x70fee4;                           // 0x0070febc: beqz $v1, 0x70fee4
    /* nop */                                                   // 0x0070fec0: nop 
    v1 = *(uint8_t*)((a2) + 3);                                 // 0x0070fec4: lbu $v1, 3($a2)
    if (v1 != a0) goto label_0x70fee4;                          // 0x0070fec8: bne $v1, $a0, 0x70fee4
    /* nop */                                                   // 0x0070fecc: nop 
    v1 = *(uint8_t*)((a2) + 4);                                 // 0x0070fed0: lbu $v1, 4($a2)
    if (v1 != a1) goto label_0x70fee4;                          // 0x0070fed4: bne $v1, $a1, 0x70fee4
    /* nop */                                                   // 0x0070fed8: nop 
    goto label_0x70fef0;                                        // 0x0070fedc: b 0x70fef0
    s0 = a2;                                                    // 0x0070fee0: move $s0, $a2
label_0x70fee4:
    a2 = *(int32_t*)((a2) + 0x1c);                              // 0x0070fee4: lw $a2, 0x1c($a2)
label_0x70fee8:
    if (a2 != 0) goto label_0x70feb8;                           // 0x0070fee8: bnez $a2, 0x70feb8
    /* nop */                                                   // 0x0070feec: nop 
label_0x70fef0:
    if (s0 == 0) goto label_0x710050;                           // 0x0070fef0: beqz $s0, 0x710050
    /* nop */                                                   // 0x0070fef4: nop 
    v0 = 0x12c;                                                 // 0x0070fef8: addiu $v0, $zero, 0x12c
    *(uint16_t*)((s0) + 0xe) = v0;                              // 0x0070fefc: sh $v0, 0xe($s0)
    a0 = *(uint8_t*)((s2) + 0xc56);                             // 0x0070ff00: lbu $a0, 0xc56($s2)
    v0 = g_0024afcc;  // Global at 0x0024afcc (gp-0x6124)       // 0x0070ff04: lw $v0, -0x6124($gp)
    at = ((unsigned)a0 < (unsigned)v0) ? 1 : 0;                 // 0x0070ff08: sltu $at, $a0, $v0
    if (at == 0) goto label_0x70ff78;                           // 0x0070ff0c: beqz $at, 0x70ff78
    v0 = 0xc42f << 16;                                          // 0x0070ff10: lui $v0, 0xc42f
    v1 = a0 << 4;                                               // 0x0070ff14: sll $v1, $a0, 4
    v0 = 0x48 << 16;                                            // 0x0070ff18: lui $v0, 0x48
    v1 = v1 + a0;                                               // 0x0070ff1c: addu $v1, $v1, $a0
    v0 = 0x0047bd30;  // v0 + -0x42d0                           // 0x0070ff20: addiu $v0, $v0, -0x42d0
    v1 = v1 << 8;                                               // 0x0070ff24: sll $v1, $v1, 8
    a0 = s2;                                                    // 0x0070ff28: move $a0, $s2
    func_00710070();  // 710070                                 // 0x0070ff2c: jal 0x710070
    a1 = v0 + v1;                                               // 0x0070ff30: addu $a1, $v0, $v1
    a1 = *(uint8_t*)((s2) + 0xc56);                             // 0x0070ff34: lbu $a1, 0xc56($s2)
    s1 = (int64_t)v0 << 0x30;                                   // 0x0070ff38: dsll32 $s1, $v0, 0x10
    v1 = 0x48 << 16;                                            // 0x0070ff3c: lui $v1, 0x48
    v0 = sp + 0x40;                                             // 0x0070ff40: addiu $v0, $sp, 0x40
    v1 = 0x0047bd68;  // v1 + -0x4298                           // 0x0070ff44: addiu $v1, $v1, -0x4298
    s1 = (int64_t)s1 >> 0x30;                                   // 0x0070ff48: dsra32 $s1, $s1, 0x10
    a0 = a1 << 4;                                               // 0x0070ff4c: sll $a0, $a1, 4
    a0 = a0 + a1;                                               // 0x0070ff50: addu $a0, $a0, $a1
    a0 = a0 << 8;                                               // 0x0070ff54: sll $a0, $a0, 8
    v1 = v1 + a0;                                               // 0x0070ff58: addu $v1, $v1, $a0
    FPU_F2 = *(float*)(v1);  // Load float                      // 0x0070ff5c: lwc1 $f2, 0($v1)
    FPU_F1 = *(float*)((v1) + 4);  // Load float                // 0x0070ff60: lwc1 $f1, 4($v1)
    FPU_F0 = *(float*)((v1) + 8);  // Load float                // 0x0070ff64: lwc1 $f0, 8($v1)
    *(float*)(v0) = FPU_F2;  // Store float                     // 0x0070ff68: swc1 $f2, 0($v0)
    *(float*)((v0) + 4) = FPU_F1;  // Store float               // 0x0070ff6c: swc1 $f1, 4($v0)
    goto label_0x70ffd0;                                        // 0x0070ff70: b 0x70ffd0
    *(float*)((v0) + 8) = FPU_F0;  // Store float               // 0x0070ff74: swc1 $f0, 8($v0)
label_0x70ff78:
    *(uint32_t*)((sp) + 0x44) = 0;                              // 0x0070ff78: sw $zero, 0x44($sp)
    *(uint32_t*)((sp) + 0x48) = v0;                             // 0x0070ff7c: sw $v0, 0x48($sp)
    FPU_F1 = *(float*)((gp) + -0x7e64);  // Load float          // 0x0070ff80: lwc1 $f1, -0x7e64($gp)
    v0 = 0x4780 << 16;                                          // 0x0070ff84: lui $v0, 0x4780
    *(uint32_t*)((sp) + 0x40) = 0;                              // 0x0070ff88: sw $zero, 0x40($sp)
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x0070ff8c: mtc1 $v0, $f0
    a0 = sp + 0x40;                                             // 0x0070ff90: addiu $a0, $sp, 0x40
    s1 = -0x8000;                                               // 0x0070ff94: addiu $s1, $zero, -0x8000
    v0 = *(uint16_t*)((s2) + 0x92);                             // 0x0070ff98: lhu $v0, 0x92($s2)
    FPU_F2 = v0;  // move to FPU (bit copy)                     // 0x0070ff9c: mtc1 $v0, $f2
    /* nop */                                                   // 0x0070ffa0: nop 
    FPU_F2 = (float)(int32_t)FPU_F2;  // int -> float           // 0x0070ffa4: cvt.s.w $f2, $f2
    FPU_F1 = FPU_F1 * FPU_F2;                                   // 0x0070ffa8: mul.s $f1, $f1, $f2
    FPU_F12 = FPU_F1 / FPU_F0;                                  // 0x0070ffac: div.s $f12, $f1, $f0
    /* nop */                                                   // 0x0070ffb0: nop 
    /* nop */                                                   // 0x0070ffb4: nop 
    func_00191970();  // 191970                                 // 0x0070ffb8: jal 0x191970
    /* nop */                                                   // 0x0070ffbc: nop 
    a0 = sp + 0x40;                                             // 0x0070ffc0: addiu $a0, $sp, 0x40
    a2 = s2 + 0x38;                                             // 0x0070ffc4: addiu $a2, $s2, 0x38
    func_003434f0();  // 3434f0                                 // 0x0070ffc8: jal 0x3434f0
    a1 = a0;                                                    // 0x0070ffcc: move $a1, $a0
label_0x70ffd0:
    v1 = (int64_t)s1 << 0x30;                                   // 0x0070ffd0: dsll32 $v1, $s1, 0x10
    v1 = (int64_t)v1 >> 0x30;                                   // 0x0070ffd4: dsra32 $v1, $v1, 0x10
    v0 = (v1 < -0x4000) ? 1 : 0;                                // 0x0070ffd8: slti $v0, $v1, -0x4000
    if (v0 != 0) goto label_0x70fff0;                           // 0x0070ffdc: bnez $v0, 0x70fff0
    v0 = sp + 0x40;                                             // 0x0070ffe0: addiu $v0, $sp, 0x40
    at = (v1 < 0x4001) ? 1 : 0;                                 // 0x0070ffe4: slti $at, $v1, 0x4001
    if (at != 0) goto label_0x71000c;                           // 0x0070ffe8: bnez $at, 0x71000c
    /* nop */                                                   // 0x0070ffec: nop 
label_0x70fff0:
    FPU_F2 = *(float*)(v0);  // Load float                      // 0x0070fff0: lwc1 $f2, 0($v0)
    FPU_F1 = *(float*)((v0) + 4);  // Load float                // 0x0070fff4: lwc1 $f1, 4($v0)
    FPU_F0 = *(float*)((v0) + 8);  // Load float                // 0x0070fff8: lwc1 $f0, 8($v0)
    *(float*)((s0) + 0xc60) = FPU_F2;  // Store float           // 0x0070fffc: swc1 $f2, 0xc60($s0)
    *(float*)((s0) + 0xc64) = FPU_F1;  // Store float           // 0x00710000: swc1 $f1, 0xc64($s0)
    goto label_0x710024;                                        // 0x00710004: b 0x710024
    *(float*)((s0) + 0xc68) = FPU_F0;  // Store float           // 0x00710008: swc1 $f0, 0xc68($s0)
label_0x71000c:
    FPU_F2 = *(float*)((s2) + 0xd18);  // Load float            // 0x0071000c: lwc1 $f2, 0xd18($s2)
    FPU_F1 = *(float*)((s2) + 0xd1c);  // Load float            // 0x00710010: lwc1 $f1, 0xd1c($s2)
    FPU_F0 = *(float*)((s2) + 0xd20);  // Load float            // 0x00710014: lwc1 $f0, 0xd20($s2)
    *(float*)((s0) + 0xc60) = FPU_F2;  // Store float           // 0x00710018: swc1 $f2, 0xc60($s0)
    *(float*)((s0) + 0xc64) = FPU_F1;  // Store float           // 0x0071001c: swc1 $f1, 0xc64($s0)
    *(float*)((s0) + 0xc68) = FPU_F0;  // Store float           // 0x00710020: swc1 $f0, 0xc68($s0)
label_0x710024:
    v1 = *(uint8_t*)((s2) + 0xc56);                             // 0x00710024: lbu $v1, 0xc56($s2)
    v0 = 2;                                                     // 0x00710028: addiu $v0, $zero, 2
    a0 = s2;                                                    // 0x0071002c: move $a0, $s2
    a1 = 5;                                                     // 0x00710030: addiu $a1, $zero, 5
    a2 = 0;                                                     // 0x00710034: move $a2, $zero
    *(uint8_t*)((s0) + 5) = v1;                                 // 0x00710038: sb $v1, 5($s0)
    *(uint8_t*)((s0) + 8) = v0;                                 // 0x0071003c: sb $v0, 8($s0)
    *(uint8_t*)((s0) + 0xb) = 0;                                // 0x00710040: sb $zero, 0xb($s0)
    *(uint8_t*)((s0) + 0xa) = 0;                                // 0x00710044: sb $zero, 0xa($s0)
    func_001b8a80();  // 1b8a80                                 // 0x00710048: jal 0x1b8a80
    *(uint8_t*)((s0) + 9) = 0;                                  // 0x0071004c: sb $zero, 9($s0)
label_0x710050:
    ra = *(int64_t*)((sp) + 0x30);                              // 0x00710050: ld $ra, 0x30($sp)
    s2 = *(vec128_t*)((sp) + 0x20);                             // 0x00710054: lq $s2, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x00710058: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x0071005c: lq $s0, 0($sp)
    return;                                                     // 0x00710060: jr $ra
    sp = sp + 0x50;                                             // 0x00710064: addiu $sp, $sp, 0x50
}