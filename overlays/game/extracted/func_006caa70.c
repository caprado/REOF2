void func_006caa70() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x30;                                            // 0x006caa70: addiu $sp, $sp, -0x30
    v1 = 0x73;                                                  // 0x006caa74: addiu $v1, $zero, 0x73
    *(uint64_t*)((sp) + 0x20) = ra;                             // 0x006caa78: sd $ra, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s0;                             // 0x006caa7c: sq $s0, 0x10($sp)
    *(float*)(sp) = FPU_F20;  // Store float                    // 0x006caa80: swc1 $f20, 0($sp)
    s0 = a0;                                                    // 0x006caa84: move $s0, $a0
    a0 = *(uint16_t*)((a0) + 0x1f2);                            // 0x006caa88: lhu $a0, 0x1f2($a0)
    if (a0 == v1) goto label_0x6caba4;                          // 0x006caa8c: beq $a0, $v1, 0x6caba4
    FPU_F20 = FPU_F12;                                          // 0x006caa90: mov.s $f20, $f12
    v1 = 0x70;                                                  // 0x006caa94: addiu $v1, $zero, 0x70
    if (a0 == v1) goto label_0x6caba4;                          // 0x006caa98: beq $a0, $v1, 0x6caba4
    v1 = 0x72;                                                  // 0x006caa9c: addiu $v1, $zero, 0x72
    if (a0 == v1) goto label_0x6cab88;                          // 0x006caaa0: beq $a0, $v1, 0x6cab88
    a1 = s0;                                                    // 0x006caaa4: move $a1, $s0
    v1 = 0x6f;                                                  // 0x006caaa8: addiu $v1, $zero, 0x6f
    if (a0 == v1) goto label_0x6cab88;                          // 0x006caaac: beq $a0, $v1, 0x6cab88
    v1 = 0x66;                                                  // 0x006caab0: addiu $v1, $zero, 0x66
    if (a0 == v1) goto label_0x6caad8;                          // 0x006caab4: beq $a0, $v1, 0x6caad8
    /* nop */                                                   // 0x006caab8: nop 
    v1 = 0x65;                                                  // 0x006caabc: addiu $v1, $zero, 0x65
    if (a0 == v1) goto label_0x6caad8;                          // 0x006caac0: beq $a0, $v1, 0x6caad8
    v1 = 0x64;                                                  // 0x006caac4: addiu $v1, $zero, 0x64
    if (a0 == v1) goto label_0x6caad8;                          // 0x006caac8: beq $a0, $v1, 0x6caad8
    /* nop */                                                   // 0x006caacc: nop 
    goto label_0x6cabc0;                                        // 0x006caad0: b 0x6cabc0
    ra = *(int64_t*)((sp) + 0x20);                              // 0x006caad4: ld $ra, 0x20($sp)
