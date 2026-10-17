void func_00701870() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x00701870: addiu $sp, $sp, -0x20
    a1 = 0xb;                                                   // 0x00701874: addiu $a1, $zero, 0xb
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x00701878: sd $ra, 0x10($sp)
    v1 = 0xff;                                                  // 0x0070187c: addiu $v1, $zero, 0xff
    *(vec128_t*)(sp) = s0;                                      // 0x00701880: sq $s0, 0($sp)
    t0 = 3;                                                     // 0x00701884: addiu $t0, $zero, 3
    *(uint16_t*)((a0) + 0x546) = a1;                            // 0x00701888: sh $a1, 0x546($a0)
    *(uint8_t*)((a0) + 0x32) = v1;                              // 0x0070188c: sb $v1, 0x32($a0)
    v1 = *(int32_t*)((a0) + 0xcb0);                             // 0x00701890: lw $v1, 0xcb0($a0)
    v1 = v1 | 1;                                                // 0x00701894: ori $v1, $v1, 1
    *(uint32_t*)((a0) + 0xcb0) = v1;                            // 0x00701898: sw $v1, 0xcb0($a0)
    v1 = *(uint8_t*)((a0) + 0xa);                               // 0x0070189c: lbu $v1, 0xa($a0)
    if (v1 == t0) goto label_0x701a28;                          // 0x007018a0: beq $v1, $t0, 0x701a28
    s0 = a0;                                                    // 0x007018a4: move $s0, $a0
    a3 = 2;                                                     // 0x007018a8: addiu $a3, $zero, 2
    if (v1 == a3) goto label_0x701a00;                          // 0x007018ac: beq $v1, $a3, 0x701a00
    a2 = 1;                                                     // 0x007018b0: addiu $a2, $zero, 1
    if (v1 == a2) goto label_0x7019b4;                          // 0x007018b4: beq $v1, $a2, 0x7019b4
    /* nop */                                                   // 0x007018b8: nop 
    if (v1 == 0) goto label_0x7018cc;                           // 0x007018bc: beqz $v1, 0x7018cc
    /* nop */                                                   // 0x007018c0: nop 
    goto label_0x701a60;                                        // 0x007018c4: b 0x701a60
    ra = *(int64_t*)((sp) + 0x10);                              // 0x007018c8: ld $ra, 0x10($sp)
label_0x7018cc:
    v1 = v1 + 1;                                                // 0x007018cc: addiu $v1, $v1, 1
    v0 = 0x76 << 16;                                            // 0x007018d0: lui $v0, 0x76
    *(uint8_t*)((s0) + 0xa) = v1;                               // 0x007018d4: sb $v1, 0xa($s0)
    v0 = 0x00760654;  // v0 + 0x654                             // 0x007018d8: addiu $v0, $v0, 0x654
    *(uint8_t*)((s0) + 0xb) = 0;                                // 0x007018dc: sb $zero, 0xb($s0)
    *(uint8_t*)((s0) + 1) = a2;                                 // 0x007018e0: sb $a2, 1($s0)
    *(uint8_t*)((s0) + 0x54f) = a2;                             // 0x007018e4: sb $a2, 0x54f($s0)
    *(uint8_t*)((s0) + 0xab8) = 0;                              // 0x007018e8: sb $zero, 0xab8($s0)
    *(uint8_t*)((s0) + 0xab9) = 0;                              // 0x007018ec: sb $zero, 0xab9($s0)
    a0 = *(uint8_t*)((s0) + 0xbb0);                             // 0x007018f0: lbu $a0, 0xbb0($s0)
    v1 = a0 << 1;                                               // 0x007018f4: sll $v1, $a0, 1
    v1 = v1 + a0;                                               // 0x007018f8: addu $v1, $v1, $a0
    v1 = v1 << 5;                                               // 0x007018fc: sll $v1, $v1, 5
    v0 = v0 + v1;                                               // 0x00701900: addu $v0, $v0, $v1
    a1 = *(uint8_t*)(v0);                                       // 0x00701904: lbu $a1, 0($v0)
    at = (a1 < 0x10) ? 1 : 0;                                   // 0x00701908: slti $at, $a1, 0x10
    if (at == 0) goto label_0x701940;                           // 0x0070190c: beqz $at, 0x701940
    a0 = a2;                                                    // 0x00701910: move $a0, $a2
    func_00550690();  // 550690                                 // 0x00701914: jal 0x550690
    a2 = s0;                                                    // 0x00701918: move $a2, $s0
    v0 = 0x4120 << 16;                                          // 0x0070191c: lui $v0, 0x4120
    a0 = s0;                                                    // 0x00701920: move $a0, $s0
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x00701924: mtc1 $zero, $f12
    a1 = 0x13;                                                  // 0x00701928: addiu $a1, $zero, 0x13
    FPU_F13 = v0;  // move to FPU (bit copy)                    // 0x0070192c: mtc1 $v0, $f13
    func_00701f10();  // 701f10                                 // 0x00701930: jal 0x701f10
    a2 = 0;                                                     // 0x00701934: move $a2, $zero
    goto label_0x701994;                                        // 0x00701938: b 0x701994
    v1 = *(int32_t*)((s0) + 0xac8);                             // 0x0070193c: lw $v1, 0xac8($s0)
