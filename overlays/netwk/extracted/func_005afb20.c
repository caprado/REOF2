void func_005afb20() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0xc0;                                            // 0x005afb20: addiu $sp, $sp, -0xc0
    v1 = 2;                                                     // 0x005afb24: addiu $v1, $zero, 2
    *(uint64_t*)((sp) + 0x30) = ra;                             // 0x005afb28: sd $ra, 0x30($sp)
    *(vec128_t*)((sp) + 0x20) = s2;                             // 0x005afb2c: sq $s2, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x005afb30: sq $s1, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x005afb34: sq $s0, 0($sp)
    a1 = *(int8_t*)((a0) + 4);                                  // 0x005afb38: lb $a1, 4($a0)
    if (a1 == v1) goto label_0x5aff44;                          // 0x005afb3c: beq $a1, $v1, 0x5aff44
    s2 = a0;                                                    // 0x005afb40: move $s2, $a0
    v1 = 1;                                                     // 0x005afb44: addiu $v1, $zero, 1
    if (a1 == v1) goto label_0x5afb68;                          // 0x005afb48: beq $a1, $v1, 0x5afb68
    /* nop */                                                   // 0x005afb4c: nop 
    if (a1 == 0) goto label_0x5afb60;                           // 0x005afb50: beqz $a1, 0x5afb60
    /* nop */                                                   // 0x005afb54: nop 
    goto label_0x5aff50;                                        // 0x005afb58: b 0x5aff50
    ra = *(int64_t*)((sp) + 0x30);                              // 0x005afb5c: ld $ra, 0x30($sp)
label_0x5afb60:
    v0 = a1 + 1;                                                // 0x005afb60: addiu $v0, $a1, 1
    *(uint8_t*)((s2) + 4) = v0;                                 // 0x005afb64: sb $v0, 4($s2)
