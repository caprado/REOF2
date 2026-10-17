/** @category: game/rendering @status: complete @author: caprado */
void func_0018dca0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x300;                                           // 0x0018dca0: addiu $sp, $sp, -0x300
    *(uint64_t*)((sp) + 0x90) = ra;                             // 0x0018dca4: sd $ra, 0x90($sp)
    *(vec128_t*)((sp) + 0x80) = fp;                             // 0x0018dca8: sq $fp, 0x80($sp)
    *(vec128_t*)((sp) + 0x70) = s7;                             // 0x0018dcac: sq $s7, 0x70($sp)
    fp = a1;                                                    // 0x0018dcb0: move $fp, $a1
    *(vec128_t*)((sp) + 0x60) = s6;                             // 0x0018dcb4: sq $s6, 0x60($sp)
    s7 = 0;                                                     // 0x0018dcb8: move $s7, $zero
    *(vec128_t*)((sp) + 0x50) = s5;                             // 0x0018dcbc: sq $s5, 0x50($sp)
    *(vec128_t*)((sp) + 0x40) = s4;                             // 0x0018dcc0: sq $s4, 0x40($sp)
    s5 = a0;                                                    // 0x0018dcc4: move $s5, $a0
    *(vec128_t*)((sp) + 0x30) = s3;                             // 0x0018dcc8: sq $s3, 0x30($sp)
    *(vec128_t*)((sp) + 0x20) = s2;                             // 0x0018dccc: sq $s2, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x0018dcd0: sq $s1, 0x10($sp)
    func_0019ce60();  // 19ce60                                 // 0x0018dcd4: jal 0x19ce60
    *(vec128_t*)(sp) = s0;                                      // 0x0018dcd8: sq $s0, 0($sp)
    *(uint32_t*)((sp) + 0xac) = v0;                             // 0x0018dcdc: sw $v0, 0xac($sp)
    a0 = s5;                                                    // 0x0018dce0: move $a0, $s5
    v0 = v0 & 0xffff;                                           // 0x0018dce4: andi $v0, $v0, 0xffff
    a1 = v0 + -1;                                               // 0x0018dce8: addiu $a1, $v0, -1
    v1 = a1 << 3;                                               // 0x0018dcec: sll $v1, $a1, 3
    v0 = 0x29 << 16;                                            // 0x0018dcf0: lui $v0, 0x29
    v1 = v1 - a1;                                               // 0x0018dcf4: subu $v1, $v1, $a1
    v0 = 0x00288c80;  // v0 + -0x7380                           // 0x0018dcf8: addiu $v0, $v0, -0x7380
    v1 = v1 << 3;                                               // 0x0018dcfc: sll $v1, $v1, 3
    func_001a4e90();  // 1a4e90                                 // 0x0018dd00: jal 0x1a4e90
    s6 = v0 + v1;                                               // 0x0018dd04: addu $s6, $v0, $v1
    *(uint32_t*)((sp) + 0xa8) = v0;                             // 0x0018dd08: sw $v0, 0xa8($sp)
    a0 = sp + 0x100;                                            // 0x0018dd0c: addiu $a0, $sp, 0x100
    func_001a4ee0();  // 1a4ee0                                 // 0x0018dd10: jal 0x1a4ee0
    a1 = s5;                                                    // 0x0018dd14: move $a1, $s5
    if (v0 != 0) goto label_0x18dd28;                           // 0x0018dd18: bnez $v0, 0x18dd28
    /* nop */                                                   // 0x0018dd1c: nop 
    goto label_0x18dfd8;                                        // 0x0018dd20: b 0x18dfd8
    v0 = 0;                                                     // 0x0018dd24: move $v0, $zero
