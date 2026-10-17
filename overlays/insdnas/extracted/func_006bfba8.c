void func_006bfba8() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x80;                                            // 0x006bfba8: addiu $sp, $sp, -0x80
    *(uint64_t*)((sp) + 0x58) = s5;                             // 0x006bfbac: sd $s5, 0x58($sp)
    s5 = a0;                                                    // 0x006bfbb0: move $s5, $a0
    a0 = sp;                                                    // 0x006bfbb4: move $a0, $sp
    *(uint64_t*)((sp) + 0x38) = s1;                             // 0x006bfbb8: sd $s1, 0x38($sp)
    *(uint64_t*)((sp) + 0x40) = s2;                             // 0x006bfbbc: sd $s2, 0x40($sp)
    s2 = a1;                                                    // 0x006bfbc0: move $s2, $a1
    *(uint64_t*)((sp) + 0x50) = s4;                             // 0x006bfbc4: sd $s4, 0x50($sp)
    s4 = a2;                                                    // 0x006bfbc8: move $s4, $a2
    *(uint64_t*)((sp) + 0x68) = s7;                             // 0x006bfbcc: sd $s7, 0x68($sp)
    *(uint64_t*)((sp) + 0x30) = s0;                             // 0x006bfbd0: sd $s0, 0x30($sp)
    *(uint64_t*)((sp) + 0x48) = s3;                             // 0x006bfbd4: sd $s3, 0x48($sp)
    *(uint64_t*)((sp) + 0x60) = s6;                             // 0x006bfbd8: sd $s6, 0x60($sp)
    *(uint64_t*)((sp) + 0x70) = fp;                             // 0x006bfbdc: sd $fp, 0x70($sp)
    *(uint64_t*)((sp) + 0x78) = ra;                             // 0x006bfbe0: sd $ra, 0x78($sp)
    func_006bed70();  // 6bed70                                 // 0x006bfbe4: jal 0x6bed70
    s1 = a3;                                                    // 0x006bfbe8: move $s1, $a3
    s7 = sp + 0x10;                                             // 0x006bfbec: addiu $s7, $sp, 0x10
    func_006bed70();  // 6bed70                                 // 0x006bfbf0: jal 0x6bed70
    a0 = s7;                                                    // 0x006bfbf4: move $a0, $s7
    goto label_0x6bfe90;                                        // 0x006bfbf8: b 0x6bfe90
    v0 = *(int32_t*)(s4);                                       // 0x006bfbfc: lw $v0, 0($s4)
label_0x6bfc00:
    v0 = 0x40;                                                  // 0x006bfc00: addiu $v0, $zero, 0x40
    if (a0 == v0) goto label_0x6bfefc;                          // 0x006bfc04: beq $a0, $v0, 0x6bfefc
    s0 = 0x106;                                                 // 0x006bfc08: addiu $s0, $zero, 0x106
    if (a0 <= 0) { a0 = s5; goto label_0x6bfc44; }              // 0x006bfc0c: blezl $a0, 0x6bfc44
    /* (delay slot executed only when the branch above is taken) */  // 0x006bfc10: move $a0, $s5
    func_006c1990();  // 6c1990                                 // 0x006bfc14: jal 0x6c1990
    a1 = s2;                                                    // 0x006bfc18: move $a1, $s2
    s0 = v0;                                                    // 0x006bfc1c: move $s0, $v0
    if (s0 != 0) goto label_0x6bfefc;                           // 0x006bfc20: bnez $s0, 0x6bfefc
    /* nop */                                                   // 0x006bfc24: nop 
    a0 = *(int32_t*)((sp) + 0x20);                              // 0x006bfc28: lw $a0, 0x20($sp)
    func_006c1990();  // 6c1990                                 // 0x006bfc2c: jal 0x6c1990
    a1 = s5;                                                    // 0x006bfc30: move $a1, $s5
    s0 = v0;                                                    // 0x006bfc34: move $s0, $v0
    if (s0 != 0) goto label_0x6bfefc;                           // 0x006bfc38: bnez $s0, 0x6bfefc
    /* nop */                                                   // 0x006bfc3c: nop 
    a0 = s5;                                                    // 0x006bfc40: move $a0, $s5
