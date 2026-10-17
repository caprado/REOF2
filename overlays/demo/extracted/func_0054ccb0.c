void func_0054ccb0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x40;                                            // 0x0054ccb0: addiu $sp, $sp, -0x40
    *(uint64_t*)((sp) + 0x30) = ra;                             // 0x0054ccb4: sd $ra, 0x30($sp)
    *(vec128_t*)((sp) + 0x20) = s2;                             // 0x0054ccb8: sq $s2, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x0054ccbc: sq $s1, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x0054ccc0: sq $s0, 0($sp)
    a3 = *(int32_t*)((a0) + 8);                                 // 0x0054ccc4: lw $a3, 8($a0)
    at = ((unsigned)a3 < (unsigned)6) ? 1 : 0;                  // 0x0054ccc8: sltiu $at, $a3, 6
    if (at == 0) goto label_0x54d124;                           // 0x0054cccc: beqz $at, 0x54d124
    s2 = a0;                                                    // 0x0054ccd0: move $s2, $a0
    a2 = 0x57 << 16;                                            // 0x0054ccd4: lui $a2, 0x57
    v1 = a3 << 2;                                               // 0x0054ccd8: sll $v1, $a3, 2
    a2 = 0x0056bfc0;  // a2 + -0x4040                           // 0x0054ccdc: addiu $a2, $a2, -0x4040
    v1 = v1 + a2;                                               // 0x0054cce0: addu $v1, $v1, $a2
    v1 = *(int32_t*)(v1);                                       // 0x0054cce4: lw $v1, 0($v1)
    /* indirect jump via v1 (switch / jump table) */            // 0x0054cce8: jr $v1
    /* nop */                                                   // 0x0054ccec: nop 
label_0x54ccf0:
    v1 = a3 + 1;                                                // 0x0054ccf0: addiu $v1, $a3, 1
    v0 = 5;                                                     // 0x0054ccf4: addiu $v0, $zero, 5
    *(uint32_t*)((s2) + 8) = v1;                                // 0x0054ccf8: sw $v1, 8($s2)
    *(uint32_t*)((s2) + 0xc) = 0;                               // 0x0054ccfc: sw $zero, 0xc($s2)
    *(uint32_t*)((s2) + 0x1c) = v0;                             // 0x0054cd00: sw $v0, 0x1c($s2)
    *(uint32_t*)((s2) + 0x78) = 0;                              // 0x0054cd04: sw $zero, 0x78($s2)
    *(uint32_t*)((s2) + 0x7c) = 0;                              // 0x0054cd08: sw $zero, 0x7c($s2)
    func_0054e2c0();  // 54e2c0                                 // 0x0054cd0c: jal 0x54e2c0
    *(uint32_t*)((s2) + 0x90) = 0;                              // 0x0054cd10: sw $zero, 0x90($s2)
    goto label_0x54d128;                                        // 0x0054cd14: b 0x54d128
    ra = *(int64_t*)((sp) + 0x30);                              // 0x0054cd18: ld $ra, 0x30($sp)
label_0x54cd1c:
    v1 = *(int32_t*)((s2) + 0x1c);                              // 0x0054cd1c: lw $v1, 0x1c($s2)
    v1 = v1 + -1;                                               // 0x0054cd20: addiu $v1, $v1, -1
    if (v1 > 0) goto label_0x54d124;                            // 0x0054cd24: bgtz $v1, 0x54d124
    *(uint32_t*)((s2) + 0x1c) = v1;                             // 0x0054cd28: sw $v1, 0x1c($s2)
    v1 = *(int32_t*)((s2) + 8);                                 // 0x0054cd2c: lw $v1, 8($s2)
    v1 = v1 + 1;                                                // 0x0054cd30: addiu $v1, $v1, 1
    *(uint32_t*)((s2) + 8) = v1;                                // 0x0054cd34: sw $v1, 8($s2)
    goto label_0x54d124;                                        // 0x0054cd38: b 0x54d124
    *(uint32_t*)((s2) + 0xc) = 0;                               // 0x0054cd3c: sw $zero, 0xc($s2)
