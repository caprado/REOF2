void func_0057a8e0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x80;                                            // 0x0057a8e0: addiu $sp, $sp, -0x80
    *(uint64_t*)((sp) + 0x70) = ra;                             // 0x0057a8e4: sd $ra, 0x70($sp)
    *(vec128_t*)((sp) + 0x60) = s5;                             // 0x0057a8e8: sq $s5, 0x60($sp)
    *(vec128_t*)((sp) + 0x50) = s4;                             // 0x0057a8ec: sq $s4, 0x50($sp)
    *(vec128_t*)((sp) + 0x40) = s3;                             // 0x0057a8f0: sq $s3, 0x40($sp)
    s4 = a0;                                                    // 0x0057a8f4: move $s4, $a0
    *(vec128_t*)((sp) + 0x30) = s2;                             // 0x0057a8f8: sq $s2, 0x30($sp)
    s3 = a1;                                                    // 0x0057a8fc: move $s3, $a1
    *(vec128_t*)((sp) + 0x20) = s1;                             // 0x0057a900: sq $s1, 0x20($sp)
    s2 = a2;                                                    // 0x0057a904: move $s2, $a2
    *(vec128_t*)((sp) + 0x10) = s0;                             // 0x0057a908: sq $s0, 0x10($sp)
    s1 = 0;                                                     // 0x0057a90c: move $s1, $zero
    *(float*)(sp) = FPU_F20;  // Store float                    // 0x0057a910: swc1 $f20, 0($sp)
    s0 = *(int32_t*)((a0) + 0x24);                              // 0x0057a914: lw $s0, 0x24($a0)
    if (s4 != 0) goto label_0x57a928;                           // 0x0057a918: bnez $s4, 0x57a928
    FPU_F20 = FPU_F12;                                          // 0x0057a91c: mov.s $f20, $f12
    goto label_0x57b024;                                        // 0x0057a920: b 0x57b024
    v0 = 0;                                                     // 0x0057a924: move $v0, $zero
label_0x57a928:
    v0 = *(uint8_t*)((s4) + 0xc44);                             // 0x0057a928: lbu $v0, 0xc44($s4)
    at = ((unsigned)v0 < (unsigned)0xa) ? 1 : 0;                // 0x0057a92c: sltiu $at, $v0, 0xa
    if (at == 0) goto label_0x57afe8;                           // 0x0057a930: beqz $at, 0x57afe8
    a1 = s0;                                                    // 0x0057a934: move $a1, $s0
    v1 = 0x75 << 16;                                            // 0x0057a938: lui $v1, 0x75
    v0 = v0 << 2;                                               // 0x0057a93c: sll $v0, $v0, 2
    v1 = 0x00751610;  // v1 + 0x1610                            // 0x0057a940: addiu $v1, $v1, 0x1610
    v0 = v0 + v1;                                               // 0x0057a944: addu $v0, $v0, $v1
    v0 = *(int32_t*)(v0);                                       // 0x0057a948: lw $v0, 0($v0)
    /* indirect jump via v0 (switch / jump table) */            // 0x0057a94c: jr $v0
    /* nop */                                                   // 0x0057a950: nop 
label_0x57a954:
    a1 = s0;                                                    // 0x0057a954: move $a1, $s0
    a2 = s3;                                                    // 0x0057a958: move $a2, $s3
    func_0057b050();  // 57b050                                 // 0x0057a95c: jal 0x57b050
    a3 = s2;                                                    // 0x0057a960: move $a3, $s2
    if (v0 == 0) goto label_0x57a974;                           // 0x0057a964: beqz $v0, 0x57a974
    s1 = 4;                                                     // 0x0057a968: addiu $s1, $zero, 4
    goto label_0x57b024;                                        // 0x0057a96c: b 0x57b024
    v0 = s1;                                                    // 0x0057a970: move $v0, $s1
label_0x57a974:
    FPU_F0 = *(float*)((s4) + 0xbec);  // Load float            // 0x0057a974: lwc1 $f0, 0xbec($s4)
    FPU_cond = (FPU_F0 <= FPU_F20);                             // 0x0057a978: c.le.s $f0, $f20
    if (FPU_cond) goto label_0x57a98c;                          // 0x0057a97c: bc1t 0x57a98c
    s1 = 3;                                                     // 0x0057a980: addiu $s1, $zero, 3
    goto label_0x57b020;                                        // 0x0057a984: b 0x57b020
    s1 = 1;                                                     // 0x0057a988: addiu $s1, $zero, 1
label_0x57a98c:
    goto label_0x57b020;                                        // 0x0057a98c: b 0x57b020
    /* nop */                                                   // 0x0057a990: nop 
label_0x57a994:
    FPU_F1 = *(float*)((s4) + 0xbec);  // Load float            // 0x0057a994: lwc1 $f1, 0xbec($s4)
    v0 = 0x43fa << 16;                                          // 0x0057a998: lui $v0, 0x43fa
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x0057a99c: mtc1 $v0, $f0
    /* nop */                                                   // 0x0057a9a0: nop 
    FPU_cond = (FPU_F1 <= FPU_F0);                              // 0x0057a9a4: c.le.s $f1, $f0
    if (FPU_cond) goto label_0x57a9b8;                          // 0x0057a9a8: bc1t 0x57a9b8
    a0 = 1;                                                     // 0x0057a9ac: addiu $a0, $zero, 1
    goto label_0x57b020;                                        // 0x0057a9b0: b 0x57b020
    s1 = 1;                                                     // 0x0057a9b4: addiu $s1, $zero, 1
