void func_0061bc80() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x70;                                            // 0x0061bc80: addiu $sp, $sp, -0x70
    v0 = 0xff;                                                  // 0x0061bc84: addiu $v0, $zero, 0xff
    *(uint64_t*)((sp) + 0x40) = ra;                             // 0x0061bc88: sd $ra, 0x40($sp)
    *(vec128_t*)((sp) + 0x30) = s2;                             // 0x0061bc8c: sq $s2, 0x30($sp)
    *(vec128_t*)((sp) + 0x20) = s1;                             // 0x0061bc90: sq $s1, 0x20($sp)
    s2 = a0;                                                    // 0x0061bc94: move $s2, $a0
    *(vec128_t*)((sp) + 0x10) = s0;                             // 0x0061bc98: sq $s0, 0x10($sp)
    s1 = 0;                                                     // 0x0061bc9c: move $s1, $zero
    *(float*)(sp) = FPU_F20;  // Store float                    // 0x0061bca0: swc1 $f20, 0($sp)
    v1 = *(uint16_t*)((a0) + 0x546);                            // 0x0061bca4: lhu $v1, 0x546($a0)
    s0 = *(uint8_t*)((a0) + 0xa);                               // 0x0061bca8: lbu $s0, 0xa($a0)
    v1 = v1 | 8;                                                // 0x0061bcac: ori $v1, $v1, 8
    *(uint16_t*)((a0) + 0x546) = v1;                            // 0x0061bcb0: sh $v1, 0x546($a0)
    func_0063b190();  // 63b190                                 // 0x0061bcb4: jal 0x63b190
    *(uint8_t*)((a0) + 0x32) = v0;                              // 0x0061bcb8: sb $v0, 0x32($a0)
    if (v0 == 0) goto label_0x61bd1c;                           // 0x0061bcbc: beqz $v0, 0x61bd1c
    /* nop */                                                   // 0x0061bcc0: nop 
    *(uint8_t*)((s2) + 0x54b) = 0;                              // 0x0061bcc4: sb $zero, 0x54b($s2)
    v1 = -2;                                                    // 0x0061bcc8: addiu $v1, $zero, -2
    a1 = *(int16_t*)((s2) + 0x544);                             // 0x0061bccc: lh $a1, 0x544($s2)
    v0 = 1;                                                     // 0x0061bcd0: addiu $v0, $zero, 1
    a0 = s2;                                                    // 0x0061bcd4: move $a0, $s2
    v1 = a1 & v1;                                               // 0x0061bcd8: and $v1, $a1, $v1
    *(uint16_t*)((s2) + 0x544) = v1;                            // 0x0061bcdc: sh $v1, 0x544($s2)
    *(uint8_t*)((s2) + 8) = v0;                                 // 0x0061bce0: sb $v0, 8($s2)
    *(uint8_t*)((s2) + 9) = 0;                                  // 0x0061bce4: sb $zero, 9($s2)
    *(uint8_t*)((s2) + 0xa) = v0;                               // 0x0061bce8: sb $v0, 0xa($s2)
    func_0063b140();  // 63b140                                 // 0x0061bcec: jal 0x63b140
    *(uint8_t*)((s2) + 0xb) = 0;                                // 0x0061bcf0: sb $zero, 0xb($s2)
    v0 = 0x4120 << 16;                                          // 0x0061bcf4: lui $v0, 0x4120
    a0 = s2;                                                    // 0x0061bcf8: move $a0, $s2
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x0061bcfc: mtc1 $zero, $f12
    FPU_F13 = v0;  // move to FPU (bit copy)                    // 0x0061bd00: mtc1 $v0, $f13
    func_005a4bf0();  // 5a4bf0                                 // 0x0061bd04: jal 0x5a4bf0
    a1 = 0x2050;                                                // 0x0061bd08: addiu $a1, $zero, 0x2050
    func_0055efb0();  // 55efb0                                 // 0x0061bd0c: jal 0x55efb0
    a0 = s2;                                                    // 0x0061bd10: move $a0, $s2
    goto label_0x61c41c;                                        // 0x0061bd14: b 0x61c41c
    ra = *(int64_t*)((sp) + 0x40);                              // 0x0061bd18: ld $ra, 0x40($sp)
label_0x61bd1c:
    v1 = *(uint8_t*)((s2) + 0xa);                               // 0x0061bd1c: lbu $v1, 0xa($s2)
    if (v1 == 0) goto label_0x61bde8;                           // 0x0061bd20: beqz $v1, 0x61bde8
    /* nop */                                                   // 0x0061bd24: nop 
    a2 = *(uint8_t*)((s2) + 0xb35);                             // 0x0061bd28: lbu $a2, 0xb35($s2)
    a0 = 0x76 << 16;                                            // 0x0061bd2c: lui $a0, 0x76
    v0 = 0x40 << 16;                                            // 0x0061bd30: lui $v0, 0x40
    a0 = 0x00760631;  // a0 + 0x631                             // 0x0061bd34: addiu $a0, $a0, 0x631
    v1 = 0xdb0;                                                 // 0x0061bd38: addiu $v1, $zero, 0xdb0
    v0 = 0x00403db0;  // v0 + 0x3db0                            // 0x0061bd3c: addiu $v0, $v0, 0x3db0
    a1 = a2 << 1;                                               // 0x0061bd40: sll $a1, $a2, 1
    a1 = a1 + a2;                                               // 0x0061bd44: addu $a1, $a1, $a2
    a1 = a1 << 5;                                               // 0x0061bd48: sll $a1, $a1, 5
    a0 = a0 + a1;                                               // 0x0061bd4c: addu $a0, $a0, $a1
    a0 = *(uint8_t*)(a0);                                       // 0x0061bd50: lbu $a0, 0($a0)
    v1 = lo = (uint64_t)a0 * v1; hi = high32;                   // 0x0061bd54: mult $v1, $a0, $v1
    s1 = v0 + v1;                                               // 0x0061bd58: addu $s1, $v0, $v1
    if (s1 != 0) goto label_0x61bd68;                           // 0x0061bd5c: bnez $s1, 0x61bd68
    v0 = 0xff;                                                  // 0x0061bd60: addiu $v0, $zero, 0xff
    *(uint8_t*)((s2) + 0xa) = v0;                               // 0x0061bd64: sb $v0, 0xa($s2)