label_0x18dd28:
    v0 = *(int32_t*)((sp) + 0xa8);                              // 0x0018dd28: lw $v0, 0xa8($sp)
    a0 = sp + 0x100;                                            // 0x0018dd2c: addiu $a0, $sp, 0x100
    a2 = *(int32_t*)((sp) + 0xac);                              // 0x0018dd30: lw $a2, 0xac($sp)
    a3 = fp;                                                    // 0x0018dd34: move $a3, $fp
    func_0019c870();  // 19c870                                 // 0x0018dd38: jal 0x19c870
    a1 = v0 + 1;                                                // 0x0018dd3c: addiu $a1, $v0, 1
    a0 = *(int32_t*)((s6) + 8);                                 // 0x0018dd40: lw $a0, 8($s6)
    func_0018dab0();  // 18dab0                                 // 0x0018dd44: jal 0x18dab0
    a1 = 2;                                                     // 0x0018dd48: addiu $a1, $zero, 2
    *(uint32_t*)((s6) + 0x24) = v0;                             // 0x0018dd4c: sw $v0, 0x24($s6)
    func_0018db00();  // 18db00                                 // 0x0018dd50: jal 0x18db00
    a0 = *(int32_t*)((s6) + 0x24);                              // 0x0018dd54: lw $a0, 0x24($s6)
    s2 = *(int16_t*)((s6) + 0x1a);                              // 0x0018dd58: lh $s2, 0x1a($s6)
    s4 = v0;                                                    // 0x0018dd5c: move $s4, $v0
    s1 = *(int16_t*)((s6) + 0x1c);                              // 0x0018dd60: lh $s1, 0x1c($s6)
    goto label_0x18deec;                                        // 0x0018dd64: b 0x18deec
    s3 = 0;                                                     // 0x0018dd68: move $s3, $zero
label_0x18dd6c:
    v0 = 4;                                                     // 0x0018dd6c: addiu $v0, $zero, 4
    v1 = v1 + s3;                                               // 0x0018dd70: addu $v1, $v1, $s3
    v1 = v1 << 3;                                               // 0x0018dd74: sll $v1, $v1, 3
    v1 = v1 + sp;                                               // 0x0018dd78: addu $v1, $v1, $sp
    v1 = *(int32_t*)((v1) + 0x114);                             // 0x0018dd7c: lw $v1, 0x114($v1)
    if (v1 == v0) goto label_0x18deac;                          // 0x0018dd80: beq $v1, $v0, 0x18deac
    v0 = lo = (uint64_t)s2 * s1; hi = high32;                   // 0x0018dd84: mult $v0, $s2, $s1
    v0 = 3;                                                     // 0x0018dd88: addiu $v0, $zero, 3
    if (v1 == v0) goto label_0x18de84;                          // 0x0018dd8c: beq $v1, $v0, 0x18de84
    v0 = lo = (uint64_t)s2 * s1; hi = high32;                   // 0x0018dd90: mult $v0, $s2, $s1
    v0 = 2;                                                     // 0x0018dd94: addiu $v0, $zero, 2
    if (v1 == v0) goto label_0x18de5c;                          // 0x0018dd98: beq $v1, $v0, 0x18de5c
    v0 = lo = (uint64_t)s2 * s1; hi = high32;                   // 0x0018dd9c: mult $v0, $s2, $s1
    v0 = 1;                                                     // 0x0018dda0: addiu $v0, $zero, 1
    if (v1 == v0) goto label_0x18de0c;                          // 0x0018dda4: beq $v1, $v0, 0x18de0c
    /* nop */                                                   // 0x0018dda8: nop 
    if (v1 == 0) goto label_0x18ddbc;                           // 0x0018ddac: beqz $v1, 0x18ddbc
    v0 = lo = (uint64_t)s2 * s1; hi = high32;                   // 0x0018ddb0: mult $v0, $s2, $s1
    goto label_0x18dee0;                                        // 0x0018ddb4: b 0x18dee0
    s2 = s2 >> 1;                                               // 0x0018ddb8: sra $s2, $s2, 1
label_0x18ddbc:
    a0 = s5;                                                    // 0x0018ddbc: move $a0, $s5
    a1 = s3;                                                    // 0x0018ddc0: move $a1, $s3
    func_001a53a0();  // 1a53a0                                 // 0x0018ddc4: jal 0x1a53a0
    s0 = v0 >> 1;                                               // 0x0018ddc8: sra $s0, $v0, 1
    v1 = *(int8_t*)((s6) + 0x36);                               // 0x0018ddcc: lb $v1, 0x36($s6)
    if (v1 != 0) goto label_0x18ddf0;                           // 0x0018ddd0: bnez $v1, 0x18ddf0
    a2 = v0;                                                    // 0x0018ddd4: move $a2, $v0
    a1 = v0;                                                    // 0x0018ddd8: move $a1, $v0
    a0 = s4;                                                    // 0x0018dddc: move $a0, $s4
    func_0018da10();  // 18da10                                 // 0x0018dde0: jal 0x18da10
    a2 = s0;                                                    // 0x0018dde4: move $a2, $s0
    goto label_0x18dedc;                                        // 0x0018dde8: b 0x18dedc
    /* nop */                                                   // 0x0018ddec: nop 