label_0x57a9b8:
    func_001ae5c0();  // 1ae5c0                                 // 0x0057a9b8: jal 0x1ae5c0
    /* nop */                                                   // 0x0057a9bc: nop 
    v0 = v0 & 0xffff;                                           // 0x0057a9c0: andi $v0, $v0, 0xffff
    v0 = v0 & 1;                                                // 0x0057a9c4: andi $v0, $v0, 1
    if (v0 == 0) goto label_0x57aa10;                           // 0x0057a9c8: beqz $v0, 0x57aa10
    a2 = s3;                                                    // 0x0057a9cc: move $a2, $s3
    a0 = s4;                                                    // 0x0057a9d0: move $a0, $s4
    a1 = s0;                                                    // 0x0057a9d4: move $a1, $s0
    a3 = s2;                                                    // 0x0057a9d8: move $a3, $s2
    func_0057b050();  // 57b050                                 // 0x0057a9dc: jal 0x57b050
    FPU_F12 = FPU_F20;                                          // 0x0057a9e0: mov.s $f12, $f20
    if (v0 == 0) goto label_0x57aa10;                           // 0x0057a9e4: beqz $v0, 0x57aa10
    FPU_F12 = FPU_F20;                                          // 0x0057a9e8: mov.s $f12, $f20
    a3 = s2;                                                    // 0x0057a9ec: move $a3, $s2
    a0 = s0;                                                    // 0x0057a9f0: move $a0, $s0
    a1 = s4;                                                    // 0x0057a9f4: move $a1, $s4
    func_00611720();  // 611720                                 // 0x0057a9f8: jal 0x611720
    a2 = 0 | 0x8000;                                            // 0x0057a9fc: ori $a2, $zero, 0x8000
    if (v0 == 0) goto label_0x57aa10;                           // 0x0057aa00: beqz $v0, 0x57aa10
    s1 = 4;                                                     // 0x0057aa04: addiu $s1, $zero, 4
    goto label_0x57b020;                                        // 0x0057aa08: b 0x57b020
    /* nop */                                                   // 0x0057aa0c: nop 
label_0x57aa10:
    FPU_F1 = *(float*)((s4) + 0xbec);  // Load float            // 0x0057aa10: lwc1 $f1, 0xbec($s4)
    FPU_F0 = *(float*)((s4) + 0xc58);  // Load float            // 0x0057aa14: lwc1 $f0, 0xc58($s4)
    FPU_cond = (FPU_F1 < FPU_F0);                               // 0x0057aa18: c.lt.s $f1, $f0
    if (!FPU_cond) goto label_0x57aa44;                         // 0x0057aa1c: bc1f 0x57aa44
    s1 = 3;                                                     // 0x0057aa20: addiu $s1, $zero, 3
    v0 = *(uint8_t*)((s0) + 0x54b);                             // 0x0057aa24: lbu $v0, 0x54b($s0)
    if (v0 <= 0) goto label_0x57aa40;                           // 0x0057aa28: blez $v0, 0x57aa40
    at = (v0 < 4) ? 1 : 0;                                      // 0x0057aa2c: slti $at, $v0, 4
    if (at == 0) goto label_0x57aa40;                           // 0x0057aa30: beqz $at, 0x57aa40
    s1 = 2;                                                     // 0x0057aa34: addiu $s1, $zero, 2
    goto label_0x57b020;                                        // 0x0057aa38: b 0x57b020
    /* nop */                                                   // 0x0057aa3c: nop 
label_0x57aa40:
    s1 = 3;                                                     // 0x0057aa40: addiu $s1, $zero, 3
label_0x57aa44:
    goto label_0x57b020;                                        // 0x0057aa44: b 0x57b020
    /* nop */                                                   // 0x0057aa48: nop 
label_0x57aa4c:
    FPU_F1 = *(float*)((s4) + 0xbec);  // Load float            // 0x0057aa4c: lwc1 $f1, 0xbec($s4)
    v0 = 0x43fa << 16;                                          // 0x0057aa50: lui $v0, 0x43fa
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x0057aa54: mtc1 $v0, $f0
    /* nop */                                                   // 0x0057aa58: nop 
    FPU_cond = (FPU_F1 <= FPU_F0);                              // 0x0057aa5c: c.le.s $f1, $f0
    if (FPU_cond) goto label_0x57aa70;                          // 0x0057aa60: bc1t 0x57aa70
    a0 = 1;                                                     // 0x0057aa64: addiu $a0, $zero, 1
    goto label_0x57b020;                                        // 0x0057aa68: b 0x57b020
    s1 = 1;                                                     // 0x0057aa6c: addiu $s1, $zero, 1
label_0x57aa70:
    func_001ae5c0();  // 1ae5c0                                 // 0x0057aa70: jal 0x1ae5c0
    /* nop */                                                   // 0x0057aa74: nop 
    v0 = v0 & 0xffff;                                           // 0x0057aa78: andi $v0, $v0, 0xffff
    v0 = v0 & 1;                                                // 0x0057aa7c: andi $v0, $v0, 1
    if (v0 == 0) goto label_0x57aae0;                           // 0x0057aa80: beqz $v0, 0x57aae0
    a2 = s3;                                                    // 0x0057aa84: move $a2, $s3
    a0 = s4;                                                    // 0x0057aa88: move $a0, $s4
    a1 = s0;                                                    // 0x0057aa8c: move $a1, $s0
    a3 = s2;                                                    // 0x0057aa90: move $a3, $s2
    func_0057b050();  // 57b050                                 // 0x0057aa94: jal 0x57b050
    FPU_F12 = FPU_F20;                                          // 0x0057aa98: mov.s $f12, $f20
    if (v0 == 0) goto label_0x57aae0;                           // 0x0057aa9c: beqz $v0, 0x57aae0
    /* nop */                                                   // 0x0057aaa0: nop 
    v1 = *(uint8_t*)((s0) + 0xbb2);                             // 0x0057aaa4: lbu $v1, 0xbb2($s0)
    v0 = 2;                                                     // 0x0057aaa8: addiu $v0, $zero, 2
    if (v1 == v0) goto label_0x57aad8;                          // 0x0057aaac: beq $v1, $v0, 0x57aad8
    s1 = 4;                                                     // 0x0057aab0: addiu $s1, $zero, 4
    FPU_F12 = FPU_F20;                                          // 0x0057aab4: mov.s $f12, $f20
    a3 = s2;                                                    // 0x0057aab8: move $a3, $s2
    a0 = s0;                                                    // 0x0057aabc: move $a0, $s0
    a1 = s4;                                                    // 0x0057aac0: move $a1, $s4
    func_00611720();  // 611720                                 // 0x0057aac4: jal 0x611720
    a2 = 0 | 0x8000;                                            // 0x0057aac8: ori $a2, $zero, 0x8000
    if (v0 == 0) goto label_0x57aae0;                           // 0x0057aacc: beqz $v0, 0x57aae0
    /* nop */                                                   // 0x0057aad0: nop 
    s1 = 4;                                                     // 0x0057aad4: addiu $s1, $zero, 4