label_0x5afb68:
    at = 0x5e << 16;                                            // 0x005afb68: lui $at, 0x5e
    v0 = *(int8_t*)((s2) + 3);                                  // 0x005afb6c: lb $v0, 3($s2)
    if (v0 != 0) goto label_0x5afc3c;                           // 0x005afb70: bnez $v0, 0x5afc3c
    s0 = g_005dc70c;  // Global at 0x005dc70c                   // 0x005afb74: lw $s0, -0x38f4($at)
    func_005460a0();  // 5460a0                                 // 0x005afb78: jal 0x5460a0
    a0 = *(int8_t*)((s0) + 1);                                  // 0x005afb7c: lb $a0, 1($s0)
    func_00546080();  // 546080                                 // 0x005afb80: jal 0x546080
    a0 = *(int8_t*)((s0) + 2);                                  // 0x005afb84: lb $a0, 2($s0)
    func_00544be0();  // 544be0                                 // 0x005afb88: jal 0x544be0
    a0 = 2;                                                     // 0x005afb8c: addiu $a0, $zero, 2
    v1 = v0 + -1;                                               // 0x005afb90: addiu $v1, $v0, -1
    a1 = 0x60 << 16;                                            // 0x005afb94: lui $a1, 0x60
    a0 = (int64_t)v1 << 0x38;                                   // 0x005afb98: dsll32 $a0, $v1, 0x18
    v0 = 0x15c;                                                 // 0x005afb9c: addiu $v0, $zero, 0x15c
    a0 = (int64_t)a0 >> 0x38;                                   // 0x005afba0: dsra32 $a0, $a0, 0x18
    v1 = 0x63 << 16;                                            // 0x005afba4: lui $v1, 0x63
    s1 = lo = (uint64_t)a0 * v0; hi = high32;                   // 0x005afba8: mult $s1, $a0, $v0
    v1 = 0x00628da2;  // v1 + -0x725e                           // 0x005afbac: addiu $v1, $v1, -0x725e
    t0 = *(int32_t*)((s0) + 8);                                 // 0x005afbb0: lw $t0, 8($s0)
    a1 = 0x005f9070;  // a1 + -0x6f90                           // 0x005afbb4: addiu $a1, $a1, -0x6f90
    v0 = 0x63 << 16;                                            // 0x005afbb8: lui $v0, 0x63
    v1 = v1 + s1;                                               // 0x005afbbc: addu $v1, $v1, $s1
    v0 = 0x00628da4;  // v0 + -0x725c                           // 0x005afbc0: addiu $v0, $v0, -0x725c
    a2 = *(uint16_t*)(v1);                                      // 0x005afbc4: lhu $a2, 0($v1)
    v0 = v0 + s1;                                               // 0x005afbc8: addu $v0, $v0, $s1
    a3 = *(uint16_t*)(v0);                                      // 0x005afbcc: lhu $a3, 0($v0)
    func_0010a4d8();  // 10a4d8                                 // 0x005afbd0: jal 0x10a4d8
    a0 = sp + 0x40;                                             // 0x005afbd4: addiu $a0, $sp, 0x40
    a0 = *(int16_t*)((s0) + 4);                                 // 0x005afbd8: lh $a0, 4($s0)
    a1 = *(int16_t*)((s0) + 6);                                 // 0x005afbdc: lh $a1, 6($s0)
    a2 = *(int8_t*)((s0) + 3);                                  // 0x005afbe0: lb $a2, 3($s0)
    func_00545fa0();  // 545fa0                                 // 0x005afbe4: jal 0x545fa0
    a3 = sp + 0x40;                                             // 0x005afbe8: addiu $a3, $sp, 0x40
    s0 = s0 + 0xc;                                              // 0x005afbec: addiu $s0, $s0, 0xc
    func_005460a0();  // 5460a0                                 // 0x005afbf0: jal 0x5460a0
    a0 = *(int8_t*)((s0) + 1);                                  // 0x005afbf4: lb $a0, 1($s0)
    func_00546080();  // 546080                                 // 0x005afbf8: jal 0x546080
    a0 = *(int8_t*)((s0) + 2);                                  // 0x005afbfc: lb $a0, 2($s0)
    v0 = 0x63 << 16;                                            // 0x005afc00: lui $v0, 0x63
    a1 = 0x60 << 16;                                            // 0x005afc04: lui $a1, 0x60
    v0 = 0x00628da0;  // v0 + -0x7260                           // 0x005afc08: addiu $v0, $v0, -0x7260
    a0 = sp + 0x40;                                             // 0x005afc0c: addiu $a0, $sp, 0x40
    v0 = v0 + s1;                                               // 0x005afc10: addu $v0, $v0, $s1
    a1 = 0x005f9080;  // a1 + -0x6f80                           // 0x005afc14: addiu $a1, $a1, -0x6f80
    func_0010a4d8();  // 10a4d8                                 // 0x005afc18: jal 0x10a4d8
    a2 = v0 + 0x18;                                             // 0x005afc1c: addiu $a2, $v0, 0x18
    a0 = *(int16_t*)((s0) + 4);                                 // 0x005afc20: lh $a0, 4($s0)
    a1 = *(int16_t*)((s0) + 6);                                 // 0x005afc24: lh $a1, 6($s0)
    a2 = *(int8_t*)((s0) + 3);                                  // 0x005afc28: lb $a2, 3($s0)
    func_00545fa0();  // 545fa0                                 // 0x005afc2c: jal 0x545fa0
    a3 = sp + 0x40;                                             // 0x005afc30: addiu $a3, $sp, 0x40
    goto label_0x5afcb0;                                        // 0x005afc34: b 0x5afcb0
    v0 = *(uint8_t*)((s2) + 2);                                 // 0x005afc38: lbu $v0, 2($s2)
