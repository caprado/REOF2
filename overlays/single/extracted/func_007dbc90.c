void func_007dbc90() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x007dbc90: addiu $sp, $sp, -0x20
    v1 = a1 + 1;                                                // 0x007dbc94: addi $v1, $a1, 1
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x007dbc98: sd $ra, 0x10($sp)
    at = ((unsigned)v1 < (unsigned)6) ? 1 : 0;                  // 0x007dbc9c: sltiu $at, $v1, 6
    *(vec128_t*)(sp) = s0;                                      // 0x007dbca0: sq $s0, 0($sp)
    if (at == 0) goto label_0x7dbcc8;                           // 0x007dbca4: beqz $at, 0x7dbcc8
    s0 = a0;                                                    // 0x007dbca8: move $s0, $a0
    a0 = 0x7f << 16;                                            // 0x007dbcac: lui $a0, 0x7f
    v1 = v1 << 2;                                               // 0x007dbcb0: sll $v1, $v1, 2
    a0 = 0x007f2a60;  // a0 + 0x2a60                            // 0x007dbcb4: addiu $a0, $a0, 0x2a60
    v1 = v1 + a0;                                               // 0x007dbcb8: addu $v1, $v1, $a0
    v1 = *(int32_t*)(v1);                                       // 0x007dbcbc: lw $v1, 0($v1)
    /* indirect jump via v1 (switch / jump table) */            // 0x007dbcc0: jr $v1
    /* nop */                                                   // 0x007dbcc4: nop 
label_0x7dbcc8:
    a0 = *(uint16_t*)((s0) + 0x1054);                           // 0x007dbcc8: lhu $a0, 0x1054($s0)
    v1 = *(uint16_t*)((s0) + 0x92);                             // 0x007dbccc: lhu $v1, 0x92($s0)
    v1 = v1 - a0;                                               // 0x007dbcd0: subu $v1, $v1, $a0
    a0 = v1 & 0xffff;                                           // 0x007dbcd4: andi $a0, $v1, 0xffff
    v1 = a0 + -0x7800;                                          // 0x007dbcd8: addiu $v1, $a0, -0x7800
    v1 = v1 & 0xffff;                                           // 0x007dbcdc: andi $v1, $v1, 0xffff
    at = (v1 < 0x1000) ? 1 : 0;                                 // 0x007dbce0: slti $at, $v1, 0x1000
    if (at == 0) goto label_0x7dbd24;                           // 0x007dbce4: beqz $at, 0x7dbd24
    v1 = a0 + 0x3000;                                           // 0x007dbce8: addiu $v1, $a0, 0x3000
    a0 = *(uint8_t*)((s0) + 0x54b);                             // 0x007dbcec: lbu $a0, 0x54b($s0)
    v1 = 5;                                                     // 0x007dbcf0: addiu $v1, $zero, 5
    if (a0 == v1) goto label_0x7dbefc;                          // 0x007dbcf4: beq $a0, $v1, 0x7dbefc
    /* nop */                                                   // 0x007dbcf8: nop 
    v1 = *(int32_t*)((s0) + 0xf90);                             // 0x007dbcfc: lw $v1, 0xf90($s0)
    v1 = v1 | 2;                                                // 0x007dbd00: ori $v1, $v1, 2
    *(uint32_t*)((s0) + 0xf90) = v1;                            // 0x007dbd04: sw $v1, 0xf90($s0)
    v1 = *(int32_t*)((s0) + 0xf90);                             // 0x007dbd08: lw $v1, 0xf90($s0)
    v1 = v1 | 0x10;                                             // 0x007dbd0c: ori $v1, $v1, 0x10
    *(uint32_t*)((s0) + 0xf90) = v1;                            // 0x007dbd10: sw $v1, 0xf90($s0)
    v1 = *(int32_t*)((s0) + 0xf88);                             // 0x007dbd14: lw $v1, 0xf88($s0)
    v1 = v1 | 0x10;                                             // 0x007dbd18: ori $v1, $v1, 0x10
    goto label_0x7dbefc;                                        // 0x007dbd1c: b 0x7dbefc
    *(uint32_t*)((s0) + 0xf88) = v1;                            // 0x007dbd20: sw $v1, 0xf88($s0)
