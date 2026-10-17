void func_0058ec20() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x0058ec20: addiu $sp, $sp, -0x20
    a1 = 4;                                                     // 0x0058ec24: addiu $a1, $zero, 4
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x0058ec28: sd $ra, 0x10($sp)
    a2 = 1;                                                     // 0x0058ec2c: addiu $a2, $zero, 1
    *(vec128_t*)(sp) = s0;                                      // 0x0058ec30: sq $s0, 0($sp)
    func_0058eab0();  // 58eab0                                 // 0x0058ec34: jal 0x58eab0
    s0 = a0;                                                    // 0x0058ec38: move $s0, $a0
    a0 = *(int8_t*)((s0) + 4);                                  // 0x0058ec3c: lb $a0, 4($s0)
    a2 = 4;                                                     // 0x0058ec40: addiu $a2, $zero, 4
    if (a0 == a2) goto label_0x58edbc;                          // 0x0058ec44: beq $a0, $a2, 0x58edbc
    at = 0x3b << 16;                                            // 0x0058ec48: lui $at, 0x3b
    a1 = 3;                                                     // 0x0058ec4c: addiu $a1, $zero, 3
    if (a0 == a1) goto label_0x58ed50;                          // 0x0058ec50: beq $a0, $a1, 0x58ed50
    v1 = 2;                                                     // 0x0058ec54: addiu $v1, $zero, 2
    if (a0 == v1) goto label_0x58ed34;                          // 0x0058ec58: beq $a0, $v1, 0x58ed34
    /* nop */                                                   // 0x0058ec5c: nop 
    a1 = 1;                                                     // 0x0058ec60: addiu $a1, $zero, 1
    if (a0 == a1) goto label_0x58ecb0;                          // 0x0058ec64: beq $a0, $a1, 0x58ecb0
    at = 0x49 << 16;                                            // 0x0058ec68: lui $at, 0x49
    if (a0 == 0) goto label_0x58ec7c;                           // 0x0058ec6c: beqz $a0, 0x58ec7c
    /* nop */                                                   // 0x0058ec70: nop 
    goto label_0x58ee10;                                        // 0x0058ec74: b 0x58ee10
    ra = *(int64_t*)((sp) + 0x10);                              // 0x0058ec78: ld $ra, 0x10($sp)
label_0x58ec7c:
    a0 = *(int32_t*)((s0) + 0x68);                              // 0x0058ec7c: lw $a0, 0x68($s0)
    v1 = 0xff;                                                  // 0x0058ec80: addiu $v1, $zero, 0xff
    if (a0 == v1) goto label_0x58ec9c;                          // 0x0058ec84: beq $a0, $v1, 0x58ec9c
    v1 = 0x3c;                                                  // 0x0058ec88: addiu $v1, $zero, 0x3c
    a0 = a0 & 0xff;                                             // 0x0058ec8c: andi $a0, $a0, 0xff
    func_005952d0();  // 5952d0                                 // 0x0058ec90: jal 0x5952d0
    a1 = 0 | 0xffff;                                            // 0x0058ec94: ori $a1, $zero, 0xffff
    v1 = 0x3c;                                                  // 0x0058ec98: addiu $v1, $zero, 0x3c
label_0x58ec9c:
    *(uint8_t*)((s0) + 0xb) = v1;                               // 0x0058ec9c: sb $v1, 0xb($s0)
    v1 = *(int8_t*)((s0) + 4);                                  // 0x0058eca0: lb $v1, 4($s0)
    v1 = v1 + 1;                                                // 0x0058eca4: addiu $v1, $v1, 1
    goto label_0x58ee0c;                                        // 0x0058eca8: b 0x58ee0c
    *(uint8_t*)((s0) + 4) = v1;                                 // 0x0058ecac: sb $v1, 4($s0)