label_0x6bfc44:
    a1 = s1;                                                    // 0x006bfc44: move $a1, $s1
    s3 = *(int32_t*)((s5) + 4);                                 // 0x006bfc48: lw $s3, 4($s5)
    func_006bd118();  // 6bd118                                 // 0x006bfc4c: jal 0x6bd118
    s6 = *(int32_t*)((s2) + 4);                                 // 0x006bfc50: lw $s6, 4($s2)
    s0 = v0;                                                    // 0x006bfc54: move $s0, $v0
    if (s0 != 0) goto label_0x6bfefc;                           // 0x006bfc58: bnez $s0, 0x6bfefc
    v0 = (s6 < s3) ? 1 : 0;                                     // 0x006bfc5c: slt $v0, $s6, $s3
    if (v0 == 0) { v1 = *(int32_t*)((s4) + 8); goto label_0x6bfc88; }  // 0x006bfc60: beqzl $v0, 0x6bfc88
    /* (delay slot executed only when the branch above is taken) */  // 0x006bfc64: lw $v1, 8($s4)
    a0 = s3 - s6;                                               // 0x006bfc68: subu $a0, $s3, $s6
    func_006c1b08();  // 6c1b08                                 // 0x006bfc6c: jal 0x6c1b08
    a1 = s1;                                                    // 0x006bfc70: move $a1, $s1
    s0 = v0;                                                    // 0x006bfc74: move $s0, $v0
    if (s0 == 0) { a0 = s3; goto label_0x6bfcb0; }              // 0x006bfc78: beqzl $s0, 0x6bfcb0
    /* (delay slot executed only when the branch above is taken) */  // 0x006bfc7c: move $a0, $s3
    goto label_0x6bfefc;                                        // 0x006bfc80: b 0x6bfefc
    /* nop */                                                   // 0x006bfc84: nop 
label_0x6bfc88:
    v0 = 1;                                                     // 0x006bfc88: addiu $v0, $zero, 1
    a0 = s2;                                                    // 0x006bfc8c: move $a0, $s2
    a1 = s1;                                                    // 0x006bfc90: move $a1, $s1
    *(uint64_t*)(v1) = v0;                                      // 0x006bfc94: sd $v0, 0($v1)
    func_006c1578();  // 6c1578                                 // 0x006bfc98: jal 0x6c1578
    *(uint32_t*)((s4) + 4) = fp;                                // 0x006bfc9c: sw $fp, 4($s4)
    s0 = v0;                                                    // 0x006bfca0: move $s0, $v0
    if (s0 != 0) goto label_0x6bfefc;                           // 0x006bfca4: bnez $s0, 0x6bfefc
    /* nop */                                                   // 0x006bfca8: nop 
    a0 = s3;                                                    // 0x006bfcac: move $a0, $s3
label_0x6bfcb0:
    func_006beec8();  // 6beec8                                 // 0x006bfcb0: jal 0x6beec8
    a1 = s7;                                                    // 0x006bfcb4: move $a1, $s7
    s0 = v0;                                                    // 0x006bfcb8: move $s0, $v0
    if (s0 != 0) goto label_0x6bfefc;                           // 0x006bfcbc: bnez $s0, 0x6bfefc
    /* nop */                                                   // 0x006bfcc0: nop 
    a0 = 2;                                                     // 0x006bfcc4: addiu $a0, $zero, 2
    func_006beec8();  // 6beec8                                 // 0x006bfcc8: jal 0x6beec8
    a1 = sp;                                                    // 0x006bfccc: move $a1, $sp
    s0 = v0;                                                    // 0x006bfcd0: move $s0, $v0
    if (s0 != 0) goto label_0x6bfefc;                           // 0x006bfcd4: bnez $s0, 0x6bfefc
    v0 = s3 - s6;                                               // 0x006bfcd8: subu $v0, $s3, $s6
    goto label_0x6bfda8;                                        // 0x006bfcdc: b 0x6bfda8
    s3 = v0 + -1;                                               // 0x006bfce0: addiu $s3, $v0, -1
    /* nop */                                                   // 0x006bfce4: nop 