label_0x7dbd24:
    v1 = v1 & 0xffff;                                           // 0x007dbd24: andi $v1, $v1, 0xffff
    at = (v1 < 0x6001) ? 1 : 0;                                 // 0x007dbd28: slti $at, $v1, 0x6001
    if (at != 0) goto label_0x7dbd6c;                           // 0x007dbd2c: bnez $at, 0x7dbd6c
    at = 0 | 0x8001;                                            // 0x007dbd30: ori $at, $zero, 0x8001
    at = (a0 < at) ? 1 : 0;                                     // 0x007dbd34: slt $at, $a0, $at
    if (at == 0) goto label_0x7dbd4c;                           // 0x007dbd38: beqz $at, 0x7dbd4c
    /* nop */                                                   // 0x007dbd3c: nop 
    v1 = *(int32_t*)((s0) + 0xf90);                             // 0x007dbd40: lw $v1, 0xf90($s0)
    v1 = v1 | 8;                                                // 0x007dbd44: ori $v1, $v1, 8
    *(uint32_t*)((s0) + 0xf90) = v1;                            // 0x007dbd48: sw $v1, 0xf90($s0)
label_0x7dbd4c:
    at = 0 | 0x8001;                                            // 0x007dbd4c: ori $at, $zero, 0x8001
    at = (a0 < at) ? 1 : 0;                                     // 0x007dbd50: slt $at, $a0, $at
    if (at != 0) goto label_0x7dbefc;                           // 0x007dbd54: bnez $at, 0x7dbefc
    /* nop */                                                   // 0x007dbd58: nop 
    v1 = *(int32_t*)((s0) + 0xf90);                             // 0x007dbd5c: lw $v1, 0xf90($s0)
    v1 = v1 | 4;                                                // 0x007dbd60: ori $v1, $v1, 4
    goto label_0x7dbefc;                                        // 0x007dbd64: b 0x7dbefc
    *(uint32_t*)((s0) + 0xf90) = v1;                            // 0x007dbd68: sw $v1, 0xf90($s0)
label_0x7dbd6c:
    a0 = 0x31 << 16;                                            // 0x007dbd6c: lui $a0, 0x31
    a1 = 0x31 << 16;                                            // 0x007dbd70: lui $a1, 0x31
    a0 = 0x00313548;  // a0 + 0x3548                            // 0x007dbd74: addiu $a0, $a0, 0x3548
    func_00349ed0();  // 349ed0                                 // 0x007dbd78: jal 0x349ed0
    a1 = 0x00313554;  // a1 + 0x3554                            // 0x007dbd7c: addiu $a1, $a1, 0x3554
    a0 = *(uint16_t*)((s0) + 0x1054);                           // 0x007dbd80: lhu $a0, 0x1054($s0)
    a1 = v0 & 0xffff;                                           // 0x007dbd84: andi $a1, $v0, 0xffff
    v1 = 0x7f;                                                  // 0x007dbd88: addiu $v1, $zero, 0x7f
    a0 = a0 - a1;                                               // 0x007dbd8c: subu $a0, $a0, $a1
    *(uint16_t*)((s0) + 0xfaa) = a0;                            // 0x007dbd90: sh $a0, 0xfaa($s0)
    goto label_0x7dbefc;                                        // 0x007dbd94: b 0x7dbefc
    *(uint16_t*)((s0) + 0xfa8) = v1;                            // 0x007dbd98: sh $v1, 0xfa8($s0)
label_0x7dbd9c:
    a0 = *(uint16_t*)((s0) + 0x1054);                           // 0x007dbd9c: lhu $a0, 0x1054($s0)
    v1 = 1;                                                     // 0x007dbda0: addiu $v1, $zero, 1
    if (a0 != v1) goto label_0x7dbdbc;                          // 0x007dbda4: bne $a0, $v1, 0x7dbdbc
    v1 = 2;                                                     // 0x007dbda8: addiu $v1, $zero, 2
    v1 = *(int32_t*)((s0) + 0xf90);                             // 0x007dbdac: lw $v1, 0xf90($s0)
    v1 = v1 | 1;                                                // 0x007dbdb0: ori $v1, $v1, 1
    goto label_0x7dbefc;                                        // 0x007dbdb4: b 0x7dbefc
    *(uint32_t*)((s0) + 0xf90) = v1;                            // 0x007dbdb8: sw $v1, 0xf90($s0)
