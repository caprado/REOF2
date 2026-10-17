void func_00679990() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x40;                                            // 0x00679990: addiu $sp, $sp, -0x40
    v0 = 0x72 << 16;                                            // 0x00679994: lui $v0, 0x72
    *(uint64_t*)((sp) + 0x20) = ra;                             // 0x00679998: sd $ra, 0x20($sp)
    v0 = 0x00726a80;  // v0 + 0x6a80                            // 0x0067999c: addiu $v0, $v0, 0x6a80
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x006799a0: sq $s1, 0x10($sp)
    a1 = sp + 0x30;                                             // 0x006799a4: addiu $a1, $sp, 0x30
    *(vec128_t*)(sp) = s0;                                      // 0x006799a8: sq $s0, 0($sp)
    s1 = a0;                                                    // 0x006799ac: move $s1, $a0
    v1 = g_00726a80;  // Global at 0x00726a80                   // 0x006799b0: ld $v1, 0($v0)
    FPU_F1 = *(float*)((v0) + 8);  // Load float                // 0x006799b4: lwc1 $f1, 8($v0)
    s0 = *(int32_t*)((a0) + 0x24);                              // 0x006799b8: lw $s0, 0x24($a0)
    v0 = 0x4780 << 16;                                          // 0x006799bc: lui $v0, 0x4780
    *(uint64_t*)(a1) = v1;                                      // 0x006799c0: sd $v1, 0($a1)
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x006799c4: mtc1 $v0, $f0
    /* nop */                                                   // 0x006799c8: nop 
    *(float*)((a1) + 8) = FPU_F1;  // Store float               // 0x006799cc: swc1 $f1, 8($a1)
    v0 = *(uint16_t*)((a0) + 0x92);                             // 0x006799d0: lhu $v0, 0x92($a0)
    FPU_F1 = *(float*)((gp) + -0x7e10);  // Load float          // 0x006799d4: lwc1 $f1, -0x7e10($gp)
    FPU_F2 = v0;  // move to FPU (bit copy)                     // 0x006799d8: mtc1 $v0, $f2
    a0 = a1;                                                    // 0x006799dc: move $a0, $a1
    FPU_F2 = (float)(int32_t)FPU_F2;  // int -> float           // 0x006799e0: cvt.s.w $f2, $f2
    FPU_F1 = FPU_F1 * FPU_F2;                                   // 0x006799e4: mul.s $f1, $f1, $f2
    FPU_F12 = FPU_F1 / FPU_F0;                                  // 0x006799e8: div.s $f12, $f1, $f0
    /* nop */                                                   // 0x006799ec: nop 
    /* nop */                                                   // 0x006799f0: nop 
    func_00191970();  // 191970                                 // 0x006799f4: jal 0x191970
    /* nop */                                                   // 0x006799f8: nop 
    FPU_F1 = *(float*)((s0) + 0x38);  // Load float             // 0x006799fc: lwc1 $f1, 0x38($s0)
    a1 = 5;                                                     // 0x00679a00: addiu $a1, $zero, 5
    FPU_F0 = *(float*)((sp) + 0x30);  // Load float             // 0x00679a04: lwc1 $f0, 0x30($sp)
    FPU_F0 = FPU_F1 + FPU_F0;                                   // 0x00679a08: add.s $f0, $f1, $f0
    *(float*)((s1) + 0x38) = FPU_F0;  // Store float            // 0x00679a0c: swc1 $f0, 0x38($s1)
    FPU_F1 = *(float*)((s0) + 0x40);  // Load float             // 0x00679a10: lwc1 $f1, 0x40($s0)
    FPU_F0 = *(float*)((sp) + 0x38);  // Load float             // 0x00679a14: lwc1 $f0, 0x38($sp)
    FPU_F0 = FPU_F1 + FPU_F0;                                   // 0x00679a18: add.s $f0, $f1, $f0
    *(float*)((s1) + 0x40) = FPU_F0;  // Store float            // 0x00679a1c: swc1 $f0, 0x40($s1)
    v1 = *(uint8_t*)((s1) + 0xb36);                             // 0x00679a20: lbu $v1, 0xb36($s1)
    if (v1 != a1) goto label_0x679a54;                          // 0x00679a24: bne $v1, $a1, 0x679a54
    /* nop */                                                   // 0x00679a28: nop 
    v1 = 3;                                                     // 0x00679a2c: addiu $v1, $zero, 3
    a0 = 0x64;                                                  // 0x00679a30: addiu $a0, $zero, 0x64
    *(uint8_t*)((s1) + 8) = v1;                                 // 0x00679a34: sb $v1, 8($s1)
    *(uint8_t*)((s1) + 9) = a1;                                 // 0x00679a38: sb $a1, 9($s1)
    v1 = 1;                                                     // 0x00679a3c: addiu $v1, $zero, 1
    *(uint8_t*)((s1) + 0xa) = 0;                                // 0x00679a40: sb $zero, 0xa($s1)
    *(uint8_t*)((s1) + 0xb) = 0;                                // 0x00679a44: sb $zero, 0xb($s1)
    *(uint16_t*)((s1) + 0x10) = a0;                             // 0x00679a48: sh $a0, 0x10($s1)
    goto label_0x679b44;                                        // 0x00679a4c: b 0x679b44
    *(uint16_t*)((s1) + 0xe) = v1;                              // 0x00679a50: sh $v1, 0xe($s1)
