void func_0058ccc0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x30;                                            // 0x0058ccc0: addiu $sp, $sp, -0x30
    *(uint64_t*)((sp) + 0x20) = ra;                             // 0x0058ccc4: sd $ra, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x0058ccc8: sq $s1, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x0058cccc: sq $s0, 0($sp)
    s0 = *(int32_t*)((a0) + 0x24);                              // 0x0058ccd0: lw $s0, 0x24($a0)
    if (s0 == 0) goto label_0x58cf8c;                           // 0x0058ccd4: beqz $s0, 0x58cf8c
    s1 = a0;                                                    // 0x0058ccd8: move $s1, $a0
    v1 = *(uint16_t*)((s1) + 0x546);                            // 0x0058ccdc: lhu $v1, 0x546($s1)
    v1 = v1 | 0xd;                                              // 0x0058cce0: ori $v1, $v1, 0xd
    *(uint16_t*)((s1) + 0x546) = v1;                            // 0x0058cce4: sh $v1, 0x546($s1)
    v1 = *(int32_t*)((s1) + 0xcb0);                             // 0x0058cce8: lw $v1, 0xcb0($s1)
    v1 = v1 | 0x2000;                                           // 0x0058ccec: ori $v1, $v1, 0x2000
    *(uint32_t*)((s1) + 0xcb0) = v1;                            // 0x0058ccf0: sw $v1, 0xcb0($s1)
    a2 = *(uint8_t*)((s1) + 0xa);                               // 0x0058ccf4: lbu $a2, 0xa($s1)
    at = ((unsigned)a2 < (unsigned)7) ? 1 : 0;                  // 0x0058ccf8: sltiu $at, $a2, 7
    if (at == 0) goto label_0x58cf8c;                           // 0x0058ccfc: beqz $at, 0x58cf8c
    a1 = 0x75 << 16;                                            // 0x0058cd00: lui $a1, 0x75
    v1 = a2 << 2;                                               // 0x0058cd04: sll $v1, $a2, 2
    a1 = 0x007517f0;  // a1 + 0x17f0                            // 0x0058cd08: addiu $a1, $a1, 0x17f0
    v1 = v1 + a1;                                               // 0x0058cd0c: addu $v1, $v1, $a1
    v1 = *(int32_t*)(v1);                                       // 0x0058cd10: lw $v1, 0($v1)
    /* indirect jump via v1 (switch / jump table) */            // 0x0058cd14: jr $v1
    /* nop */                                                   // 0x0058cd18: nop 
label_0x58cd1c:
    v1 = *(uint8_t*)((s0) + 0x54b);                             // 0x0058cd1c: lbu $v1, 0x54b($s0)
    v0 = 0xb0;                                                  // 0x0058cd20: addiu $v0, $zero, 0xb0
    if (v1 == v0) goto label_0x58cd3c;                          // 0x0058cd24: beq $v1, $v0, 0x58cd3c
    v0 = a2 + 1;                                                // 0x0058cd28: addiu $v0, $a2, 1
    func_0058d2d0();  // 58d2d0                                 // 0x0058cd2c: jal 0x58d2d0
    /* nop */                                                   // 0x0058cd30: nop 
    goto label_0x58cf90;                                        // 0x0058cd34: b 0x58cf90
    ra = *(int64_t*)((sp) + 0x20);                              // 0x0058cd38: ld $ra, 0x20($sp)
