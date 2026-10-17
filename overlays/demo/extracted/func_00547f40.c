void func_00547f40() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x10;                                            // 0x00547f40: addiu $sp, $sp, -0x10
    at = ((unsigned)a0 < (unsigned)0xd) ? 1 : 0;                // 0x00547f44: sltiu $at, $a0, 0xd
    *(uint64_t*)(sp) = ra;                                      // 0x00547f48: sd $ra, 0($sp)
    a1 = g_0024b074;  // Global at 0x0024b074 (gp-0x607c)       // 0x00547f4c: lw $a1, -0x607c($gp)
    if (at == 0) goto label_0x5480a8;                           // 0x00547f50: beqz $at, 0x5480a8
    t0 = a1 + 0x2118;                                           // 0x00547f54: addiu $t0, $a1, 0x2118
    v1 = a0 << 2;                                               // 0x00547f58: sll $v1, $a0, 2
    a0 = 0x57 << 16;                                            // 0x00547f5c: lui $a0, 0x57
    a0 = 0x0056be30;  // a0 + -0x41d0                           // 0x00547f60: addiu $a0, $a0, -0x41d0
    v1 = v1 + a0;                                               // 0x00547f64: addu $v1, $v1, $a0
    v1 = *(int32_t*)(v1);                                       // 0x00547f68: lw $v1, 0($v1)
    /* indirect jump via v1 (switch / jump table) */            // 0x00547f6c: jr $v1
    /* nop */                                                   // 0x00547f70: nop 
label_0x547f74:
    a2 = *(uint16_t*)((a1) + 0xdc);                             // 0x00547f74: lhu $a2, 0xdc($a1)
    a0 = t0;                                                    // 0x00547f78: move $a0, $t0
    a1 = 0x57 << 16;                                            // 0x00547f7c: lui $a1, 0x57
    func_0010a4d8();  // 10a4d8                                 // 0x00547f80: jal 0x10a4d8
    a1 = 0x0056bc90;  // a1 + -0x4370                           // 0x00547f84: addiu $a1, $a1, -0x4370
    goto label_0x5480ac;                                        // 0x00547f88: b 0x5480ac
    ra = *(int64_t*)(sp);                                       // 0x00547f8c: ld $ra, 0($sp)
label_0x547f90:
    v1 = *(uint8_t*)((a1) + 0xd2);                              // 0x00547f90: lbu $v1, 0xd2($a1)
    a0 = 1;                                                     // 0x00547f94: addiu $a0, $zero, 1
    if (v1 == a0) goto label_0x547fac;                          // 0x00547f98: beq $v1, $a0, 0x547fac
    v0 = 4;                                                     // 0x00547f9c: addiu $v0, $zero, 4
    if (v1 == v0) goto label_0x547fac;                          // 0x00547fa0: beq $v1, $v0, 0x547fac
    /* nop */                                                   // 0x00547fa4: nop 
    a0 = 0;                                                     // 0x00547fa8: move $a0, $zero
label_0x547fac:
    if (a0 == 0) goto label_0x547fbc;                           // 0x00547fac: beqz $a0, 0x547fbc
    /* nop */                                                   // 0x00547fb0: nop 
    goto label_0x547fc0;                                        // 0x00547fb4: b 0x547fc0
    a2 = *(uint8_t*)((a1) + 0xd0);                              // 0x00547fb8: lbu $a2, 0xd0($a1)
label_0x547fbc:
    a2 = *(uint8_t*)((a1) + 0xcf);                              // 0x00547fbc: lbu $a2, 0xcf($a1)
label_0x547fc0:
    a3 = *(uint16_t*)((a1) + 0xde);                             // 0x00547fc0: lhu $a3, 0xde($a1)
    a0 = t0;                                                    // 0x00547fc4: move $a0, $t0
    a1 = 0x57 << 16;                                            // 0x00547fc8: lui $a1, 0x57
    func_0010a4d8();  // 10a4d8                                 // 0x00547fcc: jal 0x10a4d8
    a1 = 0x0056bcb0;  // a1 + -0x4350                           // 0x00547fd0: addiu $a1, $a1, -0x4350
    goto label_0x5480a8;                                        // 0x00547fd4: b 0x5480a8
    /* nop */                                                   // 0x00547fd8: nop 
label_0x547fdc:
    a2 = *(uint16_t*)((a1) + 0xde);                             // 0x00547fdc: lhu $a2, 0xde($a1)
    a0 = t0;                                                    // 0x00547fe0: move $a0, $t0
    a1 = 0x57 << 16;                                            // 0x00547fe4: lui $a1, 0x57
    func_0010a4d8();  // 10a4d8                                 // 0x00547fe8: jal 0x10a4d8
    a1 = 0x0056bce0;  // a1 + -0x4320                           // 0x00547fec: addiu $a1, $a1, -0x4320
    goto label_0x5480a8;                                        // 0x00547ff0: b 0x5480a8
    /* nop */                                                   // 0x00547ff4: nop 