label_0x6bfce8:
    func_006c17d0();  // 6c17d0                                 // 0x006bfce8: jal 0x6c17d0
    a1 = s4;                                                    // 0x006bfcec: move $a1, $s4
    s0 = v0;                                                    // 0x006bfcf0: move $s0, $v0
    if (s0 != 0) goto label_0x6bfefc;                           // 0x006bfcf4: bnez $s0, 0x6bfefc
    /* nop */                                                   // 0x006bfcf8: nop 
    v0 = *(int32_t*)((s1) + 4);                                 // 0x006bfcfc: lw $v0, 4($s1)
    v0 = (s6 < v0) ? 1 : 0;                                     // 0x006bfd00: slt $v0, $s6, $v0
    if (v0 == 0) { s3 = s3 + -1; goto label_0x6bfda8; }         // 0x006bfd04: beqzl $v0, 0x6bfda8
    /* (delay slot executed only when the branch above is taken) */  // 0x006bfd08: addiu $s3, $s3, -1
    a0 = s1;                                                    // 0x006bfd0c: move $a0, $s1
    a1 = s2;                                                    // 0x006bfd10: move $a1, $s2
    a2 = sp;                                                    // 0x006bfd14: move $a2, $sp
    func_006c02c8();  // 6c02c8                                 // 0x006bfd18: jal 0x6c02c8
    a3 = s7;                                                    // 0x006bfd1c: move $a3, $s7
    s0 = v0;                                                    // 0x006bfd20: move $s0, $v0
    if (s0 != 0) goto label_0x6bfefc;                           // 0x006bfd24: bnez $s0, 0x6bfefc
    /* nop */                                                   // 0x006bfd28: nop 
    a0 = s7;                                                    // 0x006bfd2c: move $a0, $s7
label_0x6bfd30:
    func_006bd188();  // 6bd188                                 // 0x006bfd30: jal 0x6bd188
    a1 = s1;                                                    // 0x006bfd34: move $a1, $s1
    a0 = 1;                                                     // 0x006bfd38: addiu $a0, $zero, 1
    if (v0 <= 0) goto label_0x6bfd70;                           // 0x006bfd3c: blez $v0, 0x6bfd70
    a1 = sp;                                                    // 0x006bfd40: move $a1, $sp
    func_006bd6a8();  // 6bd6a8                                 // 0x006bfd44: jal 0x6bd6a8
    /* nop */                                                   // 0x006bfd48: nop 
    a0 = s2;                                                    // 0x006bfd4c: move $a0, $s2
    s0 = v0;                                                    // 0x006bfd50: move $s0, $v0
    if (s0 != 0) goto label_0x6bfefc;                           // 0x006bfd54: bnez $s0, 0x6bfefc
    a1 = s7;                                                    // 0x006bfd58: move $a1, $s7
    func_006c1578();  // 6c1578                                 // 0x006bfd5c: jal 0x6c1578
    /* nop */                                                   // 0x006bfd60: nop 
    s0 = v0;                                                    // 0x006bfd64: move $s0, $v0
    if (s0 == 0) goto label_0x6bfd30;                           // 0x006bfd68: beqz $s0, 0x6bfd30
    a0 = s7;                                                    // 0x006bfd6c: move $a0, $s7