label_0x57aad8:
    goto label_0x57b020;                                        // 0x0057aad8: b 0x57b020
    /* nop */                                                   // 0x0057aadc: nop 
label_0x57aae0:
    FPU_F1 = *(float*)((s4) + 0xbec);  // Load float            // 0x0057aae0: lwc1 $f1, 0xbec($s4)
    FPU_F0 = *(float*)((s4) + 0xc58);  // Load float            // 0x0057aae4: lwc1 $f0, 0xc58($s4)
    FPU_cond = (FPU_F1 < FPU_F0);                               // 0x0057aae8: c.lt.s $f1, $f0
    if (!FPU_cond) goto label_0x57ab14;                         // 0x0057aaec: bc1f 0x57ab14
    s1 = 3;                                                     // 0x0057aaf0: addiu $s1, $zero, 3
    v0 = *(uint8_t*)((s0) + 0x54b);                             // 0x0057aaf4: lbu $v0, 0x54b($s0)
    if (v0 <= 0) goto label_0x57ab10;                           // 0x0057aaf8: blez $v0, 0x57ab10
    at = (v0 < 4) ? 1 : 0;                                      // 0x0057aafc: slti $at, $v0, 4
    if (at == 0) goto label_0x57ab10;                           // 0x0057ab00: beqz $at, 0x57ab10
    s1 = 2;                                                     // 0x0057ab04: addiu $s1, $zero, 2
    goto label_0x57b020;                                        // 0x0057ab08: b 0x57b020
    /* nop */                                                   // 0x0057ab0c: nop 
label_0x57ab10:
    s1 = 3;                                                     // 0x0057ab10: addiu $s1, $zero, 3
label_0x57ab14:
    goto label_0x57b020;                                        // 0x0057ab14: b 0x57b020
    /* nop */                                                   // 0x0057ab18: nop 
label_0x57ab1c:
    func_001ae5c0();  // 1ae5c0                                 // 0x0057ab1c: jal 0x1ae5c0
    a0 = 1;                                                     // 0x0057ab20: addiu $a0, $zero, 1
    v1 = v0 & 0xffff;                                           // 0x0057ab24: andi $v1, $v0, 0xffff
    a0 = 1;                                                     // 0x0057ab28: addiu $a0, $zero, 1
    v0 = 0xa;                                                   // 0x0057ab2c: addiu $v0, $zero, 0xa
    lo = v1 / v0; hi = v1 % v0;                                 // 0x0057ab30: div $zero, $v1, $v0
    /* nop */                                                   // 0x0057ab34: nop 
    /* nop */                                                   // 0x0057ab38: nop 
    v0 = hi;                                                    // 0x0057ab3c: mfhi $v0
    func_001ae5c0();  // 1ae5c0                                 // 0x0057ab40: jal 0x1ae5c0
    s5 = v0 & 0xffff;                                           // 0x0057ab44: andi $s5, $v0, 0xffff
    v0 = v0 & 0xffff;                                           // 0x0057ab48: andi $v0, $v0, 0xffff
    a1 = s0;                                                    // 0x0057ab4c: move $a1, $s0
    v0 = v0 & 3;                                                // 0x0057ab50: andi $v0, $v0, 3
    a2 = s3;                                                    // 0x0057ab54: move $a2, $s3
    v0 = v0 + 3;                                                // 0x0057ab58: addiu $v0, $v0, 3
    a3 = s2;                                                    // 0x0057ab5c: move $a3, $s2
    FPU_F12 = FPU_F20;                                          // 0x0057ab60: mov.s $f12, $f20
    a0 = s4;                                                    // 0x0057ab64: move $a0, $s4
    func_0057b050();  // 57b050                                 // 0x0057ab68: jal 0x57b050
    s0 = v0 & 0xffff;                                           // 0x0057ab6c: andi $s0, $v0, 0xffff
    if (v0 == 0) goto label_0x57ab80;                           // 0x0057ab70: beqz $v0, 0x57ab80
    /* nop */                                                   // 0x0057ab74: nop 
    goto label_0x57b020;                                        // 0x0057ab78: b 0x57b020
    s1 = 4;                                                     // 0x0057ab7c: addiu $s1, $zero, 4
label_0x57ab80:
    v1 = *(uint8_t*)((s4) + 8);                                 // 0x0057ab80: lbu $v1, 8($s4)
    v0 = 3;                                                     // 0x0057ab84: addiu $v0, $zero, 3
    if (v1 == v0) goto label_0x57ab98;                          // 0x0057ab88: beq $v1, $v0, 0x57ab98
    v0 = 4;                                                     // 0x0057ab8c: addiu $v0, $zero, 4
    if (v1 != v0) goto label_0x57b020;                          // 0x0057ab90: bne $v1, $v0, 0x57b020
    /* nop */                                                   // 0x0057ab94: nop 
