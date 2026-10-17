void func_0059bc30() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x30;                                            // 0x0059bc30: addiu $sp, $sp, -0x30
    *(uint64_t*)((sp) + 0x20) = ra;                             // 0x0059bc34: sd $ra, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x0059bc38: sq $s1, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x0059bc3c: sq $s0, 0($sp)
    s0 = *(int32_t*)((a0) + 0x34);                              // 0x0059bc40: lw $s0, 0x34($a0)
    v1 = *(uint8_t*)((s0) + 2);                                 // 0x0059bc44: lbu $v1, 2($s0)
    if (v1 != 0) goto label_0x59bdb0;                           // 0x0059bc48: bnez $v1, 0x59bdb0
    s1 = a0;                                                    // 0x0059bc4c: move $s1, $a0
    a0 = *(uint8_t*)((s1) + 0x3e);                              // 0x0059bc50: lbu $a0, 0x3e($s1)
    v1 = 6;                                                     // 0x0059bc54: addiu $v1, $zero, 6
    if (a0 == v1) goto label_0x59bc90;                          // 0x0059bc58: beq $a0, $v1, 0x59bc90
    v1 = 2;                                                     // 0x0059bc5c: addiu $v1, $zero, 2
    if (a0 == v1) goto label_0x59bc70;                          // 0x0059bc60: beq $a0, $v1, 0x59bc70
    /* nop */                                                   // 0x0059bc64: nop 
    goto label_0x59bd8c;                                        // 0x0059bc68: b 0x59bd8c
    a0 = *(int32_t*)((s1) + 0x5c);                              // 0x0059bc6c: lw $a0, 0x5c($s1)
label_0x59bc70:
    v1 = 0x2a;                                                  // 0x0059bc70: addiu $v1, $zero, 0x2a
    v0 = 0xc8;                                                  // 0x0059bc74: addiu $v0, $zero, 0xc8
    *(uint8_t*)((s0) + 0xab9) = v1;                             // 0x0059bc78: sb $v1, 0xab9($s0)
    func_005c8a10();  // 5c8a10                                 // 0x0059bc7c: jal 0x5c8a10
    *(uint16_t*)((s1) + 0x60) = v0;                             // 0x0059bc80: sh $v0, 0x60($s1)
    v1 = 1;                                                     // 0x0059bc84: addiu $v1, $zero, 1
    goto label_0x59bd88;                                        // 0x0059bc88: b 0x59bd88
    *(uint8_t*)((s0) + 0xab8) = v1;                             // 0x0059bc8c: sb $v1, 0xab8($s0)
label_0x59bc90:
    v1 = *(int16_t*)((s1) + 0x60);                              // 0x0059bc90: lh $v1, 0x60($s1)
    if (v1 == 0) goto label_0x59bd88;                           // 0x0059bc94: beqz $v1, 0x59bd88
    /* nop */                                                   // 0x0059bc98: nop 
    a1 = *(uint8_t*)((s0) + 0xc92);                             // 0x0059bc9c: lbu $a1, 0xc92($s0)
    func_00544020();  // 544020                                 // 0x0059bca0: jal 0x544020
    a0 = *(int16_t*)((s1) + 0x62);                              // 0x0059bca4: lh $a0, 0x62($s1)
    v1 = (int64_t)v0 << 0x30;                                   // 0x0059bca8: dsll32 $v1, $v0, 0x10
    v0 = *(int16_t*)((s1) + 0x60);                              // 0x0059bcac: lh $v0, 0x60($s1)
    v1 = (int64_t)v1 >> 0x30;                                   // 0x0059bcb0: dsra32 $v1, $v1, 0x10
    v0 = v0 - v1;                                               // 0x0059bcb4: subu $v0, $v0, $v1
    *(uint16_t*)((s1) + 0x60) = v0;                             // 0x0059bcb8: sh $v0, 0x60($s1)
    v0 = *(int16_t*)((s1) + 0x60);                              // 0x0059bcbc: lh $v0, 0x60($s1)
    if (v0 > 0) goto label_0x59bd54;                            // 0x0059bcc0: bgtz $v0, 0x59bd54
    v1 = 0x2b;                                                  // 0x0059bcc4: addiu $v1, $zero, 0x2b
    v0 = 0x2c;                                                  // 0x0059bcc8: addiu $v0, $zero, 0x2c
    a0 = s0;                                                    // 0x0059bccc: move $a0, $s0
    func_001afb80();  // 1afb80                                 // 0x0059bcd0: jal 0x1afb80
    *(uint8_t*)((s0) + 0xab9) = v0;                             // 0x0059bcd4: sb $v0, 0xab9($s0)
    if (v0 == 0) goto label_0x59bcec;                           // 0x0059bcd8: beqz $v0, 0x59bcec
    a0 = 2;                                                     // 0x0059bcdc: addiu $a0, $zero, 2
    a1 = 0x28;                                                  // 0x0059bce0: addiu $a1, $zero, 0x28
    func_005430a0();  // 5430a0                                 // 0x0059bce4: jal 0x5430a0
    a2 = 0x3c;                                                  // 0x0059bce8: addiu $a2, $zero, 0x3c