label_0x54cd40:
    v0 = *(int32_t*)((s2) + 0xc);                               // 0x0054cd40: lw $v0, 0xc($s2)
    if (v0 != 0) goto label_0x54cd58;                           // 0x0054cd44: bnez $v0, 0x54cd58
    a0 = s2;                                                    // 0x0054cd48: move $a0, $s2
    v0 = v0 + 1;                                                // 0x0054cd4c: addiu $v0, $v0, 1
    *(uint32_t*)((s2) + 0xc) = v0;                              // 0x0054cd50: sw $v0, 0xc($s2)
    *(uint32_t*)((s2) + 0x6c) = 0;                              // 0x0054cd54: sw $zero, 0x6c($s2)
label_0x54cd58:
    func_0054ab90();  // 54ab90                                 // 0x0054cd58: jal 0x54ab90
    a1 = 0;                                                     // 0x0054cd5c: move $a1, $zero
    if (v0 == 0) goto label_0x54d124;                           // 0x0054cd60: beqz $v0, 0x54d124
    /* nop */                                                   // 0x0054cd64: nop 
    v1 = *(int32_t*)((s2) + 8);                                 // 0x0054cd68: lw $v1, 8($s2)
    v1 = v1 + 1;                                                // 0x0054cd6c: addiu $v1, $v1, 1
    *(uint32_t*)((s2) + 8) = v1;                                // 0x0054cd70: sw $v1, 8($s2)
    goto label_0x54d124;                                        // 0x0054cd74: b 0x54d124
    *(uint32_t*)((s2) + 0xc) = 0;                               // 0x0054cd78: sw $zero, 0xc($s2)
label_0x54cd7c:
    a0 = *(int32_t*)((s2) + 0xc);                               // 0x0054cd7c: lw $a0, 0xc($s2)
    v1 = 3;                                                     // 0x0054cd80: addiu $v1, $zero, 3
    if (a0 == v1) goto label_0x54d090;                          // 0x0054cd84: beq $a0, $v1, 0x54d090
    v1 = 2;                                                     // 0x0054cd88: addiu $v1, $zero, 2
    if (a0 == v1) goto label_0x54d05c;                          // 0x0054cd8c: beq $a0, $v1, 0x54d05c
    at = 0x31 << 16;                                            // 0x0054cd90: lui $at, 0x31
    v1 = 1;                                                     // 0x0054cd94: addiu $v1, $zero, 1
    if (a0 == v1) goto label_0x54cff8;                          // 0x0054cd98: beq $a0, $v1, 0x54cff8
    /* nop */                                                   // 0x0054cd9c: nop 
    if (a0 == 0) goto label_0x54cdb0;                           // 0x0054cda0: beqz $a0, 0x54cdb0
    s0 = a1 & 0xffff;                                           // 0x0054cda4: andi $s0, $a1, 0xffff
    goto label_0x54d124;                                        // 0x0054cda8: b 0x54d124
    /* nop */                                                   // 0x0054cdac: nop 
label_0x54cdb0:
    v1 = s0 & 1;                                                // 0x0054cdb0: andi $v1, $s0, 1
    if (v1 == 0) goto label_0x54ce08;                           // 0x0054cdb4: beqz $v1, 0x54ce08
    v1 = s0 & 2;                                                // 0x0054cdb8: andi $v1, $s0, 2
    v1 = *(int32_t*)((s2) + 0x60);                              // 0x0054cdbc: lw $v1, 0x60($s2)
    if (v1 <= 0) goto label_0x54cde0;                           // 0x0054cdc0: blez $v1, 0x54cde0
    /* nop */                                                   // 0x0054cdc4: nop 
    v0 = v1 + -1;                                               // 0x0054cdc8: addiu $v0, $v1, -1
    a0 = 0;                                                     // 0x0054cdcc: move $a0, $zero
    func_001b8000();  // 1b8000                                 // 0x0054cdd0: jal 0x1b8000
    *(uint32_t*)((s2) + 0x60) = v0;                             // 0x0054cdd4: sw $v0, 0x60($s2)
    goto label_0x54cde8;                                        // 0x0054cdd8: b 0x54cde8
    a0 = *(int32_t*)((s2) + 0x64);                              // 0x0054cddc: lw $a0, 0x64($s2)