label_0x61bd68:
    v0 = *(uint8_t*)((s2) + 2);                                 // 0x0061bd68: lbu $v0, 2($s2)
    if (v0 != 0) goto label_0x61bd8c;                           // 0x0061bd6c: bnez $v0, 0x61bd8c
    a0 = s1;                                                    // 0x0061bd70: move $a0, $s1
    v1 = *(uint8_t*)((s1) + 0xc43);                             // 0x0061bd74: lbu $v1, 0xc43($s1)
    v0 = *(uint8_t*)((s2) + 3);                                 // 0x0061bd78: lbu $v0, 3($s2)
    if (v1 == v0) goto label_0x61bd88;                          // 0x0061bd7c: beq $v1, $v0, 0x61bd88
    v0 = 0xff;                                                  // 0x0061bd80: addiu $v0, $zero, 0xff
    *(uint8_t*)((s2) + 0xa) = v0;                               // 0x0061bd84: sb $v0, 0xa($s2)
label_0x61bd88:
    a0 = s1;                                                    // 0x0061bd88: move $a0, $s1
label_0x61bd8c:
    func_00614dd0();  // 614dd0                                 // 0x0061bd8c: jal 0x614dd0
    /* nop */                                                   // 0x0061bd90: nop 
    if (v0 != 0) goto label_0x61bdb0;                           // 0x0061bd94: bnez $v0, 0x61bdb0
    /* nop */                                                   // 0x0061bd98: nop 
    v1 = *(uint8_t*)((s2) + 0xa);                               // 0x0061bd9c: lbu $v1, 0xa($s2)
    at = (v1 < 5) ? 1 : 0;                                      // 0x0061bda0: slti $at, $v1, 5
    if (at == 0) goto label_0x61bdb0;                           // 0x0061bda4: beqz $at, 0x61bdb0
    v1 = 5;                                                     // 0x0061bda8: addiu $v1, $zero, 5
    *(uint8_t*)((s2) + 0xa) = v1;                               // 0x0061bdac: sb $v1, 0xa($s2)
label_0x61bdb0:
    a0 = *(uint8_t*)((s2) + 0xb36);                             // 0x0061bdb0: lbu $a0, 0xb36($s2)
    v1 = 6;                                                     // 0x0061bdb4: addiu $v1, $zero, 6
    if (a0 != v1) goto label_0x61bde8;                          // 0x0061bdb8: bne $a0, $v1, 0x61bde8
    /* nop */                                                   // 0x0061bdbc: nop 
    a0 = *(uint8_t*)((s2) + 0xa);                               // 0x0061bdc0: lbu $a0, 0xa($s2)
    v1 = 4;                                                     // 0x0061bdc4: addiu $v1, $zero, 4
    if (a0 != v1) goto label_0x61bde8;                          // 0x0061bdc8: bne $a0, $v1, 0x61bde8
    /* nop */                                                   // 0x0061bdcc: nop 
    FPU_F1 = *(float*)((s2) + 0x1e4);  // Load float            // 0x0061bdd0: lwc1 $f1, 0x1e4($s2)
    FPU_F0 = *(float*)((s2) + 0x1ec);  // Load float            // 0x0061bdd4: lwc1 $f0, 0x1ec($s2)
    FPU_cond = (FPU_F1 < FPU_F0);                               // 0x0061bdd8: c.lt.s $f1, $f0
    if (FPU_cond) goto label_0x61bde8;                          // 0x0061bddc: bc1t 0x61bde8
    v1 = 5;                                                     // 0x0061bde0: addiu $v1, $zero, 5
    *(uint8_t*)((s2) + 0xa) = v1;                               // 0x0061bde4: sb $v1, 0xa($s2)
label_0x61bde8:
    a0 = *(uint8_t*)((s2) + 0xa);                               // 0x0061bde8: lbu $a0, 0xa($s2)
    v1 = s0 & 0xff;                                             // 0x0061bdec: andi $v1, $s0, 0xff
    if (a0 == v1) goto label_0x61be00;                          // 0x0061bdf0: beq $a0, $v1, 0x61be00
    a0 = s2;                                                    // 0x0061bdf4: move $a0, $s2
    func_0065d140();  // 65d140                                 // 0x0061bdf8: jal 0x65d140
    a1 = 1;                                                     // 0x0061bdfc: addiu $a1, $zero, 1
label_0x61be00:
    a0 = *(uint8_t*)((s2) + 0xa);                               // 0x0061be00: lbu $a0, 0xa($s2)
    v1 = 0xff;                                                  // 0x0061be04: addiu $v1, $zero, 0xff
    if (a0 == v1) goto label_0x61c3f8;                          // 0x0061be08: beq $a0, $v1, 0x61c3f8
    at = 0x31 << 16;                                            // 0x0061be0c: lui $at, 0x31
    v1 = 8;                                                     // 0x0061be10: addiu $v1, $zero, 8
    if (a0 == v1) goto label_0x61c390;                          // 0x0061be14: beq $a0, $v1, 0x61c390
    v1 = 7;                                                     // 0x0061be18: addiu $v1, $zero, 7
    if (a0 == v1) goto label_0x61c298;                          // 0x0061be1c: beq $a0, $v1, 0x61c298
    /* nop */                                                   // 0x0061be20: nop 
    v1 = 6;                                                     // 0x0061be24: addiu $v1, $zero, 6
    if (a0 == v1) goto label_0x61c268;                          // 0x0061be28: beq $a0, $v1, 0x61c268
    v1 = 5;                                                     // 0x0061be2c: addiu $v1, $zero, 5
    if (a0 == v1) goto label_0x61c1e8;                          // 0x0061be30: beq $a0, $v1, 0x61c1e8
    /* nop */                                                   // 0x0061be34: nop 
    v1 = 4;                                                     // 0x0061be38: addiu $v1, $zero, 4
    if (a0 == v1) goto label_0x61c144;                          // 0x0061be3c: beq $a0, $v1, 0x61c144
    v1 = 3;                                                     // 0x0061be40: addiu $v1, $zero, 3
    if (a0 == v1) goto label_0x61c09c;                          // 0x0061be44: beq $a0, $v1, 0x61c09c
    /* nop */                                                   // 0x0061be48: nop 
    v1 = 2;                                                     // 0x0061be4c: addiu $v1, $zero, 2
    if (a0 == v1) goto label_0x61bf44;                          // 0x0061be50: beq $a0, $v1, 0x61bf44
    a1 = 1;                                                     // 0x0061be54: addiu $a1, $zero, 1
    if (a0 == a1) goto label_0x61bf3c;                          // 0x0061be58: beq $a0, $a1, 0x61bf3c
    /* nop */                                                   // 0x0061be5c: nop 
    if (a0 == 0) goto label_0x61be70;                           // 0x0061be60: beqz $a0, 0x61be70
    v1 = a0 + 1;                                                // 0x0061be64: addiu $v1, $a0, 1
    goto label_0x61c418;                                        // 0x0061be68: b 0x61c418
    /* nop */                                                   // 0x0061be6c: nop 
