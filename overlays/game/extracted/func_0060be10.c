void func_0060be10() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x40;                                            // 0x0060be10: addiu $sp, $sp, -0x40
    v0 = 0xff;                                                  // 0x0060be14: addiu $v0, $zero, 0xff
    *(uint64_t*)((sp) + 0x20) = ra;                             // 0x0060be18: sd $ra, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s0;                             // 0x0060be1c: sq $s0, 0x10($sp)
    *(float*)(sp) = FPU_F20;  // Store float                    // 0x0060be20: swc1 $f20, 0($sp)
    s0 = a0;                                                    // 0x0060be24: move $s0, $a0
    v1 = *(uint16_t*)((a0) + 0x546);                            // 0x0060be28: lhu $v1, 0x546($a0)
    v1 = v1 | 0xf;                                              // 0x0060be2c: ori $v1, $v1, 0xf
    *(uint16_t*)((a0) + 0x546) = v1;                            // 0x0060be30: sh $v1, 0x546($a0)
    v1 = *(int32_t*)((a0) + 0xbb8);                             // 0x0060be34: lw $v1, 0xbb8($a0)
    v1 = v1 | 0x2000;                                           // 0x0060be38: ori $v1, $v1, 0x2000
    *(uint32_t*)((a0) + 0xbb8) = v1;                            // 0x0060be3c: sw $v1, 0xbb8($a0)
    *(uint8_t*)((a0) + 0x32) = v0;                              // 0x0060be40: sb $v0, 0x32($a0)
    func_0063b190();  // 63b190                                 // 0x0060be44: jal 0x63b190
    *(uint8_t*)((a0) + 0x54f) = 0;                              // 0x0060be48: sb $zero, 0x54f($a0)
    if (v0 == 0) goto label_0x60be70;                           // 0x0060be4c: beqz $v0, 0x60be70
    a0 = s0;                                                    // 0x0060be50: move $a0, $s0
    func_0063df80();  // 63df80                                 // 0x0060be54: jal 0x63df80
    *(uint8_t*)((s0) + 0xa) = 0;                                // 0x0060be58: sb $zero, 0xa($s0)
    if (v0 == 0) goto label_0x60be70;                           // 0x0060be5c: beqz $v0, 0x60be70
    /* nop */                                                   // 0x0060be60: nop 
    a1 = *(uint8_t*)((s0) + 3);                                 // 0x0060be64: lbu $a1, 3($s0)
    func_0068aa90();  // 68aa90                                 // 0x0060be68: jal 0x68aa90
    a0 = *(uint8_t*)((s0) + 0xcc0);                             // 0x0060be6c: lbu $a0, 0xcc0($s0)
label_0x60be70:
    a0 = *(uint8_t*)((s0) + 0xa);                               // 0x0060be70: lbu $a0, 0xa($s0)
    v0 = 0xff;                                                  // 0x0060be74: addiu $v0, $zero, 0xff
    if (a0 == v0) goto label_0x60c304;                          // 0x0060be78: beq $a0, $v0, 0x60c304
    v0 = 2;                                                     // 0x0060be7c: addiu $v0, $zero, 2
    if (a0 == v0) goto label_0x60c230;                          // 0x0060be80: beq $a0, $v0, 0x60c230
    v1 = 1;                                                     // 0x0060be84: addiu $v1, $zero, 1
    if (a0 == v1) goto label_0x60c070;                          // 0x0060be88: beq $a0, $v1, 0x60c070
    v0 = a0 + 1;                                                // 0x0060be8c: addiu $v0, $a0, 1
    if (a0 == 0) goto label_0x60bea0;                           // 0x0060be90: beqz $a0, 0x60bea0
    v0 = 0xb;                                                   // 0x0060be94: addiu $v0, $zero, 0xb
    goto label_0x60c058;                                        // 0x0060be98: b 0x60c058
    a0 = s0;                                                    // 0x0060be9c: move $a0, $s0
