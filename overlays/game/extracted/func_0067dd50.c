void func_0067dd50() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x0067dd50: addiu $sp, $sp, -0x20
    a1 = 0x76 << 16;                                            // 0x0067dd54: lui $a1, 0x76
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x0067dd58: sd $ra, 0x10($sp)
    a2 = 0xff;                                                  // 0x0067dd5c: addiu $a2, $zero, 0xff
    *(vec128_t*)(sp) = s0;                                      // 0x0067dd60: sq $s0, 0($sp)
    a1 = 0x00760675;  // a1 + 0x675                             // 0x0067dd64: addiu $a1, $a1, 0x675
    a3 = *(int32_t*)((a0) + 0xcb0);                             // 0x0067dd68: lw $a3, 0xcb0($a0)
    v1 = 5;                                                     // 0x0067dd6c: addiu $v1, $zero, 5
    a3 = a3 | 0x201;                                            // 0x0067dd70: ori $a3, $a3, 0x201
    *(uint32_t*)((a0) + 0xcb0) = a3;                            // 0x0067dd74: sw $a3, 0xcb0($a0)
    *(uint8_t*)((a0) + 0x32) = a2;                              // 0x0067dd78: sb $a2, 0x32($a0)
    a3 = *(uint8_t*)((a0) + 0xbb0);                             // 0x0067dd7c: lbu $a3, 0xbb0($a0)
    a2 = a3 << 1;                                               // 0x0067dd80: sll $a2, $a3, 1
    a2 = a2 + a3;                                               // 0x0067dd84: addu $a2, $a2, $a3
    a2 = a2 << 5;                                               // 0x0067dd88: sll $a2, $a2, 5
    a2 = a1 + a2;                                               // 0x0067dd8c: addu $a2, $a1, $a2
    a1 = *(uint8_t*)(a2);                                       // 0x0067dd90: lbu $a1, 0($a2)
    a1 = a1 & 0xf7;                                             // 0x0067dd94: andi $a1, $a1, 0xf7
    *(uint8_t*)(a2) = a1;                                       // 0x0067dd98: sb $a1, 0($a2)
    a1 = *(uint8_t*)((a0) + 0xa);                               // 0x0067dd9c: lbu $a1, 0xa($a0)
    if (a1 == v1) goto label_0x67dee0;                          // 0x0067dda0: beq $a1, $v1, 0x67dee0
    s0 = a0;                                                    // 0x0067dda4: move $s0, $a0
    v1 = 1;                                                     // 0x0067dda8: addiu $v1, $zero, 1
    if (a1 == v1) goto label_0x67de64;                          // 0x0067ddac: beq $a1, $v1, 0x67de64
    /* nop */                                                   // 0x0067ddb0: nop 
    if (a1 == 0) goto label_0x67ddc4;                           // 0x0067ddb4: beqz $a1, 0x67ddc4
    /* nop */                                                   // 0x0067ddb8: nop 
    goto label_0x67def0;                                        // 0x0067ddbc: b 0x67def0
    ra = *(int64_t*)((sp) + 0x10);                              // 0x0067ddc0: ld $ra, 0x10($sp)
label_0x67ddc4:
    v0 = a1 + 1;                                                // 0x0067ddc4: addiu $v0, $a1, 1
    *(uint8_t*)((s0) + 0xa) = v0;                               // 0x0067ddc8: sb $v0, 0xa($s0)
    *(uint8_t*)((s0) + 0xbbb) = 0;                              // 0x0067ddcc: sb $zero, 0xbbb($s0)
    func_00613780();  // 613780                                 // 0x0067ddd0: jal 0x613780
    *(uint8_t*)((s0) + 1) = 0;                                  // 0x0067ddd4: sb $zero, 1($s0)
    a0 = s0;                                                    // 0x0067ddd8: move $a0, $s0
    a1 = 0;                                                     // 0x0067dddc: move $a1, $zero
    func_00686670();  // 686670                                 // 0x0067dde0: jal 0x686670
    a2 = 0;                                                     // 0x0067dde4: move $a2, $zero
    a3 = *(uint8_t*)((s0) + 0xbb0);                             // 0x0067dde8: lbu $a3, 0xbb0($s0)
    a1 = 0x76 << 16;                                            // 0x0067ddec: lui $a1, 0x76
    a0 = 0x76 << 16;                                            // 0x0067ddf0: lui $a0, 0x76
    v1 = 0x76 << 16;                                            // 0x0067ddf4: lui $v1, 0x76
    a1 = 0x00760640;  // a1 + 0x640                             // 0x0067ddf8: addiu $a1, $a1, 0x640
    a0 = 0x00760644;  // a0 + 0x644                             // 0x0067ddfc: addiu $a0, $a0, 0x644
    v1 = 0x00760648;  // v1 + 0x648                             // 0x0067de00: addiu $v1, $v1, 0x648
    a2 = a3 << 1;                                               // 0x0067de04: sll $a2, $a3, 1
    a2 = a2 + a3;                                               // 0x0067de08: addu $a2, $a2, $a3
    a2 = a2 << 5;                                               // 0x0067de0c: sll $a2, $a2, 5
    a1 = a1 + a2;                                               // 0x0067de10: addu $a1, $a1, $a2
    FPU_F0 = *(float*)(a1);  // Load float                      // 0x0067de14: lwc1 $f0, 0($a1)
    FPU_F0 = (float)(int32_t)FPU_F0;  // int -> float           // 0x0067de18: cvt.s.w $f0, $f0
    *(float*)((s0) + 0x38) = FPU_F0;  // Store float            // 0x0067de1c: swc1 $f0, 0x38($s0)
    a2 = *(uint8_t*)((s0) + 0xbb0);                             // 0x0067de20: lbu $a2, 0xbb0($s0)
    a1 = a2 << 1;                                               // 0x0067de24: sll $a1, $a2, 1
    a1 = a1 + a2;                                               // 0x0067de28: addu $a1, $a1, $a2
    a1 = a1 << 5;                                               // 0x0067de2c: sll $a1, $a1, 5
    a0 = a0 + a1;                                               // 0x0067de30: addu $a0, $a0, $a1
    FPU_F0 = *(float*)(a0);  // Load float                      // 0x0067de34: lwc1 $f0, 0($a0)
    FPU_F0 = (float)(int32_t)FPU_F0;  // int -> float           // 0x0067de38: cvt.s.w $f0, $f0
    *(float*)((s0) + 0x3c) = FPU_F0;  // Store float            // 0x0067de3c: swc1 $f0, 0x3c($s0)
    a1 = *(uint8_t*)((s0) + 0xbb0);                             // 0x0067de40: lbu $a1, 0xbb0($s0)
    a0 = a1 << 1;                                               // 0x0067de44: sll $a0, $a1, 1
    a0 = a0 + a1;                                               // 0x0067de48: addu $a0, $a0, $a1
    a0 = a0 << 5;                                               // 0x0067de4c: sll $a0, $a0, 5
    v1 = v1 + a0;                                               // 0x0067de50: addu $v1, $v1, $a0
    FPU_F0 = *(float*)(v1);  // Load float                      // 0x0067de54: lwc1 $f0, 0($v1)
    FPU_F0 = (float)(int32_t)FPU_F0;  // int -> float           // 0x0067de58: cvt.s.w $f0, $f0
    goto label_0x67deec;                                        // 0x0067de5c: b 0x67deec
    *(float*)((s0) + 0x40) = FPU_F0;  // Store float            // 0x0067de60: swc1 $f0, 0x40($s0)