label_0x18ddf0:
    a0 = s2;                                                    // 0x0018ddf0: move $a0, $s2
    a1 = s1;                                                    // 0x0018ddf4: move $a1, $s1
    a3 = s4;                                                    // 0x0018ddf8: move $a3, $s4
    func_0019e160();  // 19e160                                 // 0x0018ddfc: jal 0x19e160
    t0 = 0;                                                     // 0x0018de00: move $t0, $zero
    goto label_0x18dedc;                                        // 0x0018de04: b 0x18dedc
    /* nop */                                                   // 0x0018de08: nop 
label_0x18de0c:
    s0 = lo = (uint64_t)s2 * s1; hi = high32;                   // 0x0018de0c: mult $s0, $s2, $s1
    a0 = s5;                                                    // 0x0018de10: move $a0, $s5
    func_001a53a0();  // 1a53a0                                 // 0x0018de14: jal 0x1a53a0
    a1 = s3;                                                    // 0x0018de18: move $a1, $s3
    v1 = *(int8_t*)((s6) + 0x36);                               // 0x0018de1c: lb $v1, 0x36($s6)
    if (v1 != 0) goto label_0x18de40;                           // 0x0018de20: bnez $v1, 0x18de40
    a2 = v0;                                                    // 0x0018de24: move $a2, $v0
    a1 = v0;                                                    // 0x0018de28: move $a1, $v0
    a0 = s4;                                                    // 0x0018de2c: move $a0, $s4
    func_0018da10();  // 18da10                                 // 0x0018de30: jal 0x18da10
    a2 = s0;                                                    // 0x0018de34: move $a2, $s0
    goto label_0x18dedc;                                        // 0x0018de38: b 0x18dedc
    /* nop */                                                   // 0x0018de3c: nop 
label_0x18de40:
    a0 = s2;                                                    // 0x0018de40: move $a0, $s2
    a1 = s1;                                                    // 0x0018de44: move $a1, $s1
    a3 = s4;                                                    // 0x0018de48: move $a3, $s4
    func_0019e160();  // 19e160                                 // 0x0018de4c: jal 0x19e160
    t0 = 1;                                                     // 0x0018de50: addiu $t0, $zero, 1
    goto label_0x18dedc;                                        // 0x0018de54: b 0x18dedc
    /* nop */                                                   // 0x0018de58: nop 
label_0x18de5c:
    a0 = s5;                                                    // 0x0018de5c: move $a0, $s5
    a1 = s3;                                                    // 0x0018de60: move $a1, $s3
    func_001a53a0();  // 1a53a0                                 // 0x0018de64: jal 0x1a53a0
    s0 = v0 << 1;                                               // 0x0018de68: sll $s0, $v0, 1
    a1 = v0;                                                    // 0x0018de6c: move $a1, $v0
    a0 = s4;                                                    // 0x0018de70: move $a0, $s4
    func_0018da10();  // 18da10                                 // 0x0018de74: jal 0x18da10
    a2 = s0;                                                    // 0x0018de78: move $a2, $s0
    goto label_0x18dedc;                                        // 0x0018de7c: b 0x18dedc
    /* nop */                                                   // 0x0018de80: nop 
label_0x18de84:
    a0 = s5;                                                    // 0x0018de84: move $a0, $s5
    a1 = s3;                                                    // 0x0018de88: move $a1, $s3
    func_001a53a0();  // 1a53a0                                 // 0x0018de8c: jal 0x1a53a0
    s0 = v0 << 2;                                               // 0x0018de90: sll $s0, $v0, 2
    a1 = v0;                                                    // 0x0018de94: move $a1, $v0
    a0 = s4;                                                    // 0x0018de98: move $a0, $s4
    func_0018da10();  // 18da10                                 // 0x0018de9c: jal 0x18da10
    a2 = s0;                                                    // 0x0018dea0: move $a2, $s0
    goto label_0x18dedc;                                        // 0x0018dea4: b 0x18dedc
    /* nop */                                                   // 0x0018dea8: nop 
