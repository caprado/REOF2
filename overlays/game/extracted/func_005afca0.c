void func_005afca0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x30;                                            // 0x005afca0: addiu $sp, $sp, -0x30
    *(uint64_t*)((sp) + 0x20) = ra;                             // 0x005afca4: sd $ra, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x005afca8: sq $s1, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x005afcac: sq $s0, 0($sp)
    s1 = a0;                                                    // 0x005afcb0: move $s1, $a0
    s0 = a1;                                                    // 0x005afcb4: move $s0, $a1
    func_001ae5c0();  // 1ae5c0                                 // 0x005afcb8: jal 0x1ae5c0
    a0 = 1;                                                     // 0x005afcbc: addiu $a0, $zero, 1
    v1 = v0 & 0xffff;                                           // 0x005afcc0: andi $v1, $v0, 0xffff
    t2 = 0x62 << 16;                                            // 0x005afcc4: lui $t2, 0x62
    v0 = 3;                                                     // 0x005afcc8: addiu $v0, $zero, 3
    a0 = 0;                                                     // 0x005afccc: move $a0, $zero
    lo = v1 / v0; hi = v1 % v0;                                 // 0x005afcd0: div $zero, $v1, $v0
    a1 = s1;                                                    // 0x005afcd4: move $a1, $s1
    a2 = 0;                                                     // 0x005afcd8: move $a2, $zero
    t0 = 0;                                                     // 0x005afcdc: move $t0, $zero
    t2 = 0x00627e60;  // t2 + 0x7e60                            // 0x005afce0: addiu $t2, $t2, 0x7e60
    v0 = 1 << 16;                                               // 0x005afce4: lui $v0, 1
    t1 = 0x0001a193;  // v0 | 0xa193                            // 0x005afce8: ori $t1, $v0, 0xa193
    v0 = hi;                                                    // 0x005afcec: mfhi $v0
    v0 = v0 + 0x24;                                             // 0x005afcf0: addiu $v0, $v0, 0x24
    a3 = (int64_t)v0 << 0x30;                                   // 0x005afcf4: dsll32 $a3, $v0, 0x10
    func_00627180();  // 627180                                 // 0x005afcf8: jal 0x627180
    a3 = (int64_t)a3 >> 0x30;                                   // 0x005afcfc: dsra32 $a3, $a3, 0x10
    if (v0 == 0) goto label_0x5afde8;                           // 0x005afd00: beqz $v0, 0x5afde8
    /* nop */                                                   // 0x005afd04: nop 
    FPU_F2 = *(float*)(s1);  // Load float                      // 0x005afd08: lwc1 $f2, 0($s1)
    a0 = 0x41f0 << 16;                                          // 0x005afd0c: lui $a0, 0x41f0
    FPU_F1 = *(float*)((s1) + 4);  // Load float                // 0x005afd10: lwc1 $f1, 4($s1)
    v1 = 2;                                                     // 0x005afd14: addiu $v1, $zero, 2
    FPU_F0 = *(float*)((s1) + 8);  // Load float                // 0x005afd18: lwc1 $f0, 8($s1)
    *(float*)((v0) + 0x38) = FPU_F2;  // Store float            // 0x005afd1c: swc1 $f2, 0x38($v0)
    *(float*)((v0) + 0x3c) = FPU_F1;  // Store float            // 0x005afd20: swc1 $f1, 0x3c($v0)
    *(float*)((v0) + 0x40) = FPU_F0;  // Store float            // 0x005afd24: swc1 $f0, 0x40($v0)
    *(uint16_t*)((v0) + 0xc) = 0;                               // 0x005afd28: sh $zero, 0xc($v0)
    *(uint32_t*)((v0) + 0xf0) = a0;                             // 0x005afd2c: sw $a0, 0xf0($v0)
    a0 = *(int16_t*)(s0);                                       // 0x005afd30: lh $a0, 0($s0)
    a0 = a0 >> 0xc;                                             // 0x005afd34: sra $a0, $a0, 0xc
    a0 = (int64_t)a0 << 0x30;                                   // 0x005afd38: dsll32 $a0, $a0, 0x10
    a0 = (int64_t)a0 >> 0x30;                                   // 0x005afd3c: dsra32 $a0, $a0, 0x10
    if (a0 != v1) goto label_0x5afd4c;                          // 0x005afd40: bne $a0, $v1, 0x5afd4c
    v1 = a0 + 1;                                                // 0x005afd44: addiu $v1, $a0, 1
    v1 = 0;                                                     // 0x005afd48: move $v1, $zero