label_0x54cde0:
    *(uint32_t*)((s2) + 0x60) = 0;                              // 0x0054cde0: sw $zero, 0x60($s2)
    a0 = *(int32_t*)((s2) + 0x64);                              // 0x0054cde4: lw $a0, 0x64($s2)
label_0x54cde8:
    v1 = *(int32_t*)((s2) + 0x60);                              // 0x0054cde8: lw $v1, 0x60($s2)
    at = (v1 < a0) ? 1 : 0;                                     // 0x0054cdec: slt $at, $v1, $a0
    if (at == 0) goto label_0x54ce60;                           // 0x0054cdf0: beqz $at, 0x54ce60
    v1 = a0 + -1;                                               // 0x0054cdf4: addiu $v1, $a0, -1
    if (v1 >= 0) goto label_0x54ce60;                           // 0x0054cdf8: bgez $v1, 0x54ce60
    *(uint32_t*)((s2) + 0x64) = v1;                             // 0x0054cdfc: sw $v1, 0x64($s2)
    goto label_0x54ce60;                                        // 0x0054ce00: b 0x54ce60
    *(uint32_t*)((s2) + 0x64) = 0;                              // 0x0054ce04: sw $zero, 0x64($s2)
label_0x54ce08:
    if (v1 == 0) goto label_0x54ce60;                           // 0x0054ce08: beqz $v1, 0x54ce60
    /* nop */                                                   // 0x0054ce0c: nop 
    a0 = *(int32_t*)((s2) + 0x68);                              // 0x0054ce10: lw $a0, 0x68($s2)
    v1 = *(int32_t*)((s2) + 0x60);                              // 0x0054ce14: lw $v1, 0x60($s2)
    a0 = a0 + -1;                                               // 0x0054ce18: addiu $a0, $a0, -1
    at = (v1 < a0) ? 1 : 0;                                     // 0x0054ce1c: slt $at, $v1, $a0
    if (at == 0) goto label_0x54ce40;                           // 0x0054ce20: beqz $at, 0x54ce40
    /* nop */                                                   // 0x0054ce24: nop 
    v0 = v1 + 1;                                                // 0x0054ce28: addiu $v0, $v1, 1
    a0 = 0;                                                     // 0x0054ce2c: move $a0, $zero
    func_001b8000();  // 1b8000                                 // 0x0054ce30: jal 0x1b8000
    *(uint32_t*)((s2) + 0x60) = v0;                             // 0x0054ce34: sw $v0, 0x60($s2)
    goto label_0x54ce48;                                        // 0x0054ce38: b 0x54ce48
    a1 = *(int32_t*)((s2) + 0x64);                              // 0x0054ce3c: lw $a1, 0x64($s2)
label_0x54ce40:
    *(uint32_t*)((s2) + 0x60) = a0;                             // 0x0054ce40: sw $a0, 0x60($s2)
    a1 = *(int32_t*)((s2) + 0x64);                              // 0x0054ce44: lw $a1, 0x64($s2)
label_0x54ce48:
    v1 = *(int32_t*)((s2) + 0x60);                              // 0x0054ce48: lw $v1, 0x60($s2)
    a0 = a1 + 4;                                                // 0x0054ce4c: addiu $a0, $a1, 4
    at = (v1 < a0) ? 1 : 0;                                     // 0x0054ce50: slt $at, $v1, $a0
    if (at != 0) goto label_0x54ce60;                           // 0x0054ce54: bnez $at, 0x54ce60
    v1 = a1 + 1;                                                // 0x0054ce58: addiu $v1, $a1, 1
    *(uint32_t*)((s2) + 0x64) = v1;                             // 0x0054ce5c: sw $v1, 0x64($s2)