label_0x67de64:
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x0067de64: mtc1 $zero, $f12
    func_0055eb00();  // 55eb00                                 // 0x0067de68: jal 0x55eb00
    /* nop */                                                   // 0x0067de6c: nop 
    func_006159e0();  // 6159e0                                 // 0x0067de70: jal 0x6159e0
    a0 = s0;                                                    // 0x0067de74: move $a0, $s0
    if (v0 == 0) goto label_0x67deec;                           // 0x0067de78: beqz $v0, 0x67deec
    /* nop */                                                   // 0x0067de7c: nop 
    a1 = *(uint8_t*)((s0) + 0xbb0);                             // 0x0067de80: lbu $a1, 0xbb0($s0)
    a0 = 0x38 << 16;                                            // 0x0067de84: lui $a0, 0x38
    a0 = 0x00387a90;  // a0 + 0x7a90                            // 0x0067de88: addiu $a0, $a0, 0x7a90
    v1 = 0xff;                                                  // 0x0067de8c: addiu $v1, $zero, 0xff
    a0 = a0 + a1;                                               // 0x0067de90: addu $a0, $a0, $a1
    a0 = *(uint8_t*)(a0);                                       // 0x0067de94: lbu $a0, 0($a0)
    if (a0 != v1) goto label_0x67deec;                          // 0x0067de98: bne $a0, $v1, 0x67deec
    v1 = a1 << 1;                                               // 0x0067de9c: sll $v1, $a1, 1
    v0 = 0x76 << 16;                                            // 0x0067dea0: lui $v0, 0x76
    v1 = v1 + a1;                                               // 0x0067dea4: addu $v1, $v1, $a1
    v0 = 0x00760675;  // v0 + 0x675                             // 0x0067dea8: addiu $v0, $v0, 0x675
    v1 = v1 << 5;                                               // 0x0067deac: sll $v1, $v1, 5
    a1 = 1;                                                     // 0x0067deb0: addiu $a1, $zero, 1
    v0 = v0 + v1;                                               // 0x0067deb4: addu $v0, $v0, $v1
    a0 = s0;                                                    // 0x0067deb8: move $a0, $s0
    *(uint8_t*)(v0) = 0;                                        // 0x0067debc: sb $zero, 0($v0)
    a2 = 0x18;                                                  // 0x0067dec0: addiu $a2, $zero, 0x18
    v0 = *(int16_t*)((s0) + 0x542);                             // 0x0067dec4: lh $v0, 0x542($s0)
    *(uint16_t*)((s0) + 0x540) = v0;                            // 0x0067dec8: sh $v0, 0x540($s0)
    *(uint8_t*)((s0) + 1) = a1;                                 // 0x0067decc: sb $a1, 1($s0)
    func_00685980();  // 685980                                 // 0x0067ded0: jal 0x685980
    *(uint16_t*)((s0) + 0xc4c) = 0;                             // 0x0067ded4: sh $zero, 0xc4c($s0)
    goto label_0x67deec;                                        // 0x0067ded8: b 0x67deec
    /* nop */                                                   // 0x0067dedc: nop 
label_0x67dee0:
    v1 = 1;                                                     // 0x0067dee0: addiu $v1, $zero, 1
    *(uint8_t*)((s0) + 0xa) = v1;                               // 0x0067dee4: sb $v1, 0xa($s0)
    *(uint8_t*)((s0) + 1) = 0;                                  // 0x0067dee8: sb $zero, 1($s0)
label_0x67deec:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x0067deec: ld $ra, 0x10($sp)
label_0x67def0:
    s0 = *(vec128_t*)(sp);                                      // 0x0067def0: lq $s0, 0($sp)
    return;                                                     // 0x0067def4: jr $ra
    sp = sp + 0x20;                                             // 0x0067def8: addiu $sp, $sp, 0x20
}