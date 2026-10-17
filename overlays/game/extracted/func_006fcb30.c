void func_006fcb30() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x50;                                            // 0x006fcb30: addiu $sp, $sp, -0x50
    v1 = 0x75 << 16;                                            // 0x006fcb34: lui $v1, 0x75
    *(uint64_t*)((sp) + 0x30) = ra;                             // 0x006fcb38: sd $ra, 0x30($sp)
    v1 = 0x0074fd40;  // v1 + -0x2c0                            // 0x006fcb3c: addiu $v1, $v1, -0x2c0
    *(vec128_t*)((sp) + 0x20) = s2;                             // 0x006fcb40: sq $s2, 0x20($sp)
    a2 = sp + 0x40;                                             // 0x006fcb44: addiu $a2, $sp, 0x40
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x006fcb48: sq $s1, 0x10($sp)
    s2 = a0;                                                    // 0x006fcb4c: move $s2, $a0
    *(vec128_t*)(sp) = s0;                                      // 0x006fcb50: sq $s0, 0($sp)
    s1 = 0x47 << 16;                                            // 0x006fcb54: lui $s1, 0x47
    a1 = g_0074fd40;  // Global at 0x0074fd40                   // 0x006fcb58: ld $a1, 0($v1)
    FPU_F0 = *(float*)((v1) + 8);  // Load float                // 0x006fcb5c: lwc1 $f0, 8($v1)
    *(uint64_t*)(a2) = a1;                                      // 0x006fcb60: sd $a1, 0($a2)
    v1 = 0x48 << 16;                                            // 0x006fcb64: lui $v1, 0x48
    *(float*)((a2) + 8) = FPU_F0;  // Store float               // 0x006fcb68: swc1 $f0, 8($a2)
    v1 = 0x0047bd30;  // v1 + -0x42d0                           // 0x006fcb6c: addiu $v1, $v1, -0x42d0
    a2 = *(uint8_t*)((a0) + 0x100);                             // 0x006fcb70: lbu $a2, 0x100($a0)
    a1 = a2 << 4;                                               // 0x006fcb74: sll $a1, $a2, 4
    a1 = a1 + a2;                                               // 0x006fcb78: addu $a1, $a1, $a2
    a1 = a1 << 8;                                               // 0x006fcb7c: sll $a1, $a1, 8
    v1 = v1 + a1;                                               // 0x006fcb80: addu $v1, $v1, $a1
    v1 = *(uint8_t*)((v1) + 0xbb4);                             // 0x006fcb84: lbu $v1, 0xbb4($v1)
    if (v1 == 0) goto label_0x6fcba0;                           // 0x006fcb88: beqz $v1, 0x6fcba0
    s1 = 0x004747e0;  // s1 + 0x47e0                            // 0x006fcb8c: addiu $s1, $s1, 0x47e0
    func_0058e1a0();  // 58e1a0                                 // 0x006fcb90: jal 0x58e1a0
    /* nop */                                                   // 0x006fcb94: nop 
    goto label_0x6fccd0;                                        // 0x006fcb98: b 0x6fccd0
    ra = *(int64_t*)((sp) + 0x30);                              // 0x006fcb9c: ld $ra, 0x30($sp)
label_0x6fcba0:
    a0 = *(int32_t*)((s2) + 0x60);                              // 0x006fcba0: lw $a0, 0x60($s2)
    a1 = 0x49 << 16;                                            // 0x006fcba4: lui $a1, 0x49
    v1 = 1;                                                     // 0x006fcba8: addiu $v1, $zero, 1
    a1 = 0x0048fff0;  // a1 + -0x10                             // 0x006fcbac: addiu $a1, $a1, -0x10
    a2 = (unsigned)a0 >> 5;                                     // 0x006fcbb0: srl $a2, $a0, 5
    a0 = a0 & 0x1f;                                             // 0x006fcbb4: andi $a0, $a0, 0x1f
    a0 = v1 << a0;                                              // 0x006fcbb8: sllv $a0, $v1, $a0
    v1 = a2 << 2;                                               // 0x006fcbbc: sll $v1, $a2, 2
    v1 = a1 + v1;                                               // 0x006fcbc0: addu $v1, $a1, $v1
    v1 = *(int32_t*)(v1);                                       // 0x006fcbc4: lw $v1, 0($v1)
    v1 = v1 & a0;                                               // 0x006fcbc8: and $v1, $v1, $a0
    if (v1 != 0) goto label_0x6fcbd8;                           // 0x006fcbcc: bnez $v1, 0x6fcbd8
    v1 = 2;                                                     // 0x006fcbd0: addiu $v1, $zero, 2
    *(uint8_t*)((s2) + 4) = v1;                                 // 0x006fcbd4: sb $v1, 4($s2)