label_0x701940:
    *(uint8_t*)((s0) + 0xa) = t0;                               // 0x00701940: sb $t0, 0xa($s0)
    a0 = a3;                                                    // 0x00701944: move $a0, $a3
    v1 = g_0024b1d0;  // Global at 0x0024b1d0 (gp-0x5f20)       // 0x00701948: lbu $v1, -0x5f20($gp)
    a3 = 0x78;                                                  // 0x0070194c: addiu $a3, $zero, 0x78
    v0 = a1 + -0x10;                                            // 0x00701950: addiu $v0, $a1, -0x10
    a2 = s0;                                                    // 0x00701954: move $a2, $s0
    a1 = v0 & 0xff;                                             // 0x00701958: andi $a1, $v0, 0xff
    lo = a3 / v1; hi = a3 % v1;                                 // 0x0070195c: div $zero, $a3, $v1
    /* nop */                                                   // 0x00701960: nop 
    /* nop */                                                   // 0x00701964: nop 
    v0 = lo;                                                    // 0x00701968: mflo $v0
    func_00550690();  // 550690                                 // 0x0070196c: jal 0x550690
    *(uint16_t*)((s0) + 0xe) = v0;                              // 0x00701970: sh $v0, 0xe($s0)
    v0 = 0x4120 << 16;                                          // 0x00701974: lui $v0, 0x4120
    a0 = s0;                                                    // 0x00701978: move $a0, $s0
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x0070197c: mtc1 $zero, $f12
    a1 = 5;                                                     // 0x00701980: addiu $a1, $zero, 5
    FPU_F13 = v0;  // move to FPU (bit copy)                    // 0x00701984: mtc1 $v0, $f13
    func_00701f10();  // 701f10                                 // 0x00701988: jal 0x701f10
    a2 = 0;                                                     // 0x0070198c: move $a2, $zero
    v1 = *(int32_t*)((s0) + 0xac8);                             // 0x00701990: lw $v1, 0xac8($s0)
label_0x701994:
    *(uint16_t*)((s0) + 0x92) = v1;                             // 0x00701994: sh $v1, 0x92($s0)
    FPU_F2 = *(float*)((s0) + 0xabc);  // Load float            // 0x00701998: lwc1 $f2, 0xabc($s0)
    FPU_F1 = *(float*)((s0) + 0xac0);  // Load float            // 0x0070199c: lwc1 $f1, 0xac0($s0)
    FPU_F0 = *(float*)((s0) + 0xac4);  // Load float            // 0x007019a0: lwc1 $f0, 0xac4($s0)
    *(float*)((s0) + 0x38) = FPU_F2;  // Store float            // 0x007019a4: swc1 $f2, 0x38($s0)
    *(float*)((s0) + 0x3c) = FPU_F1;  // Store float            // 0x007019a8: swc1 $f1, 0x3c($s0)
    goto label_0x701a5c;                                        // 0x007019ac: b 0x701a5c
    *(float*)((s0) + 0x40) = FPU_F0;  // Store float            // 0x007019b0: swc1 $f0, 0x40($s0)