label_0x5afc3c:
    func_005460a0();  // 5460a0                                 // 0x005afc3c: jal 0x5460a0
    a0 = *(int8_t*)((s0) + 1);                                  // 0x005afc40: lb $a0, 1($s0)
    func_00546080();  // 546080                                 // 0x005afc44: jal 0x546080
    a0 = *(int8_t*)((s0) + 2);                                  // 0x005afc48: lb $a0, 2($s0)
    at = 0x63 << 16;                                            // 0x005afc4c: lui $at, 0x63
    a1 = 0x60 << 16;                                            // 0x005afc50: lui $a1, 0x60
    a2 = g_00628c42;  // Global at 0x00628c42                   // 0x005afc54: lhu $a2, -0x73be($at)
    a0 = sp + 0x40;                                             // 0x005afc58: addiu $a0, $sp, 0x40
    a3 = *(int32_t*)((s0) + 8);                                 // 0x005afc5c: lw $a3, 8($s0)
    func_0010a4d8();  // 10a4d8                                 // 0x005afc60: jal 0x10a4d8
    a1 = 0x005f9088;  // a1 + -0x6f78                           // 0x005afc64: addiu $a1, $a1, -0x6f78
    a0 = *(int16_t*)((s0) + 4);                                 // 0x005afc68: lh $a0, 4($s0)
    a1 = *(int16_t*)((s0) + 6);                                 // 0x005afc6c: lh $a1, 6($s0)
    a2 = *(int8_t*)((s0) + 3);                                  // 0x005afc70: lb $a2, 3($s0)
    func_00545fa0();  // 545fa0                                 // 0x005afc74: jal 0x545fa0
    a3 = sp + 0x40;                                             // 0x005afc78: addiu $a3, $sp, 0x40
    s0 = s0 + 0xc;                                              // 0x005afc7c: addiu $s0, $s0, 0xc
    func_005460a0();  // 5460a0                                 // 0x005afc80: jal 0x5460a0
    a0 = *(int8_t*)((s0) + 1);                                  // 0x005afc84: lb $a0, 1($s0)
    func_00546080();  // 546080                                 // 0x005afc88: jal 0x546080
    a0 = *(int8_t*)((s0) + 2);                                  // 0x005afc8c: lb $a0, 2($s0)
    at = 0x5e << 16;                                            // 0x005afc90: lui $at, 0x5e
    v0 = g_005dce7c;  // Global at 0x005dce7c                   // 0x005afc94: lw $v0, -0x3184($at)
    a1 = *(int16_t*)((s0) + 6);                                 // 0x005afc98: lh $a1, 6($s0)
    a2 = *(int8_t*)((s0) + 3);                                  // 0x005afc9c: lb $a2, 3($s0)
    a3 = *(int32_t*)(v0);                                       // 0x005afca0: lw $a3, 0($v0)
    func_00545fa0();  // 545fa0                                 // 0x005afca4: jal 0x545fa0
    a0 = *(int16_t*)((s0) + 4);                                 // 0x005afca8: lh $a0, 4($s0)
    v0 = *(uint8_t*)((s2) + 2);                                 // 0x005afcac: lbu $v0, 2($s2)
label_0x5afcb0:
    if (v0 != 0) goto label_0x5afcc8;                           // 0x005afcb0: bnez $v0, 0x5afcc8
    at = 0x31 << 16;                                            // 0x005afcb4: lui $at, 0x31
    func_005a3680();  // 5a3680                                 // 0x005afcb8: jal 0x5a3680
    a0 = 2;                                                     // 0x005afcbc: addiu $a0, $zero, 2
    goto label_0x5aff4c;                                        // 0x005afcc0: b 0x5aff4c
    /* nop */                                                   // 0x005afcc4: nop 