label_0x60bea0:
    a0 = s0;                                                    // 0x0060bea0: move $a0, $s0
    *(uint8_t*)((s0) + 0x54b) = v0;                             // 0x0060bea4: sb $v0, 0x54b($s0)
    func_0063b140();  // 63b140                                 // 0x0060bea8: jal 0x63b140
    *(uint8_t*)((s0) + 0xd14) = v1;                             // 0x0060beac: sb $v1, 0xd14($s0)
    v0 = 0x3f80 << 16;                                          // 0x0060beb0: lui $v0, 0x3f80
    a0 = s0;                                                    // 0x0060beb4: move $a0, $s0
    *(uint32_t*)((s0) + 0xbc0) = v0;                            // 0x0060beb8: sw $v0, 0xbc0($s0)
    func_0063df80();  // 63df80                                 // 0x0060bebc: jal 0x63df80
    *(uint8_t*)((s0) + 0xcea) = 0;                              // 0x0060bec0: sb $zero, 0xcea($s0)
    if (v0 == 0) goto label_0x60bf40;                           // 0x0060bec4: beqz $v0, 0x60bf40
    /* nop */                                                   // 0x0060bec8: nop 
    func_001afb50();  // 1afb50                                 // 0x0060becc: jal 0x1afb50
    /* nop */                                                   // 0x0060bed0: nop 
    v1 = 1;                                                     // 0x0060bed4: addiu $v1, $zero, 1
    if (v0 != v1) goto label_0x60bf34;                          // 0x0060bed8: bne $v0, $v1, 0x60bf34
    /* nop */                                                   // 0x0060bedc: nop 
    func_001afb10();  // 1afb10                                 // 0x0060bee0: jal 0x1afb10
    /* nop */                                                   // 0x0060bee4: nop 
    v1 = 1;                                                     // 0x0060bee8: addiu $v1, $zero, 1
    if (v0 != v1) goto label_0x60bf10;                          // 0x0060beec: bne $v0, $v1, 0x60bf10
    /* nop */                                                   // 0x0060bef0: nop 
    a1 = *(uint8_t*)((s0) + 3);                                 // 0x0060bef4: lbu $a1, 3($s0)
    if (a1 == 0) goto label_0x60bf40;                           // 0x0060bef8: beqz $a1, 0x60bf40
    /* nop */                                                   // 0x0060befc: nop 
    func_0068aa40();  // 68aa40                                 // 0x0060bf00: jal 0x68aa40
    a0 = *(uint8_t*)((s0) + 0xcc0);                             // 0x0060bf04: lbu $a0, 0xcc0($s0)
    goto label_0x60bf44;                                        // 0x0060bf08: b 0x60bf44
    FPU_F0 = *(float*)((s0) + 0xabc);  // Load float            // 0x0060bf0c: lwc1 $f0, 0xabc($s0)
label_0x60bf10:
    func_001af6e0();  // 1af6e0                                 // 0x0060bf10: jal 0x1af6e0
    /* nop */                                                   // 0x0060bf14: nop 
    if (v0 != 0) goto label_0x60bf40;                           // 0x0060bf18: bnez $v0, 0x60bf40
    /* nop */                                                   // 0x0060bf1c: nop 
    a1 = *(uint8_t*)((s0) + 3);                                 // 0x0060bf20: lbu $a1, 3($s0)
    func_0068aa40();  // 68aa40                                 // 0x0060bf24: jal 0x68aa40
    a0 = *(uint8_t*)((s0) + 0xcc0);                             // 0x0060bf28: lbu $a0, 0xcc0($s0)
    goto label_0x60bf40;                                        // 0x0060bf2c: b 0x60bf40
    /* nop */                                                   // 0x0060bf30: nop 
label_0x60bf34:
    a1 = *(uint8_t*)((s0) + 3);                                 // 0x0060bf34: lbu $a1, 3($s0)
    func_0068aa40();  // 68aa40                                 // 0x0060bf38: jal 0x68aa40
    a0 = *(uint8_t*)((s0) + 0xcc0);                             // 0x0060bf3c: lbu $a0, 0xcc0($s0)
label_0x60bf40:
    FPU_F0 = *(float*)((s0) + 0xabc);  // Load float            // 0x0060bf40: lwc1 $f0, 0xabc($s0)