label_0x57ab98:
    v1 = s5 & 0xffff;                                           // 0x0057ab98: andi $v1, $s5, 0xffff
    v0 = s0 & 0xffff;                                           // 0x0057ab9c: andi $v0, $s0, 0xffff
    at = (v1 < v0) ? 1 : 0;                                     // 0x0057aba0: slt $at, $v1, $v0
    if (at == 0) goto label_0x57b020;                           // 0x0057aba4: beqz $at, 0x57b020
    /* nop */                                                   // 0x0057aba8: nop 
    goto label_0x57b020;                                        // 0x0057abac: b 0x57b020
    s1 = 2;                                                     // 0x0057abb0: addiu $s1, $zero, 2
label_0x57abb4:
    func_001ae5c0();  // 1ae5c0                                 // 0x0057abb4: jal 0x1ae5c0
    a0 = 1;                                                     // 0x0057abb8: addiu $a0, $zero, 1
    v1 = v0 & 0xffff;                                           // 0x0057abbc: andi $v1, $v0, 0xffff
    a0 = 1;                                                     // 0x0057abc0: addiu $a0, $zero, 1
    v0 = 0xa;                                                   // 0x0057abc4: addiu $v0, $zero, 0xa
    lo = v1 / v0; hi = v1 % v0;                                 // 0x0057abc8: div $zero, $v1, $v0
    /* nop */                                                   // 0x0057abcc: nop 
    /* nop */                                                   // 0x0057abd0: nop 
    v0 = hi;                                                    // 0x0057abd4: mfhi $v0
    func_001ae5c0();  // 1ae5c0                                 // 0x0057abd8: jal 0x1ae5c0
    s5 = v0 & 0xffff;                                           // 0x0057abdc: andi $s5, $v0, 0xffff
    FPU_F1 = *(float*)((s4) + 0xbec);  // Load float            // 0x0057abe0: lwc1 $f1, 0xbec($s4)
    v0 = v0 & 0xffff;                                           // 0x0057abe4: andi $v0, $v0, 0xffff
    v1 = v0 & 3;                                                // 0x0057abe8: andi $v1, $v0, 3
    v0 = 0x43fa << 16;                                          // 0x0057abec: lui $v0, 0x43fa
    v1 = v1 + 3;                                                // 0x0057abf0: addiu $v1, $v1, 3
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x0057abf4: mtc1 $v0, $f0
    /* nop */                                                   // 0x0057abf8: nop 
    FPU_cond = (FPU_F1 <= FPU_F0);                              // 0x0057abfc: c.le.s $f1, $f0
    if (FPU_cond) goto label_0x57ac10;                          // 0x0057ac00: bc1t 0x57ac10
    s1 = v1 & 0xffff;                                           // 0x0057ac04: andi $s1, $v1, 0xffff
    goto label_0x57b020;                                        // 0x0057ac08: b 0x57b020
    s1 = 1;                                                     // 0x0057ac0c: addiu $s1, $zero, 1
label_0x57ac10:
    a1 = s0;                                                    // 0x0057ac10: move $a1, $s0
    a2 = s3;                                                    // 0x0057ac14: move $a2, $s3
    FPU_F12 = FPU_F20;                                          // 0x0057ac18: mov.s $f12, $f20
    a3 = s2;                                                    // 0x0057ac1c: move $a3, $s2
    func_0057b050();  // 57b050                                 // 0x0057ac20: jal 0x57b050
    a0 = s4;                                                    // 0x0057ac24: move $a0, $s4
    if (v0 == 0) goto label_0x57ac38;                           // 0x0057ac28: beqz $v0, 0x57ac38
    /* nop */                                                   // 0x0057ac2c: nop 
    goto label_0x57b020;                                        // 0x0057ac30: b 0x57b020
    s1 = 4;                                                     // 0x0057ac34: addiu $s1, $zero, 4
label_0x57ac38:
    v1 = *(uint8_t*)((s4) + 8);                                 // 0x0057ac38: lbu $v1, 8($s4)
    v0 = 3;                                                     // 0x0057ac3c: addiu $v0, $zero, 3
    if (v1 == v0) goto label_0x57ac50;                          // 0x0057ac40: beq $v1, $v0, 0x57ac50
    v0 = 4;                                                     // 0x0057ac44: addiu $v0, $zero, 4
    if (v1 != v0) goto label_0x57ac6c;                          // 0x0057ac48: bne $v1, $v0, 0x57ac6c
    /* nop */                                                   // 0x0057ac4c: nop 
label_0x57ac50:
    v1 = s5 & 0xffff;                                           // 0x0057ac50: andi $v1, $s5, 0xffff
    v0 = s1 & 0xffff;                                           // 0x0057ac54: andi $v0, $s1, 0xffff
    at = (v1 < v0) ? 1 : 0;                                     // 0x0057ac58: slt $at, $v1, $v0
    if (at == 0) goto label_0x57ac6c;                           // 0x0057ac5c: beqz $at, 0x57ac6c
    /* nop */                                                   // 0x0057ac60: nop 
    goto label_0x57b020;                                        // 0x0057ac64: b 0x57b020
    s1 = 2;                                                     // 0x0057ac68: addiu $s1, $zero, 2
label_0x57ac6c:
    goto label_0x57b020;                                        // 0x0057ac6c: b 0x57b020
    s1 = 3;                                                     // 0x0057ac70: addiu $s1, $zero, 3
