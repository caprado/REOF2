void func_005aab90() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x10;                                            // 0x005aab90: addiu $sp, $sp, -0x10
    at = 0x3b << 16;                                            // 0x005aab94: lui $at, 0x3b
    *(uint64_t*)(sp) = ra;                                      // 0x005aab98: sd $ra, 0($sp)
    v1 = g_003b31f7;  // Global at 0x003b31f7                   // 0x005aab9c: lbu $v1, 0x31f7($at)
    if (v1 != 0) goto label_0x5aabb8;                           // 0x005aaba0: bnez $v1, 0x5aabb8
    /* nop */                                                   // 0x005aaba4: nop 
    func_00545800();  // 545800                                 // 0x005aaba8: jal 0x545800
    /* nop */                                                   // 0x005aabac: nop 
    goto label_0x5aad50;                                        // 0x005aabb0: b 0x5aad50
    ra = *(int64_t*)(sp);                                       // 0x005aabb4: ld $ra, 0($sp)
label_0x5aabb8:
    at = 0x3b << 16;                                            // 0x005aabb8: lui $at, 0x3b
    a1 = g_003b31f5;  // Global at 0x003b31f5                   // 0x005aabbc: lbu $a1, 0x31f5($at)
    v1 = a1 + -1;                                               // 0x005aabc0: addiu $v1, $a1, -1
    at = ((unsigned)v1 < (unsigned)2) ? 1 : 0;                  // 0x005aabc4: sltiu $at, $v1, 2
    if (at != 0) goto label_0x5aad4c;                           // 0x005aabc8: bnez $at, 0x5aad4c
    /* nop */                                                   // 0x005aabcc: nop 
    v1 = 3;                                                     // 0x005aabd0: addiu $v1, $zero, 3
    if (a1 != v1) goto label_0x5aabe4;                          // 0x005aabd4: bne $a1, $v1, 0x5aabe4
    /* nop */                                                   // 0x005aabd8: nop 
    goto label_0x5aad4c;                                        // 0x005aabdc: b 0x5aad4c
    /* nop */                                                   // 0x005aabe0: nop 
label_0x5aabe4:
    a1 = *(uint8_t*)((a0) + 8);                                 // 0x005aabe4: lbu $a1, 8($a0)
    v1 = 1;                                                     // 0x005aabe8: addiu $v1, $zero, 1
    if (a1 == v1) goto label_0x5aac38;                          // 0x005aabec: beq $a1, $v1, 0x5aac38
    /* nop */                                                   // 0x005aabf0: nop 
    if (a1 == 0) goto label_0x5aac04;                           // 0x005aabf4: beqz $a1, 0x5aac04
    /* nop */                                                   // 0x005aabf8: nop 
    goto label_0x5aad4c;                                        // 0x005aabfc: b 0x5aad4c
    /* nop */                                                   // 0x005aac00: nop 
label_0x5aac04:
    v1 = *(int16_t*)((a0) + 0x10);                              // 0x005aac04: lh $v1, 0x10($a0)
    v1 = v1 + -1;                                               // 0x005aac08: addiu $v1, $v1, -1
    *(uint16_t*)((a0) + 0x10) = v1;                             // 0x005aac0c: sh $v1, 0x10($a0)
    v1 = (int64_t)v1 << 0x30;                                   // 0x005aac10: dsll32 $v1, $v1, 0x10
    v1 = (int64_t)v1 >> 0x30;                                   // 0x005aac14: dsra32 $v1, $v1, 0x10
    if (v1 >= 0) goto label_0x5aad4c;                           // 0x005aac18: bgez $v1, 0x5aad4c
    /* nop */                                                   // 0x005aac1c: nop 
    *(uint16_t*)((a0) + 0xc) = 0;                               // 0x005aac20: sh $zero, 0xc($a0)
    *(uint16_t*)((a0) + 0xe) = 0;                               // 0x005aac24: sh $zero, 0xe($a0)
    *(uint16_t*)((a0) + 0x10) = 0;                              // 0x005aac28: sh $zero, 0x10($a0)
    v1 = *(uint8_t*)((a0) + 8);                                 // 0x005aac2c: lbu $v1, 8($a0)
    v1 = v1 + 1;                                                // 0x005aac30: addiu $v1, $v1, 1
    *(uint8_t*)((a0) + 8) = v1;                                 // 0x005aac34: sb $v1, 8($a0)