label_0x60bf44:
    a0 = s0 + 0xc44;                                            // 0x0060bf44: addiu $a0, $s0, 0xc44
    a1 = s0 + 0x38;                                             // 0x0060bf48: addiu $a1, $s0, 0x38
    *(float*)((s0) + 0xc44) = FPU_F0;  // Store float           // 0x0060bf4c: swc1 $f0, 0xc44($s0)
    FPU_F0 = *(float*)((s0) + 0xac4);  // Load float            // 0x0060bf50: lwc1 $f0, 0xac4($s0)
    *(float*)((s0) + 0xc4c) = FPU_F0;  // Store float           // 0x0060bf54: swc1 $f0, 0xc4c($s0)
    FPU_F0 = *(float*)((s0) + 0x3c);  // Load float             // 0x0060bf58: lwc1 $f0, 0x3c($s0)
    *(float*)((s0) + 0xc48) = FPU_F0;  // Store float           // 0x0060bf5c: swc1 $f0, 0xc48($s0)
    v0 = *(int32_t*)((s0) + 0xac8);                             // 0x0060bf60: lw $v0, 0xac8($s0)
    func_00191ac0();  // 191ac0                                 // 0x0060bf64: jal 0x191ac0
    *(uint16_t*)((s0) + 0xc5c) = v0;                            // 0x0060bf68: sh $v0, 0xc5c($s0)
    v0 = 0x4220 << 16;                                          // 0x0060bf6c: lui $v0, 0x4220
    FPU_F1 = v0;  // move to FPU (bit copy)                     // 0x0060bf70: mtc1 $v0, $f1
    /* nop */                                                   // 0x0060bf74: nop 
    FPU_cond = (FPU_F0 <= FPU_F1);                              // 0x0060bf78: c.le.s $f0, $f1
    if (!FPU_cond) goto label_0x60c048;                         // 0x0060bf7c: bc1f 0x60c048
    a0 = s0;                                                    // 0x0060bf80: move $a0, $s0
    v0 = 1;                                                     // 0x0060bf84: addiu $v0, $zero, 1
    a0 = s0;                                                    // 0x0060bf88: move $a0, $s0
    *(uint8_t*)((s0) + 0xa) = v0;                               // 0x0060bf8c: sb $v0, 0xa($s0)
    *(uint32_t*)((s0) + 0x4e4) = 0;                             // 0x0060bf90: sw $zero, 0x4e4($s0)
    *(uint32_t*)((s0) + 0x4e8) = 0;                             // 0x0060bf94: sw $zero, 0x4e8($s0)
    func_0055eff0();  // 55eff0                                 // 0x0060bf98: jal 0x55eff0
    *(uint32_t*)((s0) + 0x4ec) = 0;                             // 0x0060bf9c: sw $zero, 0x4ec($s0)
    v1 = *(int32_t*)((s0) + 0xbbc);                             // 0x0060bfa0: lw $v1, 0xbbc($s0)
    v1 = v1 & 2;                                                // 0x0060bfa4: andi $v1, $v1, 2
    if (v1 == 0) goto label_0x60c35c;                           // 0x0060bfa8: beqz $v1, 0x60c35c
    /* nop */                                                   // 0x0060bfac: nop 
    a0 = *(uint8_t*)((s0) + 9);                                 // 0x0060bfb0: lbu $a0, 9($s0)
    v1 = 0x41;                                                  // 0x0060bfb4: addiu $v1, $zero, 0x41
    if (a0 == v1) goto label_0x60c024;                          // 0x0060bfb8: beq $a0, $v1, 0x60c024
    v1 = 0x3b;                                                  // 0x0060bfbc: addiu $v1, $zero, 0x3b
    if (a0 == v1) goto label_0x60c000;                          // 0x0060bfc0: beq $a0, $v1, 0x60c000
    /* nop */                                                   // 0x0060bfc4: nop 
    v1 = 0x14;                                                  // 0x0060bfc8: addiu $v1, $zero, 0x14
    if (a0 == v1) goto label_0x60bfdc;                          // 0x0060bfcc: beq $a0, $v1, 0x60bfdc
    /* nop */                                                   // 0x0060bfd0: nop 
    goto label_0x60c360;                                        // 0x0060bfd4: b 0x60c360
    ra = *(int64_t*)((sp) + 0x20);                              // 0x0060bfd8: ld $ra, 0x20($sp)
label_0x60bfdc:
    v0 = 0x4120 << 16;                                          // 0x0060bfdc: lui $v0, 0x4120
    a1 = 0x72 << 16;                                            // 0x0060bfe0: lui $a1, 0x72
    FPU_F13 = v0;  // move to FPU (bit copy)                    // 0x0060bfe4: mtc1 $v0, $f13
    a0 = s0;                                                    // 0x0060bfe8: move $a0, $s0
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x0060bfec: mtc1 $zero, $f12
    func_005a4ff0();  // 5a4ff0                                 // 0x0060bff0: jal 0x5a4ff0
    a1 = 0x0071df20;  // a1 + -0x20e0                           // 0x0060bff4: addiu $a1, $a1, -0x20e0
    goto label_0x60c35c;                                        // 0x0060bff8: b 0x60c35c
    /* nop */                                                   // 0x0060bffc: nop 
label_0x60c000:
    v0 = 0x4120 << 16;                                          // 0x0060c000: lui $v0, 0x4120
    a1 = 0x72 << 16;                                            // 0x0060c004: lui $a1, 0x72
    FPU_F13 = v0;  // move to FPU (bit copy)                    // 0x0060c008: mtc1 $v0, $f13
    a0 = s0;                                                    // 0x0060c00c: move $a0, $s0
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x0060c010: mtc1 $zero, $f12
    func_005a4ff0();  // 5a4ff0                                 // 0x0060c014: jal 0x5a4ff0
    a1 = 0x0071df28;  // a1 + -0x20d8                           // 0x0060c018: addiu $a1, $a1, -0x20d8
    goto label_0x60c35c;                                        // 0x0060c01c: b 0x60c35c
    /* nop */                                                   // 0x0060c020: nop 
