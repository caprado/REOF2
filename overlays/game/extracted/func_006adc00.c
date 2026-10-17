void func_006adc00() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x006adc00: addiu $sp, $sp, -0x20
    a2 = 1;                                                     // 0x006adc04: addiu $a2, $zero, 1
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x006adc08: sd $ra, 0x10($sp)
    v1 = 0xff;                                                  // 0x006adc0c: addiu $v1, $zero, 0xff
    *(vec128_t*)(sp) = s0;                                      // 0x006adc10: sq $s0, 0($sp)
    *(uint8_t*)((a0) + 0xbbd) = a2;                             // 0x006adc14: sb $a2, 0xbbd($a0)
    a1 = *(uint16_t*)((a0) + 0x546);                            // 0x006adc18: lhu $a1, 0x546($a0)
    a1 = a1 | 0xd;                                              // 0x006adc1c: ori $a1, $a1, 0xd
    *(uint16_t*)((a0) + 0x546) = a1;                            // 0x006adc20: sh $a1, 0x546($a0)
    *(uint8_t*)((a0) + 0x32) = v1;                              // 0x006adc24: sb $v1, 0x32($a0)
    v1 = *(uint8_t*)((a0) + 0xa);                               // 0x006adc28: lbu $v1, 0xa($a0)
    at = ((unsigned)v1 < (unsigned)7) ? 1 : 0;                  // 0x006adc2c: sltiu $at, $v1, 7
    if (at == 0) goto label_0x6ade58;                           // 0x006adc30: beqz $at, 0x6ade58
    s0 = a0;                                                    // 0x006adc34: move $s0, $a0
    a1 = 0x75 << 16;                                            // 0x006adc38: lui $a1, 0x75
    v1 = v1 << 2;                                               // 0x006adc3c: sll $v1, $v1, 2
    a1 = 0x00753dc0;  // a1 + 0x3dc0                            // 0x006adc40: addiu $a1, $a1, 0x3dc0
    v1 = v1 + a1;                                               // 0x006adc44: addu $v1, $v1, $a1
    v1 = *(int32_t*)(v1);                                       // 0x006adc48: lw $v1, 0($v1)
    /* indirect jump via v1 (switch / jump table) */            // 0x006adc4c: jr $v1
    /* nop */                                                   // 0x006adc50: nop 
label_0x6adc54:
    v0 = 4;                                                     // 0x006adc54: addiu $v0, $zero, 4
    a1 = 2;                                                     // 0x006adc58: addiu $a1, $zero, 2
    *(uint8_t*)((s0) + 0xa) = v0;                               // 0x006adc5c: sb $v0, 0xa($s0)
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x006adc60: mtc1 $zero, $f12
    func_006b12f0();  // 6b12f0                                 // 0x006adc64: jal 0x6b12f0
    *(uint8_t*)((s0) + 0xc9e) = a2;                             // 0x006adc68: sb $a2, 0xc9e($s0)
    goto label_0x6ade5c;                                        // 0x006adc6c: b 0x6ade5c
    FPU_F0 = *(float*)((s0) + 0x38);  // Load float             // 0x006adc70: lwc1 $f0, 0x38($s0)
label_0x6adc74:
    v0 = 4;                                                     // 0x006adc74: addiu $v0, $zero, 4
    a1 = 3;                                                     // 0x006adc78: addiu $a1, $zero, 3
    *(uint8_t*)((s0) + 0xa) = v0;                               // 0x006adc7c: sb $v0, 0xa($s0)
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x006adc80: mtc1 $zero, $f12
    func_006b12f0();  // 6b12f0                                 // 0x006adc84: jal 0x6b12f0
    *(uint8_t*)((s0) + 0xc9e) = a2;                             // 0x006adc88: sb $a2, 0xc9e($s0)
    goto label_0x6ade58;                                        // 0x006adc8c: b 0x6ade58
    /* nop */                                                   // 0x006adc90: nop 
label_0x6adc94:
    v0 = 5;                                                     // 0x006adc94: addiu $v0, $zero, 5
    a1 = 2;                                                     // 0x006adc98: addiu $a1, $zero, 2
    *(uint8_t*)((s0) + 0xa) = v0;                               // 0x006adc9c: sb $v0, 0xa($s0)
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x006adca0: mtc1 $zero, $f12
    func_006b12f0();  // 6b12f0                                 // 0x006adca4: jal 0x6b12f0
    *(uint8_t*)((s0) + 0xc9e) = a2;                             // 0x006adca8: sb $a2, 0xc9e($s0)
    goto label_0x6ade58;                                        // 0x006adcac: b 0x6ade58
    /* nop */                                                   // 0x006adcb0: nop 