label_0x61be70:
    v0 = 0xb0;                                                  // 0x0061be70: addiu $v0, $zero, 0xb0
    *(uint8_t*)((s2) + 0xa) = v1;                               // 0x0061be74: sb $v1, 0xa($s2)
    a0 = s2;                                                    // 0x0061be78: move $a0, $s2
    *(uint8_t*)((s2) + 0x54b) = v0;                             // 0x0061be7c: sb $v0, 0x54b($s2)
    func_0063b140();  // 63b140                                 // 0x0061be80: jal 0x63b140
    *(uint8_t*)((s2) + 0xd14) = a1;                             // 0x0061be84: sb $a1, 0xd14($s2)
    *(uint16_t*)((s2) + 0xb3a) = 0;                             // 0x0061be88: sh $zero, 0xb3a($s2)
    *(uint8_t*)((s2) + 0xb36) = 0;                              // 0x0061be8c: sb $zero, 0xb36($s2)
    *(uint8_t*)((s2) + 0xbb7) = 0;                              // 0x0061be90: sb $zero, 0xbb7($s2)
    a1 = *(uint8_t*)((s2) + 0x149);                             // 0x0061be94: lbu $a1, 0x149($s2)
    func_006372c0();  // 6372c0                                 // 0x0061be98: jal 0x6372c0
    a0 = *(uint8_t*)((s2) + 0x148);                             // 0x0061be9c: lbu $a0, 0x148($s2)
    if (v0 != 0) goto label_0x61bf00;                           // 0x0061bea0: bnez $v0, 0x61bf00
    /* nop */                                                   // 0x0061bea4: nop 
    *(uint8_t*)((s2) + 0x54b) = 0;                              // 0x0061bea8: sb $zero, 0x54b($s2)
    v1 = -2;                                                    // 0x0061beac: addiu $v1, $zero, -2
    a1 = *(int16_t*)((s2) + 0x544);                             // 0x0061beb0: lh $a1, 0x544($s2)
    v0 = 1;                                                     // 0x0061beb4: addiu $v0, $zero, 1
    a0 = s2;                                                    // 0x0061beb8: move $a0, $s2
    v1 = a1 & v1;                                               // 0x0061bebc: and $v1, $a1, $v1
    *(uint16_t*)((s2) + 0x544) = v1;                            // 0x0061bec0: sh $v1, 0x544($s2)
    *(uint8_t*)((s2) + 8) = v0;                                 // 0x0061bec4: sb $v0, 8($s2)
    *(uint8_t*)((s2) + 9) = 0;                                  // 0x0061bec8: sb $zero, 9($s2)
    *(uint8_t*)((s2) + 0xa) = v0;                               // 0x0061becc: sb $v0, 0xa($s2)
    func_0063b140();  // 63b140                                 // 0x0061bed0: jal 0x63b140
    *(uint8_t*)((s2) + 0xb) = 0;                                // 0x0061bed4: sb $zero, 0xb($s2)
    v0 = 0x4120 << 16;                                          // 0x0061bed8: lui $v0, 0x4120
    a0 = s2;                                                    // 0x0061bedc: move $a0, $s2
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x0061bee0: mtc1 $zero, $f12
    FPU_F13 = v0;  // move to FPU (bit copy)                    // 0x0061bee4: mtc1 $v0, $f13
    func_005a4bf0();  // 5a4bf0                                 // 0x0061bee8: jal 0x5a4bf0
    a1 = 0x2050;                                                // 0x0061beec: addiu $a1, $zero, 0x2050
    func_0055efb0();  // 55efb0                                 // 0x0061bef0: jal 0x55efb0
    a0 = s2;                                                    // 0x0061bef4: move $a0, $s2
    goto label_0x61c418;                                        // 0x0061bef8: b 0x61c418
    /* nop */                                                   // 0x0061befc: nop 
label_0x61bf00:
    *(uint32_t*)((s2) + 0xb3c) = v0;                            // 0x0061bf00: sw $v0, 0xb3c($s2)
    a0 = 1;                                                     // 0x0061bf04: addiu $a0, $zero, 1
    a1 = *(uint8_t*)((v0) + 0xbb0);                             // 0x0061bf08: lbu $a1, 0xbb0($v0)
    v1 = 0x12;                                                  // 0x0061bf0c: addiu $v1, $zero, 0x12
    *(uint8_t*)((s2) + 0xb35) = a1;                             // 0x0061bf10: sb $a1, 0xb35($s2)
    *(uint8_t*)((v0) + 0xb34) = a0;                             // 0x0061bf14: sb $a0, 0xb34($v0)
    *(uint8_t*)((v0) + 0xb36) = a0;                             // 0x0061bf18: sb $a0, 0xb36($v0)
    a0 = *(uint8_t*)((s2) + 3);                                 // 0x0061bf1c: lbu $a0, 3($s2)
    *(uint8_t*)((v0) + 0xb35) = a0;                             // 0x0061bf20: sb $a0, 0xb35($v0)
    *(uint32_t*)((v0) + 0xb3c) = s2;                            // 0x0061bf24: sw $s2, 0xb3c($v0)
    *(uint8_t*)((v0) + 0xb38) = v1;                             // 0x0061bf28: sb $v1, 0xb38($v0)
    *(uint32_t*)((s2) + 0x4e4) = 0;                             // 0x0061bf2c: sw $zero, 0x4e4($s2)
    *(uint32_t*)((s2) + 0x4e8) = 0;                             // 0x0061bf30: sw $zero, 0x4e8($s2)
    goto label_0x61c418;                                        // 0x0061bf34: b 0x61c418
    *(uint32_t*)((s2) + 0x4ec) = 0;                             // 0x0061bf38: sw $zero, 0x4ec($s2)
label_0x61bf3c:
    v0 = a0 + 1;                                                // 0x0061bf3c: addiu $v0, $a0, 1
    *(uint8_t*)((s2) + 0xa) = v0;                               // 0x0061bf40: sb $v0, 0xa($s2)