label_0x7019b4:
    v0 = 0x3f80 << 16;                                          // 0x007019b4: lui $v0, 0x3f80
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x007019b8: mtc1 $v0, $f12
    func_0055eb00();  // 55eb00                                 // 0x007019bc: jal 0x55eb00
    /* nop */                                                   // 0x007019c0: nop 
    if (v0 == 0) goto label_0x701a5c;                           // 0x007019c4: beqz $v0, 0x701a5c
    /* nop */                                                   // 0x007019c8: nop 
    v0 = 0x4391 << 16;                                          // 0x007019cc: lui $v0, 0x4391
    v1 = *(uint8_t*)((s0) + 0xa);                               // 0x007019d0: lbu $v1, 0xa($s0)
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x007019d4: mtc1 $v0, $f12
    a0 = s0;                                                    // 0x007019d8: move $a0, $s0
    a1 = 0x11;                                                  // 0x007019dc: addiu $a1, $zero, 0x11
    a2 = 0;                                                     // 0x007019e0: move $a2, $zero
    v0 = 0x4120 << 16;                                          // 0x007019e4: lui $v0, 0x4120
    FPU_F13 = v0;  // move to FPU (bit copy)                    // 0x007019e8: mtc1 $v0, $f13
    v0 = v1 + 1;                                                // 0x007019ec: addiu $v0, $v1, 1
    func_00701f10();  // 701f10                                 // 0x007019f0: jal 0x701f10
    *(uint8_t*)((s0) + 0xa) = v0;                               // 0x007019f4: sb $v0, 0xa($s0)
    goto label_0x701a5c;                                        // 0x007019f8: b 0x701a5c
    /* nop */                                                   // 0x007019fc: nop 
label_0x701a00:
    v0 = 0x3f80 << 16;                                          // 0x00701a00: lui $v0, 0x3f80
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x00701a04: mtc1 $v0, $f12
    func_0055eb00();  // 55eb00                                 // 0x00701a08: jal 0x55eb00
    /* nop */                                                   // 0x00701a0c: nop 
    if (v0 == 0) goto label_0x701a5c;                           // 0x00701a10: beqz $v0, 0x701a5c
    a0 = s0;                                                    // 0x00701a14: move $a0, $s0
    func_00701fe0();  // 701fe0                                 // 0x00701a18: jal 0x701fe0
    /* nop */                                                   // 0x00701a1c: nop 
    goto label_0x701a5c;                                        // 0x00701a20: b 0x701a5c
    /* nop */                                                   // 0x00701a24: nop 
label_0x701a28:
    v0 = 0x3f80 << 16;                                          // 0x00701a28: lui $v0, 0x3f80
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x00701a2c: mtc1 $v0, $f12
    func_0055eb00();  // 55eb00                                 // 0x00701a30: jal 0x55eb00
    /* nop */                                                   // 0x00701a34: nop 
    v1 = *(int16_t*)((s0) + 0xe);                               // 0x00701a38: lh $v1, 0xe($s0)
    v1 = v1 + -1;                                               // 0x00701a3c: addiu $v1, $v1, -1
    *(uint16_t*)((s0) + 0xe) = v1;                              // 0x00701a40: sh $v1, 0xe($s0)
    v1 = (int64_t)v1 << 0x30;                                   // 0x00701a44: dsll32 $v1, $v1, 0x10
    v1 = (int64_t)v1 >> 0x30;                                   // 0x00701a48: dsra32 $v1, $v1, 0x10
    if (v1 > 0) goto label_0x701a5c;                            // 0x00701a4c: bgtz $v1, 0x701a5c
    a0 = s0;                                                    // 0x00701a50: move $a0, $s0
    func_00701fe0();  // 701fe0                                 // 0x00701a54: jal 0x701fe0
    /* nop */                                                   // 0x00701a58: nop 
label_0x701a5c:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x00701a5c: ld $ra, 0x10($sp)
label_0x701a60:
    s0 = *(vec128_t*)(sp);                                      // 0x00701a60: lq $s0, 0($sp)
    return;                                                     // 0x00701a64: jr $ra
    sp = sp + 0x20;                                             // 0x00701a68: addiu $sp, $sp, 0x20
}