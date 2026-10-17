void func_0063fe30() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x0063fe30: addiu $sp, $sp, -0x20
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x0063fe34: sd $ra, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x0063fe38: sq $s0, 0($sp)
    func_001afb50();  // 1afb50                                 // 0x0063fe3c: jal 0x1afb50
    s0 = a0;                                                    // 0x0063fe40: move $s0, $a0
    if (v0 != 0) goto label_0x63ff30;                           // 0x0063fe44: bnez $v0, 0x63ff30
    at = 0x31 << 16;                                            // 0x0063fe48: lui $at, 0x31
    v1 = 0x48 << 16;                                            // 0x0063fe4c: lui $v1, 0x48
    a1 = g_003137bc;  // Global at 0x003137bc                   // 0x0063fe50: lhu $a1, 0x37bc($at)
    v1 = 0x0047bd68;  // v1 + -0x4298                           // 0x0063fe54: addiu $v1, $v1, -0x4298
    v0 = 1;                                                     // 0x0063fe58: addiu $v0, $zero, 1
    *(uint16_t*)((s0) + 0x1e2) = a1;                            // 0x0063fe5c: sh $a1, 0x1e2($s0)
    FPU_F2 = *(float*)(v1);  // Load float                      // 0x0063fe60: lwc1 $f2, 0($v1)
    FPU_F1 = *(float*)((v1) + 4);  // Load float                // 0x0063fe64: lwc1 $f1, 4($v1)
    FPU_F0 = *(float*)((v1) + 8);  // Load float                // 0x0063fe68: lwc1 $f0, 8($v1)
    *(float*)((s0) + 0x38) = FPU_F2;  // Store float            // 0x0063fe6c: swc1 $f2, 0x38($s0)
    *(float*)((s0) + 0x3c) = FPU_F1;  // Store float            // 0x0063fe70: swc1 $f1, 0x3c($s0)
    *(float*)((s0) + 0x40) = FPU_F0;  // Store float            // 0x0063fe74: swc1 $f0, 0x40($s0)
    *(uint8_t*)((s0) + 1) = v0;                                 // 0x0063fe78: sb $v0, 1($s0)
    v0 = *(uint8_t*)((s0) + 2);                                 // 0x0063fe7c: lbu $v0, 2($s0)
    if (v0 != 0) goto label_0x63fedc;                           // 0x0063fe80: bnez $v0, 0x63fedc
    a0 = s0 + 0x38;                                             // 0x0063fe84: addiu $a0, $s0, 0x38
    v0 = *(uint8_t*)((s0) + 0xbb4);                             // 0x0063fe88: lbu $v0, 0xbb4($s0)
    if (v0 == 0) goto label_0x63fedc;                           // 0x0063fe8c: beqz $v0, 0x63fedc
    /* nop */                                                   // 0x0063fe90: nop 
    a1 = *(uint16_t*)((s0) + 0x1e2);                            // 0x0063fe94: lhu $a1, 0x1e2($s0)
    func_007d70c0();  // 7d70c0                                 // 0x0063fe98: jal 0x7d70c0
    a2 = 0;                                                     // 0x0063fe9c: move $a2, $zero
    *(uint8_t*)((s0) + 0x1028) = v0;                            // 0x0063fea0: sb $v0, 0x1028($s0)
    v1 = *(int8_t*)((s0) + 0x1028);                             // 0x0063fea4: lb $v1, 0x1028($s0)
    v0 = -1;                                                    // 0x0063fea8: addiu $v0, $zero, -1
    if (v1 != v0) goto label_0x63feb8;                          // 0x0063feac: bne $v1, $v0, 0x63feb8
    /* nop */                                                   // 0x0063feb0: nop 
    *(uint8_t*)((s0) + 0x1028) = 0;                             // 0x0063feb4: sb $zero, 0x1028($s0)
