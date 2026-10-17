void func_005ffbe0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x30;                                            // 0x005ffbe0: addiu $sp, $sp, -0x30
    v1 = 0x136;                                                 // 0x005ffbe4: addiu $v1, $zero, 0x136
    *(uint64_t*)((sp) + 0x20) = ra;                             // 0x005ffbe8: sd $ra, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s0;                             // 0x005ffbec: sq $s0, 0x10($sp)
    *(float*)(sp) = FPU_F20;  // Store float                    // 0x005ffbf0: swc1 $f20, 0($sp)
    s0 = a0;                                                    // 0x005ffbf4: move $s0, $a0
    a0 = *(uint16_t*)((a0) + 0x1f2);                            // 0x005ffbf8: lhu $a0, 0x1f2($a0)
    if (a0 == v1) goto label_0x5ffdc4;                          // 0x005ffbfc: beq $a0, $v1, 0x5ffdc4
    FPU_F20 = FPU_F12;                                          // 0x005ffc00: mov.s $f20, $f12
    v1 = 0x135;                                                 // 0x005ffc04: addiu $v1, $zero, 0x135
    if (a0 == v1) goto label_0x5ffdac;                          // 0x005ffc08: beq $a0, $v1, 0x5ffdac
    a1 = s0;                                                    // 0x005ffc0c: move $a1, $s0
    v1 = 0x134;                                                 // 0x005ffc10: addiu $v1, $zero, 0x134
    if (a0 == v1) goto label_0x5ffd94;                          // 0x005ffc14: beq $a0, $v1, 0x5ffd94
    a1 = s0;                                                    // 0x005ffc18: move $a1, $s0
    v1 = 0x133;                                                 // 0x005ffc1c: addiu $v1, $zero, 0x133
    if (a0 == v1) goto label_0x5ffd7c;                          // 0x005ffc20: beq $a0, $v1, 0x5ffd7c
    a1 = s0;                                                    // 0x005ffc24: move $a1, $s0
    v1 = 0x132;                                                 // 0x005ffc28: addiu $v1, $zero, 0x132
    if (a0 == v1) goto label_0x5ffd64;                          // 0x005ffc2c: beq $a0, $v1, 0x5ffd64
    a1 = s0;                                                    // 0x005ffc30: move $a1, $s0
    v1 = 0x130;                                                 // 0x005ffc34: addiu $v1, $zero, 0x130
    if (a0 == v1) goto label_0x5ffd4c;                          // 0x005ffc38: beq $a0, $v1, 0x5ffd4c
    a1 = s0;                                                    // 0x005ffc3c: move $a1, $s0
    v1 = 0xcb;                                                  // 0x005ffc40: addiu $v1, $zero, 0xcb
    if (a0 == v1) goto label_0x5ffd34;                          // 0x005ffc44: beq $a0, $v1, 0x5ffd34
    a2 = 2;                                                     // 0x005ffc48: addiu $a2, $zero, 2
    v1 = 0xca;                                                  // 0x005ffc4c: addiu $v1, $zero, 0xca
    if (a0 == v1) goto label_0x5ffd1c;                          // 0x005ffc50: beq $a0, $v1, 0x5ffd1c
    a1 = s0;                                                    // 0x005ffc54: move $a1, $s0
    v1 = 0xc8;                                                  // 0x005ffc58: addiu $v1, $zero, 0xc8
    if (a0 == v1) goto label_0x5ffce8;                          // 0x005ffc5c: beq $a0, $v1, 0x5ffce8
    v1 = 0x6f;                                                  // 0x005ffc60: addiu $v1, $zero, 0x6f
    if (a0 == v1) goto label_0x5ffcb4;                          // 0x005ffc64: beq $a0, $v1, 0x5ffcb4
    /* nop */                                                   // 0x005ffc68: nop 
    v1 = 0x6e;                                                  // 0x005ffc6c: addiu $v1, $zero, 0x6e
    if (a0 == v1) goto label_0x5ffc80;                          // 0x005ffc70: beq $a0, $v1, 0x5ffc80
    /* nop */                                                   // 0x005ffc74: nop 
    goto label_0x5ffddc;                                        // 0x005ffc78: b 0x5ffddc
    ra = *(int64_t*)((sp) + 0x20);                              // 0x005ffc7c: ld $ra, 0x20($sp)