label_0x57ac74:
    func_001ae5c0();  // 1ae5c0                                 // 0x0057ac74: jal 0x1ae5c0
    a0 = 1;                                                     // 0x0057ac78: addiu $a0, $zero, 1
    v1 = v0 & 0xffff;                                           // 0x0057ac7c: andi $v1, $v0, 0xffff
    a0 = 1;                                                     // 0x0057ac80: addiu $a0, $zero, 1
    v0 = 0xa;                                                   // 0x0057ac84: addiu $v0, $zero, 0xa
    lo = v1 / v0; hi = v1 % v0;                                 // 0x0057ac88: div $zero, $v1, $v0
    /* nop */                                                   // 0x0057ac8c: nop 
    /* nop */                                                   // 0x0057ac90: nop 
    v0 = hi;                                                    // 0x0057ac94: mfhi $v0
    func_001ae5c0();  // 1ae5c0                                 // 0x0057ac98: jal 0x1ae5c0
    s5 = v0 & 0xffff;                                           // 0x0057ac9c: andi $s5, $v0, 0xffff
    v0 = v0 & 0xffff;                                           // 0x0057aca0: andi $v0, $v0, 0xffff
    a1 = s0;                                                    // 0x0057aca4: move $a1, $s0
    v0 = v0 & 3;                                                // 0x0057aca8: andi $v0, $v0, 3
    a2 = s3;                                                    // 0x0057acac: move $a2, $s3
    v0 = v0 + 3;                                                // 0x0057acb0: addiu $v0, $v0, 3
    a3 = s2;                                                    // 0x0057acb4: move $a3, $s2
    FPU_F12 = FPU_F20;                                          // 0x0057acb8: mov.s $f12, $f20
    a0 = s4;                                                    // 0x0057acbc: move $a0, $s4
    func_0057b050();  // 57b050                                 // 0x0057acc0: jal 0x57b050
    s0 = v0 & 0xffff;                                           // 0x0057acc4: andi $s0, $v0, 0xffff
    if (v0 == 0) goto label_0x57acd8;                           // 0x0057acc8: beqz $v0, 0x57acd8
    /* nop */                                                   // 0x0057accc: nop 
    goto label_0x57b020;                                        // 0x0057acd0: b 0x57b020
    s1 = 4;                                                     // 0x0057acd4: addiu $s1, $zero, 4
label_0x57acd8:
    v1 = *(uint8_t*)((s4) + 8);                                 // 0x0057acd8: lbu $v1, 8($s4)
    v0 = 3;                                                     // 0x0057acdc: addiu $v0, $zero, 3
    if (v1 == v0) goto label_0x57acf0;                          // 0x0057ace0: beq $v1, $v0, 0x57acf0
    v0 = 4;                                                     // 0x0057ace4: addiu $v0, $zero, 4
    if (v1 != v0) goto label_0x57b020;                          // 0x0057ace8: bne $v1, $v0, 0x57b020
    /* nop */                                                   // 0x0057acec: nop 
label_0x57acf0:
    v1 = s5 & 0xffff;                                           // 0x0057acf0: andi $v1, $s5, 0xffff
    v0 = s0 & 0xffff;                                           // 0x0057acf4: andi $v0, $s0, 0xffff
    at = (v1 < v0) ? 1 : 0;                                     // 0x0057acf8: slt $at, $v1, $v0
    if (at == 0) goto label_0x57b020;                           // 0x0057acfc: beqz $at, 0x57b020
    /* nop */                                                   // 0x0057ad00: nop 
    goto label_0x57b020;                                        // 0x0057ad04: b 0x57b020
    s1 = 2;                                                     // 0x0057ad08: addiu $s1, $zero, 2
label_0x57ad0c:
    FPU_F1 = *(float*)((s4) + 0xbec);  // Load float            // 0x0057ad0c: lwc1 $f1, 0xbec($s4)
    v0 = 0x43fa << 16;                                          // 0x0057ad10: lui $v0, 0x43fa
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x0057ad14: mtc1 $v0, $f0
    /* nop */                                                   // 0x0057ad18: nop 
    FPU_cond = (FPU_F1 <= FPU_F0);                              // 0x0057ad1c: c.le.s $f1, $f0
    if (FPU_cond) goto label_0x57ad30;                          // 0x0057ad20: bc1t 0x57ad30
    a0 = 1;                                                     // 0x0057ad24: addiu $a0, $zero, 1
    goto label_0x57b020;                                        // 0x0057ad28: b 0x57b020
    s1 = 1;                                                     // 0x0057ad2c: addiu $s1, $zero, 1
label_0x57ad30:
    func_001ae5c0();  // 1ae5c0                                 // 0x0057ad30: jal 0x1ae5c0
    /* nop */                                                   // 0x0057ad34: nop 
    v0 = v0 & 0xffff;                                           // 0x0057ad38: andi $v0, $v0, 0xffff
    v0 = v0 & 1;                                                // 0x0057ad3c: andi $v0, $v0, 1
    if (v0 == 0) goto label_0x57ad88;                           // 0x0057ad40: beqz $v0, 0x57ad88
    a2 = s3;                                                    // 0x0057ad44: move $a2, $s3
    a0 = s4;                                                    // 0x0057ad48: move $a0, $s4
    a1 = s0;                                                    // 0x0057ad4c: move $a1, $s0
    a3 = s2;                                                    // 0x0057ad50: move $a3, $s2
    func_0057b050();  // 57b050                                 // 0x0057ad54: jal 0x57b050
    FPU_F12 = FPU_F20;                                          // 0x0057ad58: mov.s $f12, $f20
    if (v0 == 0) goto label_0x57ad88;                           // 0x0057ad5c: beqz $v0, 0x57ad88
    FPU_F12 = FPU_F20;                                          // 0x0057ad60: mov.s $f12, $f20
    a3 = s2;                                                    // 0x0057ad64: move $a3, $s2
    a0 = s0;                                                    // 0x0057ad68: move $a0, $s0
    a1 = s4;                                                    // 0x0057ad6c: move $a1, $s4
    func_00611720();  // 611720                                 // 0x0057ad70: jal 0x611720
    a2 = 0 | 0x8000;                                            // 0x0057ad74: ori $a2, $zero, 0x8000
    if (v0 == 0) goto label_0x57ad88;                           // 0x0057ad78: beqz $v0, 0x57ad88
    s1 = 4;                                                     // 0x0057ad7c: addiu $s1, $zero, 4
    goto label_0x57b020;                                        // 0x0057ad80: b 0x57b020
    /* nop */                                                   // 0x0057ad84: nop 