label_0x63feb8:
    a2 = *(uint16_t*)((s0) + 0x1e2);                            // 0x0063feb8: lhu $a2, 0x1e2($s0)
    a0 = s0;                                                    // 0x0063febc: move $a0, $s0
    func_007d6770();  // 7d6770                                 // 0x0063fec0: jal 0x7d6770
    a1 = s0 + 0x38;                                             // 0x0063fec4: addiu $a1, $s0, 0x38
    v1 = -1;                                                    // 0x0063fec8: addiu $v1, $zero, -1
    if (v0 != v1) goto label_0x63fedc;                          // 0x0063fecc: bne $v0, $v1, 0x63fedc
    a0 = 0x75 << 16;                                            // 0x0063fed0: lui $a0, 0x75
    func_001b3400();  // 1b3400                                 // 0x0063fed4: jal 0x1b3400
    a0 = 0x00753370;  // a0 + 0x3370                            // 0x0063fed8: addiu $a0, $a0, 0x3370
label_0x63fedc:
    *(uint8_t*)((s0) + 0x54b) = 0;                              // 0x0063fedc: sb $zero, 0x54b($s0)
    v1 = -2;                                                    // 0x0063fee0: addiu $v1, $zero, -2
    a1 = *(int16_t*)((s0) + 0x544);                             // 0x0063fee4: lh $a1, 0x544($s0)
    v0 = 1;                                                     // 0x0063fee8: addiu $v0, $zero, 1
    a0 = s0;                                                    // 0x0063feec: move $a0, $s0
    v1 = a1 & v1;                                               // 0x0063fef0: and $v1, $a1, $v1
    *(uint16_t*)((s0) + 0x544) = v1;                            // 0x0063fef4: sh $v1, 0x544($s0)
    *(uint8_t*)((s0) + 8) = v0;                                 // 0x0063fef8: sb $v0, 8($s0)
    *(uint8_t*)((s0) + 9) = 0;                                  // 0x0063fefc: sb $zero, 9($s0)
    *(uint8_t*)((s0) + 0xa) = v0;                               // 0x0063ff00: sb $v0, 0xa($s0)
    func_0063b140();  // 63b140                                 // 0x0063ff04: jal 0x63b140
    *(uint8_t*)((s0) + 0xb) = 0;                                // 0x0063ff08: sb $zero, 0xb($s0)
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x0063ff0c: mtc1 $zero, $f12
    a0 = s0;                                                    // 0x0063ff10: move $a0, $s0
    a1 = 0x2050;                                                // 0x0063ff14: addiu $a1, $zero, 0x2050
    func_005a4bf0();  // 5a4bf0                                 // 0x0063ff18: jal 0x5a4bf0
    FPU_F13 = FPU_F12;                                          // 0x0063ff1c: mov.s $f13, $f12
    func_0055efb0();  // 55efb0                                 // 0x0063ff20: jal 0x55efb0
    a0 = s0;                                                    // 0x0063ff24: move $a0, $s0
    goto label_0x6400f0;                                        // 0x0063ff28: b 0x6400f0
    ra = *(int64_t*)((sp) + 0x10);                              // 0x0063ff2c: ld $ra, 0x10($sp)