label_0x60c024:
    v0 = 0x4120 << 16;                                          // 0x0060c024: lui $v0, 0x4120
    a1 = 0x72 << 16;                                            // 0x0060c028: lui $a1, 0x72
    FPU_F13 = v0;  // move to FPU (bit copy)                    // 0x0060c02c: mtc1 $v0, $f13
    a0 = s0;                                                    // 0x0060c030: move $a0, $s0
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x0060c034: mtc1 $zero, $f12
    func_005a4ff0();  // 5a4ff0                                 // 0x0060c038: jal 0x5a4ff0
    a1 = 0x0071df30;  // a1 + -0x20d0                           // 0x0060c03c: addiu $a1, $a1, -0x20d0
    goto label_0x60c35c;                                        // 0x0060c040: b 0x60c35c
    /* nop */                                                   // 0x0060c044: nop 
label_0x60c048:
    func_00642cf0();  // 642cf0                                 // 0x0060c048: jal 0x642cf0
    a1 = 0;                                                     // 0x0060c04c: move $a1, $zero
    goto label_0x60c35c;                                        // 0x0060c050: b 0x60c35c
    /* nop */                                                   // 0x0060c054: nop 
label_0x60c058:
    func_00642cf0();  // 642cf0                                 // 0x0060c058: jal 0x642cf0
    a1 = 0;                                                     // 0x0060c05c: move $a1, $zero
    if (v0 == 0) goto label_0x60c35c;                           // 0x0060c060: beqz $v0, 0x60c35c
    v1 = 1;                                                     // 0x0060c064: addiu $v1, $zero, 1
    goto label_0x60c35c;                                        // 0x0060c068: b 0x60c35c
    *(uint8_t*)((s0) + 0xa) = v1;                               // 0x0060c06c: sb $v1, 0xa($s0)
label_0x60c070:
    v1 = 0xb;                                                   // 0x0060c070: addiu $v1, $zero, 0xb
    *(uint8_t*)((s0) + 0xa) = v0;                               // 0x0060c074: sb $v0, 0xa($s0)
    a0 = s0;                                                    // 0x0060c078: move $a0, $s0
    v0 = 0x3f80 << 16;                                          // 0x0060c07c: lui $v0, 0x3f80
    *(uint8_t*)((s0) + 0x54b) = v1;                             // 0x0060c080: sb $v1, 0x54b($s0)
    func_0055eff0();  // 55eff0                                 // 0x0060c084: jal 0x55eff0
    *(uint32_t*)((s0) + 0xbc0) = v0;                            // 0x0060c088: sw $v0, 0xbc0($s0)
    v1 = *(uint8_t*)((s0) + 9);                                 // 0x0060c08c: lbu $v1, 9($s0)
    v0 = 0x41;                                                  // 0x0060c090: addiu $v0, $zero, 0x41
    if (v1 == v0) goto label_0x60c138;                          // 0x0060c094: beq $v1, $v0, 0x60c138
    v0 = 0x3b;                                                  // 0x0060c098: addiu $v0, $zero, 0x3b
    if (v1 == v0) goto label_0x60c0f8;                          // 0x0060c09c: beq $v1, $v0, 0x60c0f8
    /* nop */                                                   // 0x0060c0a0: nop 
    v0 = 0x14;                                                  // 0x0060c0a4: addiu $v0, $zero, 0x14
    if (v1 == v0) goto label_0x60c0b8;                          // 0x0060c0a8: beq $v1, $v0, 0x60c0b8
    /* nop */                                                   // 0x0060c0ac: nop 
    goto label_0x60c174;                                        // 0x0060c0b0: b 0x60c174
    FPU_F2 = *(float*)((s0) + 0x38);  // Load float             // 0x0060c0b4: lwc1 $f2, 0x38($s0)
label_0x60c0b8:
    v1 = *(uint8_t*)((s0) + 0xbb2);                             // 0x0060c0b8: lbu $v1, 0xbb2($s0)
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x0060c0bc: mtc1 $zero, $f12
    v0 = 2;                                                     // 0x0060c0c0: addiu $v0, $zero, 2
    if (v1 != v0) goto label_0x60c0dc;                          // 0x0060c0c4: bne $v1, $v0, 0x60c0dc
    v0 = 0xc100 << 16;                                          // 0x0060c0c8: lui $v0, 0xc100
    v0 = 0xc180 << 16;                                          // 0x0060c0cc: lui $v0, 0xc180
    FPU_F13 = v0;  // move to FPU (bit copy)                    // 0x0060c0d0: mtc1 $v0, $f13
    goto label_0x60c0e0;                                        // 0x0060c0d4: b 0x60c0e0
    /* nop */                                                   // 0x0060c0d8: nop 