label_0x679a54:
    v0 = 4;                                                     // 0x00679a54: addiu $v0, $zero, 4
    if (v1 != v0) goto label_0x679a80;                          // 0x00679a58: bne $v1, $v0, 0x679a80
    v0 = 6;                                                     // 0x00679a5c: addiu $v0, $zero, 6
    v0 = 6;                                                     // 0x00679a60: addiu $v0, $zero, 6
    a0 = s1;                                                    // 0x00679a64: move $a0, $s1
    *(uint8_t*)((s1) + 0xa) = v0;                               // 0x00679a68: sb $v0, 0xa($s1)
    a1 = 0x2b;                                                  // 0x00679a6c: addiu $a1, $zero, 0x2b
    func_00686670();  // 686670                                 // 0x00679a70: jal 0x686670
    a2 = 0;                                                     // 0x00679a74: move $a2, $zero
    goto label_0x679b48;                                        // 0x00679a78: b 0x679b48
    ra = *(int64_t*)((sp) + 0x20);                              // 0x00679a7c: ld $ra, 0x20($sp)
label_0x679a80:
    if (v1 != v0) goto label_0x679aa4;                          // 0x00679a80: bne $v1, $v0, 0x679aa4
    /* nop */                                                   // 0x00679a84: nop 
    *(uint8_t*)((s1) + 0xa) = v0;                               // 0x00679a88: sb $v0, 0xa($s1)
    a0 = s1;                                                    // 0x00679a8c: move $a0, $s1
    a1 = 0x2e;                                                  // 0x00679a90: addiu $a1, $zero, 0x2e
    func_00686670();  // 686670                                 // 0x00679a94: jal 0x686670
    a2 = 0;                                                     // 0x00679a98: move $a2, $zero
    goto label_0x679b44;                                        // 0x00679a9c: b 0x679b44
    /* nop */                                                   // 0x00679aa0: nop 