label_0x7dbdbc:
    if (a0 != v1) goto label_0x7dbefc;                          // 0x007dbdbc: bne $a0, $v1, 0x7dbefc
    /* nop */                                                   // 0x007dbdc0: nop 
    v1 = *(int32_t*)((s0) + 0xf90);                             // 0x007dbdc4: lw $v1, 0xf90($s0)
    v1 = v1 | 2;                                                // 0x007dbdc8: ori $v1, $v1, 2
    goto label_0x7dbefc;                                        // 0x007dbdcc: b 0x7dbefc
    *(uint32_t*)((s0) + 0xf90) = v1;                            // 0x007dbdd0: sw $v1, 0xf90($s0)
label_0x7dbdd4:
    a0 = *(uint16_t*)((s0) + 0x1054);                           // 0x007dbdd4: lhu $a0, 0x1054($s0)
    v1 = *(uint16_t*)((s0) + 0x92);                             // 0x007dbdd8: lhu $v1, 0x92($s0)
    v1 = v1 - a0;                                               // 0x007dbddc: subu $v1, $v1, $a0
    a0 = v1 & 0xffff;                                           // 0x007dbde0: andi $a0, $v1, 0xffff
    v1 = a0 + 0x100;                                            // 0x007dbde4: addiu $v1, $a0, 0x100
    v1 = v1 & 0xffff;                                           // 0x007dbde8: andi $v1, $v1, 0xffff
    at = (v1 < 0x201) ? 1 : 0;                                  // 0x007dbdec: slti $at, $v1, 0x201
    if (at != 0) goto label_0x7dbefc;                           // 0x007dbdf0: bnez $at, 0x7dbefc
    at = 0 | 0x8001;                                            // 0x007dbdf4: ori $at, $zero, 0x8001
    at = (a0 < at) ? 1 : 0;                                     // 0x007dbdf8: slt $at, $a0, $at
    if (at == 0) goto label_0x7dbe14;                           // 0x007dbdfc: beqz $at, 0x7dbe14
    /* nop */                                                   // 0x007dbe00: nop 
    v1 = *(int32_t*)((s0) + 0xf90);                             // 0x007dbe04: lw $v1, 0xf90($s0)
    v1 = v1 | 8;                                                // 0x007dbe08: ori $v1, $v1, 8
    goto label_0x7dbefc;                                        // 0x007dbe0c: b 0x7dbefc
    *(uint32_t*)((s0) + 0xf90) = v1;                            // 0x007dbe10: sw $v1, 0xf90($s0)
label_0x7dbe14:
    v1 = *(int32_t*)((s0) + 0xf90);                             // 0x007dbe14: lw $v1, 0xf90($s0)
    v1 = v1 | 4;                                                // 0x007dbe18: ori $v1, $v1, 4
    goto label_0x7dbefc;                                        // 0x007dbe1c: b 0x7dbefc
    *(uint32_t*)((s0) + 0xf90) = v1;                            // 0x007dbe20: sw $v1, 0xf90($s0)
label_0x7dbe24:
    v1 = *(uint16_t*)((s0) + 0x1054);                           // 0x007dbe24: lhu $v1, 0x1054($s0)
    if (v1 != 0) goto label_0x7dbe40;                           // 0x007dbe28: bnez $v1, 0x7dbe40
    /* nop */                                                   // 0x007dbe2c: nop 
    v1 = *(int32_t*)((s0) + 0xf90);                             // 0x007dbe30: lw $v1, 0xf90($s0)
    v1 = v1 | 4;                                                // 0x007dbe34: ori $v1, $v1, 4
    goto label_0x7dbefc;                                        // 0x007dbe38: b 0x7dbefc
    *(uint32_t*)((s0) + 0xf90) = v1;                            // 0x007dbe3c: sw $v1, 0xf90($s0)