label_0x6fcbd8:
    a0 = *(int8_t*)((s2) + 4);                                  // 0x006fcbd8: lb $a0, 4($s2)
    v1 = 2;                                                     // 0x006fcbdc: addiu $v1, $zero, 2
    if (a0 == v1) goto label_0x6fcca8;                          // 0x006fcbe0: beq $a0, $v1, 0x6fcca8
    v1 = 1;                                                     // 0x006fcbe4: addiu $v1, $zero, 1
    if (a0 == v1) goto label_0x6fcc30;                          // 0x006fcbe8: beq $a0, $v1, 0x6fcc30
    /* nop */                                                   // 0x006fcbec: nop 
    if (a0 == 0) goto label_0x6fcc00;                           // 0x006fcbf0: beqz $a0, 0x6fcc00
    /* nop */                                                   // 0x006fcbf4: nop 
    goto label_0x6fcccc;                                        // 0x006fcbf8: b 0x6fcccc
    /* nop */                                                   // 0x006fcbfc: nop 
label_0x6fcc00:
    v0 = a0 + 1;                                                // 0x006fcc00: addiu $v0, $a0, 1
    *(uint8_t*)((s2) + 4) = v0;                                 // 0x006fcc04: sb $v0, 4($s2)
    *(uint16_t*)((s2) + 0xc) = 0;                               // 0x006fcc08: sh $zero, 0xc($s2)
    *(uint16_t*)((s2) + 0xe) = 0;                               // 0x006fcc0c: sh $zero, 0xe($s2)
    func_00550790();  // 550790                                 // 0x006fcc10: jal 0x550790
    a0 = *(uint8_t*)((s2) + 0x64);                              // 0x006fcc14: lbu $a0, 0x64($s2)
    v1 = v0 & 0xff;                                             // 0x006fcc18: andi $v1, $v0, 0xff
    a0 = v1 + s1;                                               // 0x006fcc1c: addu $a0, $v1, $s1
    v1 = *(uint8_t*)((a0) + 0x8a0);                             // 0x006fcc20: lbu $v1, 0x8a0($a0)
    v1 = v1 | 0x80;                                             // 0x006fcc24: ori $v1, $v1, 0x80
    goto label_0x6fcccc;                                        // 0x006fcc28: b 0x6fcccc
    *(uint8_t*)((a0) + 0x8a0) = v1;                             // 0x006fcc2c: sb $v1, 0x8a0($a0)