label_0x63ff30:
    func_001afb10();  // 1afb10                                 // 0x0063ff30: jal 0x1afb10
    /* nop */                                                   // 0x0063ff34: nop 
    v1 = 1;                                                     // 0x0063ff38: addiu $v1, $zero, 1
    if (v0 != v1) goto label_0x63ffbc;                          // 0x0063ff3c: bne $v0, $v1, 0x63ffbc
    /* nop */                                                   // 0x0063ff40: nop 
    v1 = *(uint8_t*)((s0) + 0xbb4);                             // 0x0063ff44: lbu $v1, 0xbb4($s0)
    if (v1 == 0) goto label_0x63ffbc;                           // 0x0063ff48: beqz $v1, 0x63ffbc
    /* nop */                                                   // 0x0063ff4c: nop 
    v1 = *(int32_t*)((s0) + 0xbb8);                             // 0x0063ff50: lw $v1, 0xbb8($s0)
    v1 = v1 & 0x80;                                             // 0x0063ff54: andi $v1, $v1, 0x80
    if (v1 == 0) goto label_0x63ff70;                           // 0x0063ff58: beqz $v1, 0x63ff70
    /* nop */                                                   // 0x0063ff5c: nop 
    v1 = *(int32_t*)((s0) + 0xbbc);                             // 0x0063ff60: lw $v1, 0xbbc($s0)
    v1 = v1 | 4;                                                // 0x0063ff64: ori $v1, $v1, 4
    goto label_0x6400ec;                                        // 0x0063ff68: b 0x6400ec
    *(uint32_t*)((s0) + 0xbbc) = v1;                            // 0x0063ff6c: sw $v1, 0xbbc($s0)
label_0x63ff70:
    a0 = *(int32_t*)((s0) + 0xbbc);                             // 0x0063ff70: lw $a0, 0xbbc($s0)
    v1 = a0 & 0x80;                                             // 0x0063ff74: andi $v1, $a0, 0x80
    if (v1 == 0) goto label_0x63ff88;                           // 0x0063ff78: beqz $v1, 0x63ff88
    v1 = a0 & 1;                                                // 0x0063ff7c: andi $v1, $a0, 1
    if (v1 == 0) goto label_0x63ffbc;                           // 0x0063ff80: beqz $v1, 0x63ffbc
    /* nop */                                                   // 0x0063ff84: nop 
label_0x63ff88:
    a1 = *(int32_t*)((s0) + 0xbbc);                             // 0x0063ff88: lw $a1, 0xbbc($s0)
    v1 = -0x82;                                                 // 0x0063ff8c: addiu $v1, $zero, -0x82
    v0 = 1;                                                     // 0x0063ff90: addiu $v0, $zero, 1
    a0 = s0;                                                    // 0x0063ff94: move $a0, $s0
    v1 = a1 & v1;                                               // 0x0063ff98: and $v1, $a1, $v1
    *(uint32_t*)((s0) + 0xbbc) = v1;                            // 0x0063ff9c: sw $v1, 0xbbc($s0)
    *(uint8_t*)((s0) + 8) = v0;                                 // 0x0063ffa0: sb $v0, 8($s0)
    *(uint8_t*)((s0) + 9) = 0;                                  // 0x0063ffa4: sb $zero, 9($s0)
    *(uint8_t*)((s0) + 0xa) = 0;                                // 0x0063ffa8: sb $zero, 0xa($s0)
    func_0063b140();  // 63b140                                 // 0x0063ffac: jal 0x63b140
    *(uint8_t*)((s0) + 0xb) = 0;                                // 0x0063ffb0: sb $zero, 0xb($s0)
    goto label_0x6400ec;                                        // 0x0063ffb4: b 0x6400ec
    /* nop */                                                   // 0x0063ffb8: nop 
label_0x63ffbc:
    a0 = *(int32_t*)((s0) + 0xbb8);                             // 0x0063ffbc: lw $a0, 0xbb8($s0)
    v1 = a0 & 0x140;                                            // 0x0063ffc0: andi $v1, $a0, 0x140
    if (v1 == 0) goto label_0x63ffd4;                           // 0x0063ffc4: beqz $v1, 0x63ffd4
    at = 0x31 << 16;                                            // 0x0063ffc8: lui $at, 0x31
    v1 = a0 | 0x80;                                             // 0x0063ffcc: ori $v1, $a0, 0x80
    *(uint32_t*)((s0) + 0xbb8) = v1;                            // 0x0063ffd0: sw $v1, 0xbb8($s0)
