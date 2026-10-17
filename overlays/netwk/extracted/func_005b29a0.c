void func_005b29a0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x005b29a0: addiu $sp, $sp, -0x20
    v1 = 1;                                                     // 0x005b29a4: addiu $v1, $zero, 1
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x005b29a8: sd $ra, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x005b29ac: sq $s0, 0($sp)
    s0 = a0;                                                    // 0x005b29b0: move $s0, $a0
    a0 = *(int8_t*)((a0) + 4);                                  // 0x005b29b4: lb $a0, 4($a0)
    if (a0 == v1) goto label_0x5b29fc;                          // 0x005b29b8: beq $a0, $v1, 0x5b29fc
    /* nop */                                                   // 0x005b29bc: nop 
    if (a0 == 0) goto label_0x5b29d0;                           // 0x005b29c0: beqz $a0, 0x5b29d0
    /* nop */                                                   // 0x005b29c4: nop 
    goto label_0x5b2b70;                                        // 0x005b29c8: b 0x5b2b70
    ra = *(int64_t*)((sp) + 0x10);                              // 0x005b29cc: ld $ra, 0x10($sp)
label_0x5b29d0:
    v0 = a0 + 1;                                                // 0x005b29d0: addiu $v0, $a0, 1
    v1 = 0x14;                                                  // 0x005b29d4: addiu $v1, $zero, 0x14
    *(uint8_t*)((s0) + 4) = v0;                                 // 0x005b29d8: sb $v0, 4($s0)
    *(uint8_t*)((s0) + 8) = v1;                                 // 0x005b29dc: sb $v1, 8($s0)
    v0 = -1;                                                    // 0x005b29e0: addiu $v0, $zero, -1
    *(uint8_t*)((s0) + 9) = 0;                                  // 0x005b29e4: sb $zero, 9($s0)
    *(uint8_t*)((s0) + 0xa) = v0;                               // 0x005b29e8: sb $v0, 0xa($s0)
    *(uint16_t*)((s0) + 0x3a) = 0;                              // 0x005b29ec: sh $zero, 0x3a($s0)
    v0 = *(uint16_t*)((s0) + 0x24);                             // 0x005b29f0: lhu $v0, 0x24($s0)
    v0 = v0 | 0x80;                                             // 0x005b29f4: ori $v0, $v0, 0x80
    *(uint16_t*)((s0) + 0x24) = v0;                             // 0x005b29f8: sh $v0, 0x24($s0)
label_0x5b29fc:
    a0 = 0x60 << 16;                                            // 0x005b29fc: lui $a0, 0x60
    a1 = 0x32;                                                  // 0x005b2a00: addiu $a1, $zero, 0x32
    func_005b25f0();  // 5b25f0                                 // 0x005b2a04: jal 0x5b25f0
    a0 = 0x005fd380;  // a0 + -0x2c80                           // 0x005b2a08: addiu $a0, $a0, -0x2c80
    at = 0x63 << 16;                                            // 0x005b2a0c: lui $at, 0x63
    v1 = 0x69 << 16;                                            // 0x005b2a10: lui $v1, 0x69
    a1 = g_0062e6f0;  // Global at 0x0062e6f0                   // 0x005b2a14: lb $a1, -0x1910($at)
    v1 = 0x00696448;  // v1 + 0x6448                            // 0x005b2a18: addiu $v1, $v1, 0x6448
    at = 0x63 << 16;                                            // 0x005b2a1c: lui $at, 0x63
    a0 = g_0062e6ef;  // Global at 0x0062e6ef                   // 0x005b2a20: lb $a0, -0x1911($at)
    a1 = a1 + a0;                                               // 0x005b2a24: addu $a1, $a1, $a0
    a0 = a1 << 1;                                               // 0x005b2a28: sll $a0, $a1, 1
    a0 = a0 + a1;                                               // 0x005b2a2c: addu $a0, $a0, $a1
    a0 = a0 << 4;                                               // 0x005b2a30: sll $a0, $a0, 4
    v1 = v1 + a0;                                               // 0x005b2a34: addu $v1, $v1, $a0
    v1 = *(int32_t*)(v1);                                       // 0x005b2a38: lw $v1, 0($v1)
    at = ((unsigned)v1 < (unsigned)2) ? 1 : 0;                  // 0x005b2a3c: sltiu $at, $v1, 2
    if (at != 0) goto label_0x5b2a50;                           // 0x005b2a40: bnez $at, 0x5b2a50
    v1 = -1;                                                    // 0x005b2a44: addiu $v1, $zero, -1
    goto label_0x5b2a84;                                        // 0x005b2a48: b 0x5b2a84
    *(uint8_t*)((s0) + 1) = 0;                                  // 0x005b2a4c: sb $zero, 1($s0)