label_0x5ffc80:
    a0 = 4;                                                     // 0x005ffc80: addiu $a0, $zero, 4
    a1 = s0;                                                    // 0x005ffc84: move $a1, $s0
    a2 = 0;                                                     // 0x005ffc88: move $a2, $zero
    func_0057d7b0();  // 57d7b0                                 // 0x005ffc8c: jal 0x57d7b0
    a3 = 2;                                                     // 0x005ffc90: addiu $a3, $zero, 2
    a1 = s0;                                                    // 0x005ffc94: move $a1, $s0
    a0 = 0x16;                                                  // 0x005ffc98: addiu $a0, $zero, 0x16
    FPU_F12 = FPU_F20;                                          // 0x005ffc9c: mov.s $f12, $f20
    a2 = 0;                                                     // 0x005ffca0: move $a2, $zero
    func_0057d7b0();  // 57d7b0                                 // 0x005ffca4: jal 0x57d7b0
    a3 = 2;                                                     // 0x005ffca8: addiu $a3, $zero, 2
    goto label_0x5ffdd8;                                        // 0x005ffcac: b 0x5ffdd8
    /* nop */                                                   // 0x005ffcb0: nop 
label_0x5ffcb4:
    a0 = 6;                                                     // 0x005ffcb4: addiu $a0, $zero, 6
    a1 = s0;                                                    // 0x005ffcb8: move $a1, $s0
    a2 = 0;                                                     // 0x005ffcbc: move $a2, $zero
    func_0057d7b0();  // 57d7b0                                 // 0x005ffcc0: jal 0x57d7b0
    a3 = 2;                                                     // 0x005ffcc4: addiu $a3, $zero, 2
    a1 = s0;                                                    // 0x005ffcc8: move $a1, $s0
    a0 = 0x10;                                                  // 0x005ffccc: addiu $a0, $zero, 0x10
    FPU_F12 = FPU_F20;                                          // 0x005ffcd0: mov.s $f12, $f20
    a2 = 0;                                                     // 0x005ffcd4: move $a2, $zero
    func_0057d7b0();  // 57d7b0                                 // 0x005ffcd8: jal 0x57d7b0
    a3 = 2;                                                     // 0x005ffcdc: addiu $a3, $zero, 2
    goto label_0x5ffdd8;                                        // 0x005ffce0: b 0x5ffdd8
    /* nop */                                                   // 0x005ffce4: nop 
label_0x5ffce8:
    a0 = 4;                                                     // 0x005ffce8: addiu $a0, $zero, 4
    a1 = s0;                                                    // 0x005ffcec: move $a1, $s0
    a2 = 8;                                                     // 0x005ffcf0: addiu $a2, $zero, 8
    func_0057d7b0();  // 57d7b0                                 // 0x005ffcf4: jal 0x57d7b0
    a3 = 0;                                                     // 0x005ffcf8: move $a3, $zero
    a1 = s0;                                                    // 0x005ffcfc: move $a1, $s0
    a0 = 0x10;                                                  // 0x005ffd00: addiu $a0, $zero, 0x10
    FPU_F12 = FPU_F20;                                          // 0x005ffd04: mov.s $f12, $f20
    a2 = 0xa;                                                   // 0x005ffd08: addiu $a2, $zero, 0xa
    func_0057d7b0();  // 57d7b0                                 // 0x005ffd0c: jal 0x57d7b0
    a3 = 0;                                                     // 0x005ffd10: move $a3, $zero
    goto label_0x5ffdd8;                                        // 0x005ffd14: b 0x5ffdd8
    /* nop */                                                   // 0x005ffd18: nop 
label_0x5ffd1c:
    a0 = 0x4e;                                                  // 0x005ffd1c: addiu $a0, $zero, 0x4e
    a2 = 0xb;                                                   // 0x005ffd20: addiu $a2, $zero, 0xb
    func_0057d7b0();  // 57d7b0                                 // 0x005ffd24: jal 0x57d7b0
    a3 = 4;                                                     // 0x005ffd28: addiu $a3, $zero, 4
    goto label_0x5ffdd8;                                        // 0x005ffd2c: b 0x5ffdd8
    /* nop */                                                   // 0x005ffd30: nop 