label_0x18deac:
    a0 = s5;                                                    // 0x0018deac: move $a0, $s5
    a1 = s3;                                                    // 0x0018deb0: move $a1, $s3
    func_001a53a0();  // 1a53a0                                 // 0x0018deb4: jal 0x1a53a0
    s0 = v0 << 2;                                               // 0x0018deb8: sll $s0, $v0, 2
    a1 = v0;                                                    // 0x0018debc: move $a1, $v0
    a0 = s4;                                                    // 0x0018dec0: move $a0, $s4
    func_0018da10();  // 18da10                                 // 0x0018dec4: jal 0x18da10
    a2 = s0;                                                    // 0x0018dec8: move $a2, $s0
    a0 = s4;                                                    // 0x0018decc: move $a0, $s4
    a1 = s2;                                                    // 0x0018ded0: move $a1, $s2
    func_0018e010();  // 18e010                                 // 0x0018ded4: jal 0x18e010
    a2 = s1;                                                    // 0x0018ded8: move $a2, $s1
label_0x18dedc:
    s2 = s2 >> 1;                                               // 0x0018dedc: sra $s2, $s2, 1
label_0x18dee0:
    s1 = s1 >> 1;                                               // 0x0018dee0: sra $s1, $s1, 1
    s4 = s4 + s0;                                               // 0x0018dee4: addu $s4, $s4, $s0
    s3 = s3 + 1;                                                // 0x0018dee8: addiu $s3, $s3, 1
label_0x18deec:
    v0 = *(int32_t*)((sp) + 0xa8);                              // 0x0018deec: lw $v0, 0xa8($sp)
    at = (v0 < s3) ? 1 : 0;                                     // 0x0018def0: slt $at, $v0, $s3
    if (at == 0) goto label_0x18dd6c;                           // 0x0018def4: beqz $at, 0x18dd6c
    v1 = s3 << 3;                                               // 0x0018def8: sll $v1, $s3, 3
    a0 = *(int32_t*)((sp) + 0xac);                              // 0x0018defc: lw $a0, 0xac($sp)
    func_0019ca80();  // 19ca80                                 // 0x0018df00: jal 0x19ca80
    a1 = fp;                                                    // 0x0018df04: move $a1, $fp
    v1 = *(int32_t*)((s6) + 0x20);                              // 0x0018df08: lw $v1, 0x20($s6)
    v0 = 0x14;                                                  // 0x0018df0c: addiu $v0, $zero, 0x14
    if (v1 == v0) goto label_0x18df20;                          // 0x0018df10: beq $v1, $v0, 0x18df20
    v0 = 0x13;                                                  // 0x0018df14: addiu $v0, $zero, 0x13
    if (v1 != v0) goto label_0x18dfd0;                          // 0x0018df18: bne $v1, $v0, 0x18dfd0
    /* nop */                                                   // 0x0018df1c: nop 