label_0x547ff8:
    a2 = *(uint8_t*)((a1) + 0xcf);                              // 0x00547ff8: lbu $a2, 0xcf($a1)
    a0 = t0;                                                    // 0x00547ffc: move $a0, $t0
    a3 = *(uint16_t*)((a1) + 0xde);                             // 0x00548000: lhu $a3, 0xde($a1)
    a1 = 0x57 << 16;                                            // 0x00548004: lui $a1, 0x57
    func_0010a4d8();  // 10a4d8                                 // 0x00548008: jal 0x10a4d8
    a1 = 0x0056bd10;  // a1 + -0x42f0                           // 0x0054800c: addiu $a1, $a1, -0x42f0
    goto label_0x5480a8;                                        // 0x00548010: b 0x5480a8
    /* nop */                                                   // 0x00548014: nop 
label_0x548018:
    a2 = *(uint16_t*)((a1) + 0xe4);                             // 0x00548018: lhu $a2, 0xe4($a1)
    a0 = t0;                                                    // 0x0054801c: move $a0, $t0
    a1 = 0x57 << 16;                                            // 0x00548020: lui $a1, 0x57
    func_0010a4d8();  // 10a4d8                                 // 0x00548024: jal 0x10a4d8
    a1 = 0x0056bd40;  // a1 + -0x42c0                           // 0x00548028: addiu $a1, $a1, -0x42c0
    goto label_0x5480a8;                                        // 0x0054802c: b 0x5480a8
    /* nop */                                                   // 0x00548030: nop 
label_0x548034:
    a2 = *(uint8_t*)((a1) + 0xcf);                              // 0x00548034: lbu $a2, 0xcf($a1)
    a0 = t0;                                                    // 0x00548038: move $a0, $t0
    a3 = *(uint16_t*)((a1) + 0xe4);                             // 0x0054803c: lhu $a3, 0xe4($a1)
    a1 = 0x57 << 16;                                            // 0x00548040: lui $a1, 0x57
    func_0010a4d8();  // 10a4d8                                 // 0x00548044: jal 0x10a4d8
    a1 = 0x0056bd70;  // a1 + -0x4290                           // 0x00548048: addiu $a1, $a1, -0x4290
    goto label_0x5480a8;                                        // 0x0054804c: b 0x5480a8
    /* nop */                                                   // 0x00548050: nop 
label_0x548054:
    a2 = *(uint16_t*)((a1) + 0xe2);                             // 0x00548054: lhu $a2, 0xe2($a1)
    a0 = t0;                                                    // 0x00548058: move $a0, $t0
    a1 = 0x57 << 16;                                            // 0x0054805c: lui $a1, 0x57
    func_0010a4d8();  // 10a4d8                                 // 0x00548060: jal 0x10a4d8
    a1 = 0x0056bda0;  // a1 + -0x4260                           // 0x00548064: addiu $a1, $a1, -0x4260
    goto label_0x5480a8;                                        // 0x00548068: b 0x5480a8
    /* nop */                                                   // 0x0054806c: nop 
label_0x548070:
    a2 = *(uint8_t*)((a1) + 0xcf);                              // 0x00548070: lbu $a2, 0xcf($a1)
    a0 = t0;                                                    // 0x00548074: move $a0, $t0
    a3 = *(uint16_t*)((a1) + 0xdc);                             // 0x00548078: lhu $a3, 0xdc($a1)
    a1 = 0x57 << 16;                                            // 0x0054807c: lui $a1, 0x57
    func_0010a4d8();  // 10a4d8                                 // 0x00548080: jal 0x10a4d8
    a1 = 0x0056bdd0;  // a1 + -0x4230                           // 0x00548084: addiu $a1, $a1, -0x4230
    goto label_0x5480a8;                                        // 0x00548088: b 0x5480a8
    /* nop */                                                   // 0x0054808c: nop 
label_0x548090:
    a2 = *(uint8_t*)((a1) + 0xcf);                              // 0x00548090: lbu $a2, 0xcf($a1)
    a0 = t0;                                                    // 0x00548094: move $a0, $t0
    a3 = *(uint16_t*)((a1) + 0xde);                             // 0x00548098: lhu $a3, 0xde($a1)
    a1 = 0x57 << 16;                                            // 0x0054809c: lui $a1, 0x57
    func_0010a4d8();  // 10a4d8                                 // 0x005480a0: jal 0x10a4d8
    a1 = 0x0056be00;  // a1 + -0x4200                           // 0x005480a4: addiu $a1, $a1, -0x4200
label_0x5480a8:
    ra = *(int64_t*)(sp);                                       // 0x005480a8: ld $ra, 0($sp)
label_0x5480ac:
    return;                                                     // 0x005480ac: jr $ra
    sp = sp + 0x10;                                             // 0x005480b0: addiu $sp, $sp, 0x10
}