label_0x5b2a50:
    if (v0 != v1) goto label_0x5b2a64;                          // 0x005b2a50: bne $v0, $v1, 0x5b2a64
    /* nop */                                                   // 0x005b2a54: nop 
    v0 = 1;                                                     // 0x005b2a58: addiu $v0, $zero, 1
    goto label_0x5b2a84;                                        // 0x005b2a5c: b 0x5b2a84
    *(uint8_t*)((s0) + 1) = v0;                                 // 0x005b2a60: sb $v0, 1($s0)
label_0x5b2a64:
    v1 = 0x32;                                                  // 0x005b2a64: addiu $v1, $zero, 0x32
    v0 = v1 - v0;                                               // 0x005b2a68: subu $v0, $v1, $v0
    if (v0 != 0) goto label_0x5b2a7c;                           // 0x005b2a6c: bnez $v0, 0x5b2a7c
    /* nop */                                                   // 0x005b2a70: nop 
    goto label_0x5b2a84;                                        // 0x005b2a74: b 0x5b2a84
    *(uint8_t*)((s0) + 1) = 0;                                  // 0x005b2a78: sb $zero, 1($s0)
label_0x5b2a7c:
    v0 = 1;                                                     // 0x005b2a7c: addiu $v0, $zero, 1
    *(uint8_t*)((s0) + 1) = v0;                                 // 0x005b2a80: sb $v0, 1($s0)
label_0x5b2a84:
    at = 0x63 << 16;                                            // 0x005b2a84: lui $at, 0x63
    v0 = 0x5f << 16;                                            // 0x005b2a88: lui $v0, 0x5f
    v1 = g_0062e6ef;  // Global at 0x0062e6ef                   // 0x005b2a8c: lb $v1, -0x1911($at)
    v0 = 0x005e8920;  // v0 + -0x76e0                           // 0x005b2a90: addiu $v0, $v0, -0x76e0
    v1 = v1 << 1;                                               // 0x005b2a94: sll $v1, $v1, 1
    v0 = v0 + v1;                                               // 0x005b2a98: addu $v0, $v0, $v1
    v0 = *(int16_t*)(v0);                                       // 0x005b2a9c: lh $v0, 0($v0)
    *(uint16_t*)((s0) + 0x28) = v0;                             // 0x005b2aa0: sh $v0, 0x28($s0)
    v0 = *(uint16_t*)((s0) + 0x3a);                             // 0x005b2aa4: lhu $v0, 0x3a($s0)
    v0 = v0 + 0x400;                                            // 0x005b2aa8: addiu $v0, $v0, 0x400
    *(uint16_t*)((s0) + 0x3a) = v0;                             // 0x005b2aac: sh $v0, 0x3a($s0)
    v0 = *(uint16_t*)((s0) + 0x3a);                             // 0x005b2ab0: lhu $v0, 0x3a($s0)
    v0 = v0 & 0x7fff;                                           // 0x005b2ab4: andi $v0, $v0, 0x7fff
    *(uint16_t*)((s0) + 0x3a) = v0;                             // 0x005b2ab8: sh $v0, 0x3a($s0)
    v0 = *(int8_t*)((s0) + 9);                                  // 0x005b2abc: lb $v0, 9($s0)
    if (v0 == 0) goto label_0x5b2ad0;                           // 0x005b2ac0: beqz $v0, 0x5b2ad0
    v0 = 0x4000;                                                // 0x005b2ac4: addiu $v0, $zero, 0x4000
    *(uint16_t*)((s0) + 0x3a) = v0;                             // 0x005b2ac8: sh $v0, 0x3a($s0)
    *(uint8_t*)((s0) + 9) = 0;                                  // 0x005b2acc: sb $zero, 9($s0)