label_0x18df20:
    func_0019d130();  // 19d130                                 // 0x0018df20: jal 0x19d130
    /* nop */                                                   // 0x0018df24: nop 
    s7 = v0;                                                    // 0x0018df28: move $s7, $v0
    a0 = sp + 0xb0;                                             // 0x0018df2c: addiu $a0, $sp, 0xb0
    v0 = 0xffff << 16;                                          // 0x0018df30: lui $v0, 0xffff
    a1 = s5;                                                    // 0x0018df34: move $a1, $s5
    v1 = s7 & v0;                                               // 0x0018df38: and $v1, $s7, $v0
    v1 = (unsigned)v1 >> 0x10;                                  // 0x0018df3c: srl $v1, $v1, 0x10
    v0 = 0x28 << 16;                                            // 0x0018df40: lui $v0, 0x28
    a2 = v1 + -1;                                               // 0x0018df44: addiu $a2, $v1, -1
    v0 = 0x00285480;  // v0 + 0x5480                            // 0x0018df48: addiu $v0, $v0, 0x5480
    v1 = a2 << 3;                                               // 0x0018df4c: sll $v1, $a2, 3
    v1 = v1 - a2;                                               // 0x0018df50: subu $v1, $v1, $a2
    v1 = v1 << 3;                                               // 0x0018df54: sll $v1, $v1, 3
    func_001a5180();  // 1a5180                                 // 0x0018df58: jal 0x1a5180
    s0 = v0 + v1;                                               // 0x0018df5c: addu $s0, $v0, $v1
    a0 = sp + 0xb0;                                             // 0x0018df60: addiu $a0, $sp, 0xb0
    a1 = s7;                                                    // 0x0018df64: move $a1, $s7
    func_0019ceb0();  // 19ceb0                                 // 0x0018df68: jal 0x19ceb0
    a2 = fp;                                                    // 0x0018df6c: move $a2, $fp
    a0 = *(int32_t*)((s0) + 8);                                 // 0x0018df70: lw $a0, 8($s0)
    func_0018dab0();  // 18dab0                                 // 0x0018df74: jal 0x18dab0
    a1 = 2;                                                     // 0x0018df78: addiu $a1, $zero, 2
    *(uint32_t*)((s0) + 0x24) = v0;                             // 0x0018df7c: sw $v0, 0x24($s0)
    func_0018db00();  // 18db00                                 // 0x0018df80: jal 0x18db00
    a0 = *(int32_t*)((s0) + 0x24);                              // 0x0018df84: lw $a0, 0x24($s0)
    a0 = s5;                                                    // 0x0018df88: move $a0, $s5
    func_001a53b0();  // 1a53b0                                 // 0x0018df8c: jal 0x1a53b0
    s1 = v0;                                                    // 0x0018df90: move $s1, $v0
    a2 = *(int32_t*)((s0) + 8);                                 // 0x0018df94: lw $a2, 8($s0)
    a1 = v0;                                                    // 0x0018df98: move $a1, $v0
    func_0018da10();  // 18da10                                 // 0x0018df9c: jal 0x18da10
    a0 = s1;                                                    // 0x0018dfa0: move $a0, $s1
    v1 = *(int32_t*)((sp) + 0xc4);                              // 0x0018dfa4: lw $v1, 0xc4($sp)
    v0 = 4;                                                     // 0x0018dfa8: addiu $v0, $zero, 4
    if (v1 != v0) goto label_0x18dfc8;                          // 0x0018dfac: bne $v1, $v0, 0x18dfc8
    a1 = fp;                                                    // 0x0018dfb0: move $a1, $fp
    a1 = *(int16_t*)((s0) + 0x1a);                              // 0x0018dfb4: lh $a1, 0x1a($s0)
    a2 = *(int16_t*)((s0) + 0x1c);                              // 0x0018dfb8: lh $a2, 0x1c($s0)
    func_0018e010();  // 18e010                                 // 0x0018dfbc: jal 0x18e010
    a0 = s1;                                                    // 0x0018dfc0: move $a0, $s1
    a1 = fp;                                                    // 0x0018dfc4: move $a1, $fp
label_0x18dfc8:
    func_0019d020();  // 19d020                                 // 0x0018dfc8: jal 0x19d020
    a0 = s7;                                                    // 0x0018dfcc: move $a0, $s7
label_0x18dfd0:
    v0 = *(int32_t*)((sp) + 0xac);                              // 0x0018dfd0: lw $v0, 0xac($sp)
    v0 = v0 | s7;                                               // 0x0018dfd4: or $v0, $v0, $s7
label_0x18dfd8:
    ra = *(int64_t*)((sp) + 0x90);                              // 0x0018dfd8: ld $ra, 0x90($sp)
    fp = *(vec128_t*)((sp) + 0x80);                             // 0x0018dfdc: lq $fp, 0x80($sp)
    s7 = *(vec128_t*)((sp) + 0x70);                             // 0x0018dfe0: lq $s7, 0x70($sp)
    s6 = *(vec128_t*)((sp) + 0x60);                             // 0x0018dfe4: lq $s6, 0x60($sp)
    s5 = *(vec128_t*)((sp) + 0x50);                             // 0x0018dfe8: lq $s5, 0x50($sp)
    s4 = *(vec128_t*)((sp) + 0x40);                             // 0x0018dfec: lq $s4, 0x40($sp)
    s3 = *(vec128_t*)((sp) + 0x30);                             // 0x0018dff0: lq $s3, 0x30($sp)
    s2 = *(vec128_t*)((sp) + 0x20);                             // 0x0018dff4: lq $s2, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x0018dff8: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x0018dffc: lq $s0, 0($sp)
    return;                                                     // 0x0018e000: jr $ra
    sp = sp + 0x300;                                            // 0x0018e004: addiu $sp, $sp, 0x300
}