label_0x60c0dc:
    FPU_F13 = v0;  // move to FPU (bit copy)                    // 0x0060c0dc: mtc1 $v0, $f13
label_0x60c0e0:
    a1 = 0x72 << 16;                                            // 0x0060c0e0: lui $a1, 0x72
    a0 = s0;                                                    // 0x0060c0e4: move $a0, $s0
    func_005a4ff0();  // 5a4ff0                                 // 0x0060c0e8: jal 0x5a4ff0
    a1 = 0x0071df20;  // a1 + -0x20e0                           // 0x0060c0ec: addiu $a1, $a1, -0x20e0
    goto label_0x60c170;                                        // 0x0060c0f0: b 0x60c170
    /* nop */                                                   // 0x0060c0f4: nop 
label_0x60c0f8:
    v1 = *(uint8_t*)((s0) + 0xbb2);                             // 0x0060c0f8: lbu $v1, 0xbb2($s0)
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x0060c0fc: mtc1 $zero, $f12
    v0 = 2;                                                     // 0x0060c100: addiu $v0, $zero, 2
    if (v1 != v0) goto label_0x60c11c;                          // 0x0060c104: bne $v1, $v0, 0x60c11c
    v0 = 0xc100 << 16;                                          // 0x0060c108: lui $v0, 0xc100
    v0 = 0xc180 << 16;                                          // 0x0060c10c: lui $v0, 0xc180
    FPU_F13 = v0;  // move to FPU (bit copy)                    // 0x0060c110: mtc1 $v0, $f13
    goto label_0x60c120;                                        // 0x0060c114: b 0x60c120
    /* nop */                                                   // 0x0060c118: nop 
label_0x60c11c:
    FPU_F13 = v0;  // move to FPU (bit copy)                    // 0x0060c11c: mtc1 $v0, $f13
label_0x60c120:
    a1 = 0x72 << 16;                                            // 0x0060c120: lui $a1, 0x72
    a0 = s0;                                                    // 0x0060c124: move $a0, $s0
    func_005a4ff0();  // 5a4ff0                                 // 0x0060c128: jal 0x5a4ff0
    a1 = 0x0071df28;  // a1 + -0x20d8                           // 0x0060c12c: addiu $a1, $a1, -0x20d8
    goto label_0x60c170;                                        // 0x0060c130: b 0x60c170
    /* nop */                                                   // 0x0060c134: nop 
label_0x60c138:
    v1 = *(uint8_t*)((s0) + 0xbb2);                             // 0x0060c138: lbu $v1, 0xbb2($s0)
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x0060c13c: mtc1 $zero, $f12
    v0 = 2;                                                     // 0x0060c140: addiu $v0, $zero, 2
    if (v1 != v0) goto label_0x60c15c;                          // 0x0060c144: bne $v1, $v0, 0x60c15c
    v0 = 0xc100 << 16;                                          // 0x0060c148: lui $v0, 0xc100
    v0 = 0xc180 << 16;                                          // 0x0060c14c: lui $v0, 0xc180
    FPU_F13 = v0;  // move to FPU (bit copy)                    // 0x0060c150: mtc1 $v0, $f13
    goto label_0x60c160;                                        // 0x0060c154: b 0x60c160
    /* nop */                                                   // 0x0060c158: nop 
label_0x60c15c:
    FPU_F13 = v0;  // move to FPU (bit copy)                    // 0x0060c15c: mtc1 $v0, $f13
label_0x60c160:
    a1 = 0x72 << 16;                                            // 0x0060c160: lui $a1, 0x72
    a0 = s0;                                                    // 0x0060c164: move $a0, $s0
    func_005a4ff0();  // 5a4ff0                                 // 0x0060c168: jal 0x5a4ff0
    a1 = 0x0071df30;  // a1 + -0x20d0                           // 0x0060c16c: addiu $a1, $a1, -0x20d0
label_0x60c170:
    FPU_F2 = *(float*)((s0) + 0x38);  // Load float             // 0x0060c170: lwc1 $f2, 0x38($s0)
