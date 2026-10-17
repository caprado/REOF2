void func_007dfa30() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x007dfa30: addiu $sp, $sp, -0x20
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x007dfa34: sd $ra, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x007dfa38: sq $s0, 0($sp)
    a1 = *(uint8_t*)((a0) + 0x101a);                            // 0x007dfa3c: lbu $a1, 0x101a($a0)
    at = ((unsigned)a1 < (unsigned)6) ? 1 : 0;                  // 0x007dfa40: sltiu $at, $a1, 6
    if (at == 0) goto label_0x7dfc8c;                           // 0x007dfa44: beqz $at, 0x7dfc8c
    s0 = a0;                                                    // 0x007dfa48: move $s0, $a0
    v1 = 0x7f << 16;                                            // 0x007dfa4c: lui $v1, 0x7f
    v0 = a1 << 2;                                               // 0x007dfa50: sll $v0, $a1, 2
    v1 = 0x007f2ad0;  // v1 + 0x2ad0                            // 0x007dfa54: addiu $v1, $v1, 0x2ad0
    v0 = v0 + v1;                                               // 0x007dfa58: addu $v0, $v0, $v1
    v0 = *(int32_t*)(v0);                                       // 0x007dfa5c: lw $v0, 0($v0)
    /* indirect jump via v0 (switch / jump table) */            // 0x007dfa60: jr $v0
    /* nop */                                                   // 0x007dfa64: nop 
label_0x7dfa68:
    v0 = a1 + 1;                                                // 0x007dfa68: addiu $v0, $a1, 1
    at = 0x31 << 16;                                            // 0x007dfa6c: lui $at, 0x31
    *(uint8_t*)((s0) + 0x101a) = v0;                            // 0x007dfa70: sb $v0, 0x101a($s0)
    a2 = 0x5a;                                                  // 0x007dfa74: addiu $a2, $zero, 0x5a
    *(uint8_t*)((s0) + 0x101b) = 0;                             // 0x007dfa78: sb $zero, 0x101b($s0)
    v0 = 0x72 << 16;                                            // 0x007dfa7c: lui $v0, 0x72
    a3 = g_003137ac;  // Global at 0x003137ac                   // 0x007dfa80: lbu $a3, 0x37ac($at)
    a1 = 0xb4;                                                  // 0x007dfa84: addiu $a1, $zero, 0xb4
    a0 = 0x384;                                                 // 0x007dfa88: addiu $a0, $zero, 0x384
    v1 = 0x708;                                                 // 0x007dfa8c: addiu $v1, $zero, 0x708
    v0 = 0x00726f90;  // v0 + 0x6f90                            // 0x007dfa90: addiu $v0, $v0, 0x6f90
    if (a3 == 0) a2 = a1;                                       // 0x007dfa94: movz $a2, $a1, $a3
    at = 0x31 << 16;                                            // 0x007dfa98: lui $at, 0x31
    *(uint16_t*)((s0) + 0x108c) = a2;                           // 0x007dfa9c: sh $a2, 0x108c($s0)
    a1 = g_003137ac;  // Global at 0x003137ac                   // 0x007dfaa0: lbu $a1, 0x37ac($at)
    if (a1 == 0) a0 = v1;                                       // 0x007dfaa4: movz $a0, $v1, $a1
    *(uint16_t*)((s0) + 0x105c) = a0;                           // 0x007dfaa8: sh $a0, 0x105c($s0)
    *(uint16_t*)((s0) + 0x1060) = 0;                            // 0x007dfaac: sh $zero, 0x1060($s0)
    a0 = *(uint16_t*)((s0) + 0xcb8);                            // 0x007dfab0: lhu $a0, 0xcb8($s0)
    v1 = a0 << 4;                                               // 0x007dfab4: sll $v1, $a0, 4
    v1 = v1 + a0;                                               // 0x007dfab8: addu $v1, $v1, $a0
    v1 = v1 << 2;                                               // 0x007dfabc: sll $v1, $v1, 2
    v0 = v0 + v1;                                               // 0x007dfac0: addu $v0, $v0, $v1
    v0 = *(int32_t*)(v0);                                       // 0x007dfac4: lw $v0, 0($v0)
    v0 = v0 & 0x10;                                             // 0x007dfac8: andi $v0, $v0, 0x10
    if (v0 == 0) goto label_0x7dfb30;                           // 0x007dfacc: beqz $v0, 0x7dfb30
    /* nop */                                                   // 0x007dfad0: nop 
    v0 = *(uint8_t*)((s0) + 0x106c);                            // 0x007dfad4: lbu $v0, 0x106c($s0)
    if (v0 != 0) goto label_0x7dfaec;                           // 0x007dfad8: bnez $v0, 0x7dfaec
    a0 = 1;                                                     // 0x007dfadc: addiu $a0, $zero, 1
    v0 = 1;                                                     // 0x007dfae0: addiu $v0, $zero, 1
    goto label_0x7dfc94;                                        // 0x007dfae4: b 0x7dfc94
    *(uint8_t*)((s0) + 0x101a) = v0;                            // 0x007dfae8: sb $v0, 0x101a($s0)