label_0x57ad88:
    FPU_F1 = *(float*)((s4) + 0xbec);  // Load float            // 0x0057ad88: lwc1 $f1, 0xbec($s4)
    FPU_F0 = *(float*)((s4) + 0xc58);  // Load float            // 0x0057ad8c: lwc1 $f0, 0xc58($s4)
    FPU_cond = (FPU_F1 < FPU_F0);                               // 0x0057ad90: c.lt.s $f1, $f0
    if (!FPU_cond) goto label_0x57adb8;                         // 0x0057ad94: bc1f 0x57adb8
    /* nop */                                                   // 0x0057ad98: nop 
    v0 = *(uint8_t*)((s0) + 0x54b);                             // 0x0057ad9c: lbu $v0, 0x54b($s0)
    if (v0 <= 0) goto label_0x57adb8;                           // 0x0057ada0: blez $v0, 0x57adb8
    at = (v0 < 4) ? 1 : 0;                                      // 0x0057ada4: slti $at, $v0, 4
    if (at == 0) goto label_0x57adb8;                           // 0x0057ada8: beqz $at, 0x57adb8
    s1 = 2;                                                     // 0x0057adac: addiu $s1, $zero, 2
    goto label_0x57b020;                                        // 0x0057adb0: b 0x57b020
    /* nop */                                                   // 0x0057adb4: nop 
label_0x57adb8:
    v1 = *(uint8_t*)((s0) + 0x54b);                             // 0x0057adb8: lbu $v1, 0x54b($s0)
    v0 = 0x80;                                                  // 0x0057adbc: addiu $v0, $zero, 0x80
    if (v1 != v0) goto label_0x57add0;                          // 0x0057adc0: bne $v1, $v0, 0x57add0
    s1 = 3;                                                     // 0x0057adc4: addiu $s1, $zero, 3
    goto label_0x57b020;                                        // 0x0057adc8: b 0x57b020
    s1 = 5;                                                     // 0x0057adcc: addiu $s1, $zero, 5
label_0x57add0:
    goto label_0x57b020;                                        // 0x0057add0: b 0x57b020
    /* nop */                                                   // 0x0057add4: nop 
label_0x57add8:
    FPU_F1 = *(float*)((s4) + 0xbec);  // Load float            // 0x0057add8: lwc1 $f1, 0xbec($s4)
    v0 = 0x43fa << 16;                                          // 0x0057addc: lui $v0, 0x43fa
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x0057ade0: mtc1 $v0, $f0
    /* nop */                                                   // 0x0057ade4: nop 
    FPU_cond = (FPU_F1 <= FPU_F0);                              // 0x0057ade8: c.le.s $f1, $f0
    if (FPU_cond) goto label_0x57adfc;                          // 0x0057adec: bc1t 0x57adfc
    a0 = 1;                                                     // 0x0057adf0: addiu $a0, $zero, 1
    goto label_0x57b020;                                        // 0x0057adf4: b 0x57b020
    s1 = 1;                                                     // 0x0057adf8: addiu $s1, $zero, 1
label_0x57adfc:
    func_001ae5c0();  // 1ae5c0                                 // 0x0057adfc: jal 0x1ae5c0
    /* nop */                                                   // 0x0057ae00: nop 
    v0 = v0 & 0xffff;                                           // 0x0057ae04: andi $v0, $v0, 0xffff
    v0 = v0 & 1;                                                // 0x0057ae08: andi $v0, $v0, 1
    if (v0 == 0) goto label_0x57ae6c;                           // 0x0057ae0c: beqz $v0, 0x57ae6c
    a2 = s3;                                                    // 0x0057ae10: move $a2, $s3
    a0 = s4;                                                    // 0x0057ae14: move $a0, $s4
    a1 = s0;                                                    // 0x0057ae18: move $a1, $s0
    a3 = s2;                                                    // 0x0057ae1c: move $a3, $s2
    func_0057b050();  // 57b050                                 // 0x0057ae20: jal 0x57b050
    FPU_F12 = FPU_F20;                                          // 0x0057ae24: mov.s $f12, $f20
    if (v0 == 0) goto label_0x57ae6c;                           // 0x0057ae28: beqz $v0, 0x57ae6c
    /* nop */                                                   // 0x0057ae2c: nop 
    v1 = *(uint8_t*)((s0) + 0xbb2);                             // 0x0057ae30: lbu $v1, 0xbb2($s0)
    v0 = 2;                                                     // 0x0057ae34: addiu $v0, $zero, 2
    if (v1 == v0) goto label_0x57ae64;                          // 0x0057ae38: beq $v1, $v0, 0x57ae64
    s1 = 4;                                                     // 0x0057ae3c: addiu $s1, $zero, 4
    FPU_F12 = FPU_F20;                                          // 0x0057ae40: mov.s $f12, $f20
    a3 = s2;                                                    // 0x0057ae44: move $a3, $s2
    a0 = s0;                                                    // 0x0057ae48: move $a0, $s0
    a1 = s4;                                                    // 0x0057ae4c: move $a1, $s4
    func_00611720();  // 611720                                 // 0x0057ae50: jal 0x611720
    a2 = 0 | 0x8000;                                            // 0x0057ae54: ori $a2, $zero, 0x8000
    if (v0 == 0) goto label_0x57ae6c;                           // 0x0057ae58: beqz $v0, 0x57ae6c
    /* nop */                                                   // 0x0057ae5c: nop 
    s1 = 4;                                                     // 0x0057ae60: addiu $s1, $zero, 4
label_0x57ae64:
    goto label_0x57b020;                                        // 0x0057ae64: b 0x57b020
    /* nop */                                                   // 0x0057ae68: nop 