label_0x5ffd34:
    a1 = s0;                                                    // 0x005ffd34: move $a1, $s0
    a0 = 6;                                                     // 0x005ffd38: addiu $a0, $zero, 6
    func_0057d7b0();  // 57d7b0                                 // 0x005ffd3c: jal 0x57d7b0
    a3 = a2;                                                    // 0x005ffd40: move $a3, $a2
    goto label_0x5ffdd8;                                        // 0x005ffd44: b 0x5ffdd8
    /* nop */                                                   // 0x005ffd48: nop 
label_0x5ffd4c:
    a0 = 6;                                                     // 0x005ffd4c: addiu $a0, $zero, 6
    a2 = 7;                                                     // 0x005ffd50: addiu $a2, $zero, 7
    func_0057d7b0();  // 57d7b0                                 // 0x005ffd54: jal 0x57d7b0
    a3 = 2;                                                     // 0x005ffd58: addiu $a3, $zero, 2
    goto label_0x5ffdd8;                                        // 0x005ffd5c: b 0x5ffdd8
    /* nop */                                                   // 0x005ffd60: nop 
label_0x5ffd64:
    a0 = 6;                                                     // 0x005ffd64: addiu $a0, $zero, 6
    a2 = 7;                                                     // 0x005ffd68: addiu $a2, $zero, 7
    func_0057d7b0();  // 57d7b0                                 // 0x005ffd6c: jal 0x57d7b0
    a3 = 2;                                                     // 0x005ffd70: addiu $a3, $zero, 2
    goto label_0x5ffdd8;                                        // 0x005ffd74: b 0x5ffdd8
    /* nop */                                                   // 0x005ffd78: nop 
label_0x5ffd7c:
    a0 = 0;                                                     // 0x005ffd7c: move $a0, $zero
    a2 = 5;                                                     // 0x005ffd80: addiu $a2, $zero, 5
    func_0057d7b0();  // 57d7b0                                 // 0x005ffd84: jal 0x57d7b0
    a3 = 2;                                                     // 0x005ffd88: addiu $a3, $zero, 2
    goto label_0x5ffdd8;                                        // 0x005ffd8c: b 0x5ffdd8
    /* nop */                                                   // 0x005ffd90: nop 
label_0x5ffd94:
    a0 = 0xe;                                                   // 0x005ffd94: addiu $a0, $zero, 0xe
    a2 = 4;                                                     // 0x005ffd98: addiu $a2, $zero, 4
    func_0057d7b0();  // 57d7b0                                 // 0x005ffd9c: jal 0x57d7b0
    a3 = 2;                                                     // 0x005ffda0: addiu $a3, $zero, 2
    goto label_0x5ffdd8;                                        // 0x005ffda4: b 0x5ffdd8
    /* nop */                                                   // 0x005ffda8: nop 
label_0x5ffdac:
    a0 = 0x16;                                                  // 0x005ffdac: addiu $a0, $zero, 0x16
    a2 = 4;                                                     // 0x005ffdb0: addiu $a2, $zero, 4
    func_0057d7b0();  // 57d7b0                                 // 0x005ffdb4: jal 0x57d7b0
    a3 = 2;                                                     // 0x005ffdb8: addiu $a3, $zero, 2
    goto label_0x5ffdd8;                                        // 0x005ffdbc: b 0x5ffdd8
    /* nop */                                                   // 0x005ffdc0: nop 
label_0x5ffdc4:
    a1 = s0;                                                    // 0x005ffdc4: move $a1, $s0
    a0 = 0;                                                     // 0x005ffdc8: move $a0, $zero
    a2 = 5;                                                     // 0x005ffdcc: addiu $a2, $zero, 5
    func_0057d7b0();  // 57d7b0                                 // 0x005ffdd0: jal 0x57d7b0
    a3 = 2;                                                     // 0x005ffdd4: addiu $a3, $zero, 2
label_0x5ffdd8:
    ra = *(int64_t*)((sp) + 0x20);                              // 0x005ffdd8: ld $ra, 0x20($sp)
label_0x5ffddc:
    FPU_F20 = *(float*)(sp);  // Load float                     // 0x005ffddc: lwc1 $f20, 0($sp)
    s0 = *(vec128_t*)((sp) + 0x10);                             // 0x005ffde0: lq $s0, 0x10($sp)
    return;                                                     // 0x005ffde4: jr $ra
    sp = sp + 0x30;                                             // 0x005ffde8: addiu $sp, $sp, 0x30
}