label_0x54ce60:
    a1 = *(int32_t*)((s2) + 0x60);                              // 0x0054ce60: lw $a1, 0x60($s2)
    a0 = 0x57 << 16;                                            // 0x0054ce64: lui $a0, 0x57
    a0 = 0x00568440;  // a0 + -0x7bc0                           // 0x0054ce68: addiu $a0, $a0, -0x7bc0
    v1 = s0 & 4;                                                // 0x0054ce6c: andi $v1, $s0, 4
    a1 = a1 << 2;                                               // 0x0054ce70: sll $a1, $a1, 2
    a1 = a1 + s2;                                               // 0x0054ce74: addu $a1, $a1, $s2
    a1 = *(int16_t*)((a1) + 0xad8);                             // 0x0054ce78: lh $a1, 0xad8($a1)
    a1 = a1 << 2;                                               // 0x0054ce7c: sll $a1, $a1, 2
    a0 = a0 + a1;                                               // 0x0054ce80: addu $a0, $a0, $a1
    if (v1 == 0) goto label_0x54ced8;                           // 0x0054ce84: beqz $v1, 0x54ced8
    s1 = *(int32_t*)(a0);                                       // 0x0054ce88: lw $s1, 0($a0)
    func_001b8000();  // 1b8000                                 // 0x0054ce8c: jal 0x1b8000
    a0 = 2;                                                     // 0x0054ce90: addiu $a0, $zero, 2
    v1 = *(int32_t*)((s2) + 0x60);                              // 0x0054ce94: lw $v1, 0x60($s2)
    v1 = v1 << 2;                                               // 0x0054ce98: sll $v1, $v1, 2
    a0 = v1 + s2;                                               // 0x0054ce9c: addu $a0, $v1, $s2
    v1 = *(int16_t*)((a0) + 0xada);                             // 0x0054cea0: lh $v1, 0xada($a0)
    v1 = v1 + -1;                                               // 0x0054cea4: addiu $v1, $v1, -1
    *(uint16_t*)((a0) + 0xada) = v1;                            // 0x0054cea8: sh $v1, 0xada($a0)
    v1 = (int64_t)v1 << 0x30;                                   // 0x0054ceac: dsll32 $v1, $v1, 0x10
    v1 = (int64_t)v1 >> 0x30;                                   // 0x0054ceb0: dsra32 $v1, $v1, 0x10
    if (v1 >= 0) goto label_0x54cf2c;                           // 0x0054ceb4: bgez $v1, 0x54cf2c
    /* nop */                                                   // 0x0054ceb8: nop 
    v1 = *(int32_t*)((s2) + 0x60);                              // 0x0054cebc: lw $v1, 0x60($s2)
    a0 = *(int16_t*)(s1);                                       // 0x0054cec0: lh $a0, 0($s1)
    v1 = v1 << 2;                                               // 0x0054cec4: sll $v1, $v1, 2
    a0 = a0 + -1;                                               // 0x0054cec8: addiu $a0, $a0, -1
    v1 = v1 + s2;                                               // 0x0054cecc: addu $v1, $v1, $s2
    goto label_0x54cf2c;                                        // 0x0054ced0: b 0x54cf2c
    *(uint16_t*)((v1) + 0xada) = a0;                            // 0x0054ced4: sh $a0, 0xada($v1)