label_0x60c174:
    v0 = 0x41a0 << 16;                                          // 0x0060c174: lui $v0, 0x41a0
    FPU_F1 = *(float*)((s0) + 0x3c);  // Load float             // 0x0060c178: lwc1 $f1, 0x3c($s0)
    at = 0x31 << 16;                                            // 0x0060c17c: lui $at, 0x31
    FPU_F0 = *(float*)((s0) + 0x40);  // Load float             // 0x0060c180: lwc1 $f0, 0x40($s0)
    a1 = 0xa;                                                   // 0x0060c184: addiu $a1, $zero, 0xa
    FPU_F13 = v0;  // move to FPU (bit copy)                    // 0x0060c188: mtc1 $v0, $f13
    v1 = 0x14;                                                  // 0x0060c18c: addiu $v1, $zero, 0x14
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x0060c190: mtc1 $zero, $f12
    *(float*)((s0) + 0xc50) = FPU_F2;  // Store float           // 0x0060c194: swc1 $f2, 0xc50($s0)
    *(float*)((s0) + 0xc54) = FPU_F1;  // Store float           // 0x0060c198: swc1 $f1, 0xc54($s0)
    *(float*)((s0) + 0xc58) = FPU_F0;  // Store float           // 0x0060c19c: swc1 $f0, 0xc58($s0)
    v0 = *(int16_t*)((s0) + 0x92);                              // 0x0060c1a0: lh $v0, 0x92($s0)
    *(uint16_t*)((s0) + 0xc5e) = v0;                            // 0x0060c1a4: sh $v0, 0xc5e($s0)
    v0 = g_003137ac;  // Global at 0x003137ac                   // 0x0060c1a8: lbu $v0, 0x37ac($at)
    if (v0 == 0) a1 = v1;                                       // 0x0060c1ac: movz $a1, $v1, $v0
    *(uint16_t*)((s0) + 0x12) = a1;                             // 0x0060c1b0: sh $a1, 0x12($s0)
    v0 = *(int32_t*)((s0) + 0x34);                              // 0x0060c1b4: lw $v0, 0x34($s0)
    a1 = *(int32_t*)((v0) + 0x824);                             // 0x0060c1b8: lw $a1, 0x824($v0)
    func_00192370();  // 192370                                 // 0x0060c1bc: jal 0x192370
    a0 = sp + 0x30;                                             // 0x0060c1c0: addiu $a0, $sp, 0x30
    v1 = *(uint16_t*)((s0) + 0xc5c);                            // 0x0060c1c4: lhu $v1, 0xc5c($s0)
    v0 = 0x4780 << 16;                                          // 0x0060c1c8: lui $v0, 0x4780
    FPU_F1 = *(float*)((gp) + -0x7f3c);  // Load float          // 0x0060c1cc: lwc1 $f1, -0x7f3c($gp)
    a0 = sp + 0x30;                                             // 0x0060c1d0: addiu $a0, $sp, 0x30
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x0060c1d4: mtc1 $v0, $f0
    FPU_F2 = v1;  // move to FPU (bit copy)                     // 0x0060c1d8: mtc1 $v1, $f2
    /* nop */                                                   // 0x0060c1dc: nop 
    FPU_F2 = (float)(int32_t)FPU_F2;  // int -> float           // 0x0060c1e0: cvt.s.w $f2, $f2
    FPU_F1 = FPU_F1 * FPU_F2;                                   // 0x0060c1e4: mul.s $f1, $f1, $f2
    FPU_F12 = FPU_F1 / FPU_F0;                                  // 0x0060c1e8: div.s $f12, $f1, $f0
    /* nop */                                                   // 0x0060c1ec: nop 
    /* nop */                                                   // 0x0060c1f0: nop 
    func_00191970();  // 191970                                 // 0x0060c1f4: jal 0x191970
    /* nop */                                                   // 0x0060c1f8: nop 
    FPU_F1 = *(float*)((s0) + 0xc44);  // Load float            // 0x0060c1fc: lwc1 $f1, 0xc44($s0)
    FPU_F0 = *(float*)((sp) + 0x30);  // Load float             // 0x0060c200: lwc1 $f0, 0x30($sp)
    FPU_F0 = FPU_F1 + FPU_F0;                                   // 0x0060c204: add.s $f0, $f1, $f0
    *(float*)((s0) + 0xc44) = FPU_F0;  // Store float           // 0x0060c208: swc1 $f0, 0xc44($s0)
    FPU_F1 = *(float*)((sp) + 0x34);  // Load float             // 0x0060c20c: lwc1 $f1, 0x34($sp)
    FPU_F0 = *(float*)((s0) + 0xc48);  // Load float            // 0x0060c210: lwc1 $f0, 0xc48($s0)
    FPU_F0 = FPU_F0 + FPU_F1;                                   // 0x0060c214: add.s $f0, $f0, $f1
    *(float*)((s0) + 0xc48) = FPU_F0;  // Store float           // 0x0060c218: swc1 $f0, 0xc48($s0)
    FPU_F1 = *(float*)((sp) + 0x38);  // Load float             // 0x0060c21c: lwc1 $f1, 0x38($sp)
    FPU_F0 = *(float*)((s0) + 0xc4c);  // Load float            // 0x0060c220: lwc1 $f0, 0xc4c($s0)
    FPU_F0 = FPU_F0 + FPU_F1;                                   // 0x0060c224: add.s $f0, $f0, $f1
    goto label_0x60c35c;                                        // 0x0060c228: b 0x60c35c
    *(float*)((s0) + 0xc4c) = FPU_F0;  // Store float           // 0x0060c22c: swc1 $f0, 0xc4c($s0)