label_0x5b2ad0:
    v1 = *(uint16_t*)((s0) + 0x3a);                             // 0x005b2ad0: lhu $v1, 0x3a($s0)
    v0 = 0x4780 << 16;                                          // 0x005b2ad4: lui $v0, 0x4780
    FPU_F1 = *(float*)((gp) + -0x7e10);  // Load float          // 0x005b2ad8: lwc1 $f1, -0x7e10($gp)
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x005b2adc: mtc1 $v0, $f0
    FPU_F2 = v1;  // move to FPU (bit copy)                     // 0x005b2ae0: mtc1 $v1, $f2
    /* nop */                                                   // 0x005b2ae4: nop 
    FPU_F2 = (float)(int32_t)FPU_F2;  // int -> float           // 0x005b2ae8: cvt.s.w $f2, $f2
    FPU_F1 = FPU_F1 * FPU_F2;                                   // 0x005b2aec: mul.s $f1, $f1, $f2
    FPU_F12 = FPU_F1 / FPU_F0;                                  // 0x005b2af0: div.s $f12, $f1, $f0
    /* nop */                                                   // 0x005b2af4: nop 
    /* nop */                                                   // 0x005b2af8: nop 
    func_00191f40();  // 191f40                                 // 0x005b2afc: jal 0x191f40
    /* nop */                                                   // 0x005b2b00: nop 
    v1 = 0x437f << 16;                                          // 0x005b2b04: lui $v1, 0x437f
    a0 = *(int32_t*)((s0) + 0x2c);                              // 0x005b2b08: lw $a0, 0x2c($s0)
    FPU_F2 = v1;  // move to FPU (bit copy)                     // 0x005b2b0c: mtc1 $v1, $f2
    /* nop */                                                   // 0x005b2b10: nop 
    FPU_F0 = FPU_F2 * FPU_F0;                                   // 0x005b2b14: mul.s $f0, $f2, $f0
    v1 = 0x4f00 << 16;                                          // 0x005b2b18: lui $v1, 0x4f00
    FPU_F1 = v1;  // move to FPU (bit copy)                     // 0x005b2b1c: mtc1 $v1, $f1
    v1 = (int64_t)a0 << 0x28;                                   // 0x005b2b20: dsll32 $v1, $a0, 8
    v1 = (uint64_t)v1 >> 0x28;                                  // 0x005b2b24: dsrl32 $v1, $v1, 8
    FPU_cond = (FPU_F1 <= FPU_F0);                              // 0x005b2b28: c.le.s $f1, $f0
    if (FPU_cond) goto label_0x5b2b44;                          // 0x005b2b2c: bc1t 0x5b2b44
    *(uint32_t*)((s0) + 0x2c) = v1;                             // 0x005b2b30: sw $v1, 0x2c($s0)
    FPU_F0 = (int32_t)FPU_F0;  // float -> int                  // 0x005b2b34: cvt.w.s $f0, $f0
    a0 = FPU_F0;  // move from FPU (bit copy)                   // 0x005b2b38: mfc1 $a0, $f0
    goto label_0x5b2b60;                                        // 0x005b2b3c: b 0x5b2b60
    v1 = *(int32_t*)((s0) + 0x2c);                              // 0x005b2b40: lw $v1, 0x2c($s0)
label_0x5b2b44:
    FPU_F0 = FPU_F0 - FPU_F1;                                   // 0x005b2b44: sub.s $f0, $f0, $f1
    v1 = 0x8000 << 16;                                          // 0x005b2b48: lui $v1, 0x8000
    FPU_F0 = (int32_t)FPU_F0;  // float -> int                  // 0x005b2b4c: cvt.w.s $f0, $f0
    a0 = FPU_F0;  // move from FPU (bit copy)                   // 0x005b2b50: mfc1 $a0, $f0
    /* nop */                                                   // 0x005b2b54: nop 
    a0 = a0 | v1;                                               // 0x005b2b58: or $a0, $a0, $v1
    v1 = *(int32_t*)((s0) + 0x2c);                              // 0x005b2b5c: lw $v1, 0x2c($s0)
label_0x5b2b60:
    a0 = a0 << 0x18;                                            // 0x005b2b60: sll $a0, $a0, 0x18
    v1 = v1 | a0;                                               // 0x005b2b64: or $v1, $v1, $a0
    *(uint32_t*)((s0) + 0x2c) = v1;                             // 0x005b2b68: sw $v1, 0x2c($s0)
    ra = *(int64_t*)((sp) + 0x10);                              // 0x005b2b6c: ld $ra, 0x10($sp)
label_0x5b2b70:
    s0 = *(vec128_t*)(sp);                                      // 0x005b2b70: lq $s0, 0($sp)
    return;                                                     // 0x005b2b74: jr $ra
    sp = sp + 0x20;                                             // 0x005b2b78: addiu $sp, $sp, 0x20
}