label_0x6caad8:
    a0 = 2;                                                     // 0x006caad8: addiu $a0, $zero, 2
    a1 = s0;                                                    // 0x006caadc: move $a1, $s0
    a2 = 0;                                                     // 0x006caae0: move $a2, $zero
    a3 = 4;                                                     // 0x006caae4: addiu $a3, $zero, 4
    func_0057d7b0();  // 57d7b0                                 // 0x006caae8: jal 0x57d7b0
    FPU_F12 = FPU_F20;                                          // 0x006caaec: mov.s $f12, $f20
    a0 = 0x3e;                                                  // 0x006caaf0: addiu $a0, $zero, 0x3e
    a1 = s0;                                                    // 0x006caaf4: move $a1, $s0
    a2 = 0;                                                     // 0x006caaf8: move $a2, $zero
    a3 = 4;                                                     // 0x006caafc: addiu $a3, $zero, 4
    func_0057d7b0();  // 57d7b0                                 // 0x006cab00: jal 0x57d7b0
    FPU_F12 = FPU_F20;                                          // 0x006cab04: mov.s $f12, $f20
    a0 = 0x7a;                                                  // 0x006cab08: addiu $a0, $zero, 0x7a
    a1 = s0;                                                    // 0x006cab0c: move $a1, $s0
    a2 = 0;                                                     // 0x006cab10: move $a2, $zero
    a3 = 4;                                                     // 0x006cab14: addiu $a3, $zero, 4
    func_0057d7b0();  // 57d7b0                                 // 0x006cab18: jal 0x57d7b0
    FPU_F12 = FPU_F20;                                          // 0x006cab1c: mov.s $f12, $f20
    a0 = 0xb6;                                                  // 0x006cab20: addiu $a0, $zero, 0xb6
    a1 = s0;                                                    // 0x006cab24: move $a1, $s0
    a2 = 0;                                                     // 0x006cab28: move $a2, $zero
    a3 = 4;                                                     // 0x006cab2c: addiu $a3, $zero, 4
    func_0057d7b0();  // 57d7b0                                 // 0x006cab30: jal 0x57d7b0
    FPU_F12 = FPU_F20;                                          // 0x006cab34: mov.s $f12, $f20
    a0 = 0xd2;                                                  // 0x006cab38: addiu $a0, $zero, 0xd2
    a1 = s0;                                                    // 0x006cab3c: move $a1, $s0
    a2 = 0x32;                                                  // 0x006cab40: addiu $a2, $zero, 0x32
    a3 = 2;                                                     // 0x006cab44: addiu $a3, $zero, 2
    func_0057d7b0();  // 57d7b0                                 // 0x006cab48: jal 0x57d7b0
    FPU_F12 = FPU_F20;                                          // 0x006cab4c: mov.s $f12, $f20
    a0 = 4;                                                     // 0x006cab50: addiu $a0, $zero, 4
    a1 = s0;                                                    // 0x006cab54: move $a1, $s0
    a2 = 0;                                                     // 0x006cab58: move $a2, $zero
    a3 = 0x5e;                                                  // 0x006cab5c: addiu $a3, $zero, 0x5e
    func_0057dc40();  // 57dc40                                 // 0x006cab60: jal 0x57dc40
    FPU_F12 = FPU_F20;                                          // 0x006cab64: mov.s $f12, $f20
    a0 = 2;                                                     // 0x006cab68: addiu $a0, $zero, 2
    a1 = s0;                                                    // 0x006cab6c: move $a1, $s0
    FPU_F12 = FPU_F20;                                          // 0x006cab70: mov.s $f12, $f20
    a3 = 0;                                                     // 0x006cab74: move $a3, $zero
    func_0057dc40();  // 57dc40                                 // 0x006cab78: jal 0x57dc40
    a2 = a0;                                                    // 0x006cab7c: move $a2, $a0
    goto label_0x6cabbc;                                        // 0x006cab80: b 0x6cabbc
    /* nop */                                                   // 0x006cab84: nop 
label_0x6cab88:
    a0 = 0xe;                                                   // 0x006cab88: addiu $a0, $zero, 0xe
    FPU_F12 = FPU_F20;                                          // 0x006cab8c: mov.s $f12, $f20
    a2 = 4;                                                     // 0x006cab90: addiu $a2, $zero, 4
    func_0057d7b0();  // 57d7b0                                 // 0x006cab94: jal 0x57d7b0
    a3 = 0;                                                     // 0x006cab98: move $a3, $zero
    goto label_0x6cabbc;                                        // 0x006cab9c: b 0x6cabbc
    /* nop */                                                   // 0x006caba0: nop 
label_0x6caba4:
    a0 = 2;                                                     // 0x006caba4: addiu $a0, $zero, 2
    a1 = s0;                                                    // 0x006caba8: move $a1, $s0
    FPU_F12 = FPU_F20;                                          // 0x006cabac: mov.s $f12, $f20
    a2 = 0x30;                                                  // 0x006cabb0: addiu $a2, $zero, 0x30
    func_0057d7b0();  // 57d7b0                                 // 0x006cabb4: jal 0x57d7b0
    a3 = a0;                                                    // 0x006cabb8: move $a3, $a0
label_0x6cabbc:
    ra = *(int64_t*)((sp) + 0x20);                              // 0x006cabbc: ld $ra, 0x20($sp)
label_0x6cabc0:
    FPU_F20 = *(float*)(sp);  // Load float                     // 0x006cabc0: lwc1 $f20, 0($sp)
    s0 = *(vec128_t*)((sp) + 0x10);                             // 0x006cabc4: lq $s0, 0x10($sp)
    return;                                                     // 0x006cabc8: jr $ra
    sp = sp + 0x30;                                             // 0x006cabcc: addiu $sp, $sp, 0x30
}