label_0x57ae6c:
    FPU_F1 = *(float*)((s4) + 0xbec);  // Load float            // 0x0057ae6c: lwc1 $f1, 0xbec($s4)
    FPU_F0 = *(float*)((s4) + 0xc58);  // Load float            // 0x0057ae70: lwc1 $f0, 0xc58($s4)
    FPU_cond = (FPU_F1 < FPU_F0);                               // 0x0057ae74: c.lt.s $f1, $f0
    if (!FPU_cond) goto label_0x57ae9c;                         // 0x0057ae78: bc1f 0x57ae9c
    /* nop */                                                   // 0x0057ae7c: nop 
    v0 = *(uint8_t*)((s0) + 0x54b);                             // 0x0057ae80: lbu $v0, 0x54b($s0)
    if (v0 <= 0) goto label_0x57ae9c;                           // 0x0057ae84: blez $v0, 0x57ae9c
    at = (v0 < 4) ? 1 : 0;                                      // 0x0057ae88: slti $at, $v0, 4
    if (at == 0) goto label_0x57ae9c;                           // 0x0057ae8c: beqz $at, 0x57ae9c
    s1 = 2;                                                     // 0x0057ae90: addiu $s1, $zero, 2
    goto label_0x57b020;                                        // 0x0057ae94: b 0x57b020
    /* nop */                                                   // 0x0057ae98: nop 
label_0x57ae9c:
    v1 = *(uint8_t*)((s0) + 0x54b);                             // 0x0057ae9c: lbu $v1, 0x54b($s0)
    v0 = 0x80;                                                  // 0x0057aea0: addiu $v0, $zero, 0x80
    if (v1 != v0) goto label_0x57aeb4;                          // 0x0057aea4: bne $v1, $v0, 0x57aeb4
    s1 = 3;                                                     // 0x0057aea8: addiu $s1, $zero, 3
    goto label_0x57b020;                                        // 0x0057aeac: b 0x57b020
    s1 = 5;                                                     // 0x0057aeb0: addiu $s1, $zero, 5
label_0x57aeb4:
    goto label_0x57b020;                                        // 0x0057aeb4: b 0x57b020
    /* nop */                                                   // 0x0057aeb8: nop 
label_0x57aebc:
    v0 = 0x3f00 << 16;                                          // 0x0057aebc: lui $v0, 0x3f00
    v1 = *(int16_t*)((s0) + 0x540);                             // 0x0057aec0: lh $v1, 0x540($s0)
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x0057aec4: mtc1 $v0, $f0
    v0 = *(int16_t*)((s0) + 0x542);                             // 0x0057aec8: lh $v0, 0x542($s0)
    FPU_F2 = v1;  // move to FPU (bit copy)                     // 0x0057aecc: mtc1 $v1, $f2
    /* nop */                                                   // 0x0057aed0: nop 
    FPU_F2 = (float)(int32_t)FPU_F2;  // int -> float           // 0x0057aed4: cvt.s.w $f2, $f2
    FPU_F1 = v0;  // move to FPU (bit copy)                     // 0x0057aed8: mtc1 $v0, $f1
    /* nop */                                                   // 0x0057aedc: nop 
    FPU_F1 = (float)(int32_t)FPU_F1;  // int -> float           // 0x0057aee0: cvt.s.w $f1, $f1
    FPU_F0 = FPU_F0 * FPU_F1;                                   // 0x0057aee4: mul.s $f0, $f0, $f1
    FPU_cond = (FPU_F2 < FPU_F0);                               // 0x0057aee8: c.lt.s $f2, $f0
    if (!FPU_cond) goto label_0x57af6c;                         // 0x0057aeec: bc1f 0x57af6c
    a0 = 1;                                                     // 0x0057aef0: addiu $a0, $zero, 1
    func_001ae5c0();  // 1ae5c0                                 // 0x0057aef4: jal 0x1ae5c0
    /* nop */                                                   // 0x0057aef8: nop 
    v0 = v0 & 0xffff;                                           // 0x0057aefc: andi $v0, $v0, 0xffff
    v0 = v0 & 1;                                                // 0x0057af00: andi $v0, $v0, 1
    if (v0 == 0) goto label_0x57af4c;                           // 0x0057af04: beqz $v0, 0x57af4c
    a2 = s3;                                                    // 0x0057af08: move $a2, $s3
    a0 = s4;                                                    // 0x0057af0c: move $a0, $s4
    a1 = s0;                                                    // 0x0057af10: move $a1, $s0
    a3 = s2;                                                    // 0x0057af14: move $a3, $s2
    func_0057b050();  // 57b050                                 // 0x0057af18: jal 0x57b050
    FPU_F12 = FPU_F20;                                          // 0x0057af1c: mov.s $f12, $f20
    if (v0 == 0) goto label_0x57af4c;                           // 0x0057af20: beqz $v0, 0x57af4c
    a1 = s4;                                                    // 0x0057af24: move $a1, $s4
    a3 = s2;                                                    // 0x0057af28: move $a3, $s2
    FPU_F12 = FPU_F20;                                          // 0x0057af2c: mov.s $f12, $f20
    a0 = s0;                                                    // 0x0057af30: move $a0, $s0
    func_00611720();  // 611720                                 // 0x0057af34: jal 0x611720
    a2 = 0 | 0x8000;                                            // 0x0057af38: ori $a2, $zero, 0x8000
    if (v0 == 0) goto label_0x57af4c;                           // 0x0057af3c: beqz $v0, 0x57af4c
    s1 = 4;                                                     // 0x0057af40: addiu $s1, $zero, 4
    goto label_0x57b020;                                        // 0x0057af44: b 0x57b020
    /* nop */                                                   // 0x0057af48: nop 
label_0x57af4c:
    v1 = *(uint8_t*)((s0) + 0x54b);                             // 0x0057af4c: lbu $v1, 0x54b($s0)
    v0 = 0x80;                                                  // 0x0057af50: addiu $v0, $zero, 0x80
    if (v1 != v0) goto label_0x57af64;                          // 0x0057af54: bne $v1, $v0, 0x57af64
    s1 = 3;                                                     // 0x0057af58: addiu $s1, $zero, 3
    goto label_0x57b020;                                        // 0x0057af5c: b 0x57b020
    s1 = 5;                                                     // 0x0057af60: addiu $s1, $zero, 5