label_0x5afcc8:
    v0 = 0xc << 16;                                             // 0x005afcc8: lui $v0, 0xc
    v1 = g_00313814;  // Global at 0x00313814                   // 0x005afccc: lw $v1, 0x3814($at)
    v0 = 0x000c9180;  // v0 | 0x9180                            // 0x005afcd0: ori $v0, $v0, 0x9180
    a0 = *(int8_t*)((s0) + 0xd);                                // 0x005afcd4: lb $a0, 0xd($s0)
    func_005460a0();  // 5460a0                                 // 0x005afcd8: jal 0x5460a0
    s2 = v1 + v0;                                               // 0x005afcdc: addu $s2, $v1, $v0
    func_00546080();  // 546080                                 // 0x005afce0: jal 0x546080
    a0 = *(int8_t*)((s0) + 0xe);                                // 0x005afce4: lb $a0, 0xe($s0)
    a1 = *(int16_t*)((s0) + 0x12);                              // 0x005afce8: lh $a1, 0x12($s0)
    a2 = *(int8_t*)((s0) + 0xf);                                // 0x005afcec: lb $a2, 0xf($s0)
    a3 = *(int32_t*)((s0) + 0x14);                              // 0x005afcf0: lw $a3, 0x14($s0)
    func_00545fa0();  // 545fa0                                 // 0x005afcf4: jal 0x545fa0
    a0 = *(int16_t*)((s0) + 0x10);                              // 0x005afcf8: lh $a0, 0x10($s0)
    func_00546080();  // 546080                                 // 0x005afcfc: jal 0x546080
    a0 = 0x10;                                                  // 0x005afd00: addiu $a0, $zero, 0x10
    func_0010ae00();  // 10ae00                                 // 0x005afd04: jal 0x10ae00
    a0 = *(int32_t*)((s0) + 0x14);                              // 0x005afd08: lw $a0, 0x14($s0)
    a1 = 0x60 << 16;                                            // 0x005afd0c: lui $a1, 0x60
    a2 = 0x63 << 16;                                            // 0x005afd10: lui $a2, 0x63
    s1 = v0;                                                    // 0x005afd14: move $s1, $v0
    a0 = sp + 0x40;                                             // 0x005afd18: addiu $a0, $sp, 0x40
    a1 = 0x005f9080;  // a1 + -0x6f80                           // 0x005afd1c: addiu $a1, $a1, -0x6f80
    func_0010a4d8();  // 10a4d8                                 // 0x005afd20: jal 0x10a4d8
    a2 = 0x00631afc;  // a2 + 0x1afc                            // 0x005afd24: addiu $a2, $a2, 0x1afc
    v1 = *(int8_t*)((s0) + 0xd);                                // 0x005afd28: lb $v1, 0xd($s0)
    if (v1 >= 0) goto label_0x5afd3c;                           // 0x005afd2c: bgez $v1, 0x5afd3c
    v0 = v1 >> 1;                                               // 0x005afd30: sra $v0, $v1, 1
    v0 = v1 + 1;                                                // 0x005afd34: addiu $v0, $v1, 1
    v0 = v0 >> 1;                                               // 0x005afd38: sra $v0, $v0, 1
label_0x5afd3c:
    v1 = lo = (uint64_t)v0 * s1; hi = high32;                   // 0x005afd3c: mult $v1, $v0, $s1
    a1 = *(int16_t*)((s0) + 0x12);                              // 0x005afd40: lh $a1, 0x12($s0)
    a2 = *(int8_t*)((s0) + 0xf);                                // 0x005afd44: lb $a2, 0xf($s0)
    a3 = sp + 0x40;                                             // 0x005afd48: addiu $a3, $sp, 0x40
    v0 = *(int16_t*)((s0) + 0x10);                              // 0x005afd4c: lh $v0, 0x10($s0)
    func_00545fa0();  // 545fa0                                 // 0x005afd50: jal 0x545fa0
    a0 = v0 + v1;                                               // 0x005afd54: addu $a0, $v0, $v1
    func_005460a0();  // 5460a0                                 // 0x005afd58: jal 0x5460a0
    a0 = *(int8_t*)((s0) + 0x19);                               // 0x005afd5c: lb $a0, 0x19($s0)
    func_00546080();  // 546080                                 // 0x005afd60: jal 0x546080
    a0 = *(int8_t*)((s0) + 0x1a);                               // 0x005afd64: lb $a0, 0x1a($s0)
    a1 = *(int16_t*)((s0) + 0x1e);                              // 0x005afd68: lh $a1, 0x1e($s0)
    a2 = *(int8_t*)((s0) + 0x1b);                               // 0x005afd6c: lb $a2, 0x1b($s0)
    a3 = *(int32_t*)((s0) + 0x20);                              // 0x005afd70: lw $a3, 0x20($s0)
    func_00545fa0();  // 545fa0                                 // 0x005afd74: jal 0x545fa0
    a0 = *(int16_t*)((s0) + 0x1c);                              // 0x005afd78: lh $a0, 0x1c($s0)
    func_00546080();  // 546080                                 // 0x005afd7c: jal 0x546080
    a0 = 0x11;                                                  // 0x005afd80: addiu $a0, $zero, 0x11
    func_0010ae00();  // 10ae00                                 // 0x005afd84: jal 0x10ae00
    a0 = *(int32_t*)((s0) + 0x20);                              // 0x005afd88: lw $a0, 0x20($s0)
    a1 = 0x60 << 16;                                            // 0x005afd8c: lui $a1, 0x60
    a2 = 0x63 << 16;                                            // 0x005afd90: lui $a2, 0x63
    s1 = v0;                                                    // 0x005afd94: move $s1, $v0
    a0 = sp + 0x40;                                             // 0x005afd98: addiu $a0, $sp, 0x40
    a1 = 0x005f9080;  // a1 + -0x6f80                           // 0x005afd9c: addiu $a1, $a1, -0x6f80
    func_0010a4d8();  // 10a4d8                                 // 0x005afda0: jal 0x10a4d8
    a2 = 0x00631b04;  // a2 + 0x1b04                            // 0x005afda4: addiu $a2, $a2, 0x1b04
    v1 = *(int8_t*)((s0) + 0x19);                               // 0x005afda8: lb $v1, 0x19($s0)
    if (v1 >= 0) goto label_0x5afdbc;                           // 0x005afdac: bgez $v1, 0x5afdbc
    v0 = v1 >> 1;                                               // 0x005afdb0: sra $v0, $v1, 1
    v0 = v1 + 1;                                                // 0x005afdb4: addiu $v0, $v1, 1
    v0 = v0 >> 1;                                               // 0x005afdb8: sra $v0, $v0, 1