label_0x7dfaec:
    func_001ae5c0();  // 1ae5c0                                 // 0x007dfaec: jal 0x1ae5c0
    /* nop */                                                   // 0x007dfaf0: nop 
    v1 = v0 & 0xffff;                                           // 0x007dfaf4: andi $v1, $v0, 0xffff
    v0 = 0x64;                                                  // 0x007dfaf8: addiu $v0, $zero, 0x64
    lo = v1 / v0; hi = v1 % v0;                                 // 0x007dfafc: div $zero, $v1, $v0
    /* nop */                                                   // 0x007dfb00: nop 
    /* nop */                                                   // 0x007dfb04: nop 
    v0 = hi;                                                    // 0x007dfb08: mfhi $v0
    at = (v0 < 0x46) ? 1 : 0;                                   // 0x007dfb0c: slti $at, $v0, 0x46
    if (at == 0) goto label_0x7dfb24;                           // 0x007dfb10: beqz $at, 0x7dfb24
    /* nop */                                                   // 0x007dfb14: nop 
    v0 = 2;                                                     // 0x007dfb18: addiu $v0, $zero, 2
    goto label_0x7dfc94;                                        // 0x007dfb1c: b 0x7dfc94
    *(uint8_t*)((s0) + 0x101a) = v0;                            // 0x007dfb20: sb $v0, 0x101a($s0)
label_0x7dfb24:
    v0 = 3;                                                     // 0x007dfb24: addiu $v0, $zero, 3
    goto label_0x7dfc94;                                        // 0x007dfb28: b 0x7dfc94
    *(uint8_t*)((s0) + 0x101a) = v0;                            // 0x007dfb2c: sb $v0, 0x101a($s0)
label_0x7dfb30:
    v1 = *(uint8_t*)((s0) + 0x106c);                            // 0x007dfb30: lbu $v1, 0x106c($s0)
    v0 = 2;                                                     // 0x007dfb34: addiu $v0, $zero, 2
    if (v1 == v0) goto label_0x7dfbac;                          // 0x007dfb38: beq $v1, $v0, 0x7dfbac
    a0 = 1;                                                     // 0x007dfb3c: addiu $a0, $zero, 1
    a0 = 1;                                                     // 0x007dfb40: addiu $a0, $zero, 1
    if (v1 == a0) goto label_0x7dfb64;                          // 0x007dfb44: beq $v1, $a0, 0x7dfb64
    /* nop */                                                   // 0x007dfb48: nop 
    if (v1 == 0) goto label_0x7dfb5c;                           // 0x007dfb4c: beqz $v1, 0x7dfb5c
    v0 = 4;                                                     // 0x007dfb50: addiu $v0, $zero, 4
    goto label_0x7dfba8;                                        // 0x007dfb54: b 0x7dfba8
    /* nop */                                                   // 0x007dfb58: nop 
label_0x7dfb5c:
    goto label_0x7dfc94;                                        // 0x007dfb5c: b 0x7dfc94
    *(uint8_t*)((s0) + 0x101a) = v0;                            // 0x007dfb60: sb $v0, 0x101a($s0)
label_0x7dfb64:
    func_001ae5c0();  // 1ae5c0                                 // 0x007dfb64: jal 0x1ae5c0
    /* nop */                                                   // 0x007dfb68: nop 
    v1 = v0 & 0xffff;                                           // 0x007dfb6c: andi $v1, $v0, 0xffff
    v0 = 0x64;                                                  // 0x007dfb70: addiu $v0, $zero, 0x64
    lo = v1 / v0; hi = v1 % v0;                                 // 0x007dfb74: div $zero, $v1, $v0
    /* nop */                                                   // 0x007dfb78: nop 
    /* nop */                                                   // 0x007dfb7c: nop 
    v0 = hi;                                                    // 0x007dfb80: mfhi $v0
    at = (v0 < 0x32) ? 1 : 0;                                   // 0x007dfb84: slti $at, $v0, 0x32
    if (at == 0) goto label_0x7dfb9c;                           // 0x007dfb88: beqz $at, 0x7dfb9c
    /* nop */                                                   // 0x007dfb8c: nop 
    v0 = 3;                                                     // 0x007dfb90: addiu $v0, $zero, 3
    goto label_0x7dfc94;                                        // 0x007dfb94: b 0x7dfc94
    *(uint8_t*)((s0) + 0x101a) = v0;                            // 0x007dfb98: sb $v0, 0x101a($s0)