label_0x60c230:
    v0 = *(int16_t*)((s0) + 0x12);                              // 0x0060c230: lh $v0, 0x12($s0)
    if (v0 == 0) goto label_0x60c2e0;                           // 0x0060c234: beqz $v0, 0x60c2e0
    at = 0x31 << 16;                                            // 0x0060c238: lui $at, 0x31
    a3 = 0xa;                                                   // 0x0060c23c: addiu $a3, $zero, 0xa
    t0 = g_003137ac;  // Global at 0x003137ac                   // 0x0060c240: lbu $t0, 0x37ac($at)
    v1 = 0x14;                                                  // 0x0060c244: addiu $v1, $zero, 0x14
    v0 = v0 + -1;                                               // 0x0060c248: addiu $v0, $v0, -1
    a0 = s0 + 0x38;                                             // 0x0060c24c: addiu $a0, $s0, 0x38
    a1 = s0 + 0xc50;                                            // 0x0060c250: addiu $a1, $s0, 0xc50
    a2 = s0 + 0xc44;                                            // 0x0060c254: addiu $a2, $s0, 0xc44
    if (t0 == 0) a3 = v1;                                       // 0x0060c258: movz $a3, $v1, $t0
    *(uint16_t*)((s0) + 0x12) = v0;                             // 0x0060c25c: sh $v0, 0x12($s0)
    FPU_F0 = a3;  // move to FPU (bit copy)                     // 0x0060c260: mtc1 $a3, $f0
    v0 = *(int16_t*)((s0) + 0x12);                              // 0x0060c264: lh $v0, 0x12($s0)
    FPU_F20 = (float)(int32_t)FPU_F0;  // int -> float          // 0x0060c268: cvt.s.w $f20, $f0
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x0060c26c: mtc1 $v0, $f0
    FPU_F13 = FPU_F20;                                          // 0x0060c270: mov.s $f13, $f20
    FPU_F0 = (float)(int32_t)FPU_F0;  // int -> float           // 0x0060c274: cvt.s.w $f0, $f0
    func_00639b90();  // 639b90                                 // 0x0060c278: jal 0x639b90
    FPU_F12 = FPU_F20 - FPU_F0;                                 // 0x0060c27c: sub.s $f12, $f20, $f0
    v0 = *(int16_t*)((s0) + 0x12);                              // 0x0060c280: lh $v0, 0x12($s0)
    a0 = s0 + 0x92;                                             // 0x0060c284: addiu $a0, $s0, 0x92
    a1 = s0 + 0xc5e;                                            // 0x0060c288: addiu $a1, $s0, 0xc5e
    a2 = s0 + 0xc5c;                                            // 0x0060c28c: addiu $a2, $s0, 0xc5c
    FPU_F13 = FPU_F20;                                          // 0x0060c290: mov.s $f13, $f20
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x0060c294: mtc1 $v0, $f0
    /* nop */                                                   // 0x0060c298: nop 
    FPU_F0 = (float)(int32_t)FPU_F0;  // int -> float           // 0x0060c29c: cvt.s.w $f0, $f0
    func_00639e50();  // 639e50                                 // 0x0060c2a0: jal 0x639e50
    FPU_F12 = FPU_F20 - FPU_F0;                                 // 0x0060c2a4: sub.s $f12, $f20, $f0
    *(uint32_t*)((s0) + 0x4e4) = 0;                             // 0x0060c2a8: sw $zero, 0x4e4($s0)
    *(uint32_t*)((s0) + 0x4e8) = 0;                             // 0x0060c2ac: sw $zero, 0x4e8($s0)
    *(uint32_t*)((s0) + 0x4ec) = 0;                             // 0x0060c2b0: sw $zero, 0x4ec($s0)
    v0 = *(int16_t*)((s0) + 0x12);                              // 0x0060c2b4: lh $v0, 0x12($s0)
    if (v0 != 0) goto label_0x60c2e0;                           // 0x0060c2b8: bnez $v0, 0x60c2e0
    /* nop */                                                   // 0x0060c2bc: nop 
    FPU_F2 = *(float*)((s0) + 0xc44);  // Load float            // 0x0060c2c0: lwc1 $f2, 0xc44($s0)
    FPU_F1 = *(float*)((s0) + 0xc48);  // Load float            // 0x0060c2c4: lwc1 $f1, 0xc48($s0)
    FPU_F0 = *(float*)((s0) + 0xc4c);  // Load float            // 0x0060c2c8: lwc1 $f0, 0xc4c($s0)
    *(float*)((s0) + 0x38) = FPU_F2;  // Store float            // 0x0060c2cc: swc1 $f2, 0x38($s0)
    *(float*)((s0) + 0x3c) = FPU_F1;  // Store float            // 0x0060c2d0: swc1 $f1, 0x3c($s0)
    *(float*)((s0) + 0x40) = FPU_F0;  // Store float            // 0x0060c2d4: swc1 $f0, 0x40($s0)
    v0 = *(int16_t*)((s0) + 0xc5c);                             // 0x0060c2d8: lh $v0, 0xc5c($s0)
    *(uint16_t*)((s0) + 0x92) = v0;                             // 0x0060c2dc: sh $v0, 0x92($s0)