label_0x5afdbc:
    v1 = lo = (uint64_t)v0 * s1; hi = high32;                   // 0x005afdbc: mult $v1, $v0, $s1
    a1 = *(int16_t*)((s0) + 0x1e);                              // 0x005afdc0: lh $a1, 0x1e($s0)
    a2 = *(int8_t*)((s0) + 0x1b);                               // 0x005afdc4: lb $a2, 0x1b($s0)
    a3 = sp + 0x40;                                             // 0x005afdc8: addiu $a3, $sp, 0x40
    v0 = *(int16_t*)((s0) + 0x1c);                              // 0x005afdcc: lh $v0, 0x1c($s0)
    func_00545fa0();  // 545fa0                                 // 0x005afdd0: jal 0x545fa0
    a0 = v0 + v1;                                               // 0x005afdd4: addu $a0, $v0, $v1
    func_005460a0();  // 5460a0                                 // 0x005afdd8: jal 0x5460a0
    a0 = *(int8_t*)((s0) + 0x25);                               // 0x005afddc: lb $a0, 0x25($s0)
    func_00546080();  // 546080                                 // 0x005afde0: jal 0x546080
    a0 = *(int8_t*)((s0) + 0x26);                               // 0x005afde4: lb $a0, 0x26($s0)
    a1 = *(int16_t*)((s0) + 0x2a);                              // 0x005afde8: lh $a1, 0x2a($s0)
    a2 = *(int8_t*)((s0) + 0x27);                               // 0x005afdec: lb $a2, 0x27($s0)
    a3 = *(int32_t*)((s0) + 0x2c);                              // 0x005afdf0: lw $a3, 0x2c($s0)
    func_00545fa0();  // 545fa0                                 // 0x005afdf4: jal 0x545fa0
    a0 = *(int16_t*)((s0) + 0x28);                              // 0x005afdf8: lh $a0, 0x28($s0)
    func_00546080();  // 546080                                 // 0x005afdfc: jal 0x546080
    a0 = 0x15;                                                  // 0x005afe00: addiu $a0, $zero, 0x15
    func_0010ae00();  // 10ae00                                 // 0x005afe04: jal 0x10ae00
    a0 = *(int32_t*)((s0) + 0x2c);                              // 0x005afe08: lw $a0, 0x2c($s0)
    s1 = v0;                                                    // 0x005afe0c: move $s1, $v0
    v0 = *(int16_t*)((s2) + 0xca);                              // 0x005afe10: lh $v0, 0xca($s2)
    if (v0 != 0) goto label_0x5afe58;                           // 0x005afe14: bnez $v0, 0x5afe58
    /* nop */                                                   // 0x005afe18: nop 
    func_001c18a0();  // 1c18a0                                 // 0x005afe1c: jal 0x1c18a0
    a0 = *(int16_t*)((s2) + 0xc8);                              // 0x005afe20: lh $a0, 0xc8($s2)
    v1 = *(int16_t*)((s2) + 0xcc);                              // 0x005afe24: lh $v1, 0xcc($s2)
    a2 = v0;                                                    // 0x005afe28: move $a2, $v0
    v0 = 0x5e << 16;                                            // 0x005afe2c: lui $v0, 0x5e
    a1 = 0x60 << 16;                                            // 0x005afe30: lui $a1, 0x60
    v0 = 0x005dcf20;  // v0 + -0x30e0                           // 0x005afe34: addiu $v0, $v0, -0x30e0
    a0 = sp + 0x40;                                             // 0x005afe38: addiu $a0, $sp, 0x40
    v1 = v1 << 2;                                               // 0x005afe3c: sll $v1, $v1, 2
    v0 = v0 + v1;                                               // 0x005afe40: addu $v0, $v0, $v1
    a3 = *(int32_t*)(v0);                                       // 0x005afe44: lw $a3, 0($v0)
    func_0010a4d8();  // 10a4d8                                 // 0x005afe48: jal 0x10a4d8
    a1 = 0x005f9098;  // a1 + -0x6f68                           // 0x005afe4c: addiu $a1, $a1, -0x6f68
    goto label_0x5afeb8;                                        // 0x005afe50: b 0x5afeb8
    v1 = *(int8_t*)((s0) + 0x25);                               // 0x005afe54: lb $v1, 0x25($s0)