label_0x5afd4c:
    a2 = (int64_t)v1 << 0x30;                                   // 0x005afd4c: dsll32 $a2, $v1, 0x10
    a2 = (int64_t)a2 >> 0x30;                                   // 0x005afd50: dsra32 $a2, $a2, 0x10
    v1 = a2 << 0xc;                                             // 0x005afd54: sll $v1, $a2, 0xc
    if (a2 != 0) goto label_0x5afd94;                           // 0x005afd58: bnez $a2, 0x5afd94
    *(uint16_t*)(s0) = v1;                                      // 0x005afd5c: sh $v1, 0($s0)
    v1 = *(int16_t*)((v0) + 0xe);                               // 0x005afd60: lh $v1, 0xe($v0)
    if (v1 >= 0) goto label_0x5afd74;                           // 0x005afd64: bgez $v1, 0x5afd74
    a0 = v1 >> 1;                                               // 0x005afd68: sra $a0, $v1, 1
    v1 = v1 + 1;                                                // 0x005afd6c: addiu $v1, $v1, 1
    a0 = v1 >> 1;                                               // 0x005afd70: sra $a0, $v1, 1
label_0x5afd74:
    v1 = a2 << 4;                                               // 0x005afd74: sll $v1, $a2, 4
    v1 = v1 - a2;                                               // 0x005afd78: subu $v1, $v1, $a2
    v1 = v1 << 1;                                               // 0x005afd7c: sll $v1, $v1, 1
    v1 = a0 + v1;                                               // 0x005afd80: addu $v1, $a0, $v1
    v1 = v1 + -4;                                               // 0x005afd84: addiu $v1, $v1, -4
    a0 = (int64_t)v1 << 0x30;                                   // 0x005afd88: dsll32 $a0, $v1, 0x10
    goto label_0x5afdc8;                                        // 0x005afd8c: b 0x5afdc8
    a0 = (int64_t)a0 >> 0x30;                                   // 0x005afd90: dsra32 $a0, $a0, 0x10
label_0x5afd94:
    v1 = *(int16_t*)((v0) + 0xe);                               // 0x005afd94: lh $v1, 0xe($v0)
    if (v1 >= 0) goto label_0x5afda8;                           // 0x005afd98: bgez $v1, 0x5afda8
    a1 = v1 >> 1;                                               // 0x005afd9c: sra $a1, $v1, 1
    v1 = v1 + 1;                                                // 0x005afda0: addiu $v1, $v1, 1
    a1 = v1 >> 1;                                               // 0x005afda4: sra $a1, $v1, 1
label_0x5afda8:
    a0 = a2 + 1;                                                // 0x005afda8: addiu $a0, $a2, 1
    v1 = a0 << 4;                                               // 0x005afdac: sll $v1, $a0, 4
    v1 = v1 - a0;                                               // 0x005afdb0: subu $v1, $v1, $a0
    v1 = v1 << 1;                                               // 0x005afdb4: sll $v1, $v1, 1
    v1 = a1 + v1;                                               // 0x005afdb8: addu $v1, $a1, $v1
    v1 = v1 + -4;                                               // 0x005afdbc: addiu $v1, $v1, -4
    a0 = (int64_t)v1 << 0x30;                                   // 0x005afdc0: dsll32 $a0, $v1, 0x10
    a0 = (int64_t)a0 >> 0x30;                                   // 0x005afdc4: dsra32 $a0, $a0, 0x10
label_0x5afdc8:
    v1 = (int64_t)a0 << 0x30;                                   // 0x005afdc8: dsll32 $v1, $a0, 0x10
    v1 = (int64_t)v1 >> 0x30;                                   // 0x005afdcc: dsra32 $v1, $v1, 0x10
    if (v1 >= 0) goto label_0x5afddc;                           // 0x005afdd0: bgez $v1, 0x5afddc
    /* nop */                                                   // 0x005afdd4: nop 
    a0 = 0;                                                     // 0x005afdd8: move $a0, $zero
label_0x5afddc:
    v1 = *(int16_t*)(s0);                                       // 0x005afddc: lh $v1, 0($s0)
    v1 = v1 | a0;                                               // 0x005afde0: or $v1, $v1, $a0
    *(uint16_t*)(s0) = v1;                                      // 0x005afde4: sh $v1, 0($s0)
label_0x5afde8:
    ra = *(int64_t*)((sp) + 0x20);                              // 0x005afde8: ld $ra, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x005afdec: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x005afdf0: lq $s0, 0($sp)
    return;                                                     // 0x005afdf4: jr $ra
    sp = sp + 0x30;                                             // 0x005afdf8: addiu $sp, $sp, 0x30
}