label_0x58cd3c:
    a1 = 0xb;                                                   // 0x0058cd3c: addiu $a1, $zero, 0xb
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x0058cd40: mtc1 $zero, $f12
    func_0058d9d0();  // 58d9d0                                 // 0x0058cd44: jal 0x58d9d0
    *(uint8_t*)((s1) + 0xa) = v0;                               // 0x0058cd48: sb $v0, 0xa($s1)
    func_0055efb0();  // 55efb0                                 // 0x0058cd4c: jal 0x55efb0
    a0 = s1;                                                    // 0x0058cd50: move $a0, $s1
    v1 = 4;                                                     // 0x0058cd54: addiu $v1, $zero, 4
    a0 = 0x3e;                                                  // 0x0058cd58: addiu $a0, $zero, 0x3e
    *(uint16_t*)((s1) + 0xe) = v1;                              // 0x0058cd5c: sh $v1, 0xe($s1)
    v1 = g_0024b1d0;  // Global at 0x0024b1d0 (gp-0x5f20)       // 0x0058cd60: lbu $v1, -0x5f20($gp)
    lo = a0 / v1; hi = a0 % v1;                                 // 0x0058cd64: div $zero, $a0, $v1
    /* nop */                                                   // 0x0058cd68: nop 
    /* nop */                                                   // 0x0058cd6c: nop 
    v1 = lo;                                                    // 0x0058cd70: mflo $v1
    *(uint16_t*)((s1) + 0xc) = v1;                              // 0x0058cd74: sh $v1, 0xc($s1)
    goto label_0x58cf8c;                                        // 0x0058cd78: b 0x58cf8c
    *(uint8_t*)((s1) + 0xbbb) = 0;                              // 0x0058cd7c: sb $zero, 0xbbb($s1)
label_0x58cd80:
    v0 = *(uint16_t*)((s1) + 0x546);                            // 0x0058cd80: lhu $v0, 0x546($s1)
    v0 = v0 | 1;                                                // 0x0058cd84: ori $v0, $v0, 1
    func_0057e660();  // 57e660                                 // 0x0058cd88: jal 0x57e660
    *(uint16_t*)((s1) + 0x546) = v0;                            // 0x0058cd8c: sh $v0, 0x546($s1)
    v0 = (int64_t)v0 << 0x38;                                   // 0x0058cd90: dsll32 $v0, $v0, 0x18
    v0 = (int64_t)v0 >> 0x38;                                   // 0x0058cd94: dsra32 $v0, $v0, 0x18
    if (v0 != 0) goto label_0x58cdc4;                           // 0x0058cd98: bnez $v0, 0x58cdc4
    v1 = 3;                                                     // 0x0058cd9c: addiu $v1, $zero, 3
    v0 = 0x63;                                                  // 0x0058cda0: addiu $v0, $zero, 0x63
    *(uint8_t*)((s1) + 0xa) = v1;                               // 0x0058cda4: sb $v1, 0xa($s1)
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x0058cda8: mtc1 $zero, $f12
    a0 = s1;                                                    // 0x0058cdac: move $a0, $s1
    *(uint8_t*)((s0) + 0xb36) = v0;                             // 0x0058cdb0: sb $v0, 0xb36($s0)
    func_0058d9d0();  // 58d9d0                                 // 0x0058cdb4: jal 0x58d9d0
    a1 = 0xd;                                                   // 0x0058cdb8: addiu $a1, $zero, 0xd
    goto label_0x58cf8c;                                        // 0x0058cdbc: b 0x58cf8c
    /* nop */                                                   // 0x0058cdc0: nop 
label_0x58cdc4:
    v1 = *(uint8_t*)((s1) + 0xb36);                             // 0x0058cdc4: lbu $v1, 0xb36($s1)
    v0 = 4;                                                     // 0x0058cdc8: addiu $v0, $zero, 4
    if (v1 == v0) goto label_0x58cde8;                          // 0x0058cdcc: beq $v1, $v0, 0x58cde8
    v0 = 3;                                                     // 0x0058cdd0: addiu $v0, $zero, 3
    v1 = *(uint8_t*)((s0) + 0x54b);                             // 0x0058cdd4: lbu $v1, 0x54b($s0)
    v0 = 0xb0;                                                  // 0x0058cdd8: addiu $v0, $zero, 0xb0
    if (v1 == v0) goto label_0x58ce04;                          // 0x0058cddc: beq $v1, $v0, 0x58ce04
    v0 = 0x3f80 << 16;                                          // 0x0058cde0: lui $v0, 0x3f80
    v0 = 3;                                                     // 0x0058cde4: addiu $v0, $zero, 3