label_0x58ecb0:
    v0 = g_00491360;  // Global at 0x00491360                   // 0x0058ecb0: lw $v0, 0x1360($at)
    v0 = v0 & 0x20;                                             // 0x0058ecb4: andi $v0, $v0, 0x20
    if (v0 == 0) goto label_0x58ece4;                           // 0x0058ecb8: beqz $v0, 0x58ece4
    a0 = s0;                                                    // 0x0058ecbc: move $a0, $s0
    func_005792d0();  // 5792d0                                 // 0x0058ecc0: jal 0x5792d0
    /* nop */                                                   // 0x0058ecc4: nop 
    a0 = *(int32_t*)((s0) + 0x70);                              // 0x0058ecc8: lw $a0, 0x70($s0)
    func_00579010();  // 579010                                 // 0x0058eccc: jal 0x579010
    a1 = 1;                                                     // 0x0058ecd0: addiu $a1, $zero, 1
    v1 = *(int8_t*)((s0) + 4);                                  // 0x0058ecd4: lb $v1, 4($s0)
    v1 = v1 + 1;                                                // 0x0058ecd8: addiu $v1, $v1, 1
    goto label_0x58ee0c;                                        // 0x0058ecdc: b 0x58ee0c
    *(uint8_t*)((s0) + 4) = v1;                                 // 0x0058ece0: sb $v1, 4($s0)
label_0x58ece4:
    v0 = *(int8_t*)((s0) + 0xb);                                // 0x0058ece4: lb $v0, 0xb($s0)
    v0 = v0 + -1;                                               // 0x0058ece8: addiu $v0, $v0, -1
    *(uint8_t*)((s0) + 0xb) = v0;                               // 0x0058ecec: sb $v0, 0xb($s0)
    v0 = (int64_t)v0 << 0x38;                                   // 0x0058ecf0: dsll32 $v0, $v0, 0x18
    v0 = (int64_t)v0 >> 0x38;                                   // 0x0058ecf4: dsra32 $v0, $v0, 0x18
    if (v0 != 0) goto label_0x58ed24;                           // 0x0058ecf8: bnez $v0, 0x58ed24
    a0 = s0;                                                    // 0x0058ecfc: move $a0, $s0
    func_005792d0();  // 5792d0                                 // 0x0058ed00: jal 0x5792d0
    /* nop */                                                   // 0x0058ed04: nop 
    a0 = *(int32_t*)((s0) + 0x70);                              // 0x0058ed08: lw $a0, 0x70($s0)
    func_00579010();  // 579010                                 // 0x0058ed0c: jal 0x579010
    a1 = 1;                                                     // 0x0058ed10: addiu $a1, $zero, 1
    v1 = *(int8_t*)((s0) + 4);                                  // 0x0058ed14: lb $v1, 4($s0)
    v1 = v1 + 1;                                                // 0x0058ed18: addiu $v1, $v1, 1
    goto label_0x58ee0c;                                        // 0x0058ed1c: b 0x58ee0c
    *(uint8_t*)((s0) + 4) = v1;                                 // 0x0058ed20: sb $v1, 4($s0)
label_0x58ed24:
    func_00579000();  // 579000                                 // 0x0058ed24: jal 0x579000
    a0 = *(int32_t*)((s0) + 0x6c);                              // 0x0058ed28: lw $a0, 0x6c($s0)
    goto label_0x58ee0c;                                        // 0x0058ed2c: b 0x58ee0c
    /* nop */                                                   // 0x0058ed30: nop 
label_0x58ed34:
    func_00579330();  // 579330                                 // 0x0058ed34: jal 0x579330
    a0 = s0;                                                    // 0x0058ed38: move $a0, $s0
    a0 = *(int32_t*)((s0) + 0x70);                              // 0x0058ed3c: lw $a0, 0x70($s0)
    func_00579010();  // 579010                                 // 0x0058ed40: jal 0x579010
    a1 = 1;                                                     // 0x0058ed44: addiu $a1, $zero, 1
    goto label_0x58ee0c;                                        // 0x0058ed48: b 0x58ee0c
    /* nop */                                                   // 0x0058ed4c: nop 