label_0x54ced8:
    v1 = s0 & 8;                                                // 0x0054ced8: andi $v1, $s0, 8
    if (v1 == 0) goto label_0x54cf2c;                           // 0x0054cedc: beqz $v1, 0x54cf2c
    /* nop */                                                   // 0x0054cee0: nop 
    func_001b8000();  // 1b8000                                 // 0x0054cee4: jal 0x1b8000
    a0 = 2;                                                     // 0x0054cee8: addiu $a0, $zero, 2
    v1 = *(int32_t*)((s2) + 0x60);                              // 0x0054ceec: lw $v1, 0x60($s2)
    v1 = v1 << 2;                                               // 0x0054cef0: sll $v1, $v1, 2
    a0 = v1 + s2;                                               // 0x0054cef4: addu $a0, $v1, $s2
    v1 = *(int16_t*)((a0) + 0xada);                             // 0x0054cef8: lh $v1, 0xada($a0)
    v1 = v1 + 1;                                                // 0x0054cefc: addiu $v1, $v1, 1
    *(uint16_t*)((a0) + 0xada) = v1;                            // 0x0054cf00: sh $v1, 0xada($a0)
    a0 = (int64_t)v1 << 0x30;                                   // 0x0054cf04: dsll32 $a0, $v1, 0x10
    v1 = *(int16_t*)(s1);                                       // 0x0054cf08: lh $v1, 0($s1)
    a0 = (int64_t)a0 >> 0x30;                                   // 0x0054cf0c: dsra32 $a0, $a0, 0x10
    v1 = (a0 < v1) ? 1 : 0;                                     // 0x0054cf10: slt $v1, $a0, $v1
    if (v1 != 0) goto label_0x54cf2c;                           // 0x0054cf14: bnez $v1, 0x54cf2c
    /* nop */                                                   // 0x0054cf18: nop 
    v1 = *(int32_t*)((s2) + 0x60);                              // 0x0054cf1c: lw $v1, 0x60($s2)
    v1 = v1 << 2;                                               // 0x0054cf20: sll $v1, $v1, 2
    v1 = v1 + s2;                                               // 0x0054cf24: addu $v1, $v1, $s2
    *(uint16_t*)((v1) + 0xada) = 0;                             // 0x0054cf28: sh $zero, 0xada($v1)
label_0x54cf2c:
    at = 0x31 << 16;                                            // 0x0054cf2c: lui $at, 0x31
    a0 = g_003135f0;  // Global at 0x003135f0                   // 0x0054cf30: lw $a0, 0x35f0($at)
    v1 = a0 & 0x20;                                             // 0x0054cf34: andi $v1, $a0, 0x20
    if (v1 == 0) goto label_0x54cfcc;                           // 0x0054cf38: beqz $v1, 0x54cfcc
    v1 = a0 & 0x10;                                             // 0x0054cf3c: andi $v1, $a0, 0x10
    func_001b8000();  // 1b8000                                 // 0x0054cf40: jal 0x1b8000
    a0 = 1;                                                     // 0x0054cf44: addiu $a0, $zero, 1
    a3 = 1;                                                     // 0x0054cf48: addiu $a3, $zero, 1
    v0 = 0x57 << 16;                                            // 0x0054cf4c: lui $v0, 0x57
    *(uint32_t*)((s2) + 0x7c) = a3;                             // 0x0054cf50: sw $a3, 0x7c($s2)
    v0 = 0x00568440;  // v0 + -0x7bc0                           // 0x0054cf54: addiu $v0, $v0, -0x7bc0
    v1 = *(int32_t*)((s2) + 0x60);                              // 0x0054cf58: lw $v1, 0x60($s2)
    v1 = v1 << 2;                                               // 0x0054cf5c: sll $v1, $v1, 2
    a1 = v1 + s2;                                               // 0x0054cf60: addu $a1, $v1, $s2
    a0 = *(int16_t*)((a1) + 0xad8);                             // 0x0054cf64: lh $a0, 0xad8($a1)
    v1 = a0 << 2;                                               // 0x0054cf68: sll $v1, $a0, 2
    at = (a0 < 6) ? 1 : 0;                                      // 0x0054cf6c: slti $at, $a0, 6
    v0 = v0 + v1;                                               // 0x0054cf70: addu $v0, $v0, $v1
    if (at == 0) goto label_0x54cfa8;                           // 0x0054cf74: beqz $at, 0x54cfa8
    v1 = *(int32_t*)(v0);                                       // 0x0054cf78: lw $v1, 0($v0)
    v0 = *(int32_t*)((s2) + 0xc);                               // 0x0054cf7c: lw $v0, 0xc($s2)
    a0 = 0;                                                     // 0x0054cf80: move $a0, $zero
    a1 = 0;                                                     // 0x0054cf84: move $a1, $zero
    a2 = 0xa;                                                   // 0x0054cf88: addiu $a2, $zero, 0xa
    v0 = v0 + 1;                                                // 0x0054cf8c: addiu $v0, $v0, 1
    *(uint32_t*)((s2) + 0xc) = v0;                              // 0x0054cf90: sw $v0, 0xc($s2)
    func_001addd0();  // 1addd0                                 // 0x0054cf94: jal 0x1addd0
    *(uint32_t*)((s2) + 0x90) = a3;                             // 0x0054cf98: sw $a3, 0x90($s2)
    v1 = 0xf;                                                   // 0x0054cf9c: addiu $v1, $zero, 0xf
    goto label_0x54d124;                                        // 0x0054cfa0: b 0x54d124
    *(uint32_t*)((s2) + 0x1c) = v1;                             // 0x0054cfa4: sw $v1, 0x1c($s2)