label_0x57af64:
    goto label_0x57b020;                                        // 0x0057af64: b 0x57b020
    /* nop */                                                   // 0x0057af68: nop 
label_0x57af6c:
    FPU_F1 = *(float*)((s4) + 0xbec);  // Load float            // 0x0057af6c: lwc1 $f1, 0xbec($s4)
    v0 = 0x43fa << 16;                                          // 0x0057af70: lui $v0, 0x43fa
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x0057af74: mtc1 $v0, $f0
    /* nop */                                                   // 0x0057af78: nop 
    FPU_cond = (FPU_F1 <= FPU_F0);                              // 0x0057af7c: c.le.s $f1, $f0
    if (FPU_cond) goto label_0x57af90;                          // 0x0057af80: bc1t 0x57af90
    s1 = 1;                                                     // 0x0057af84: addiu $s1, $zero, 1
    goto label_0x57b020;                                        // 0x0057af88: b 0x57b020
    /* nop */                                                   // 0x0057af8c: nop 
label_0x57af90:
    FPU_F0 = *(float*)((s4) + 0xc58);  // Load float            // 0x0057af90: lwc1 $f0, 0xc58($s4)
    FPU_cond = (FPU_F1 < FPU_F0);                               // 0x0057af94: c.lt.s $f1, $f0
    if (!FPU_cond) goto label_0x57afc0;                         // 0x0057af98: bc1f 0x57afc0
    a0 = 1;                                                     // 0x0057af9c: addiu $a0, $zero, 1
    v0 = *(uint8_t*)((s0) + 0x54b);                             // 0x0057afa0: lbu $v0, 0x54b($s0)
    if (v0 <= 0) goto label_0x57afbc;                           // 0x0057afa4: blez $v0, 0x57afbc
    at = (v0 < 4) ? 1 : 0;                                      // 0x0057afa8: slti $at, $v0, 4
    if (at == 0) goto label_0x57afbc;                           // 0x0057afac: beqz $at, 0x57afbc
    s1 = 2;                                                     // 0x0057afb0: addiu $s1, $zero, 2
    goto label_0x57b020;                                        // 0x0057afb4: b 0x57b020
    /* nop */                                                   // 0x0057afb8: nop 
label_0x57afbc:
    a0 = 1;                                                     // 0x0057afbc: addiu $a0, $zero, 1
label_0x57afc0:
    func_001ae5c0();  // 1ae5c0                                 // 0x0057afc0: jal 0x1ae5c0
    /* nop */                                                   // 0x0057afc4: nop 
    v0 = v0 & 0xffff;                                           // 0x0057afc8: andi $v0, $v0, 0xffff
    v0 = v0 & 1;                                                // 0x0057afcc: andi $v0, $v0, 1
    if (v0 == 0) goto label_0x57afe0;                           // 0x0057afd0: beqz $v0, 0x57afe0
    s1 = 2;                                                     // 0x0057afd4: addiu $s1, $zero, 2
    goto label_0x57b020;                                        // 0x0057afd8: b 0x57b020
    s1 = 1;                                                     // 0x0057afdc: addiu $s1, $zero, 1
label_0x57afe0:
    goto label_0x57b020;                                        // 0x0057afe0: b 0x57b020
    /* nop */                                                   // 0x0057afe4: nop 
label_0x57afe8:
    a2 = s3;                                                    // 0x0057afe8: move $a2, $s3
    a3 = s2;                                                    // 0x0057afec: move $a3, $s2
    a0 = s4;                                                    // 0x0057aff0: move $a0, $s4
    func_0057b050();  // 57b050                                 // 0x0057aff4: jal 0x57b050
    FPU_F12 = FPU_F20;                                          // 0x0057aff8: mov.s $f12, $f20
    if (v0 == 0) goto label_0x57b00c;                           // 0x0057affc: beqz $v0, 0x57b00c
    /* nop */                                                   // 0x0057b000: nop 
    goto label_0x57b020;                                        // 0x0057b004: b 0x57b020
    s1 = 4;                                                     // 0x0057b008: addiu $s1, $zero, 4
label_0x57b00c:
    FPU_F0 = *(float*)((s4) + 0xbec);  // Load float            // 0x0057b00c: lwc1 $f0, 0xbec($s4)
    FPU_cond = (FPU_F0 <= FPU_F20);                             // 0x0057b010: c.le.s $f0, $f20
    if (FPU_cond) goto label_0x57b020;                          // 0x0057b014: bc1t 0x57b020
    /* nop */                                                   // 0x0057b018: nop 
    s1 = 1;                                                     // 0x0057b01c: addiu $s1, $zero, 1
label_0x57b020:
    v0 = s1;                                                    // 0x0057b020: move $v0, $s1
label_0x57b024:
    ra = *(int64_t*)((sp) + 0x70);                              // 0x0057b024: ld $ra, 0x70($sp)
    FPU_F20 = *(float*)(sp);  // Load float                     // 0x0057b028: lwc1 $f20, 0($sp)
    s5 = *(vec128_t*)((sp) + 0x60);                             // 0x0057b02c: lq $s5, 0x60($sp)
    s4 = *(vec128_t*)((sp) + 0x50);                             // 0x0057b030: lq $s4, 0x50($sp)
    s3 = *(vec128_t*)((sp) + 0x40);                             // 0x0057b034: lq $s3, 0x40($sp)
    s2 = *(vec128_t*)((sp) + 0x30);                             // 0x0057b038: lq $s2, 0x30($sp)
    s1 = *(vec128_t*)((sp) + 0x20);                             // 0x0057b03c: lq $s1, 0x20($sp)
    s0 = *(vec128_t*)((sp) + 0x10);                             // 0x0057b040: lq $s0, 0x10($sp)
    return;                                                     // 0x0057b044: jr $ra
    sp = sp + 0x80;                                             // 0x0057b048: addiu $sp, $sp, 0x80
}