label_0x58cde8:
    a0 = s1;                                                    // 0x0058cde8: move $a0, $s1
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x0058cdec: mtc1 $zero, $f12
    *(uint8_t*)((s1) + 0xa) = v0;                               // 0x0058cdf0: sb $v0, 0xa($s1)
    func_0058d9d0();  // 58d9d0                                 // 0x0058cdf4: jal 0x58d9d0
    a1 = 0xd;                                                   // 0x0058cdf8: addiu $a1, $zero, 0xd
    goto label_0x58cf8c;                                        // 0x0058cdfc: b 0x58cf8c
    /* nop */                                                   // 0x0058ce00: nop 
label_0x58ce04:
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x0058ce04: mtc1 $v0, $f12
    func_0055eb00();  // 55eb00                                 // 0x0058ce08: jal 0x55eb00
    a0 = s1;                                                    // 0x0058ce0c: move $a0, $s1
    v1 = (int64_t)v0 << 0x38;                                   // 0x0058ce10: dsll32 $v1, $v0, 0x18
    a0 = 2;                                                     // 0x0058ce14: addiu $a0, $zero, 2
    v1 = (int64_t)v1 >> 0x38;                                   // 0x0058ce18: dsra32 $v1, $v1, 0x18
    if (v1 != a0) goto label_0x58cf8c;                          // 0x0058ce1c: bne $v1, $a0, 0x58cf8c
    /* nop */                                                   // 0x0058ce20: nop 
    v1 = *(int16_t*)((s1) + 0xe);                               // 0x0058ce24: lh $v1, 0xe($s1)
    v1 = v1 + -1;                                               // 0x0058ce28: addiu $v1, $v1, -1
    *(uint16_t*)((s1) + 0xe) = v1;                              // 0x0058ce2c: sh $v1, 0xe($s1)
    v1 = (int64_t)v1 << 0x30;                                   // 0x0058ce30: dsll32 $v1, $v1, 0x10
    v1 = (int64_t)v1 >> 0x30;                                   // 0x0058ce34: dsra32 $v1, $v1, 0x10
    if (v1 > 0) goto label_0x58cf8c;                            // 0x0058ce38: bgtz $v1, 0x58cf8c
    /* nop */                                                   // 0x0058ce3c: nop 
    *(uint8_t*)((s1) + 0xa) = a0;                               // 0x0058ce40: sb $a0, 0xa($s1)
    v1 = 0x63;                                                  // 0x0058ce44: addiu $v1, $zero, 0x63
    goto label_0x58cf8c;                                        // 0x0058ce48: b 0x58cf8c
    *(uint8_t*)((s0) + 0xb36) = v1;                             // 0x0058ce4c: sb $v1, 0xb36($s0)
label_0x58ce50:
    v0 = *(int16_t*)((s0) + 0x540);                             // 0x0058ce50: lh $v0, 0x540($s0)
    at = (v0 < 2) ? 1 : 0;                                      // 0x0058ce54: slti $at, $v0, 2
    if (at == 0) goto label_0x58ce84;                           // 0x0058ce58: beqz $at, 0x58ce84
    v0 = 3;                                                     // 0x0058ce5c: addiu $v0, $zero, 3
    v1 = 5;                                                     // 0x0058ce60: addiu $v1, $zero, 5
    v0 = 1;                                                     // 0x0058ce64: addiu $v0, $zero, 1
    *(uint8_t*)((s1) + 0xa) = v1;                               // 0x0058ce68: sb $v1, 0xa($s1)
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x0058ce6c: mtc1 $zero, $f12
    *(uint8_t*)((s1) + 0xc9e) = v0;                             // 0x0058ce70: sb $v0, 0xc9e($s1)
    func_0058d9d0();  // 58d9d0                                 // 0x0058ce74: jal 0x58d9d0
    a1 = 0xc;                                                   // 0x0058ce78: addiu $a1, $zero, 0xc
    goto label_0x58cf8c;                                        // 0x0058ce7c: b 0x58cf8c
    /* nop */                                                   // 0x0058ce80: nop 