label_0x54cfa8:
    v0 = *(int16_t*)((a1) + 0xada);                             // 0x0054cfa8: lh $v0, 0xada($a1)
    v0 = v0 + 2;                                                // 0x0054cfac: addiu $v0, $v0, 2
    v0 = v0 << 1;                                               // 0x0054cfb0: sll $v0, $v0, 1
    v0 = v1 + v0;                                               // 0x0054cfb4: addu $v0, $v1, $v0
    a1 = *(int16_t*)(v0);                                       // 0x0054cfb8: lh $a1, 0($v0)
    func_001b9b00();  // 1b9b00                                 // 0x0054cfbc: jal 0x1b9b00
    a0 = *(int16_t*)((v1) + 2);                                 // 0x0054cfc0: lh $a0, 2($v1)
    goto label_0x54d124;                                        // 0x0054cfc4: b 0x54d124
    /* nop */                                                   // 0x0054cfc8: nop 
label_0x54cfcc:
    if (v1 == 0) goto label_0x54d124;                           // 0x0054cfcc: beqz $v1, 0x54d124
    a0 = 7;                                                     // 0x0054cfd0: addiu $a0, $zero, 7
    func_001b8000();  // 1b8000                                 // 0x0054cfd4: jal 0x1b8000
    /* nop */                                                   // 0x0054cfd8: nop 
    a0 = *(int32_t*)((s2) + 8);                                 // 0x0054cfdc: lw $a0, 8($s2)
    v1 = 5;                                                     // 0x0054cfe0: addiu $v1, $zero, 5
    a0 = a0 + 1;                                                // 0x0054cfe4: addiu $a0, $a0, 1
    *(uint32_t*)((s2) + 8) = a0;                                // 0x0054cfe8: sw $a0, 8($s2)
    *(uint32_t*)((s2) + 0xc) = 0;                               // 0x0054cfec: sw $zero, 0xc($s2)
    goto label_0x54d124;                                        // 0x0054cff0: b 0x54d124
    *(uint32_t*)((s2) + 0x1c) = v1;                             // 0x0054cff4: sw $v1, 0x1c($s2)