label_0x7dbe40:
    v1 = *(int32_t*)((s0) + 0xf90);                             // 0x007dbe40: lw $v1, 0xf90($s0)
    v1 = v1 | 8;                                                // 0x007dbe44: ori $v1, $v1, 8
    goto label_0x7dbefc;                                        // 0x007dbe48: b 0x7dbefc
    *(uint32_t*)((s0) + 0xf90) = v1;                            // 0x007dbe4c: sw $v1, 0xf90($s0)
label_0x7dbe50:
    a0 = *(uint16_t*)((s0) + 0x1054);                           // 0x007dbe50: lhu $a0, 0x1054($s0)
    v1 = *(uint16_t*)((s0) + 0x92);                             // 0x007dbe54: lhu $v1, 0x92($s0)
    v1 = v1 - a0;                                               // 0x007dbe58: subu $v1, $v1, $a0
    a0 = v1 & 0xffff;                                           // 0x007dbe5c: andi $a0, $v1, 0xffff
    v1 = a0 + -0x7800;                                          // 0x007dbe60: addiu $v1, $a0, -0x7800
    v1 = v1 & 0xffff;                                           // 0x007dbe64: andi $v1, $v1, 0xffff
    at = (v1 < 0x1000) ? 1 : 0;                                 // 0x007dbe68: slti $at, $v1, 0x1000
    if (at == 0) goto label_0x7dbeac;                           // 0x007dbe6c: beqz $at, 0x7dbeac
    v1 = a0 + 0x800;                                            // 0x007dbe70: addiu $v1, $a0, 0x800
    a0 = *(uint8_t*)((s0) + 0x54b);                             // 0x007dbe74: lbu $a0, 0x54b($s0)
    v1 = 5;                                                     // 0x007dbe78: addiu $v1, $zero, 5
    if (a0 == v1) goto label_0x7dbefc;                          // 0x007dbe7c: beq $a0, $v1, 0x7dbefc
    /* nop */                                                   // 0x007dbe80: nop 
    v1 = *(int32_t*)((s0) + 0xf90);                             // 0x007dbe84: lw $v1, 0xf90($s0)
    v1 = v1 | 2;                                                // 0x007dbe88: ori $v1, $v1, 2
    *(uint32_t*)((s0) + 0xf90) = v1;                            // 0x007dbe8c: sw $v1, 0xf90($s0)
    v1 = *(int32_t*)((s0) + 0xf90);                             // 0x007dbe90: lw $v1, 0xf90($s0)
    v1 = v1 | 0x10;                                             // 0x007dbe94: ori $v1, $v1, 0x10
    *(uint32_t*)((s0) + 0xf90) = v1;                            // 0x007dbe98: sw $v1, 0xf90($s0)
    v1 = *(int32_t*)((s0) + 0xf88);                             // 0x007dbe9c: lw $v1, 0xf88($s0)
    v1 = v1 | 0x10;                                             // 0x007dbea0: ori $v1, $v1, 0x10
    goto label_0x7dbefc;                                        // 0x007dbea4: b 0x7dbefc
    *(uint32_t*)((s0) + 0xf88) = v1;                            // 0x007dbea8: sw $v1, 0xf88($s0)
label_0x7dbeac:
    v1 = v1 & 0xffff;                                           // 0x007dbeac: andi $v1, $v1, 0xffff
    at = (v1 < 0x1000) ? 1 : 0;                                 // 0x007dbeb0: slti $at, $v1, 0x1000
    if (at == 0) goto label_0x7dbec8;                           // 0x007dbeb4: beqz $at, 0x7dbec8
    at = 0 | 0x8001;                                            // 0x007dbeb8: ori $at, $zero, 0x8001
    v1 = *(int32_t*)((s0) + 0xf90);                             // 0x007dbebc: lw $v1, 0xf90($s0)
    v1 = v1 | 1;                                                // 0x007dbec0: ori $v1, $v1, 1
    *(uint32_t*)((s0) + 0xf90) = v1;                            // 0x007dbec4: sw $v1, 0xf90($s0)