label_0x6adcb4:
    v0 = 6;                                                     // 0x006adcb4: addiu $v0, $zero, 6
    a1 = 2;                                                     // 0x006adcb8: addiu $a1, $zero, 2
    *(uint8_t*)((s0) + 0xa) = v0;                               // 0x006adcbc: sb $v0, 0xa($s0)
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x006adcc0: mtc1 $zero, $f12
    func_006b12f0();  // 6b12f0                                 // 0x006adcc4: jal 0x6b12f0
    *(uint8_t*)((s0) + 0xc9e) = a2;                             // 0x006adcc8: sb $a2, 0xc9e($s0)
    goto label_0x6ade58;                                        // 0x006adccc: b 0x6ade58
    /* nop */                                                   // 0x006adcd0: nop 
label_0x6adcd4:
    v0 = 0x3f80 << 16;                                          // 0x006adcd4: lui $v0, 0x3f80
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x006adcd8: mtc1 $v0, $f12
    func_0055eb00();  // 55eb00                                 // 0x006adcdc: jal 0x55eb00
    /* nop */                                                   // 0x006adce0: nop 
    v1 = (int64_t)v0 << 0x38;                                   // 0x006adce4: dsll32 $v1, $v0, 0x18
    v1 = (int64_t)v1 >> 0x38;                                   // 0x006adce8: dsra32 $v1, $v1, 0x18
    if (v1 <= 0) goto label_0x6ade58;                           // 0x006adcec: blez $v1, 0x6ade58
    v1 = 1;                                                     // 0x006adcf0: addiu $v1, $zero, 1
    *(uint8_t*)((s0) + 0xc9e) = v1;                             // 0x006adcf4: sb $v1, 0xc9e($s0)
    v0 = *(uint8_t*)((s0) + 8);                                 // 0x006adcf8: lbu $v0, 8($s0)
    *(uint8_t*)((s0) + 0xbfc) = v0;                             // 0x006adcfc: sb $v0, 0xbfc($s0)
    v0 = *(uint8_t*)((s0) + 9);                                 // 0x006add00: lbu $v0, 9($s0)
    *(uint8_t*)((s0) + 0xbfd) = v0;                             // 0x006add04: sb $v0, 0xbfd($s0)
    v0 = *(uint8_t*)((s0) + 0xb);                               // 0x006add08: lbu $v0, 0xb($s0)
    *(uint8_t*)((s0) + 9) = v0;                                 // 0x006add0c: sb $v0, 9($s0)
    *(uint8_t*)((s0) + 0xa) = v1;                               // 0x006add10: sb $v1, 0xa($s0)
    *(uint8_t*)((s0) + 0xb) = 0;                                // 0x006add14: sb $zero, 0xb($s0)
    a1 = *(int8_t*)((s0) + 9);                                  // 0x006add18: lb $a1, 9($s0)
    func_006b14b0();  // 6b14b0                                 // 0x006add1c: jal 0x6b14b0
    a0 = s0;                                                    // 0x006add20: move $a0, $s0
    a2 = *(int8_t*)((s0) + 0xbbb);                              // 0x006add24: lb $a2, 0xbbb($s0)
    a0 = s0 + 0xd30;                                            // 0x006add28: addiu $a0, $s0, 0xd30
    func_0057c820();  // 57c820                                 // 0x006add2c: jal 0x57c820
    a1 = s0 + 0xd18;                                            // 0x006add30: addiu $a1, $s0, 0xd18
    func_006b0ea0();  // 6b0ea0                                 // 0x006add34: jal 0x6b0ea0
    a0 = s0;                                                    // 0x006add38: move $a0, $s0
    v1 = 7;                                                     // 0x006add3c: addiu $v1, $zero, 7
    goto label_0x6ade58;                                        // 0x006add40: b 0x6ade58
    *(uint8_t*)((s0) + 0xc54) = v1;                             // 0x006add44: sb $v1, 0xc54($s0)