label_0x54cff8:
    v1 = *(int32_t*)((s2) + 0x1c);                              // 0x0054cff8: lw $v1, 0x1c($s2)
    v1 = v1 + -1;                                               // 0x0054cffc: addiu $v1, $v1, -1
    if (v1 > 0) goto label_0x54d124;                            // 0x0054d000: bgtz $v1, 0x54d124
    *(uint32_t*)((s2) + 0x1c) = v1;                             // 0x0054d004: sw $v1, 0x1c($s2)
    v0 = *(int32_t*)((s2) + 0xc);                               // 0x0054d008: lw $v0, 0xc($s2)
    v1 = 0x57 << 16;                                            // 0x0054d00c: lui $v1, 0x57
    v1 = 0x00568440;  // v1 + -0x7bc0                           // 0x0054d010: addiu $v1, $v1, -0x7bc0
    v0 = v0 + 1;                                                // 0x0054d014: addiu $v0, $v0, 1
    *(uint32_t*)((s2) + 0xc) = v0;                              // 0x0054d018: sw $v0, 0xc($s2)
    v0 = *(int32_t*)((s2) + 0x60);                              // 0x0054d01c: lw $v0, 0x60($s2)
    v0 = v0 << 2;                                               // 0x0054d020: sll $v0, $v0, 2
    v0 = v0 + s2;                                               // 0x0054d024: addu $v0, $v0, $s2
    a0 = *(int16_t*)((v0) + 0xad8);                             // 0x0054d028: lh $a0, 0xad8($v0)
    v0 = *(int16_t*)((v0) + 0xada);                             // 0x0054d02c: lh $v0, 0xada($v0)
    a0 = a0 << 2;                                               // 0x0054d030: sll $a0, $a0, 2
    v1 = v1 + a0;                                               // 0x0054d034: addu $v1, $v1, $a0
    v1 = *(int32_t*)(v1);                                       // 0x0054d038: lw $v1, 0($v1)
    v0 = v0 + 2;                                                // 0x0054d03c: addiu $v0, $v0, 2
    v0 = v0 << 1;                                               // 0x0054d040: sll $v0, $v0, 1
    v0 = v1 + v0;                                               // 0x0054d044: addu $v0, $v1, $v0
    a1 = *(int16_t*)(v0);                                       // 0x0054d048: lh $a1, 0($v0)
    func_001b9b00();  // 1b9b00                                 // 0x0054d04c: jal 0x1b9b00
    a0 = *(int16_t*)((v1) + 2);                                 // 0x0054d050: lh $a0, 2($v1)
    goto label_0x54d124;                                        // 0x0054d054: b 0x54d124
    /* nop */                                                   // 0x0054d058: nop 
label_0x54d05c:
    v1 = g_003135f0;  // Global at 0x003135f0                   // 0x0054d05c: lw $v1, 0x35f0($at)
    v1 = v1 & 0x30;                                             // 0x0054d060: andi $v1, $v1, 0x30
    if (v1 == 0) goto label_0x54d124;                           // 0x0054d064: beqz $v1, 0x54d124
    v1 = a0 + 1;                                                // 0x0054d068: addiu $v1, $a0, 1
    v0 = 0xf;                                                   // 0x0054d06c: addiu $v0, $zero, 0xf
    *(uint32_t*)((s2) + 0xc) = v1;                              // 0x0054d070: sw $v1, 0xc($s2)
    a0 = 0;                                                     // 0x0054d074: move $a0, $zero
    *(uint32_t*)((s2) + 0x1c) = v0;                             // 0x0054d078: sw $v0, 0x1c($s2)
    a1 = 0;                                                     // 0x0054d07c: move $a1, $zero
    func_001addd0();  // 1addd0                                 // 0x0054d080: jal 0x1addd0
    a2 = 0x14;                                                  // 0x0054d084: addiu $a2, $zero, 0x14
    goto label_0x54d124;                                        // 0x0054d088: b 0x54d124
    /* nop */                                                   // 0x0054d08c: nop 
label_0x54d090:
    v1 = *(int32_t*)((s2) + 0x1c);                              // 0x0054d090: lw $v1, 0x1c($s2)
    v1 = v1 + -1;                                               // 0x0054d094: addiu $v1, $v1, -1
    if (v1 > 0) goto label_0x54d124;                            // 0x0054d098: bgtz $v1, 0x54d124
    *(uint32_t*)((s2) + 0x1c) = v1;                             // 0x0054d09c: sw $v1, 0x1c($s2)
    *(uint32_t*)((s2) + 0xc) = 0;                               // 0x0054d0a0: sw $zero, 0xc($s2)
    goto label_0x54d124;                                        // 0x0054d0a4: b 0x54d124
    *(uint32_t*)((s2) + 0x90) = 0;                              // 0x0054d0a8: sw $zero, 0x90($s2)