label_0x7dfb9c:
    v0 = 4;                                                     // 0x007dfb9c: addiu $v0, $zero, 4
    goto label_0x7dfc94;                                        // 0x007dfba0: b 0x7dfc94
    *(uint8_t*)((s0) + 0x101a) = v0;                            // 0x007dfba4: sb $v0, 0x101a($s0)
label_0x7dfba8:
    a0 = 1;                                                     // 0x007dfba8: addiu $a0, $zero, 1
label_0x7dfbac:
    func_001ae5c0();  // 1ae5c0                                 // 0x007dfbac: jal 0x1ae5c0
    /* nop */                                                   // 0x007dfbb0: nop 
    v1 = v0 & 0xffff;                                           // 0x007dfbb4: andi $v1, $v0, 0xffff
    v0 = 0x64;                                                  // 0x007dfbb8: addiu $v0, $zero, 0x64
    lo = v1 / v0; hi = v1 % v0;                                 // 0x007dfbbc: div $zero, $v1, $v0
    /* nop */                                                   // 0x007dfbc0: nop 
    /* nop */                                                   // 0x007dfbc4: nop 
    v0 = hi;                                                    // 0x007dfbc8: mfhi $v0
    at = (v0 < 0x32) ? 1 : 0;                                   // 0x007dfbcc: slti $at, $v0, 0x32
    if (at == 0) goto label_0x7dfbfc;                           // 0x007dfbd0: beqz $at, 0x7dfbfc
    /* nop */                                                   // 0x007dfbd4: nop 
    v0 = 5;                                                     // 0x007dfbd8: addiu $v0, $zero, 5
    at = 0x31 << 16;                                            // 0x007dfbdc: lui $at, 0x31
    *(uint8_t*)((s0) + 0x101a) = v0;                            // 0x007dfbe0: sb $v0, 0x101a($s0)
    v1 = 0x5a;                                                  // 0x007dfbe4: addiu $v1, $zero, 0x5a
    a0 = g_003137ac;  // Global at 0x003137ac                   // 0x007dfbe8: lbu $a0, 0x37ac($at)
    v0 = 0xb4;                                                  // 0x007dfbec: addiu $v0, $zero, 0xb4
    if (a0 == 0) v1 = v0;                                       // 0x007dfbf0: movz $v1, $v0, $a0
    goto label_0x7dfc94;                                        // 0x007dfbf4: b 0x7dfc94
    *(uint16_t*)((s0) + 0x105e) = v1;                           // 0x007dfbf8: sh $v1, 0x105e($s0)
label_0x7dfbfc:
    v0 = 4;                                                     // 0x007dfbfc: addiu $v0, $zero, 4
    goto label_0x7dfc94;                                        // 0x007dfc00: b 0x7dfc94
    *(uint8_t*)((s0) + 0x101a) = v0;                            // 0x007dfc04: sb $v0, 0x101a($s0)
label_0x7dfc08:
    func_007e2120();  // 7e2120                                 // 0x007dfc08: jal 0x7e2120
    a1 = 9;                                                     // 0x007dfc0c: addiu $a1, $zero, 9
    if (v0 == 0) goto label_0x7dfc94;                           // 0x007dfc10: beqz $v0, 0x7dfc94
    /* nop */                                                   // 0x007dfc14: nop 
    goto label_0x7dfcf0;                                        // 0x007dfc18: b 0x7dfcf0
    v0 = 1;                                                     // 0x007dfc1c: addiu $v0, $zero, 1
label_0x7dfc20:
    func_007e2120();  // 7e2120                                 // 0x007dfc20: jal 0x7e2120
    a1 = 0x14;                                                  // 0x007dfc24: addiu $a1, $zero, 0x14
    if (v0 == 0) goto label_0x7dfc94;                           // 0x007dfc28: beqz $v0, 0x7dfc94
    /* nop */                                                   // 0x007dfc2c: nop 
    goto label_0x7dfcf0;                                        // 0x007dfc30: b 0x7dfcf0
    v0 = 1;                                                     // 0x007dfc34: addiu $v0, $zero, 1
label_0x7dfc38:
    func_007e2120();  // 7e2120                                 // 0x007dfc38: jal 0x7e2120
    a1 = 0xa;                                                   // 0x007dfc3c: addiu $a1, $zero, 0xa
    if (v0 == 0) goto label_0x7dfc94;                           // 0x007dfc40: beqz $v0, 0x7dfc94
    /* nop */                                                   // 0x007dfc44: nop 
    goto label_0x7dfcf0;                                        // 0x007dfc48: b 0x7dfcf0
    v0 = 1;                                                     // 0x007dfc4c: addiu $v0, $zero, 1