label_0x6add48:
    v0 = 0x3f80 << 16;                                          // 0x006add48: lui $v0, 0x3f80
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x006add4c: mtc1 $v0, $f12
    func_0055eb00();  // 55eb00                                 // 0x006add50: jal 0x55eb00
    /* nop */                                                   // 0x006add54: nop 
    v1 = (int64_t)v0 << 0x38;                                   // 0x006add58: dsll32 $v1, $v0, 0x18
    v1 = (int64_t)v1 >> 0x38;                                   // 0x006add5c: dsra32 $v1, $v1, 0x18
    if (v1 <= 0) goto label_0x6ade58;                           // 0x006add60: blez $v1, 0x6ade58
    v1 = 1;                                                     // 0x006add64: addiu $v1, $zero, 1
    *(uint8_t*)((s0) + 0xc9e) = v1;                             // 0x006add68: sb $v1, 0xc9e($s0)
    v0 = *(uint8_t*)((s0) + 8);                                 // 0x006add6c: lbu $v0, 8($s0)
    *(uint8_t*)((s0) + 0xbfc) = v0;                             // 0x006add70: sb $v0, 0xbfc($s0)
    v0 = *(uint8_t*)((s0) + 9);                                 // 0x006add74: lbu $v0, 9($s0)
    *(uint8_t*)((s0) + 0xbfd) = v0;                             // 0x006add78: sb $v0, 0xbfd($s0)
    v0 = *(uint8_t*)((s0) + 0xb);                               // 0x006add7c: lbu $v0, 0xb($s0)
    *(uint8_t*)((s0) + 9) = v0;                                 // 0x006add80: sb $v0, 9($s0)
    *(uint8_t*)((s0) + 0xa) = v1;                               // 0x006add84: sb $v1, 0xa($s0)
    *(uint8_t*)((s0) + 0xb) = 0;                                // 0x006add88: sb $zero, 0xb($s0)
    a1 = *(int8_t*)((s0) + 9);                                  // 0x006add8c: lb $a1, 9($s0)
    func_006b14b0();  // 6b14b0                                 // 0x006add90: jal 0x6b14b0
    a0 = s0;                                                    // 0x006add94: move $a0, $s0
    v1 = *(uint8_t*)((s0) + 0xbbb);                             // 0x006add98: lbu $v1, 0xbbb($s0)
    v0 = 1;                                                     // 0x006add9c: addiu $v0, $zero, 1
    if (v1 != v0) goto label_0x6addb0;                          // 0x006adda0: bne $v1, $v0, 0x6addb0
    /* nop */                                                   // 0x006adda4: nop 
    goto label_0x6addb4;                                        // 0x006adda8: b 0x6addb4
    *(uint8_t*)((s0) + 0xbbb) = 0;                              // 0x006addac: sb $zero, 0xbbb($s0)
label_0x6addb0:
    *(uint8_t*)((s0) + 0xbbb) = v0;                             // 0x006addb0: sb $v0, 0xbbb($s0)
label_0x6addb4:
    a2 = *(int8_t*)((s0) + 0xbbb);                              // 0x006addb4: lb $a2, 0xbbb($s0)
    a0 = s0 + 0xd30;                                            // 0x006addb8: addiu $a0, $s0, 0xd30
    func_0057c820();  // 57c820                                 // 0x006addbc: jal 0x57c820
    a1 = s0 + 0xd18;                                            // 0x006addc0: addiu $a1, $s0, 0xd18
    v1 = 7;                                                     // 0x006addc4: addiu $v1, $zero, 7
    goto label_0x6ade58;                                        // 0x006addc8: b 0x6ade58
    *(uint8_t*)((s0) + 0xc54) = v1;                             // 0x006addcc: sb $v1, 0xc54($s0)