label_0x63ffd4:
    a0 = *(uint16_t*)((s0) + 0x1e2);                            // 0x0063ffd4: lhu $a0, 0x1e2($s0)
    v1 = g_003137bc;  // Global at 0x003137bc                   // 0x0063ffd8: lhu $v1, 0x37bc($at)
    if (a0 != v1) goto label_0x6400b8;                          // 0x0063ffdc: bne $a0, $v1, 0x6400b8
    /* nop */                                                   // 0x0063ffe0: nop 
    a0 = *(uint8_t*)((s0) + 8);                                 // 0x0063ffe4: lbu $a0, 8($s0)
    v1 = 1;                                                     // 0x0063ffe8: addiu $v1, $zero, 1
    if (a0 != v1) goto label_0x640014;                          // 0x0063ffec: bne $a0, $v1, 0x640014
    /* nop */                                                   // 0x0063fff0: nop 
    a0 = *(uint8_t*)((s0) + 9);                                 // 0x0063fff4: lbu $a0, 9($s0)
    v1 = 0xd7;                                                  // 0x0063fff8: addiu $v1, $zero, 0xd7
    if (a0 != v1) goto label_0x640014;                          // 0x0063fffc: bne $a0, $v1, 0x640014
label_0x640000:
    /* nop */                                                   // 0x00640000: nop 
    a0 = *(int32_t*)((s0) + 0xbbc);                             // 0x00640004: lw $a0, 0xbbc($s0)
    v1 = -2;                                                    // 0x00640008: addiu $v1, $zero, -2
    v1 = a0 & v1;                                               // 0x0064000c: and $v1, $a0, $v1
    *(uint32_t*)((s0) + 0xbbc) = v1;                            // 0x00640010: sw $v1, 0xbbc($s0)
label_0x640014:
    a0 = *(int32_t*)((s0) + 0xbbc);                             // 0x00640014: lw $a0, 0xbbc($s0)
    v1 = a0 & 1;                                                // 0x00640018: andi $v1, $a0, 1
    if (v1 == 0) goto label_0x6400b0;                           // 0x0064001c: beqz $v1, 0x6400b0
    v1 = a0 | 4;                                                // 0x00640020: ori $v1, $a0, 4
    v1 = -2;                                                    // 0x00640024: addiu $v1, $zero, -2
    v1 = a0 & v1;                                               // 0x00640028: and $v1, $a0, $v1
    *(uint32_t*)((s0) + 0xbbc) = v1;                            // 0x0064002c: sw $v1, 0xbbc($s0)
    v1 = *(uint8_t*)((s0) + 8);                                 // 0x00640030: lbu $v1, 8($s0)
    at = ((unsigned)v1 < (unsigned)8) ? 1 : 0;                  // 0x00640034: sltiu $at, $v1, 8
    if (at == 0) goto label_0x64008c;                           // 0x00640038: beqz $at, 0x64008c
    /* nop */                                                   // 0x0064003c: nop 
    a0 = 0x75 << 16;                                            // 0x00640040: lui $a0, 0x75
    v1 = v1 << 2;                                               // 0x00640044: sll $v1, $v1, 2
    a0 = 0x007533a0;  // a0 + 0x33a0                            // 0x00640048: addiu $a0, $a0, 0x33a0
    v1 = v1 + a0;                                               // 0x0064004c: addu $v1, $v1, $a0
    v1 = *(int32_t*)(v1);                                       // 0x00640050: lw $v1, 0($v1)
    /* indirect jump via v1 (switch / jump table) */            // 0x00640054: jr $v1
    /* nop */                                                   // 0x00640058: nop 
    v1 = *(int32_t*)((s0) + 0xbbc);                             // 0x0064005c: lw $v1, 0xbbc($s0)
    v1 = v1 | 4;                                                // 0x00640060: ori $v1, $v1, 4