label_0x61bf44:
    v0 = *(uint8_t*)((s2) + 0xa);                               // 0x0061bf44: lbu $v0, 0xa($s2)
    a0 = s2;                                                    // 0x0061bf48: move $a0, $s2
    v0 = v0 + 1;                                                // 0x0061bf4c: addiu $v0, $v0, 1
    *(uint8_t*)((s2) + 0xa) = v0;                               // 0x0061bf50: sb $v0, 0xa($s2)
    func_0055eff0();  // 55eff0                                 // 0x0061bf54: jal 0x55eff0
    *(uint16_t*)((s2) + 0xe) = 0;                               // 0x0061bf58: sh $zero, 0xe($s2)
    FPU_F1 = *(float*)((s1) + 0x38);  // Load float             // 0x0061bf5c: lwc1 $f1, 0x38($s1)
    a0 = sp + 0x50;                                             // 0x0061bf60: addiu $a0, $sp, 0x50
    FPU_F0 = *(float*)((s2) + 0x38);  // Load float             // 0x0061bf64: lwc1 $f0, 0x38($s2)
    FPU_F0 = FPU_F1 - FPU_F0;                                   // 0x0061bf68: sub.s $f0, $f1, $f0
    *(float*)((sp) + 0x50) = FPU_F0;  // Store float            // 0x0061bf6c: swc1 $f0, 0x50($sp)
    FPU_F1 = *(float*)((s1) + 0x3c);  // Load float             // 0x0061bf70: lwc1 $f1, 0x3c($s1)
    FPU_F0 = *(float*)((s2) + 0x3c);  // Load float             // 0x0061bf74: lwc1 $f0, 0x3c($s2)
    FPU_F0 = FPU_F1 - FPU_F0;                                   // 0x0061bf78: sub.s $f0, $f1, $f0
    *(float*)((sp) + 0x54) = FPU_F0;  // Store float            // 0x0061bf7c: swc1 $f0, 0x54($sp)
    FPU_F1 = *(float*)((s1) + 0x40);  // Load float             // 0x0061bf80: lwc1 $f1, 0x40($s1)
    FPU_F0 = *(float*)((s2) + 0x40);  // Load float             // 0x0061bf84: lwc1 $f0, 0x40($s2)
    FPU_F0 = FPU_F1 - FPU_F0;                                   // 0x0061bf88: sub.s $f0, $f1, $f0
    *(uint32_t*)((sp) + 0x54) = 0;                              // 0x0061bf8c: sw $zero, 0x54($sp)
    func_00191a70();  // 191a70                                 // 0x0061bf90: jal 0x191a70
    *(float*)((sp) + 0x58) = FPU_F0;  // Store float            // 0x0061bf94: swc1 $f0, 0x58($sp)
    func_00191e50();  // 191e50                                 // 0x0061bf98: jal 0x191e50
    FPU_F12 = FPU_F0;                                           // 0x0061bf9c: mov.s $f12, $f0
    v1 = 0x4316 << 16;                                          // 0x0061bfa0: lui $v1, 0x4316
    v0 = 0x3f80 << 16;                                          // 0x0061bfa4: lui $v0, 0x3f80
    FPU_F2 = v1;  // move to FPU (bit copy)                     // 0x0061bfa8: mtc1 $v1, $f2
    FPU_F1 = v0;  // move to FPU (bit copy)                     // 0x0061bfac: mtc1 $v0, $f1
    /* nop */                                                   // 0x0061bfb0: nop 
    FPU_F20 = FPU_F0 / FPU_F2;                                  // 0x0061bfb4: div.s $f20, $f0, $f2
    /* nop */                                                   // 0x0061bfb8: nop 
    /* nop */                                                   // 0x0061bfbc: nop 
    FPU_cond = (FPU_F20 <= FPU_F1);                             // 0x0061bfc0: c.le.s $f20, $f1
    if (FPU_cond) goto label_0x61bfd0;                          // 0x0061bfc4: bc1t 0x61bfd0
    /* nop */                                                   // 0x0061bfc8: nop 
    FPU_F20 = FPU_F1;                                           // 0x0061bfcc: mov.s $f20, $f1
label_0x61bfd0:
    func_00191b30();  // 191b30                                 // 0x0061bfd0: jal 0x191b30
    a0 = sp + 0x50;                                             // 0x0061bfd4: addiu $a0, $sp, 0x50
    a1 = *(uint8_t*)((s2) + 0xbb1);                             // 0x0061bfd8: lbu $a1, 0xbb1($s2)
    v0 = 0x3f80 << 16;                                          // 0x0061bfdc: lui $v0, 0x3f80
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x0061bfe0: mtc1 $v0, $f0
    v1 = 0x72 << 16;                                            // 0x0061bfe4: lui $v1, 0x72
    v1 = 0x0071e830;  // v1 + -0x17d0                           // 0x0061bfe8: addiu $v1, $v1, -0x17d0
    a0 = s2;                                                    // 0x0061bfec: move $a0, $s2
    FPU_F12 = FPU_F0 - FPU_F20;                                 // 0x0061bff0: sub.s $f12, $f0, $f20
    v0 = a1 << 1;                                               // 0x0061bff4: sll $v0, $a1, 1
    v0 = v0 + a1;                                               // 0x0061bff8: addu $v0, $v0, $a1
    a1 = v0 << 3;                                               // 0x0061bffc: sll $a1, $v0, 3
    v0 = v0 + 1;                                                // 0x0061c000: addiu $v0, $v0, 1
    a1 = v1 + a1;                                               // 0x0061c004: addu $a1, $v1, $a1
    v0 = v0 << 3;                                               // 0x0061c008: sll $v0, $v0, 3
    func_005a5520();  // 5a5520                                 // 0x0061c00c: jal 0x5a5520
    a2 = v1 + v0;                                               // 0x0061c010: addu $a2, $v1, $v0
    func_0055efb0();  // 55efb0                                 // 0x0061c014: jal 0x55efb0
    a0 = s2;                                                    // 0x0061c018: move $a0, $s2
    v0 = 0x3f80 << 16;                                          // 0x0061c01c: lui $v0, 0x3f80
    v1 = *(int32_t*)((s1) + 0x34);                              // 0x0061c020: lw $v1, 0x34($s1)
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x0061c024: mtc1 $v0, $f12
    a0 = s2 + 0x38;                                             // 0x0061c028: addiu $a0, $s2, 0x38
    a1 = a0;                                                    // 0x0061c02c: move $a1, $a0
    a2 = sp + 0x60;                                             // 0x0061c030: addiu $a2, $sp, 0x60
    v0 = 0x4000 << 16;                                          // 0x0061c034: lui $v0, 0x4000
    FPU_F13 = v0;  // move to FPU (bit copy)                    // 0x0061c038: mtc1 $v0, $f13
    v0 = *(int32_t*)((v1) + 0x894);                             // 0x0061c03c: lw $v0, 0x894($v1)
    FPU_F0 = *(float*)((v0) + 0x30);  // Load float             // 0x0061c040: lwc1 $f0, 0x30($v0)
    *(float*)((sp) + 0x60) = FPU_F0;  // Store float            // 0x0061c044: swc1 $f0, 0x60($sp)
    v0 = *(int32_t*)((s1) + 0x34);                              // 0x0061c048: lw $v0, 0x34($s1)
    v0 = *(int32_t*)((v0) + 0x894);                             // 0x0061c04c: lw $v0, 0x894($v0)
    FPU_F0 = *(float*)((v0) + 0x38);  // Load float             // 0x0061c050: lwc1 $f0, 0x38($v0)
    *(float*)((sp) + 0x68) = FPU_F0;  // Store float            // 0x0061c054: swc1 $f0, 0x68($sp)
    FPU_F0 = *(float*)((s2) + 0x3c);  // Load float             // 0x0061c058: lwc1 $f0, 0x3c($s2)
    func_00639b90();  // 639b90                                 // 0x0061c05c: jal 0x639b90
    *(float*)((sp) + 0x64) = FPU_F0;  // Store float            // 0x0061c060: swc1 $f0, 0x64($sp)
    a3 = *(int16_t*)((s1) + 0x92);                              // 0x0061c064: lh $a3, 0x92($s1)
    v0 = 0x4000 << 16;                                          // 0x0061c068: lui $v0, 0x4000
    FPU_F13 = v0;  // move to FPU (bit copy)                    // 0x0061c06c: mtc1 $v0, $f13
    v1 = 0x3f80 << 16;                                          // 0x0061c070: lui $v1, 0x3f80
    a0 = s2 + 0x92;                                             // 0x0061c074: addiu $a0, $s2, 0x92
    a2 = sp + 0x6e;                                             // 0x0061c078: addiu $a2, $sp, 0x6e
    FPU_F12 = v1;  // move to FPU (bit copy)                    // 0x0061c07c: mtc1 $v1, $f12
    a1 = a0;                                                    // 0x0061c080: move $a1, $a0
    v0 = a3 + 0x7fff;                                           // 0x0061c084: addiu $v0, $a3, 0x7fff
    v0 = v0 + 1;                                                // 0x0061c088: addiu $v0, $v0, 1
    func_00639e50();  // 639e50                                 // 0x0061c08c: jal 0x639e50
    *(uint16_t*)((sp) + 0x6e) = v0;                             // 0x0061c090: sh $v0, 0x6e($sp)
    goto label_0x61c418;                                        // 0x0061c094: b 0x61c418
    /* nop */                                                   // 0x0061c098: nop 