label_0x7dfc50:
    func_007e2120();  // 7e2120                                 // 0x007dfc50: jal 0x7e2120
    a1 = 0xf;                                                   // 0x007dfc54: addiu $a1, $zero, 0xf
    if (v0 == 0) goto label_0x7dfc94;                           // 0x007dfc58: beqz $v0, 0x7dfc94
    /* nop */                                                   // 0x007dfc5c: nop 
    v0 = 3;                                                     // 0x007dfc60: addiu $v0, $zero, 3
    goto label_0x7dfc94;                                        // 0x007dfc64: b 0x7dfc94
    *(uint8_t*)((s0) + 0x101a) = v0;                            // 0x007dfc68: sb $v0, 0x101a($s0)
label_0x7dfc6c:
    v0 = *(uint16_t*)((s0) + 0x105e);                           // 0x007dfc6c: lhu $v0, 0x105e($s0)
    if (v0 == 0) goto label_0x7dfc84;                           // 0x007dfc70: beqz $v0, 0x7dfc84
    /* nop */                                                   // 0x007dfc74: nop 
    v0 = v0 + -1;                                               // 0x007dfc78: addiu $v0, $v0, -1
    goto label_0x7dfc94;                                        // 0x007dfc7c: b 0x7dfc94
    *(uint16_t*)((s0) + 0x105e) = v0;                           // 0x007dfc80: sh $v0, 0x105e($s0)
label_0x7dfc84:
    goto label_0x7dfcf0;                                        // 0x007dfc84: b 0x7dfcf0
    v0 = 1;                                                     // 0x007dfc88: addiu $v0, $zero, 1
label_0x7dfc8c:
    goto label_0x7dfcf0;                                        // 0x007dfc8c: b 0x7dfcf0
    v0 = 1;                                                     // 0x007dfc90: addiu $v0, $zero, 1
label_0x7dfc94:
    v0 = *(uint8_t*)((s0) + 0x101a);                            // 0x007dfc94: lbu $v0, 0x101a($s0)
    if (v0 <= 0) goto label_0x7dfcf0;                           // 0x007dfc98: blez $v0, 0x7dfcf0
    v0 = 0;                                                     // 0x007dfc9c: move $v0, $zero
    a0 = s0;                                                    // 0x007dfca0: move $a0, $s0
    func_007e3080();  // 7e3080                                 // 0x007dfca4: jal 0x7e3080
    a1 = 0;                                                     // 0x007dfca8: move $a1, $zero
    if (v0 == 0) goto label_0x7dfcec;                           // 0x007dfcac: beqz $v0, 0x7dfcec
    a0 = s0;                                                    // 0x007dfcb0: move $a0, $s0
    func_007e2110();  // 7e2110                                 // 0x007dfcb4: jal 0x7e2110
    a1 = 2;                                                     // 0x007dfcb8: addiu $a1, $zero, 2
    if (v0 == 0) goto label_0x7dfccc;                           // 0x007dfcbc: beqz $v0, 0x7dfccc
    /* nop */                                                   // 0x007dfcc0: nop 
    goto label_0x7dfcf0;                                        // 0x007dfcc4: b 0x7dfcf0
    v0 = 0;                                                     // 0x007dfcc8: move $v0, $zero
label_0x7dfccc:
    v0 = 0xeff << 16;                                           // 0x007dfccc: lui $v0, 0xeff
    a0 = s0;                                                    // 0x007dfcd0: move $a0, $s0
    func_007e1bf0();  // 7e1bf0                                 // 0x007dfcd4: jal 0x7e1bf0
    a1 = 0x0effdf04;  // v0 | 0xdf04                            // 0x007dfcd8: ori $a1, $v0, 0xdf04
    if (v0 == 0) goto label_0x7dfcec;                           // 0x007dfcdc: beqz $v0, 0x7dfcec
    /* nop */                                                   // 0x007dfce0: nop 
    goto label_0x7dfcf0;                                        // 0x007dfce4: b 0x7dfcf0
    v0 = 1;                                                     // 0x007dfce8: addiu $v0, $zero, 1
label_0x7dfcec:
    v0 = 0;                                                     // 0x007dfcec: move $v0, $zero
label_0x7dfcf0:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x007dfcf0: ld $ra, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x007dfcf4: lq $s0, 0($sp)
    return;                                                     // 0x007dfcf8: jr $ra
    sp = sp + 0x20;                                             // 0x007dfcfc: addiu $sp, $sp, 0x20
}