label_0x6fcc30:
    func_00550790();  // 550790                                 // 0x006fcc30: jal 0x550790
    a0 = *(uint8_t*)((s2) + 0x64);                              // 0x006fcc34: lbu $a0, 0x64($s2)
    v1 = *(int16_t*)((s2) + 0xc);                               // 0x006fcc38: lh $v1, 0xc($s2)
    v1 = v1 + -1;                                               // 0x006fcc3c: addiu $v1, $v1, -1
    *(uint16_t*)((s2) + 0xc) = v1;                              // 0x006fcc40: sh $v1, 0xc($s2)
    v1 = (int64_t)v1 << 0x30;                                   // 0x006fcc44: dsll32 $v1, $v1, 0x10
    v1 = (int64_t)v1 >> 0x30;                                   // 0x006fcc48: dsra32 $v1, $v1, 0x10
    if (v1 > 0) goto label_0x6fcc80;                            // 0x006fcc4c: bgtz $v1, 0x6fcc80
    s0 = v0 & 0xff;                                             // 0x006fcc50: andi $s0, $v0, 0xff
    v0 = 0x14;                                                  // 0x006fcc54: addiu $v0, $zero, 0x14
    a0 = sp + 0x40;                                             // 0x006fcc58: addiu $a0, $sp, 0x40
    *(uint16_t*)((s2) + 0xc) = v0;                              // 0x006fcc5c: sh $v0, 0xc($s2)
    func_001b8170();  // 1b8170                                 // 0x006fcc60: jal 0x1b8170
    a1 = 0x7e;                                                  // 0x006fcc64: addiu $a1, $zero, 0x7e
    a1 = s0 + s1;                                               // 0x006fcc68: addu $a1, $s0, $s1
    v1 = 8;                                                     // 0x006fcc6c: addiu $v1, $zero, 8
    a0 = *(uint8_t*)((a1) + 0x8a0);                             // 0x006fcc70: lbu $a0, 0x8a0($a1)
    a0 = a0 & 0x7f;                                             // 0x006fcc74: andi $a0, $a0, 0x7f
    *(uint8_t*)((a1) + 0x8a0) = a0;                             // 0x006fcc78: sb $a0, 0x8a0($a1)
    *(uint16_t*)((s2) + 0xe) = v1;                              // 0x006fcc7c: sh $v1, 0xe($s2)
label_0x6fcc80:
    v1 = *(int16_t*)((s2) + 0xe);                               // 0x006fcc80: lh $v1, 0xe($s2)
    if (v1 <= 0) goto label_0x6fcc98;                           // 0x006fcc84: blez $v1, 0x6fcc98
    a0 = s0 + s1;                                               // 0x006fcc88: addu $a0, $s0, $s1
    v1 = v1 + -1;                                               // 0x006fcc8c: addiu $v1, $v1, -1
    goto label_0x6fcccc;                                        // 0x006fcc90: b 0x6fcccc
    *(uint16_t*)((s2) + 0xe) = v1;                              // 0x006fcc94: sh $v1, 0xe($s2)
label_0x6fcc98:
    v1 = *(uint8_t*)((a0) + 0x8a0);                             // 0x006fcc98: lbu $v1, 0x8a0($a0)
    v1 = v1 | 0x80;                                             // 0x006fcc9c: ori $v1, $v1, 0x80
    goto label_0x6fcccc;                                        // 0x006fcca0: b 0x6fcccc
    *(uint8_t*)((a0) + 0x8a0) = v1;                             // 0x006fcca4: sb $v1, 0x8a0($a0)
label_0x6fcca8:
    func_00550790();  // 550790                                 // 0x006fcca8: jal 0x550790
    a0 = *(uint8_t*)((s2) + 0x64);                              // 0x006fccac: lbu $a0, 0x64($s2)
    v0 = v0 & 0xff;                                             // 0x006fccb0: andi $v0, $v0, 0xff
    a0 = s2;                                                    // 0x006fccb4: move $a0, $s2
    v1 = v0 + s1;                                               // 0x006fccb8: addu $v1, $v0, $s1
    v0 = *(uint8_t*)((v1) + 0x8a0);                             // 0x006fccbc: lbu $v0, 0x8a0($v1)
    v0 = v0 | 0x80;                                             // 0x006fccc0: ori $v0, $v0, 0x80
    func_0058e1a0();  // 58e1a0                                 // 0x006fccc4: jal 0x58e1a0
    *(uint8_t*)((v1) + 0x8a0) = v0;                             // 0x006fccc8: sb $v0, 0x8a0($v1)
label_0x6fcccc:
    ra = *(int64_t*)((sp) + 0x30);                              // 0x006fcccc: ld $ra, 0x30($sp)
label_0x6fccd0:
    s2 = *(vec128_t*)((sp) + 0x20);                             // 0x006fccd0: lq $s2, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x006fccd4: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x006fccd8: lq $s0, 0($sp)
    return;                                                     // 0x006fccdc: jr $ra
    sp = sp + 0x50;                                             // 0x006fcce0: addiu $sp, $sp, 0x50
}