label_0x61c09c:
    v1 = a0 + 1;                                                // 0x0061c09c: addiu $v1, $a0, 1
    v0 = 0x3f80 << 16;                                          // 0x0061c0a0: lui $v0, 0x3f80
    *(uint8_t*)((s2) + 0xa) = v1;                               // 0x0061c0a4: sb $v1, 0xa($s2)
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x0061c0a8: mtc1 $v0, $f12
    FPU_F13 = *(float*)((s2) + 0x1f8);  // Load float           // 0x0061c0ac: lwc1 $f13, 0x1f8($s2)
    func_005a5620();  // 5a5620                                 // 0x0061c0b0: jal 0x5a5620
    a0 = s2;                                                    // 0x0061c0b4: move $a0, $s2
    a0 = s2;                                                    // 0x0061c0b8: move $a0, $s2
    func_0063bef0();  // 63bef0                                 // 0x0061c0bc: jal 0x63bef0
    a1 = 0x22;                                                  // 0x0061c0c0: addiu $a1, $zero, 0x22
    v0 = 0x3f80 << 16;                                          // 0x0061c0c4: lui $v0, 0x3f80
    v1 = *(int32_t*)((s1) + 0x34);                              // 0x0061c0c8: lw $v1, 0x34($s1)
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x0061c0cc: mtc1 $v0, $f12
    a0 = s2 + 0x38;                                             // 0x0061c0d0: addiu $a0, $s2, 0x38
    a1 = a0;                                                    // 0x0061c0d4: move $a1, $a0
    a2 = sp + 0x60;                                             // 0x0061c0d8: addiu $a2, $sp, 0x60
    v0 = 0x4000 << 16;                                          // 0x0061c0dc: lui $v0, 0x4000
    FPU_F13 = v0;  // move to FPU (bit copy)                    // 0x0061c0e0: mtc1 $v0, $f13
    v0 = *(int32_t*)((v1) + 0x894);                             // 0x0061c0e4: lw $v0, 0x894($v1)
    FPU_F0 = *(float*)((v0) + 0x30);  // Load float             // 0x0061c0e8: lwc1 $f0, 0x30($v0)
    *(float*)((sp) + 0x60) = FPU_F0;  // Store float            // 0x0061c0ec: swc1 $f0, 0x60($sp)
    v0 = *(int32_t*)((s1) + 0x34);                              // 0x0061c0f0: lw $v0, 0x34($s1)
    v0 = *(int32_t*)((v0) + 0x894);                             // 0x0061c0f4: lw $v0, 0x894($v0)
    FPU_F0 = *(float*)((v0) + 0x38);  // Load float             // 0x0061c0f8: lwc1 $f0, 0x38($v0)
    *(float*)((sp) + 0x68) = FPU_F0;  // Store float            // 0x0061c0fc: swc1 $f0, 0x68($sp)
    FPU_F0 = *(float*)((s2) + 0x3c);  // Load float             // 0x0061c100: lwc1 $f0, 0x3c($s2)
    func_00639b90();  // 639b90                                 // 0x0061c104: jal 0x639b90
    *(float*)((sp) + 0x64) = FPU_F0;  // Store float            // 0x0061c108: swc1 $f0, 0x64($sp)
    a3 = *(int16_t*)((s1) + 0x92);                              // 0x0061c10c: lh $a3, 0x92($s1)
    v0 = 0x4000 << 16;                                          // 0x0061c110: lui $v0, 0x4000
    FPU_F13 = v0;  // move to FPU (bit copy)                    // 0x0061c114: mtc1 $v0, $f13
    v1 = 0x3f80 << 16;                                          // 0x0061c118: lui $v1, 0x3f80
    a0 = s2 + 0x92;                                             // 0x0061c11c: addiu $a0, $s2, 0x92
    a2 = sp + 0x6e;                                             // 0x0061c120: addiu $a2, $sp, 0x6e
    FPU_F12 = v1;  // move to FPU (bit copy)                    // 0x0061c124: mtc1 $v1, $f12
    a1 = a0;                                                    // 0x0061c128: move $a1, $a0
    v0 = a3 + 0x7fff;                                           // 0x0061c12c: addiu $v0, $a3, 0x7fff
    v0 = v0 + 1;                                                // 0x0061c130: addiu $v0, $v0, 1
    func_00639e50();  // 639e50                                 // 0x0061c134: jal 0x639e50
    *(uint16_t*)((sp) + 0x6e) = v0;                             // 0x0061c138: sh $v0, 0x6e($sp)
    goto label_0x61c418;                                        // 0x0061c13c: b 0x61c418
    /* nop */                                                   // 0x0061c140: nop 