label_0x5aac38:
    t0 = *(uint8_t*)((a0) + 4);                                 // 0x005aac38: lbu $t0, 4($a0)
    at = 0x31 << 16;                                            // 0x005aac3c: lui $at, 0x31
    FPU_F1 = *(float*)((at) + 0x354c);  // Load float           // 0x005aac40: lwc1 $f1, 0x354c($at)
    a1 = *(int16_t*)((a0) + 0xe);                               // 0x005aac44: lh $a1, 0xe($a0)
    a3 = 0x0024980c;  // gp-0x78e4                              // 0x005aac48: addiu $a3, $gp, -0x78e4
    a2 = *(int16_t*)((a0) + 0xc);                               // 0x005aac4c: lh $a2, 0xc($a0)
    FPU_F2 = *(float*)((a0) + 0x70);  // Load float             // 0x005aac50: lwc1 $f2, 0x70($a0)
    v1 = -1;                                                    // 0x005aac54: addiu $v1, $zero, -1
    t0 = t0 << 2;                                               // 0x005aac58: sll $t0, $t0, 2
    t0 = a3 + t0;                                               // 0x005aac5c: addu $t0, $a3, $t0
    at = 0x31 << 16;                                            // 0x005aac60: lui $at, 0x31
    a3 = a1 << 3;                                               // 0x005aac64: sll $a3, $a1, 3
    a1 = *(int32_t*)(t0);                                       // 0x005aac68: lw $a1, 0($t0)
    FPU_F0 = *(float*)((at) + 0x3558);  // Load float           // 0x005aac6c: lwc1 $f0, 0x3558($at)
    t0 = a1 + a3;                                               // 0x005aac70: addu $t0, $a1, $a3
    at = 0x31 << 16;                                            // 0x005aac74: lui $at, 0x31
    a3 = *(int32_t*)((t0) + 4);                                 // 0x005aac78: lw $a3, 4($t0)
    FPU_F5 = *(float*)(t0);  // Load float                      // 0x005aac7c: lwc1 $f5, 0($t0)
    FPU_F4 = *(float*)((t0) + 8);  // Load float                // 0x005aac80: lwc1 $f4, 8($t0)
    a1 = *(int32_t*)((t0) + 0xc);                               // 0x005aac84: lw $a1, 0xc($t0)
    a2 = a2 - a3;                                               // 0x005aac88: subu $a2, $a2, $a3
    FPU_F3 = a2;  // move to FPU (bit copy)                     // 0x005aac8c: mtc1 $a2, $f3
    a1 = a1 - a3;                                               // 0x005aac90: subu $a1, $a1, $a3
    FPU_F4 = FPU_F4 - FPU_F5;                                   // 0x005aac94: sub.s $f4, $f4, $f5
    FPU_F3 = (float)(int32_t)FPU_F3;  // int -> float           // 0x005aac98: cvt.s.w $f3, $f3
    FPU_F4 = FPU_F4 * FPU_F3;                                   // 0x005aac9c: mul.s $f4, $f4, $f3
    FPU_F3 = a1;  // move to FPU (bit copy)                     // 0x005aaca0: mtc1 $a1, $f3
    /* nop */                                                   // 0x005aaca4: nop 
    FPU_F3 = (float)(int32_t)FPU_F3;  // int -> float           // 0x005aaca8: cvt.s.w $f3, $f3
    FPU_F3 = FPU_F4 / FPU_F3;                                   // 0x005aacac: div.s $f3, $f4, $f3
    FPU_F3 = FPU_F3 + FPU_F5;                                   // 0x005aacb0: add.s $f3, $f3, $f5
    FPU_F3 = FPU_F3 * FPU_F2;                                   // 0x005aacb4: mul.s $f3, $f3, $f2
    FPU_F1 = FPU_F1 + FPU_F3;                                   // 0x005aacb8: add.s $f1, $f1, $f3
    *(float*)((at) + 0x354c) = FPU_F1;  // Store float          // 0x005aacbc: swc1 $f1, 0x354c($at)
    FPU_F0 = FPU_F0 + FPU_F3;                                   // 0x005aacc0: add.s $f0, $f0, $f3
    at = 0x31 << 16;                                            // 0x005aacc4: lui $at, 0x31
    *(float*)((at) + 0x3558) = FPU_F0;  // Store float          // 0x005aacc8: swc1 $f0, 0x3558($at)
    a1 = *(int16_t*)((a0) + 0xc);                               // 0x005aaccc: lh $a1, 0xc($a0)
    a1 = a1 + 1;                                                // 0x005aacd0: addiu $a1, $a1, 1
    *(uint16_t*)((a0) + 0xc) = a1;                              // 0x005aacd4: sh $a1, 0xc($a0)
    a1 = *(int16_t*)((a0) + 0x12);                              // 0x005aacd8: lh $a1, 0x12($a0)
    if (a1 == v1) goto label_0x5aad14;                          // 0x005aacdc: beq $a1, $v1, 0x5aad14
    /* nop */                                                   // 0x005aace0: nop 
    v1 = *(int16_t*)((a0) + 0x10);                              // 0x005aace4: lh $v1, 0x10($a0)
    v1 = v1 + 1;                                                // 0x005aace8: addiu $v1, $v1, 1
    *(uint16_t*)((a0) + 0x10) = v1;                             // 0x005aacec: sh $v1, 0x10($a0)
    a1 = *(int16_t*)((a0) + 0x10);                              // 0x005aacf0: lh $a1, 0x10($a0)
    v1 = *(int16_t*)((a0) + 0x12);                              // 0x005aacf4: lh $v1, 0x12($a0)
    v1 = (a1 < v1) ? 1 : 0;                                     // 0x005aacf8: slt $v1, $a1, $v1
    if (v1 != 0) goto label_0x5aad14;                           // 0x005aacfc: bnez $v1, 0x5aad14
    /* nop */                                                   // 0x005aad00: nop 
    func_00545800();  // 545800                                 // 0x005aad04: jal 0x545800
    /* nop */                                                   // 0x005aad08: nop 
    goto label_0x5aad4c;                                        // 0x005aad0c: b 0x5aad4c
    /* nop */                                                   // 0x005aad10: nop 