label_0x6addd0:
    v0 = 0x3f80 << 16;                                          // 0x006addd0: lui $v0, 0x3f80
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x006addd4: mtc1 $v0, $f12
    func_0055eb00();  // 55eb00                                 // 0x006addd8: jal 0x55eb00
    /* nop */                                                   // 0x006adddc: nop 
    v1 = (int64_t)v0 << 0x38;                                   // 0x006adde0: dsll32 $v1, $v0, 0x18
    v1 = (int64_t)v1 >> 0x38;                                   // 0x006adde4: dsra32 $v1, $v1, 0x18
    if (v1 <= 0) goto label_0x6ade58;                           // 0x006adde8: blez $v1, 0x6ade58
    v1 = 1;                                                     // 0x006addec: addiu $v1, $zero, 1
    *(uint8_t*)((s0) + 0xc9e) = v1;                             // 0x006addf0: sb $v1, 0xc9e($s0)
    v0 = *(uint8_t*)((s0) + 8);                                 // 0x006addf4: lbu $v0, 8($s0)
    *(uint8_t*)((s0) + 0xbfc) = v0;                             // 0x006addf8: sb $v0, 0xbfc($s0)
    v0 = *(uint8_t*)((s0) + 9);                                 // 0x006addfc: lbu $v0, 9($s0)
    *(uint8_t*)((s0) + 0xbfd) = v0;                             // 0x006ade00: sb $v0, 0xbfd($s0)
    v0 = *(uint8_t*)((s0) + 0xb);                               // 0x006ade04: lbu $v0, 0xb($s0)
    *(uint8_t*)((s0) + 9) = v0;                                 // 0x006ade08: sb $v0, 9($s0)
    *(uint8_t*)((s0) + 0xa) = v1;                               // 0x006ade0c: sb $v1, 0xa($s0)
    *(uint8_t*)((s0) + 0xb) = 0;                                // 0x006ade10: sb $zero, 0xb($s0)
    a1 = *(int8_t*)((s0) + 9);                                  // 0x006ade14: lb $a1, 9($s0)
    func_006b14b0();  // 6b14b0                                 // 0x006ade18: jal 0x6b14b0
    a0 = s0;                                                    // 0x006ade1c: move $a0, $s0
    v1 = *(uint8_t*)((s0) + 0xbbb);                             // 0x006ade20: lbu $v1, 0xbbb($s0)
    v0 = 1;                                                     // 0x006ade24: addiu $v0, $zero, 1
    if (v1 != v0) goto label_0x6ade3c;                          // 0x006ade28: bne $v1, $v0, 0x6ade3c
    /* nop */                                                   // 0x006ade2c: nop 
    v0 = 2;                                                     // 0x006ade30: addiu $v0, $zero, 2
    goto label_0x6ade40;                                        // 0x006ade34: b 0x6ade40
    *(uint8_t*)((s0) + 0xbbb) = v0;                             // 0x006ade38: sb $v0, 0xbbb($s0)
label_0x6ade3c:
    *(uint8_t*)((s0) + 0xbbb) = v0;                             // 0x006ade3c: sb $v0, 0xbbb($s0)
label_0x6ade40:
    a2 = *(int8_t*)((s0) + 0xbbb);                              // 0x006ade40: lb $a2, 0xbbb($s0)
    a0 = s0 + 0xd30;                                            // 0x006ade44: addiu $a0, $s0, 0xd30
    func_0057c820();  // 57c820                                 // 0x006ade48: jal 0x57c820
    a1 = s0 + 0xd18;                                            // 0x006ade4c: addiu $a1, $s0, 0xd18
    v1 = 7;                                                     // 0x006ade50: addiu $v1, $zero, 7
    *(uint8_t*)((s0) + 0xc54) = v1;                             // 0x006ade54: sb $v1, 0xc54($s0)
label_0x6ade58:
    FPU_F0 = *(float*)((s0) + 0x38);  // Load float             // 0x006ade58: lwc1 $f0, 0x38($s0)
label_0x6ade5c:
    *(float*)((s0) + 0x80) = FPU_F0;  // Store float            // 0x006ade5c: swc1 $f0, 0x80($s0)
    FPU_F0 = *(float*)((s0) + 0x3c);  // Load float             // 0x006ade60: lwc1 $f0, 0x3c($s0)
    *(float*)((s0) + 0x84) = FPU_F0;  // Store float            // 0x006ade64: swc1 $f0, 0x84($s0)
    FPU_F0 = *(float*)((s0) + 0x40);  // Load float             // 0x006ade68: lwc1 $f0, 0x40($s0)
    *(float*)((s0) + 0x88) = FPU_F0;  // Store float            // 0x006ade6c: swc1 $f0, 0x88($s0)
    ra = *(int64_t*)((sp) + 0x10);                              // 0x006ade70: ld $ra, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x006ade74: lq $s0, 0($sp)
    return;                                                     // 0x006ade78: jr $ra
    sp = sp + 0x20;                                             // 0x006ade7c: addiu $sp, $sp, 0x20
}