label_0x58ce84:
    a1 = 0xd;                                                   // 0x0058ce84: addiu $a1, $zero, 0xd
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x0058ce88: mtc1 $zero, $f12
    func_0058d9d0();  // 58d9d0                                 // 0x0058ce8c: jal 0x58d9d0
    *(uint8_t*)((s1) + 0xa) = v0;                               // 0x0058ce90: sb $v0, 0xa($s1)
    goto label_0x58cf8c;                                        // 0x0058ce94: b 0x58cf8c
    /* nop */                                                   // 0x0058ce98: nop 
label_0x58ce9c:
    v0 = 0x3f80 << 16;                                          // 0x0058ce9c: lui $v0, 0x3f80
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x0058cea0: mtc1 $v0, $f12
    func_0055eb00();  // 55eb00                                 // 0x0058cea4: jal 0x55eb00
    /* nop */                                                   // 0x0058cea8: nop 
    v1 = (int64_t)v0 << 0x38;                                   // 0x0058ceac: dsll32 $v1, $v0, 0x18
    v1 = (int64_t)v1 >> 0x38;                                   // 0x0058ceb0: dsra32 $v1, $v1, 0x18
    if (v1 <= 0) goto label_0x58cf8c;                           // 0x0058ceb4: blez $v1, 0x58cf8c
    /* nop */                                                   // 0x0058ceb8: nop 
    v0 = *(int16_t*)((s1) + 0x540);                             // 0x0058cebc: lh $v0, 0x540($s1)
    if (v0 <= 0) goto label_0x58cee0;                           // 0x0058cec0: blez $v0, 0x58cee0
    a0 = s1;                                                    // 0x0058cec4: move $a0, $s1
    a0 = s1;                                                    // 0x0058cec8: move $a0, $s1
    a1 = 1;                                                     // 0x0058cecc: addiu $a1, $zero, 1
    func_0058d5f0();  // 58d5f0                                 // 0x0058ced0: jal 0x58d5f0
    a2 = 2;                                                     // 0x0058ced4: addiu $a2, $zero, 2
    goto label_0x58cf8c;                                        // 0x0058ced8: b 0x58cf8c
    /* nop */                                                   // 0x0058cedc: nop 
label_0x58cee0:
    a1 = 3;                                                     // 0x0058cee0: addiu $a1, $zero, 3
    func_0058d5f0();  // 58d5f0                                 // 0x0058cee4: jal 0x58d5f0
    a2 = 1;                                                     // 0x0058cee8: addiu $a2, $zero, 1
    goto label_0x58cf8c;                                        // 0x0058ceec: b 0x58cf8c
    /* nop */                                                   // 0x0058cef0: nop 