label_0x6bfd70:
    if (s0 != 0) goto label_0x6bfefc;                           // 0x006bfd70: bnez $s0, 0x6bfefc
    v0 = *(int32_t*)((sp) + 8);                                 // 0x006bfd74: lw $v0, 8($sp)
    a1 = s4;                                                    // 0x006bfd78: move $a1, $s4
    func_006bd3b0();  // 6bd3b0                                 // 0x006bfd7c: jal 0x6bd3b0
    a0 = *(int64_t*)(v0);                                       // 0x006bfd80: ld $a0, 0($v0)
    s0 = v0;                                                    // 0x006bfd84: move $s0, $v0
    if (s0 != 0) goto label_0x6bfefc;                           // 0x006bfd88: bnez $s0, 0x6bfefc
    /* nop */                                                   // 0x006bfd8c: nop 
    a0 = s7;                                                    // 0x006bfd90: move $a0, $s7
    func_006c1578();  // 6c1578                                 // 0x006bfd94: jal 0x6c1578
    a1 = s1;                                                    // 0x006bfd98: move $a1, $s1
    s0 = v0;                                                    // 0x006bfd9c: move $s0, $v0
    if (s0 != 0) goto label_0x6bfefc;                           // 0x006bfda0: bnez $s0, 0x6bfefc
    s3 = s3 + -1;                                               // 0x006bfda4: addiu $s3, $s3, -1
label_0x6bfda8:
    if (s3 < 0) goto label_0x6bfe18;                            // 0x006bfda8: bltz $s3, 0x6bfe18
    /* nop */                                                   // 0x006bfdac: nop 
    a0 = s1;                                                    // 0x006bfdb0: move $a0, $s1
    func_006bd188();  // 6bd188                                 // 0x006bfdb4: jal 0x6bd188
    a1 = s2;                                                    // 0x006bfdb8: move $a1, $s2
    if (v0 < 0) { v1 = *(int32_t*)((s5) + 8); goto label_0x6bfdf8; }  // 0x006bfdbc: bltzl $v0, 0x6bfdf8
    /* (delay slot executed only when the branch above is taken) */  // 0x006bfdc0: lw $v1, 8($s5)
    a0 = s2;                                                    // 0x006bfdc4: move $a0, $s2
    func_006c1578();  // 6c1578                                 // 0x006bfdc8: jal 0x6c1578
    a1 = s1;                                                    // 0x006bfdcc: move $a1, $s1
    s0 = v0;                                                    // 0x006bfdd0: move $s0, $v0
    if (s0 != 0) goto label_0x6bfefc;                           // 0x006bfdd4: bnez $s0, 0x6bfefc
    /* nop */                                                   // 0x006bfdd8: nop 
    a0 = 1;                                                     // 0x006bfddc: addiu $a0, $zero, 1
    func_006bd3b0();  // 6bd3b0                                 // 0x006bfde0: jal 0x6bd3b0
    a1 = s4;                                                    // 0x006bfde4: move $a1, $s4
    s0 = v0;                                                    // 0x006bfde8: move $s0, $v0
    if (s0 != 0) goto label_0x6bfefc;                           // 0x006bfdec: bnez $s0, 0x6bfefc
    /* nop */                                                   // 0x006bfdf0: nop 
    v1 = *(int32_t*)((s5) + 8);                                 // 0x006bfdf4: lw $v1, 8($s5)
label_0x6bfdf8:
    v0 = s3 << 3;                                               // 0x006bfdf8: sll $v0, $s3, 3
    a1 = s1;                                                    // 0x006bfdfc: move $a1, $s1
    v0 = v0 + v1;                                               // 0x006bfe00: addu $v0, $v0, $v1
    func_006c0210();  // 6c0210                                 // 0x006bfe04: jal 0x6c0210
    a0 = *(int64_t*)(v0);                                       // 0x006bfe08: ld $a0, 0($v0)
    s0 = v0;                                                    // 0x006bfe0c: move $s0, $v0
    if (s0 == 0) { a0 = 1; goto label_0x6bfce8; }               // 0x006bfe10: beqzl $s0, 0x6bfce8
    /* (delay slot executed only when the branch above is taken) */  // 0x006bfe14: addiu $a0, $zero, 1