label_0x679aa4:
    v0 = 0x3f80 << 16;                                          // 0x00679aa4: lui $v0, 0x3f80
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x00679aa8: mtc1 $v0, $f12
    func_0055eb00();  // 55eb00                                 // 0x00679aac: jal 0x55eb00
    a0 = s1;                                                    // 0x00679ab0: move $a0, $s1
    a0 = (int64_t)v0 << 0x38;                                   // 0x00679ab4: dsll32 $a0, $v0, 0x18
    v1 = 2;                                                     // 0x00679ab8: addiu $v1, $zero, 2
    a0 = (int64_t)a0 >> 0x38;                                   // 0x00679abc: dsra32 $a0, $a0, 0x18
    if (a0 != v1) goto label_0x679b44;                          // 0x00679ac0: bne $a0, $v1, 0x679b44
    /* nop */                                                   // 0x00679ac4: nop 
    v0 = *(int16_t*)((s1) + 0xe);                               // 0x00679ac8: lh $v0, 0xe($s1)
    v0 = v0 + -1;                                               // 0x00679acc: addiu $v0, $v0, -1
    *(uint16_t*)((s1) + 0xe) = v0;                              // 0x00679ad0: sh $v0, 0xe($s1)
    v0 = (int64_t)v0 << 0x30;                                   // 0x00679ad4: dsll32 $v0, $v0, 0x10
    v0 = (int64_t)v0 >> 0x30;                                   // 0x00679ad8: dsra32 $v0, $v0, 0x10
    if (v0 >= 0) goto label_0x679b04;                           // 0x00679adc: bgez $v0, 0x679b04
    v0 = 7;                                                     // 0x00679ae0: addiu $v0, $zero, 7
    a0 = s1;                                                    // 0x00679ae4: move $a0, $s1
    *(uint8_t*)((s1) + 0xa) = v0;                               // 0x00679ae8: sb $v0, 0xa($s1)
    a1 = 0x2d;                                                  // 0x00679aec: addiu $a1, $zero, 0x2d
    *(uint8_t*)((s0) + 0xb36) = v1;                             // 0x00679af0: sb $v1, 0xb36($s0)
    func_00686670();  // 686670                                 // 0x00679af4: jal 0x686670
    a2 = 0;                                                     // 0x00679af8: move $a2, $zero
    goto label_0x679b44;                                        // 0x00679afc: b 0x679b44
    /* nop */                                                   // 0x00679b00: nop 
label_0x679b04:
    v0 = *(int16_t*)((s1) + 0xe);                               // 0x00679b04: lh $v0, 0xe($s1)
    v0 = v0 & 1;                                                // 0x00679b08: andi $v0, $v0, 1
    if (v0 == 0) goto label_0x679b2c;                           // 0x00679b0c: beqz $v0, 0x679b2c
    a0 = s1;                                                    // 0x00679b10: move $a0, $s1
    a0 = s1;                                                    // 0x00679b14: move $a0, $s1
    a1 = 0x29;                                                  // 0x00679b18: addiu $a1, $zero, 0x29
    func_00686670();  // 686670                                 // 0x00679b1c: jal 0x686670
    a2 = 0;                                                     // 0x00679b20: move $a2, $zero
    goto label_0x679b3c;                                        // 0x00679b24: b 0x679b3c
    a0 = s1;                                                    // 0x00679b28: move $a0, $s1
label_0x679b2c:
    a1 = 0x2a;                                                  // 0x00679b2c: addiu $a1, $zero, 0x2a
    func_00686670();  // 686670                                 // 0x00679b30: jal 0x686670
    a2 = 0;                                                     // 0x00679b34: move $a2, $zero
    a0 = s1;                                                    // 0x00679b38: move $a0, $s1
label_0x679b3c:
    func_0055efb0();  // 55efb0                                 // 0x00679b3c: jal 0x55efb0
    /* nop */                                                   // 0x00679b40: nop 
label_0x679b44:
    ra = *(int64_t*)((sp) + 0x20);                              // 0x00679b44: ld $ra, 0x20($sp)
label_0x679b48:
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x00679b48: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x00679b4c: lq $s0, 0($sp)
    return;                                                     // 0x00679b50: jr $ra
    sp = sp + 0x40;                                             // 0x00679b54: addiu $sp, $sp, 0x40
}