label_0x7dbec8:
    at = (a0 < at) ? 1 : 0;                                     // 0x007dbec8: slt $at, $a0, $at
    if (at == 0) goto label_0x7dbee0;                           // 0x007dbecc: beqz $at, 0x7dbee0
    /* nop */                                                   // 0x007dbed0: nop 
    v1 = *(int32_t*)((s0) + 0xf90);                             // 0x007dbed4: lw $v1, 0xf90($s0)
    v1 = v1 | 8;                                                // 0x007dbed8: ori $v1, $v1, 8
    *(uint32_t*)((s0) + 0xf90) = v1;                            // 0x007dbedc: sw $v1, 0xf90($s0)
label_0x7dbee0:
    at = 0 | 0x8001;                                            // 0x007dbee0: ori $at, $zero, 0x8001
    at = (a0 < at) ? 1 : 0;                                     // 0x007dbee4: slt $at, $a0, $at
    if (at != 0) goto label_0x7dbefc;                           // 0x007dbee8: bnez $at, 0x7dbefc
    /* nop */                                                   // 0x007dbeec: nop 
    v1 = *(int32_t*)((s0) + 0xf90);                             // 0x007dbef0: lw $v1, 0xf90($s0)
    v1 = v1 | 4;                                                // 0x007dbef4: ori $v1, $v1, 4
    *(uint32_t*)((s0) + 0xf90) = v1;                            // 0x007dbef8: sw $v1, 0xf90($s0)
label_0x7dbefc:
    a0 = *(int8_t*)((s0) + 0x100e);                             // 0x007dbefc: lb $a0, 0x100e($s0)
    v1 = 1;                                                     // 0x007dbf00: addiu $v1, $zero, 1
    if (a0 != v1) goto label_0x7dbf24;                          // 0x007dbf04: bne $a0, $v1, 0x7dbf24
    /* nop */                                                   // 0x007dbf08: nop 
    v1 = *(int32_t*)((s0) + 0xf90);                             // 0x007dbf0c: lw $v1, 0xf90($s0)
    v1 = v1 | 0x10;                                             // 0x007dbf10: ori $v1, $v1, 0x10
    *(uint32_t*)((s0) + 0xf90) = v1;                            // 0x007dbf14: sw $v1, 0xf90($s0)
    v1 = *(int32_t*)((s0) + 0xf88);                             // 0x007dbf18: lw $v1, 0xf88($s0)
    v1 = v1 | 0x10;                                             // 0x007dbf1c: ori $v1, $v1, 0x10
    *(uint32_t*)((s0) + 0xf88) = v1;                            // 0x007dbf20: sw $v1, 0xf88($s0)
label_0x7dbf24:
    a0 = *(int8_t*)((s0) + 0x100f);                             // 0x007dbf24: lb $a0, 0x100f($s0)
    v1 = 1;                                                     // 0x007dbf28: addiu $v1, $zero, 1
    if (a0 != v1) goto label_0x7dbf4c;                          // 0x007dbf2c: bne $a0, $v1, 0x7dbf4c
    /* nop */                                                   // 0x007dbf30: nop 
    v1 = *(int32_t*)((s0) + 0xf90);                             // 0x007dbf34: lw $v1, 0xf90($s0)
    v1 = v1 | 0x20;                                             // 0x007dbf38: ori $v1, $v1, 0x20
    *(uint32_t*)((s0) + 0xf90) = v1;                            // 0x007dbf3c: sw $v1, 0xf90($s0)
    v1 = *(int32_t*)((s0) + 0xf88);                             // 0x007dbf40: lw $v1, 0xf88($s0)
    v1 = v1 | 0x20;                                             // 0x007dbf44: ori $v1, $v1, 0x20
    *(uint32_t*)((s0) + 0xf88) = v1;                            // 0x007dbf48: sw $v1, 0xf88($s0)
label_0x7dbf4c:
    *(uint32_t*)((s0) + 0xf8c) = 0;                             // 0x007dbf4c: sw $zero, 0xf8c($s0)
    ra = *(int64_t*)((sp) + 0x10);                              // 0x007dbf50: ld $ra, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x007dbf54: lq $s0, 0($sp)
    return;                                                     // 0x007dbf58: jr $ra
    sp = sp + 0x20;                                             // 0x007dbf5c: addiu $sp, $sp, 0x20
}