label_0x6bfe18:
    if (s0 != 0) goto label_0x6bfefc;                           // 0x006bfe18: bnez $s0, 0x6bfefc
    /* nop */                                                   // 0x006bfe1c: nop 
    a0 = *(int32_t*)((sp) + 0x20);                              // 0x006bfe20: lw $a0, 0x20($sp)
    if (a0 <= 0) { a0 = s1; goto label_0x6bfe50; }              // 0x006bfe24: blezl $a0, 0x6bfe50
    /* (delay slot executed only when the branch above is taken) */  // 0x006bfe28: move $a0, $s1
    func_006c1b60();  // 6c1b60                                 // 0x006bfe2c: jal 0x6c1b60
    a1 = s1;                                                    // 0x006bfe30: move $a1, $s1
    a1 = s5;                                                    // 0x006bfe34: move $a1, $s5
    func_006c1b60();  // 6c1b60                                 // 0x006bfe38: jal 0x6c1b60
    a0 = *(int32_t*)((sp) + 0x20);                              // 0x006bfe3c: lw $a0, 0x20($sp)
    a1 = s2;                                                    // 0x006bfe40: move $a1, $s2
    func_006c1b60();  // 6c1b60                                 // 0x006bfe44: jal 0x6c1b60
    a0 = *(int32_t*)((sp) + 0x20);                              // 0x006bfe48: lw $a0, 0x20($sp)
    a0 = s1;                                                    // 0x006bfe4c: move $a0, $s1
label_0x6bfe50:
    func_006bd188();  // 6bd188                                 // 0x006bfe50: jal 0x6bd188
    a1 = s2;                                                    // 0x006bfe54: move $a1, $s2
    if (v0 < 0) goto label_0x6bfefc;                            // 0x006bfe58: bltz $v0, 0x6bfefc
    /* nop */                                                   // 0x006bfe5c: nop 
    a0 = s2;                                                    // 0x006bfe60: move $a0, $s2
    func_006c1578();  // 6c1578                                 // 0x006bfe64: jal 0x6c1578
    a1 = s1;                                                    // 0x006bfe68: move $a1, $s1
    s0 = v0;                                                    // 0x006bfe6c: move $s0, $v0
    if (s0 != 0) goto label_0x6bfefc;                           // 0x006bfe70: bnez $s0, 0x6bfefc
    /* nop */                                                   // 0x006bfe74: nop 
    a1 = s4;                                                    // 0x006bfe78: move $a1, $s4
    func_006bd3b0();  // 6bd3b0                                 // 0x006bfe7c: jal 0x6bd3b0
    a0 = 1;                                                     // 0x006bfe80: addiu $a0, $zero, 1
    goto label_0x6bfefc;                                        // 0x006bfe84: b 0x6bfefc
    s0 = v0;                                                    // 0x006bfe88: move $s0, $v0
    /* nop */                                                   // 0x006bfe8c: nop 
label_0x6bfe90:
    if (v0 > 0) { v0 = *(int32_t*)((s4) + 8); goto label_0x6bfeb4; }  // 0x006bfe90: bgtzl $v0, 0x6bfeb4
    /* (delay slot executed only when the branch above is taken) */  // 0x006bfe94: lw $v0, 8($s4)
    a0 = 2;                                                     // 0x006bfe98: addiu $a0, $zero, 2
    func_006beec8();  // 6beec8                                 // 0x006bfe9c: jal 0x6beec8
    a1 = s4;                                                    // 0x006bfea0: move $a1, $s4
    s0 = v0;                                                    // 0x006bfea4: move $s0, $v0
    if (s0 != 0) goto label_0x6bfefc;                           // 0x006bfea8: bnez $s0, 0x6bfefc
    /* nop */                                                   // 0x006bfeac: nop 
    v0 = *(int32_t*)((s4) + 8);                                 // 0x006bfeb0: lw $v0, 8($s4)