label_0x5aad14:
    a1 = *(int32_t*)((t0) + 0xc);                               // 0x005aad14: lw $a1, 0xc($t0)
    v1 = *(int16_t*)((a0) + 0xc);                               // 0x005aad18: lh $v1, 0xc($a0)
    at = (a1 < v1) ? 1 : 0;                                     // 0x005aad1c: slt $at, $a1, $v1
    if (at == 0) goto label_0x5aad4c;                           // 0x005aad20: beqz $at, 0x5aad4c
    /* nop */                                                   // 0x005aad24: nop 
    a1 = *(int16_t*)((a0) + 0xe);                               // 0x005aad28: lh $a1, 0xe($a0)
    v1 = -1;                                                    // 0x005aad2c: addiu $v1, $zero, -1
    a1 = a1 + 1;                                                // 0x005aad30: addiu $a1, $a1, 1
    *(uint16_t*)((a0) + 0xe) = a1;                              // 0x005aad34: sh $a1, 0xe($a0)
    a1 = *(int32_t*)((t0) + 0x14);                              // 0x005aad38: lw $a1, 0x14($t0)
    if (a1 != v1) goto label_0x5aad4c;                          // 0x005aad3c: bne $a1, $v1, 0x5aad4c
    /* nop */                                                   // 0x005aad40: nop 
    *(uint16_t*)((a0) + 0xc) = 0;                               // 0x005aad44: sh $zero, 0xc($a0)
    *(uint16_t*)((a0) + 0xe) = 0;                               // 0x005aad48: sh $zero, 0xe($a0)
label_0x5aad4c:
    ra = *(int64_t*)(sp);                                       // 0x005aad4c: ld $ra, 0($sp)
label_0x5aad50:
    return;                                                     // 0x005aad50: jr $ra
    sp = sp + 0x10;                                             // 0x005aad54: addiu $sp, $sp, 0x10
}