label_0x58cef4:
    v0 = 0x3f80 << 16;                                          // 0x0058cef4: lui $v0, 0x3f80
    v1 = 0xff;                                                  // 0x0058cef8: addiu $v1, $zero, 0xff
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x0058cefc: mtc1 $v0, $f12
    func_0055eb00();  // 55eb00                                 // 0x0058cf00: jal 0x55eb00
    *(uint8_t*)((s1) + 0x32) = v1;                              // 0x0058cf04: sb $v1, 0x32($s1)
    v1 = (int64_t)v0 << 0x38;                                   // 0x0058cf08: dsll32 $v1, $v0, 0x18
    v1 = (int64_t)v1 >> 0x38;                                   // 0x0058cf0c: dsra32 $v1, $v1, 0x18
    if (v1 <= 0) goto label_0x58cf8c;                           // 0x0058cf10: blez $v1, 0x58cf8c
    /* nop */                                                   // 0x0058cf14: nop 
    a2 = *(uint8_t*)((s1) + 0xa);                               // 0x0058cf18: lbu $a2, 0xa($s1)
    v1 = 0x431e << 16;                                          // 0x0058cf1c: lui $v1, 0x431e
    FPU_F0 = v1;  // move to FPU (bit copy)                     // 0x0058cf20: mtc1 $v1, $f0
    a1 = 0x96;                                                  // 0x0058cf24: addiu $a1, $zero, 0x96
    a0 = 1;                                                     // 0x0058cf28: addiu $a0, $zero, 1
    v1 = a2 + 1;                                                // 0x0058cf2c: addiu $v1, $a2, 1
    *(uint8_t*)((s1) + 0xa) = v1;                               // 0x0058cf30: sb $v1, 0xa($s1)
    v1 = g_0024b1d0;  // Global at 0x0024b1d0 (gp-0x5f20)       // 0x0058cf34: lbu $v1, -0x5f20($gp)
    lo = a1 / v1; hi = a1 % v1;                                 // 0x0058cf38: div $zero, $a1, $v1
    /* nop */                                                   // 0x0058cf3c: nop 
    /* nop */                                                   // 0x0058cf40: nop 
    v1 = lo;                                                    // 0x0058cf44: mflo $v1
    *(uint16_t*)((s1) + 0xe) = v1;                              // 0x0058cf48: sh $v1, 0xe($s1)
    *(uint8_t*)((s1) + 0xbbb) = a0;                             // 0x0058cf4c: sb $a0, 0xbbb($s1)
    FPU_F1 = *(float*)((s1) + 0x184);  // Load float            // 0x0058cf50: lwc1 $f1, 0x184($s1)
    FPU_F0 = FPU_F1 - FPU_F0;                                   // 0x0058cf54: sub.s $f0, $f1, $f0
    goto label_0x58cf8c;                                        // 0x0058cf58: b 0x58cf8c
    *(float*)((s1) + 0x3c) = FPU_F0;  // Store float            // 0x0058cf5c: swc1 $f0, 0x3c($s1)
label_0x58cf60:
    a1 = 1;                                                     // 0x0058cf60: addiu $a1, $zero, 1
    *(uint8_t*)((s1) + 0xc9e) = a1;                             // 0x0058cf64: sb $a1, 0xc9e($s1)
    v1 = *(int16_t*)((s1) + 0xe);                               // 0x0058cf68: lh $v1, 0xe($s1)
    v1 = v1 + -1;                                               // 0x0058cf6c: addiu $v1, $v1, -1
    *(uint16_t*)((s1) + 0xe) = v1;                              // 0x0058cf70: sh $v1, 0xe($s1)
    v1 = (int64_t)v1 << 0x30;                                   // 0x0058cf74: dsll32 $v1, $v1, 0x10
    v1 = (int64_t)v1 >> 0x30;                                   // 0x0058cf78: dsra32 $v1, $v1, 0x10
    if (v1 >= 0) goto label_0x58cf8c;                           // 0x0058cf7c: bgez $v1, 0x58cf8c
    a2 = 6;                                                     // 0x0058cf80: addiu $a2, $zero, 6
    func_0058d5f0();  // 58d5f0                                 // 0x0058cf84: jal 0x58d5f0
    /* nop */                                                   // 0x0058cf88: nop 
label_0x58cf8c:
    ra = *(int64_t*)((sp) + 0x20);                              // 0x0058cf8c: ld $ra, 0x20($sp)
label_0x58cf90:
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x0058cf90: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x0058cf94: lq $s0, 0($sp)
    return;                                                     // 0x0058cf98: jr $ra
    sp = sp + 0x30;                                             // 0x0058cf9c: addiu $sp, $sp, 0x30
}