label_0x59bcec:
    a0 = *(int32_t*)((s1) + 0x48);                              // 0x0059bcec: lw $a0, 0x48($s1)
    if (a0 != 0) goto label_0x59bd0c;                           // 0x0059bcf0: bnez $a0, 0x59bd0c
    v1 = 1;                                                     // 0x0059bcf4: addiu $v1, $zero, 1
    a0 = *(int32_t*)((s1) + 0x40);                              // 0x0059bcf8: lw $a0, 0x40($s1)
    func_005433f0();  // 5433f0                                 // 0x0059bcfc: jal 0x5433f0
    a1 = 1;                                                     // 0x0059bd00: addiu $a1, $zero, 1
    goto label_0x59bd4c;                                        // 0x0059bd04: b 0x59bd4c
    v1 = 1;                                                     // 0x0059bd08: addiu $v1, $zero, 1
label_0x59bd0c:
    if (a0 != v1) goto label_0x59bd48;                          // 0x0059bd0c: bne $a0, $v1, 0x59bd48
    /* nop */                                                   // 0x0059bd10: nop 
    func_001afb10();  // 1afb10                                 // 0x0059bd14: jal 0x1afb10
    /* nop */                                                   // 0x0059bd18: nop 
    a1 = 1;                                                     // 0x0059bd1c: addiu $a1, $zero, 1
    if (v0 != a1) goto label_0x59bd3c;                          // 0x0059bd20: bne $v0, $a1, 0x59bd3c
    /* nop */                                                   // 0x0059bd24: nop 
    a2 = *(uint8_t*)((s0) + 3);                                 // 0x0059bd28: lbu $a2, 3($s0)
    func_00543620();  // 543620                                 // 0x0059bd2c: jal 0x543620
    a0 = *(int32_t*)((s1) + 0x40);                              // 0x0059bd30: lw $a0, 0x40($s1)
    goto label_0x59bd48;                                        // 0x0059bd34: b 0x59bd48
    /* nop */                                                   // 0x0059bd38: nop 
label_0x59bd3c:
    a0 = *(int32_t*)((s1) + 0x40);                              // 0x0059bd3c: lw $a0, 0x40($s1)
    func_00543620();  // 543620                                 // 0x0059bd40: jal 0x543620
    a2 = 0;                                                     // 0x0059bd44: move $a2, $zero
label_0x59bd48:
    v1 = 1;                                                     // 0x0059bd48: addiu $v1, $zero, 1
label_0x59bd4c:
    goto label_0x59bd88;                                        // 0x0059bd4c: b 0x59bd88
    *(uint8_t*)((s0) + 0xab8) = v1;                             // 0x0059bd50: sb $v1, 0xab8($s0)
label_0x59bd54:
    v0 = 0x74 << 16;                                            // 0x0059bd54: lui $v0, 0x74
    *(uint8_t*)((s0) + 0xab9) = v1;                             // 0x0059bd58: sb $v1, 0xab9($s0)
    at = 0x31 << 16;                                            // 0x0059bd5c: lui $at, 0x31
    *(uint8_t*)((s0) + 0xab8) = 0;                              // 0x0059bd60: sb $zero, 0xab8($s0)
    v0 = 0x0073d020;  // v0 + -0x2fe0                           // 0x0059bd64: addiu $v0, $v0, -0x2fe0
    v1 = g_003137ba;  // Global at 0x003137ba                   // 0x0059bd68: lhu $v1, 0x37ba($at)
    a0 = s1 + 0x50;                                             // 0x0059bd6c: addiu $a0, $s1, 0x50
    v1 = v1 << 2;                                               // 0x0059bd70: sll $v1, $v1, 2
    v0 = v0 + v1;                                               // 0x0059bd74: addu $v0, $v0, $v1
    v0 = *(int32_t*)(v0);                                       // 0x0059bd78: lw $v0, 0($v0)
    v0 = *(uint8_t*)(v0);                                       // 0x0059bd7c: lbu $v0, 0($v0)
    func_001b8250();  // 1b8250                                 // 0x0059bd80: jal 0x1b8250
    a1 = v0 | 5;                                                // 0x0059bd84: ori $a1, $v0, 5
label_0x59bd88:
    a0 = *(int32_t*)((s1) + 0x5c);                              // 0x0059bd88: lw $a0, 0x5c($s1)
label_0x59bd8c:
    v1 = 1;                                                     // 0x0059bd8c: addiu $v1, $zero, 1
    *(uint32_t*)((s0) + 0xac8) = a0;                            // 0x0059bd90: sw $a0, 0xac8($s0)
    FPU_F2 = *(float*)((s1) + 0x50);  // Load float             // 0x0059bd94: lwc1 $f2, 0x50($s1)
    FPU_F1 = *(float*)((s1) + 0x54);  // Load float             // 0x0059bd98: lwc1 $f1, 0x54($s1)
    FPU_F0 = *(float*)((s1) + 0x58);  // Load float             // 0x0059bd9c: lwc1 $f0, 0x58($s1)
    *(float*)((s0) + 0xabc) = FPU_F2;  // Store float           // 0x0059bda0: swc1 $f2, 0xabc($s0)
    *(float*)((s0) + 0xac0) = FPU_F1;  // Store float           // 0x0059bda4: swc1 $f1, 0xac0($s0)
    *(float*)((s0) + 0xac4) = FPU_F0;  // Store float           // 0x0059bda8: swc1 $f0, 0xac4($s0)
    *(uint8_t*)((s0) + 0xab8) = v1;                             // 0x0059bdac: sb $v1, 0xab8($s0)
label_0x59bdb0:
    ra = *(int64_t*)((sp) + 0x20);                              // 0x0059bdb0: ld $ra, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x0059bdb4: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x0059bdb8: lq $s0, 0($sp)
    return;                                                     // 0x0059bdbc: jr $ra
    sp = sp + 0x30;                                             // 0x0059bdc0: addiu $sp, $sp, 0x30
}