label_0x61c144:
    FPU_F13 = *(float*)((s2) + 0x1f8);  // Load float           // 0x0061c144: lwc1 $f13, 0x1f8($s2)
    v0 = 0x3f80 << 16;                                          // 0x0061c148: lui $v0, 0x3f80
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x0061c14c: mtc1 $v0, $f12
    func_005a5620();  // 5a5620                                 // 0x0061c150: jal 0x5a5620
    a0 = s2;                                                    // 0x0061c154: move $a0, $s2
    v1 = v0 & 0xff;                                             // 0x0061c158: andi $v1, $v0, 0xff
    v0 = 2;                                                     // 0x0061c15c: addiu $v0, $zero, 2
    if (v1 != v0) goto label_0x61c170;                          // 0x0061c160: bne $v1, $v0, 0x61c170
    a0 = s2;                                                    // 0x0061c164: move $a0, $s2
    func_0063bef0();  // 63bef0                                 // 0x0061c168: jal 0x63bef0
    a1 = 0x23;                                                  // 0x0061c16c: addiu $a1, $zero, 0x23
label_0x61c170:
    v1 = *(int32_t*)((s1) + 0x34);                              // 0x0061c170: lw $v1, 0x34($s1)
    v0 = 0x63;                                                  // 0x0061c174: addiu $v0, $zero, 0x63
    v1 = *(int32_t*)((v1) + 0x894);                             // 0x0061c178: lw $v1, 0x894($v1)
    FPU_F0 = *(float*)((v1) + 0x30);  // Load float             // 0x0061c17c: lwc1 $f0, 0x30($v1)
    *(float*)((s2) + 0x38) = FPU_F0;  // Store float            // 0x0061c180: swc1 $f0, 0x38($s2)
    v1 = *(int32_t*)((s1) + 0x34);                              // 0x0061c184: lw $v1, 0x34($s1)
    v1 = *(int32_t*)((v1) + 0x894);                             // 0x0061c188: lw $v1, 0x894($v1)
    FPU_F0 = *(float*)((v1) + 0x38);  // Load float             // 0x0061c18c: lwc1 $f0, 0x38($v1)
    *(float*)((s2) + 0x40) = FPU_F0;  // Store float            // 0x0061c190: swc1 $f0, 0x40($s2)
    v1 = *(uint8_t*)((s2) + 0xb36);                             // 0x0061c194: lbu $v1, 0xb36($s2)
    if (v1 != v0) goto label_0x61c1b0;                          // 0x0061c198: bne $v1, $v0, 0x61c1b0
    /* nop */                                                   // 0x0061c19c: nop 
    *(uint8_t*)((s2) + 0xb36) = 0;                              // 0x0061c1a0: sb $zero, 0xb36($s2)
    v0 = *(uint8_t*)((s2) + 0xa);                               // 0x0061c1a4: lbu $v0, 0xa($s2)
    v0 = v0 + 1;                                                // 0x0061c1a8: addiu $v0, $v0, 1
    *(uint8_t*)((s2) + 0xa) = v0;                               // 0x0061c1ac: sb $v0, 0xa($s2)
label_0x61c1b0:
    a3 = *(int16_t*)((s1) + 0x92);                              // 0x0061c1b0: lh $a3, 0x92($s1)
    v0 = 0x4000 << 16;                                          // 0x0061c1b4: lui $v0, 0x4000
    FPU_F13 = v0;  // move to FPU (bit copy)                    // 0x0061c1b8: mtc1 $v0, $f13
    v1 = 0x3f80 << 16;                                          // 0x0061c1bc: lui $v1, 0x3f80
    a0 = s2 + 0x92;                                             // 0x0061c1c0: addiu $a0, $s2, 0x92
    a2 = sp + 0x6e;                                             // 0x0061c1c4: addiu $a2, $sp, 0x6e
    FPU_F12 = v1;  // move to FPU (bit copy)                    // 0x0061c1c8: mtc1 $v1, $f12
    a1 = a0;                                                    // 0x0061c1cc: move $a1, $a0
    v0 = a3 + 0x7fff;                                           // 0x0061c1d0: addiu $v0, $a3, 0x7fff
    v0 = v0 + 1;                                                // 0x0061c1d4: addiu $v0, $v0, 1
    func_00639e50();  // 639e50                                 // 0x0061c1d8: jal 0x639e50
    *(uint16_t*)((sp) + 0x6e) = v0;                             // 0x0061c1dc: sh $v0, 0x6e($sp)
    goto label_0x61c418;                                        // 0x0061c1e0: b 0x61c418
    /* nop */                                                   // 0x0061c1e4: nop 
label_0x61c1e8:
    v0 = 4;                                                     // 0x0061c1e8: addiu $v0, $zero, 4
    a0 = s2;                                                    // 0x0061c1ec: move $a0, $s2
    func_0055eff0();  // 55eff0                                 // 0x0061c1f0: jal 0x55eff0
    *(uint8_t*)((s1) + 0xb36) = v0;                             // 0x0061c1f4: sb $v0, 0xb36($s1)
    v1 = *(uint8_t*)((s2) + 0xa);                               // 0x0061c1f8: lbu $v1, 0xa($s2)
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x0061c1fc: mtc1 $zero, $f12
    v0 = 0x72 << 16;                                            // 0x0061c200: lui $v0, 0x72
    a0 = s2;                                                    // 0x0061c204: move $a0, $s2
    v0 = 0x0071e830;  // v0 + -0x17d0                           // 0x0061c208: addiu $v0, $v0, -0x17d0
    FPU_F13 = FPU_F12;                                          // 0x0061c20c: mov.s $f13, $f12
    v1 = v1 + 1;                                                // 0x0061c210: addiu $v1, $v1, 1
    *(uint8_t*)((s2) + 0xa) = v1;                               // 0x0061c214: sb $v1, 0xa($s2)
    v1 = *(int16_t*)((s1) + 0x92);                              // 0x0061c218: lh $v1, 0x92($s1)
    v1 = v1 + 0x7fff;                                           // 0x0061c21c: addiu $v1, $v1, 0x7fff
    v1 = v1 + 1;                                                // 0x0061c220: addiu $v1, $v1, 1
    *(uint16_t*)((s2) + 0x92) = v1;                             // 0x0061c224: sh $v1, 0x92($s2)
    a1 = *(uint8_t*)((s2) + 0xbb1);                             // 0x0061c228: lbu $a1, 0xbb1($s2)
    v1 = a1 << 1;                                               // 0x0061c22c: sll $v1, $a1, 1
    v1 = v1 + a1;                                               // 0x0061c230: addu $v1, $v1, $a1
    v1 = v1 + 2;                                                // 0x0061c234: addiu $v1, $v1, 2
    v1 = v1 << 3;                                               // 0x0061c238: sll $v1, $v1, 3
    func_005a4ff0();  // 5a4ff0                                 // 0x0061c23c: jal 0x5a4ff0
    a1 = v0 + v1;                                               // 0x0061c240: addu $a1, $v0, $v1
    v0 = *(uint8_t*)((s2) + 0x115);                             // 0x0061c244: lbu $v0, 0x115($s2)
    a0 = s2;                                                    // 0x0061c248: move $a0, $s2
    a1 = 0xcb;                                                  // 0x0061c24c: addiu $a1, $zero, 0xcb
    a2 = 0;                                                     // 0x0061c250: move $a2, $zero
    v0 = v0 & 0xfe;                                             // 0x0061c254: andi $v0, $v0, 0xfe
    func_005abda0();  // 5abda0                                 // 0x0061c258: jal 0x5abda0
    *(uint8_t*)((s2) + 0x115) = v0;                             // 0x0061c25c: sb $v0, 0x115($s2)
    goto label_0x61c418;                                        // 0x0061c260: b 0x61c418
    /* nop */                                                   // 0x0061c264: nop 