label_0x58ed50:
    a0 = *(int32_t*)((s0) + 0x64);                              // 0x0058ed50: lw $a0, 0x64($s0)
    a2 = *(uint8_t*)((s0) + 0x100);                             // 0x0058ed54: lbu $a2, 0x100($s0)
    func_00543620();  // 543620                                 // 0x0058ed58: jal 0x543620
    a1 = 1;                                                     // 0x0058ed5c: addiu $a1, $zero, 1
    at = 0x3b << 16;                                            // 0x0058ed60: lui $at, 0x3b
    v0 = *(int32_t*)((s0) + 0x68);                              // 0x0058ed64: lw $v0, 0x68($s0)
    v1 = g_003b31d5;  // Global at 0x003b31d5                   // 0x0058ed68: lbu $v1, 0x31d5($at)
    if (v1 != v0) goto label_0x58ed9c;                          // 0x0058ed6c: bne $v1, $v0, 0x58ed9c
    v0 = v1 << 4;                                               // 0x0058ed70: sll $v0, $v1, 4
    at = 0x3b << 16;                                            // 0x0058ed74: lui $at, 0x3b
    a0 = v0 + v1;                                               // 0x0058ed78: addu $a0, $v0, $v1
    g_003b31d6 = 0;  // Global at 0x003b31d6                    // 0x0058ed7c: sh $zero, 0x31d6($at)
    v1 = a0 << 2;                                               // 0x0058ed80: sll $v1, $a0, 2
    v0 = 0x3b << 16;                                            // 0x0058ed84: lui $v0, 0x3b
    v1 = v1 - a0;                                               // 0x0058ed88: subu $v1, $v1, $a0
    v0 = 0x003b3200;  // v0 + 0x3200                            // 0x0058ed8c: addiu $v0, $v0, 0x3200
    v1 = v1 << 3;                                               // 0x0058ed90: sll $v1, $v1, 3
    v0 = v0 + v1;                                               // 0x0058ed94: addu $v0, $v0, $v1
    *(uint8_t*)(v0) = 0;                                        // 0x0058ed98: sb $zero, 0($v0)
label_0x58ed9c:
    a0 = *(int32_t*)((s0) + 0x60);                              // 0x0058ed9c: lw $a0, 0x60($s0)
    a2 = *(uint8_t*)((s0) + 0x100);                             // 0x0058eda0: lbu $a2, 0x100($s0)
    func_00543620();  // 543620                                 // 0x0058eda4: jal 0x543620
    a1 = 0;                                                     // 0x0058eda8: move $a1, $zero
    func_0058e1a0();  // 58e1a0                                 // 0x0058edac: jal 0x58e1a0
    a0 = s0;                                                    // 0x0058edb0: move $a0, $s0
    goto label_0x58ee0c;                                        // 0x0058edb4: b 0x58ee0c
    /* nop */                                                   // 0x0058edb8: nop 
label_0x58edbc:
    v0 = *(int32_t*)((s0) + 0x68);                              // 0x0058edbc: lw $v0, 0x68($s0)
    v1 = g_003b31d5;  // Global at 0x003b31d5                   // 0x0058edc0: lbu $v1, 0x31d5($at)
    if (v1 != v0) goto label_0x58edf4;                          // 0x0058edc4: bne $v1, $v0, 0x58edf4
    v0 = v1 << 4;                                               // 0x0058edc8: sll $v0, $v1, 4
    at = 0x3b << 16;                                            // 0x0058edcc: lui $at, 0x3b
    a0 = v0 + v1;                                               // 0x0058edd0: addu $a0, $v0, $v1
    g_003b31d6 = 0;  // Global at 0x003b31d6                    // 0x0058edd4: sh $zero, 0x31d6($at)
    v1 = a0 << 2;                                               // 0x0058edd8: sll $v1, $a0, 2
    v0 = 0x3b << 16;                                            // 0x0058eddc: lui $v0, 0x3b
    v1 = v1 - a0;                                               // 0x0058ede0: subu $v1, $v1, $a0
    v0 = 0x003b3200;  // v0 + 0x3200                            // 0x0058ede4: addiu $v0, $v0, 0x3200
    v1 = v1 << 3;                                               // 0x0058ede8: sll $v1, $v1, 3
    v0 = v0 + v1;                                               // 0x0058edec: addu $v0, $v0, $v1
    *(uint8_t*)(v0) = 0;                                        // 0x0058edf0: sb $zero, 0($v0)
label_0x58edf4:
    a0 = *(int32_t*)((s0) + 0x60);                              // 0x0058edf4: lw $a0, 0x60($s0)
    a2 = *(uint8_t*)((s0) + 0x100);                             // 0x0058edf8: lbu $a2, 0x100($s0)
    func_00543620();  // 543620                                 // 0x0058edfc: jal 0x543620
    a1 = 1;                                                     // 0x0058ee00: addiu $a1, $zero, 1
    func_0058e1a0();  // 58e1a0                                 // 0x0058ee04: jal 0x58e1a0
    a0 = s0;                                                    // 0x0058ee08: move $a0, $s0
label_0x58ee0c:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x0058ee0c: ld $ra, 0x10($sp)
label_0x58ee10:
    s0 = *(vec128_t*)(sp);                                      // 0x0058ee10: lq $s0, 0($sp)
    return;                                                     // 0x0058ee14: jr $ra
    sp = sp + 0x20;                                             // 0x0058ee18: addiu $sp, $sp, 0x20
}