label_0x6bfeb4:
    fp = 1;                                                     // 0x006bfeb4: addiu $fp, $zero, 1
    a0 = s5;                                                    // 0x006bfeb8: move $a0, $s5
    a1 = s2;                                                    // 0x006bfebc: move $a1, $s2
    *(uint64_t*)(v0) = 0;                                       // 0x006bfec0: sd $zero, 0($v0)
    func_006bd188();  // 6bd188                                 // 0x006bfec4: jal 0x6bd188
    *(uint32_t*)((s4) + 4) = fp;                                // 0x006bfec8: sw $fp, 4($s4)
    if (v0 >= 0) goto label_0x6bfee8;                           // 0x006bfecc: bgez $v0, 0x6bfee8
    a0 = s2;                                                    // 0x006bfed0: move $a0, $s2
    a0 = s5;                                                    // 0x006bfed4: move $a0, $s5
    func_006bd118();  // 6bd118                                 // 0x006bfed8: jal 0x6bd118
    a1 = s1;                                                    // 0x006bfedc: move $a1, $s1
    goto label_0x6bfefc;                                        // 0x006bfee0: b 0x6bfefc
    s0 = v0;                                                    // 0x006bfee4: move $s0, $v0
label_0x6bfee8:
    func_006c1cc0();  // 6c1cc0                                 // 0x006bfee8: jal 0x6c1cc0
    a1 = sp + 0x20;                                             // 0x006bfeec: addiu $a1, $sp, 0x20
    s0 = v0;                                                    // 0x006bfef0: move $s0, $v0
    if (s0 == 0) { a0 = *(int32_t*)((sp) + 0x20); goto label_0x6bfc00; }  // 0x006bfef4: beqzl $s0, 0x6bfc00
    /* (delay slot executed only when the branch above is taken) */  // 0x006bfef8: lw $a0, 0x20($sp)
label_0x6bfefc:
    func_006bed80();  // 6bed80                                 // 0x006bfefc: jal 0x6bed80
    a0 = sp;                                                    // 0x006bff00: move $a0, $sp
    func_006bed80();  // 6bed80                                 // 0x006bff04: jal 0x6bed80
    a0 = s7;                                                    // 0x006bff08: move $a0, $s7
    v0 = s0;                                                    // 0x006bff0c: move $v0, $s0
    s1 = *(int64_t*)((sp) + 0x38);                              // 0x006bff10: ld $s1, 0x38($sp)
    s0 = *(int64_t*)((sp) + 0x30);                              // 0x006bff14: ld $s0, 0x30($sp)
    s2 = *(int64_t*)((sp) + 0x40);                              // 0x006bff18: ld $s2, 0x40($sp)
    s3 = *(int64_t*)((sp) + 0x48);                              // 0x006bff1c: ld $s3, 0x48($sp)
    s4 = *(int64_t*)((sp) + 0x50);                              // 0x006bff20: ld $s4, 0x50($sp)
    s5 = *(int64_t*)((sp) + 0x58);                              // 0x006bff24: ld $s5, 0x58($sp)
    s6 = *(int64_t*)((sp) + 0x60);                              // 0x006bff28: ld $s6, 0x60($sp)
    s7 = *(int64_t*)((sp) + 0x68);                              // 0x006bff2c: ld $s7, 0x68($sp)
    fp = *(int64_t*)((sp) + 0x70);                              // 0x006bff30: ld $fp, 0x70($sp)
    ra = *(int64_t*)((sp) + 0x78);                              // 0x006bff34: ld $ra, 0x78($sp)
    return;                                                     // 0x006bff38: jr $ra
    sp = sp + 0x80;                                             // 0x006bff3c: addiu $sp, $sp, 0x80
}