label_0x61c268:
    v0 = 0x3f80 << 16;                                          // 0x0061c268: lui $v0, 0x3f80
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x0061c26c: mtc1 $v0, $f12
    func_0055eb00();  // 55eb00                                 // 0x0061c270: jal 0x55eb00
    a0 = s2;                                                    // 0x0061c274: move $a0, $s2
    v1 = (int64_t)v0 << 0x38;                                   // 0x0061c278: dsll32 $v1, $v0, 0x18
    v1 = (int64_t)v1 >> 0x38;                                   // 0x0061c27c: dsra32 $v1, $v1, 0x18
    if (v1 <= 0) goto label_0x61c418;                           // 0x0061c280: blez $v1, 0x61c418
    /* nop */                                                   // 0x0061c284: nop 
    v1 = *(uint8_t*)((s2) + 0xa);                               // 0x0061c288: lbu $v1, 0xa($s2)
    v1 = v1 + 1;                                                // 0x0061c28c: addiu $v1, $v1, 1
    goto label_0x61c418;                                        // 0x0061c290: b 0x61c418
    *(uint8_t*)((s2) + 0xa) = v1;                               // 0x0061c294: sb $v1, 0xa($s2)
label_0x61c298:
    v0 = 0x4120 << 16;                                          // 0x0061c298: lui $v0, 0x4120
    v1 = a0 + 1;                                                // 0x0061c29c: addiu $v1, $a0, 1
    FPU_F13 = v0;  // move to FPU (bit copy)                    // 0x0061c2a0: mtc1 $v0, $f13
    *(uint8_t*)((s2) + 0xa) = v1;                               // 0x0061c2a4: sb $v1, 0xa($s2)
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x0061c2a8: mtc1 $zero, $f12
    a0 = s2;                                                    // 0x0061c2ac: move $a0, $s2
    func_005a4bf0();  // 5a4bf0                                 // 0x0061c2b0: jal 0x5a4bf0
    a1 = 0x1042;                                                // 0x0061c2b4: addiu $a1, $zero, 0x1042
    a1 = *(uint8_t*)((s2) + 0x115);                             // 0x0061c2b8: lbu $a1, 0x115($s2)
    at = 0x31 << 16;                                            // 0x0061c2bc: lui $at, 0x31
    a0 = 0x14;                                                  // 0x0061c2c0: addiu $a0, $zero, 0x14
    v1 = 0x28;                                                  // 0x0061c2c4: addiu $v1, $zero, 0x28
    v0 = 0xc180 << 16;                                          // 0x0061c2c8: lui $v0, 0xc180
    a1 = a1 | 1;                                                // 0x0061c2cc: ori $a1, $a1, 1
    *(uint8_t*)((s2) + 0x115) = a1;                             // 0x0061c2d0: sb $a1, 0x115($s2)
    a1 = g_003137ac;  // Global at 0x003137ac                   // 0x0061c2d4: lbu $a1, 0x37ac($at)
    if (a1 == 0) a0 = v1;                                       // 0x0061c2d8: movz $a0, $v1, $a1
    at = 0x31 << 16;                                            // 0x0061c2dc: lui $at, 0x31
    *(uint16_t*)((s2) + 0xc) = a0;                              // 0x0061c2e0: sh $a0, 0xc($s2)
    *(uint32_t*)((s2) + 0xc8) = v0;                             // 0x0061c2e4: sw $v0, 0xc8($s2)
    v0 = *(int16_t*)((s2) + 0xc);                               // 0x0061c2e8: lh $v0, 0xc($s2)
    FPU_F0 = *(float*)((s2) + 0xc8);  // Load float             // 0x0061c2ec: lwc1 $f0, 0xc8($s2)
    FPU_F1 = v0;  // move to FPU (bit copy)                     // 0x0061c2f0: mtc1 $v0, $f1
    /* nop */                                                   // 0x0061c2f4: nop 
    FPU_F1 = (float)(int32_t)FPU_F1;  // int -> float           // 0x0061c2f8: cvt.s.w $f1, $f1
    FPU_F1 = FPU_F0 / FPU_F1;                                   // 0x0061c2fc: div.s $f1, $f0, $f1
    *(float*)((s2) + 0xd4) = FPU_F1;  // Store float            // 0x0061c300: swc1 $f1, 0xd4($s2)
    FPU_F0 = *(float*)((s2) + 0xc8);  // Load float             // 0x0061c304: lwc1 $f0, 0xc8($s2)
    FPU_F0 = FPU_F0 - FPU_F1;                                   // 0x0061c308: sub.s $f0, $f0, $f1
    *(float*)((s2) + 0xc8) = FPU_F0;  // Store float            // 0x0061c30c: swc1 $f0, 0xc8($s2)
    *(float*)((s2) + 0xe0) = FPU_F0;  // Store float            // 0x0061c310: swc1 $f0, 0xe0($s2)
    v0 = *(int16_t*)((s2) + 0xc);                               // 0x0061c314: lh $v0, 0xc($s2)
    v0 = v0 + -1;                                               // 0x0061c318: addiu $v0, $v0, -1
    *(uint16_t*)((s2) + 0xc) = v0;                              // 0x0061c31c: sh $v0, 0xc($s2)
    v0 = *(int16_t*)((s2) + 0x544);                             // 0x0061c320: lh $v0, 0x544($s2)
    v0 = v0 | 1;                                                // 0x0061c324: ori $v0, $v0, 1
    *(uint16_t*)((s2) + 0x544) = v0;                            // 0x0061c328: sh $v0, 0x544($s2)
    *(uint32_t*)((s2) + 0xba8) = 0;                             // 0x0061c32c: sw $zero, 0xba8($s2)
    v0 = g_003137ac;  // Global at 0x003137ac                   // 0x0061c330: lbu $v0, 0x37ac($at)
    if (v0 == 0) goto label_0x61c360;                           // 0x0061c334: beqz $v0, 0x61c360
    /* nop */                                                   // 0x0061c338: nop 
    FPU_F0 = *(float*)((s2) + 0x1e8);  // Load float            // 0x0061c33c: lwc1 $f0, 0x1e8($s2)
    v0 = 0x4000 << 16;                                          // 0x0061c340: lui $v0, 0x4000
    FPU_F1 = v0;  // move to FPU (bit copy)                     // 0x0061c344: mtc1 $v0, $f1
    /* nop */                                                   // 0x0061c348: nop 
    FPU_F1 = FPU_F0 / FPU_F1;                                   // 0x0061c34c: div.s $f1, $f0, $f1
    /* nop */                                                   // 0x0061c350: nop 
    /* nop */                                                   // 0x0061c354: nop 
    goto label_0x61c364;                                        // 0x0061c358: b 0x61c364
    /* nop */                                                   // 0x0061c35c: nop 