label_0x5afe58:
    func_005ac720();  // 5ac720                                 // 0x005afe58: jal 0x5ac720
    a0 = *(int16_t*)((s2) + 0xc8);                              // 0x005afe5c: lh $a0, 0xc8($s2)
    if (v0 < 0) goto label_0x5afea8;                            // 0x005afe60: bltz $v0, 0x5afea8
    a1 = 0x60 << 16;                                            // 0x005afe64: lui $a1, 0x60
    func_001c1800();  // 1c1800                                 // 0x005afe68: jal 0x1c1800
    a0 = v0;                                                    // 0x005afe6c: move $a0, $v0
    if (v0 == 0) goto label_0x5afe94;                           // 0x005afe70: beqz $v0, 0x5afe94
    a1 = 0x60 << 16;                                            // 0x005afe74: lui $a1, 0x60
    a1 = 0x60 << 16;                                            // 0x005afe78: lui $a1, 0x60
    a2 = v0;                                                    // 0x005afe7c: move $a2, $v0
    a0 = sp + 0x40;                                             // 0x005afe80: addiu $a0, $sp, 0x40
    func_0010a4d8();  // 10a4d8                                 // 0x005afe84: jal 0x10a4d8
    a1 = 0x005f9080;  // a1 + -0x6f80                           // 0x005afe88: addiu $a1, $a1, -0x6f80
    goto label_0x5afeb4;                                        // 0x005afe8c: b 0x5afeb4
    /* nop */                                                   // 0x005afe90: nop 
label_0x5afe94:
    a0 = sp + 0x40;                                             // 0x005afe94: addiu $a0, $sp, 0x40
    func_0010a4d8();  // 10a4d8                                 // 0x005afe98: jal 0x10a4d8
    a1 = 0x005f90a0;  // a1 + -0x6f60                           // 0x005afe9c: addiu $a1, $a1, -0x6f60
    goto label_0x5afeb4;                                        // 0x005afea0: b 0x5afeb4
    /* nop */                                                   // 0x005afea4: nop 
label_0x5afea8:
    a0 = sp + 0x40;                                             // 0x005afea8: addiu $a0, $sp, 0x40
    func_0010a4d8();  // 10a4d8                                 // 0x005afeac: jal 0x10a4d8
    a1 = 0x005f90a0;  // a1 + -0x6f60                           // 0x005afeb0: addiu $a1, $a1, -0x6f60
label_0x5afeb4:
    v1 = *(int8_t*)((s0) + 0x25);                               // 0x005afeb4: lb $v1, 0x25($s0)