label_0x640064:
    goto label_0x6400ec;                                        // 0x00640064: b 0x6400ec
    *(uint32_t*)((s0) + 0xbbc) = v1;                            // 0x00640068: sw $v1, 0xbbc($s0)
    a0 = *(uint8_t*)((s0) + 9);                                 // 0x0064006c: lbu $a0, 9($s0)
    v1 = 0x60;                                                  // 0x00640070: addiu $v1, $zero, 0x60
    if (a0 != v1) goto label_0x64008c;                          // 0x00640074: bne $a0, $v1, 0x64008c
    /* nop */                                                   // 0x00640078: nop 
    v1 = *(int32_t*)((s0) + 0xbbc);                             // 0x0064007c: lw $v1, 0xbbc($s0)
    v1 = v1 | 4;                                                // 0x00640080: ori $v1, $v1, 4
    goto label_0x6400ec;                                        // 0x00640084: b 0x6400ec
    *(uint32_t*)((s0) + 0xbbc) = v1;                            // 0x00640088: sw $v1, 0xbbc($s0)
label_0x64008c:
    v0 = 1;                                                     // 0x0064008c: addiu $v0, $zero, 1
    a0 = s0;                                                    // 0x00640090: move $a0, $s0
    *(uint8_t*)((s0) + 8) = v0;                                 // 0x00640094: sb $v0, 8($s0)
    *(uint8_t*)((s0) + 9) = 0;                                  // 0x00640098: sb $zero, 9($s0)
    *(uint8_t*)((s0) + 0xa) = 0;                                // 0x0064009c: sb $zero, 0xa($s0)
    func_0063b140();  // 63b140                                 // 0x006400a0: jal 0x63b140
    *(uint8_t*)((s0) + 0xb) = 0;                                // 0x006400a4: sb $zero, 0xb($s0)
    goto label_0x6400ec;                                        // 0x006400a8: b 0x6400ec
    /* nop */                                                   // 0x006400ac: nop 
label_0x6400b0:
    goto label_0x6400ec;                                        // 0x006400b0: b 0x6400ec
    *(uint32_t*)((s0) + 0xbbc) = v1;                            // 0x006400b4: sw $v1, 0xbbc($s0)
label_0x6400b8:
    v1 = *(int32_t*)((s0) + 0xbb8);                             // 0x006400b8: lw $v1, 0xbb8($s0)
    v1 = v1 & 0x80;                                             // 0x006400bc: andi $v1, $v1, 0x80
    if (v1 == 0) goto label_0x6400dc;                           // 0x006400c0: beqz $v1, 0x6400dc
    /* nop */                                                   // 0x006400c4: nop 
    a0 = *(int32_t*)((s0) + 0xbbc);                             // 0x006400c8: lw $a0, 0xbbc($s0)
    v1 = -2;                                                    // 0x006400cc: addiu $v1, $zero, -2
    v1 = a0 & v1;                                               // 0x006400d0: and $v1, $a0, $v1
    goto label_0x6400ec;                                        // 0x006400d4: b 0x6400ec
    *(uint32_t*)((s0) + 0xbbc) = v1;                            // 0x006400d8: sw $v1, 0xbbc($s0)
label_0x6400dc:
    a0 = *(int32_t*)((s0) + 0xbbc);                             // 0x006400dc: lw $a0, 0xbbc($s0)
    v1 = -0x82;                                                 // 0x006400e0: addiu $v1, $zero, -0x82
    v1 = a0 & v1;                                               // 0x006400e4: and $v1, $a0, $v1
    *(uint32_t*)((s0) + 0xbbc) = v1;                            // 0x006400e8: sw $v1, 0xbbc($s0)
label_0x6400ec:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x006400ec: ld $ra, 0x10($sp)
label_0x6400f0:
    s0 = *(vec128_t*)(sp);                                      // 0x006400f0: lq $s0, 0($sp)
    return;                                                     // 0x006400f4: jr $ra
    sp = sp + 0x20;                                             // 0x006400f8: addiu $sp, $sp, 0x20
}