label_0x54d0ac:
    v1 = *(int32_t*)((s2) + 0x1c);                              // 0x0054d0ac: lw $v1, 0x1c($s2)
    v1 = v1 + -1;                                               // 0x0054d0b0: addiu $v1, $v1, -1
    if (v1 > 0) goto label_0x54d124;                            // 0x0054d0b4: bgtz $v1, 0x54d124
    *(uint32_t*)((s2) + 0x1c) = v1;                             // 0x0054d0b8: sw $v1, 0x1c($s2)
    v1 = *(int32_t*)((s2) + 8);                                 // 0x0054d0bc: lw $v1, 8($s2)
    v1 = v1 + 1;                                                // 0x0054d0c0: addiu $v1, $v1, 1
    *(uint32_t*)((s2) + 8) = v1;                                // 0x0054d0c4: sw $v1, 8($s2)
    *(uint32_t*)((s2) + 0xc) = 0;                               // 0x0054d0c8: sw $zero, 0xc($s2)
    v1 = *(int32_t*)((s2) + 0x7c);                              // 0x0054d0cc: lw $v1, 0x7c($s2)
    if (v1 == 0) goto label_0x54d124;                           // 0x0054d0d0: beqz $v1, 0x54d124
    a0 = -1;                                                    // 0x0054d0d4: addiu $a0, $zero, -1
    func_001b9b00();  // 1b9b00                                 // 0x0054d0d8: jal 0x1b9b00
    a1 = 0;                                                     // 0x0054d0dc: move $a1, $zero
    goto label_0x54d124;                                        // 0x0054d0e0: b 0x54d124
    /* nop */                                                   // 0x0054d0e4: nop 
label_0x54d0e8:
    v0 = *(int32_t*)((s2) + 0xc);                               // 0x0054d0e8: lw $v0, 0xc($s2)
    if (v0 != 0) goto label_0x54d100;                           // 0x0054d0ec: bnez $v0, 0x54d100
    /* nop */                                                   // 0x0054d0f0: nop 
    v0 = v0 + 1;                                                // 0x0054d0f4: addiu $v0, $v0, 1
    *(uint32_t*)((s2) + 0xc) = v0;                              // 0x0054d0f8: sw $v0, 0xc($s2)
    *(uint32_t*)((s2) + 0x6c) = 0;                              // 0x0054d0fc: sw $zero, 0x6c($s2)
label_0x54d100:
    *(uint8_t*)((s2) + 0xb0) = 0;                               // 0x0054d100: sb $zero, 0xb0($s2)
    a0 = s2;                                                    // 0x0054d104: move $a0, $s2
    a1 = 1;                                                     // 0x0054d108: addiu $a1, $zero, 1
    func_0054ab90();  // 54ab90                                 // 0x0054d10c: jal 0x54ab90
    *(uint8_t*)((s2) + 0x1b0) = 0;                              // 0x0054d110: sb $zero, 0x1b0($s2)
    if (v0 == 0) goto label_0x54d124;                           // 0x0054d114: beqz $v0, 0x54d124
    a0 = s2;                                                    // 0x0054d118: move $a0, $s2
    func_005447c0();  // 5447c0                                 // 0x0054d11c: jal 0x5447c0
    /* nop */                                                   // 0x0054d120: nop 
label_0x54d124:
    ra = *(int64_t*)((sp) + 0x30);                              // 0x0054d124: ld $ra, 0x30($sp)
label_0x54d128:
    s2 = *(vec128_t*)((sp) + 0x20);                             // 0x0054d128: lq $s2, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x0054d12c: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x0054d130: lq $s0, 0($sp)
    return;                                                     // 0x0054d134: jr $ra
    sp = sp + 0x40;                                             // 0x0054d138: addiu $sp, $sp, 0x40
}