label_0x61c360:
    FPU_F1 = *(float*)((s2) + 0x1e8);  // Load float            // 0x0061c360: lwc1 $f1, 0x1e8($s2)
label_0x61c364:
    v0 = 0x3f80 << 16;                                          // 0x0061c364: lui $v0, 0x3f80
    a0 = s2;                                                    // 0x0061c368: move $a0, $s2
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x0061c36c: mtc1 $v0, $f0
    /* nop */                                                   // 0x0061c370: nop 
    FPU_F0 = FPU_F0 / FPU_F1;                                   // 0x0061c374: div.s $f0, $f0, $f1
    /* nop */                                                   // 0x0061c378: nop 
    /* nop */                                                   // 0x0061c37c: nop 
    func_005b0620();  // 5b0620                                 // 0x0061c380: jal 0x5b0620
    *(float*)((s2) + 0xbac) = FPU_F0;  // Store float           // 0x0061c384: swc1 $f0, 0xbac($s2)
    goto label_0x61c418;                                        // 0x0061c388: b 0x61c418
    /* nop */                                                   // 0x0061c38c: nop 
label_0x61c390:
    v0 = 0x3f80 << 16;                                          // 0x0061c390: lui $v0, 0x3f80
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x0061c394: mtc1 $v0, $f12
    func_0055eb00();  // 55eb00                                 // 0x0061c398: jal 0x55eb00
    a0 = s2;                                                    // 0x0061c39c: move $a0, $s2
    v1 = (int64_t)v0 << 0x38;                                   // 0x0061c3a0: dsll32 $v1, $v0, 0x18
    v1 = (int64_t)v1 >> 0x38;                                   // 0x0061c3a4: dsra32 $v1, $v1, 0x18
    if (v1 <= 0) goto label_0x61c3b4;                           // 0x0061c3a8: blez $v1, 0x61c3b4
    v1 = 0xff;                                                  // 0x0061c3ac: addiu $v1, $zero, 0xff
    *(uint8_t*)((s2) + 0xa) = v1;                               // 0x0061c3b0: sb $v1, 0xa($s2)
label_0x61c3b4:
    v1 = *(int16_t*)((s2) + 0xc);                               // 0x0061c3b4: lh $v1, 0xc($s2)
    if (v1 == 0) goto label_0x61c418;                           // 0x0061c3b8: beqz $v1, 0x61c418
    /* nop */                                                   // 0x0061c3bc: nop 
    v1 = v1 + -1;                                               // 0x0061c3c0: addiu $v1, $v1, -1
    *(uint16_t*)((s2) + 0xc) = v1;                              // 0x0061c3c4: sh $v1, 0xc($s2)
    v1 = (int64_t)v1 << 0x30;                                   // 0x0061c3c8: dsll32 $v1, $v1, 0x10
    v1 = (int64_t)v1 >> 0x30;                                   // 0x0061c3cc: dsra32 $v1, $v1, 0x10
    if (v1 == 0) goto label_0x61c3e0;                           // 0x0061c3d0: beqz $v1, 0x61c3e0
    /* nop */                                                   // 0x0061c3d4: nop 
    goto label_0x61c3e4;                                        // 0x0061c3d8: b 0x61c3e4
    FPU_F1 = *(float*)((s2) + 0xd4);  // Load float             // 0x0061c3dc: lwc1 $f1, 0xd4($s2)
label_0x61c3e0:
    FPU_F1 = *(float*)((s2) + 0xc8);  // Load float             // 0x0061c3e0: lwc1 $f1, 0xc8($s2)
label_0x61c3e4:
    FPU_F0 = *(float*)((s2) + 0xc8);  // Load float             // 0x0061c3e4: lwc1 $f0, 0xc8($s2)
    FPU_F0 = FPU_F0 - FPU_F1;                                   // 0x0061c3e8: sub.s $f0, $f0, $f1
    *(float*)((s2) + 0xc8) = FPU_F0;  // Store float            // 0x0061c3ec: swc1 $f0, 0xc8($s2)
    goto label_0x61c418;                                        // 0x0061c3f0: b 0x61c418
    *(float*)((s2) + 0xe0) = FPU_F0;  // Store float            // 0x0061c3f4: swc1 $f0, 0xe0($s2)
label_0x61c3f8:
    v1 = 0x1e;                                                  // 0x0061c3f8: addiu $v1, $zero, 0x1e
    a2 = g_003137ac;  // Global at 0x003137ac                   // 0x0061c3fc: lbu $a2, 0x37ac($at)
    v0 = 0x3c;                                                  // 0x0061c400: addiu $v0, $zero, 0x3c
    a0 = s2;                                                    // 0x0061c404: move $a0, $s2
    a1 = 0;                                                     // 0x0061c408: move $a1, $zero
    if (a2 == 0) v1 = v0;                                       // 0x0061c40c: movz $v1, $v0, $a2
    func_0063c500();  // 63c500                                 // 0x0061c410: jal 0x63c500
    *(uint8_t*)((s2) + 0x32) = v1;                              // 0x0061c414: sb $v1, 0x32($s2)
label_0x61c418:
    ra = *(int64_t*)((sp) + 0x40);                              // 0x0061c418: ld $ra, 0x40($sp)
label_0x61c41c:
    FPU_F20 = *(float*)(sp);  // Load float                     // 0x0061c41c: lwc1 $f20, 0($sp)
    s2 = *(vec128_t*)((sp) + 0x30);                             // 0x0061c420: lq $s2, 0x30($sp)
    s1 = *(vec128_t*)((sp) + 0x20);                             // 0x0061c424: lq $s1, 0x20($sp)
    s0 = *(vec128_t*)((sp) + 0x10);                             // 0x0061c428: lq $s0, 0x10($sp)
    return;                                                     // 0x0061c42c: jr $ra
    sp = sp + 0x70;                                             // 0x0061c430: addiu $sp, $sp, 0x70
}