label_0x60c2e0:
    FPU_F12 = *(float*)((s0) + 0xbc0);  // Load float           // 0x0060c2e0: lwc1 $f12, 0xbc0($s0)
    func_0055eb00();  // 55eb00                                 // 0x0060c2e4: jal 0x55eb00
    a0 = s0;                                                    // 0x0060c2e8: move $a0, $s0
    v1 = (int64_t)v0 << 0x38;                                   // 0x0060c2ec: dsll32 $v1, $v0, 0x18
    v1 = (int64_t)v1 >> 0x38;                                   // 0x0060c2f0: dsra32 $v1, $v1, 0x18
    if (v1 <= 0) goto label_0x60c35c;                           // 0x0060c2f4: blez $v1, 0x60c35c
    v1 = 0xff;                                                  // 0x0060c2f8: addiu $v1, $zero, 0xff
    goto label_0x60c35c;                                        // 0x0060c2fc: b 0x60c35c
    *(uint8_t*)((s0) + 0xa) = v1;                               // 0x0060c300: sb $v1, 0xa($s0)
label_0x60c304:
    func_0055eff0();  // 55eff0                                 // 0x0060c304: jal 0x55eff0
    a0 = s0;                                                    // 0x0060c308: move $a0, $s0
    *(uint8_t*)((s0) + 0x54b) = 0;                              // 0x0060c30c: sb $zero, 0x54b($s0)
    v1 = -2;                                                    // 0x0060c310: addiu $v1, $zero, -2
    a1 = *(int16_t*)((s0) + 0x544);                             // 0x0060c314: lh $a1, 0x544($s0)
    v0 = 1;                                                     // 0x0060c318: addiu $v0, $zero, 1
    a0 = s0;                                                    // 0x0060c31c: move $a0, $s0
    v1 = a1 & v1;                                               // 0x0060c320: and $v1, $a1, $v1
    *(uint16_t*)((s0) + 0x544) = v1;                            // 0x0060c324: sh $v1, 0x544($s0)
    *(uint8_t*)((s0) + 8) = v0;                                 // 0x0060c328: sb $v0, 8($s0)
    *(uint8_t*)((s0) + 9) = 0;                                  // 0x0060c32c: sb $zero, 9($s0)
    *(uint8_t*)((s0) + 0xa) = v0;                               // 0x0060c330: sb $v0, 0xa($s0)
    func_0063b140();  // 63b140                                 // 0x0060c334: jal 0x63b140
    *(uint8_t*)((s0) + 0xb) = 0;                                // 0x0060c338: sb $zero, 0xb($s0)
    v0 = 0x4120 << 16;                                          // 0x0060c33c: lui $v0, 0x4120
    a0 = s0;                                                    // 0x0060c340: move $a0, $s0
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x0060c344: mtc1 $zero, $f12
    FPU_F13 = v0;  // move to FPU (bit copy)                    // 0x0060c348: mtc1 $v0, $f13
    func_005a4bf0();  // 5a4bf0                                 // 0x0060c34c: jal 0x5a4bf0
    a1 = 0x2050;                                                // 0x0060c350: addiu $a1, $zero, 0x2050
    func_0055efb0();  // 55efb0                                 // 0x0060c354: jal 0x55efb0
    a0 = s0;                                                    // 0x0060c358: move $a0, $s0
label_0x60c35c:
    ra = *(int64_t*)((sp) + 0x20);                              // 0x0060c35c: ld $ra, 0x20($sp)
label_0x60c360:
    FPU_F20 = *(float*)(sp);  // Load float                     // 0x0060c360: lwc1 $f20, 0($sp)
    s0 = *(vec128_t*)((sp) + 0x10);                             // 0x0060c364: lq $s0, 0x10($sp)
    return;                                                     // 0x0060c368: jr $ra
    sp = sp + 0x40;                                             // 0x0060c36c: addiu $sp, $sp, 0x40
}