label_0x5afeb8:
    if (v1 >= 0) goto label_0x5afec8;                           // 0x005afeb8: bgez $v1, 0x5afec8
    v0 = v1 >> 1;                                               // 0x005afebc: sra $v0, $v1, 1
    v0 = v1 + 1;                                                // 0x005afec0: addiu $v0, $v1, 1
    v0 = v0 >> 1;                                               // 0x005afec4: sra $v0, $v0, 1
label_0x5afec8:
    v1 = lo = (uint64_t)v0 * s1; hi = high32;                   // 0x005afec8: mult $v1, $v0, $s1
    a1 = *(int16_t*)((s0) + 0x2a);                              // 0x005afecc: lh $a1, 0x2a($s0)
    a2 = *(int8_t*)((s0) + 0x27);                               // 0x005afed0: lb $a2, 0x27($s0)
    a3 = sp + 0x40;                                             // 0x005afed4: addiu $a3, $sp, 0x40
    v0 = *(int16_t*)((s0) + 0x28);                              // 0x005afed8: lh $v0, 0x28($s0)
    func_00545fa0();  // 545fa0                                 // 0x005afedc: jal 0x545fa0
    a0 = v0 + v1;                                               // 0x005afee0: addu $a0, $v0, $v1
    func_005460a0();  // 5460a0                                 // 0x005afee4: jal 0x5460a0
    a0 = 0x12;                                                  // 0x005afee8: addiu $a0, $zero, 0x12
    func_00546080();  // 546080                                 // 0x005afeec: jal 0x546080
    a0 = 4;                                                     // 0x005afef0: addiu $a0, $zero, 4
    at = 0x63 << 16;                                            // 0x005afef4: lui $at, 0x63
    v0 = 0x5e << 16;                                            // 0x005afef8: lui $v0, 0x5e
    a3 = g_0062e793;  // Global at 0x0062e793                   // 0x005afefc: lb $a3, -0x186d($at)
    v1 = 0x0024aa08;  // gp-0x66e8                              // 0x005aff00: addiu $v1, $gp, -0x66e8
    v0 = 0x005dcd60;  // v0 + -0x32a0                           // 0x005aff04: addiu $v0, $v0, -0x32a0
    a0 = 0x34;                                                  // 0x005aff08: addiu $a0, $zero, 0x34
    a1 = 0x7e;                                                  // 0x005aff0c: addiu $a1, $zero, 0x7e
    a3 = a3 << 1;                                               // 0x005aff10: sll $a3, $a3, 1
    v1 = v1 + a3;                                               // 0x005aff14: addu $v1, $v1, $a3
    v1 = *(int16_t*)(v1);                                       // 0x005aff18: lh $v1, 0($v1)
    v1 = v1 << 2;                                               // 0x005aff1c: sll $v1, $v1, 2
    v0 = v0 + v1;                                               // 0x005aff20: addu $v0, $v0, $v1
    v0 = *(int32_t*)(v0);                                       // 0x005aff24: lw $v0, 0($v0)
    a3 = *(int32_t*)(v0);                                       // 0x005aff28: lw $a3, 0($v0)
    func_00545fa0();  // 545fa0                                 // 0x005aff2c: jal 0x545fa0
    a2 = 0;                                                     // 0x005aff30: move $a2, $zero
    func_005b1660();  // 5b1660                                 // 0x005aff34: jal 0x5b1660
    /* nop */                                                   // 0x005aff38: nop 
    goto label_0x5aff4c;                                        // 0x005aff3c: b 0x5aff4c
    /* nop */                                                   // 0x005aff40: nop 
label_0x5aff44:
    func_00549300();  // 549300                                 // 0x005aff44: jal 0x549300
    /* nop */                                                   // 0x005aff48: nop 
label_0x5aff4c:
    ra = *(int64_t*)((sp) + 0x30);                              // 0x005aff4c: ld $ra, 0x30($sp)
label_0x5aff50:
    s2 = *(vec128_t*)((sp) + 0x20);                             // 0x005aff50: lq $s2, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x005aff54: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x005aff58: lq $s0, 0($sp)
    return;                                                     // 0x005aff5c: jr $ra
    sp = sp + 0xc0;                                             // 0x005aff60: addiu $sp, $sp, 0xc0
}