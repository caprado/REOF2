void func_005afe00() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x50;                                            // 0x005afe00: addiu $sp, $sp, -0x50
    *(uint64_t*)((sp) + 0x40) = ra;                             // 0x005afe04: sd $ra, 0x40($sp)
    *(vec128_t*)((sp) + 0x30) = s3;                             // 0x005afe08: sq $s3, 0x30($sp)
    *(vec128_t*)((sp) + 0x20) = s2;                             // 0x005afe0c: sq $s2, 0x20($sp)
    s3 = a0;                                                    // 0x005afe10: move $s3, $a0
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x005afe14: sq $s1, 0x10($sp)
    s2 = a1;                                                    // 0x005afe18: move $s2, $a1
    s1 = a2;                                                    // 0x005afe1c: move $s1, $a2
    a0 = 1;                                                     // 0x005afe20: addiu $a0, $zero, 1
    func_001ae5c0();  // 1ae5c0                                 // 0x005afe24: jal 0x1ae5c0
    *(vec128_t*)(sp) = s0;                                      // 0x005afe28: sq $s0, 0($sp)
    v1 = v0 & 0xffff;                                           // 0x005afe2c: andi $v1, $v0, 0xffff
    t2 = 0x62 << 16;                                            // 0x005afe30: lui $t2, 0x62
    v0 = 3;                                                     // 0x005afe34: addiu $v0, $zero, 3
    a0 = 0;                                                     // 0x005afe38: move $a0, $zero
    lo = v1 / v0; hi = v1 % v0;                                 // 0x005afe3c: div $zero, $v1, $v0
    a1 = s3;                                                    // 0x005afe40: move $a1, $s3
    a2 = 0;                                                     // 0x005afe44: move $a2, $zero
    t0 = 0;                                                     // 0x005afe48: move $t0, $zero
    t2 = 0x00627e60;  // t2 + 0x7e60                            // 0x005afe4c: addiu $t2, $t2, 0x7e60
    v0 = 1 << 16;                                               // 0x005afe50: lui $v0, 1
    t1 = 0x0001a193;  // v0 | 0xa193                            // 0x005afe54: ori $t1, $v0, 0xa193
    v0 = hi;                                                    // 0x005afe58: mfhi $v0
    v0 = v0 + 0x24;                                             // 0x005afe5c: addiu $v0, $v0, 0x24
    a3 = (int64_t)v0 << 0x30;                                   // 0x005afe60: dsll32 $a3, $v0, 0x10
    func_00627180();  // 627180                                 // 0x005afe64: jal 0x627180
    a3 = (int64_t)a3 >> 0x30;                                   // 0x005afe68: dsra32 $a3, $a3, 0x10
    s0 = v0;                                                    // 0x005afe6c: move $s0, $v0
    if (s0 == 0) goto label_0x5aff6c;                           // 0x005afe70: beqz $s0, 0x5aff6c
    /* nop */                                                   // 0x005afe74: nop 
    FPU_F12 = *(float*)(s1);  // Load float                     // 0x005afe78: lwc1 $f12, 0($s1)
    FPU_F13 = *(float*)((s1) + 4);  // Load float               // 0x005afe7c: lwc1 $f13, 4($s1)
    FPU_F14 = *(float*)((s1) + 8);  // Load float               // 0x005afe80: lwc1 $f14, 8($s1)
    func_00627b60();  // 627b60                                 // 0x005afe84: jal 0x627b60
    a0 = s0;                                                    // 0x005afe88: move $a0, $s0
    FPU_F2 = *(float*)(s3);  // Load float                      // 0x005afe8c: lwc1 $f2, 0($s3)
    a0 = 0x41f0 << 16;                                          // 0x005afe90: lui $a0, 0x41f0
    FPU_F1 = *(float*)((s3) + 4);  // Load float                // 0x005afe94: lwc1 $f1, 4($s3)
    v1 = 2;                                                     // 0x005afe98: addiu $v1, $zero, 2
    FPU_F0 = *(float*)((s3) + 8);  // Load float                // 0x005afe9c: lwc1 $f0, 8($s3)
    *(float*)((s0) + 0x38) = FPU_F2;  // Store float            // 0x005afea0: swc1 $f2, 0x38($s0)
    *(float*)((s0) + 0x3c) = FPU_F1;  // Store float            // 0x005afea4: swc1 $f1, 0x3c($s0)
    *(float*)((s0) + 0x40) = FPU_F0;  // Store float            // 0x005afea8: swc1 $f0, 0x40($s0)
    *(uint16_t*)((s0) + 0xc) = 0;                               // 0x005afeac: sh $zero, 0xc($s0)
    *(uint32_t*)((s0) + 0xf0) = a0;                             // 0x005afeb0: sw $a0, 0xf0($s0)
    a0 = *(int16_t*)(s2);                                       // 0x005afeb4: lh $a0, 0($s2)
    a0 = a0 >> 0xc;                                             // 0x005afeb8: sra $a0, $a0, 0xc
    a0 = (int64_t)a0 << 0x30;                                   // 0x005afebc: dsll32 $a0, $a0, 0x10
    a0 = (int64_t)a0 >> 0x30;                                   // 0x005afec0: dsra32 $a0, $a0, 0x10
    if (a0 != v1) goto label_0x5afed0;                          // 0x005afec4: bne $a0, $v1, 0x5afed0
    v1 = a0 + 1;                                                // 0x005afec8: addiu $v1, $a0, 1
    v1 = 0;                                                     // 0x005afecc: move $v1, $zero
label_0x5afed0:
    a2 = (int64_t)v1 << 0x30;                                   // 0x005afed0: dsll32 $a2, $v1, 0x10
    a2 = (int64_t)a2 >> 0x30;                                   // 0x005afed4: dsra32 $a2, $a2, 0x10
    v1 = a2 << 0xc;                                             // 0x005afed8: sll $v1, $a2, 0xc
    if (a2 != 0) goto label_0x5aff18;                           // 0x005afedc: bnez $a2, 0x5aff18
    *(uint16_t*)(s2) = v1;                                      // 0x005afee0: sh $v1, 0($s2)
    v1 = *(int16_t*)((s0) + 0xe);                               // 0x005afee4: lh $v1, 0xe($s0)
    if (v1 >= 0) goto label_0x5afef8;                           // 0x005afee8: bgez $v1, 0x5afef8
    a0 = v1 >> 1;                                               // 0x005afeec: sra $a0, $v1, 1
    v1 = v1 + 1;                                                // 0x005afef0: addiu $v1, $v1, 1
    a0 = v1 >> 1;                                               // 0x005afef4: sra $a0, $v1, 1
label_0x5afef8:
    v1 = a2 << 4;                                               // 0x005afef8: sll $v1, $a2, 4
    v1 = v1 - a2;                                               // 0x005afefc: subu $v1, $v1, $a2
    v1 = v1 << 1;                                               // 0x005aff00: sll $v1, $v1, 1
    v1 = a0 + v1;                                               // 0x005aff04: addu $v1, $a0, $v1
    v1 = v1 + -4;                                               // 0x005aff08: addiu $v1, $v1, -4
    a0 = (int64_t)v1 << 0x30;                                   // 0x005aff0c: dsll32 $a0, $v1, 0x10
    goto label_0x5aff4c;                                        // 0x005aff10: b 0x5aff4c
    a0 = (int64_t)a0 >> 0x30;                                   // 0x005aff14: dsra32 $a0, $a0, 0x10
label_0x5aff18:
    v1 = *(int16_t*)((s0) + 0xe);                               // 0x005aff18: lh $v1, 0xe($s0)
    if (v1 >= 0) goto label_0x5aff2c;                           // 0x005aff1c: bgez $v1, 0x5aff2c
    a1 = v1 >> 1;                                               // 0x005aff20: sra $a1, $v1, 1
    v1 = v1 + 1;                                                // 0x005aff24: addiu $v1, $v1, 1
    a1 = v1 >> 1;                                               // 0x005aff28: sra $a1, $v1, 1
label_0x5aff2c:
    a0 = a2 + 1;                                                // 0x005aff2c: addiu $a0, $a2, 1
    v1 = a0 << 4;                                               // 0x005aff30: sll $v1, $a0, 4
    v1 = v1 - a0;                                               // 0x005aff34: subu $v1, $v1, $a0
    v1 = v1 << 1;                                               // 0x005aff38: sll $v1, $v1, 1
    v1 = a1 + v1;                                               // 0x005aff3c: addu $v1, $a1, $v1
    v1 = v1 + -4;                                               // 0x005aff40: addiu $v1, $v1, -4
    a0 = (int64_t)v1 << 0x30;                                   // 0x005aff44: dsll32 $a0, $v1, 0x10
    a0 = (int64_t)a0 >> 0x30;                                   // 0x005aff48: dsra32 $a0, $a0, 0x10
label_0x5aff4c:
    v1 = (int64_t)a0 << 0x30;                                   // 0x005aff4c: dsll32 $v1, $a0, 0x10
    v1 = (int64_t)v1 >> 0x30;                                   // 0x005aff50: dsra32 $v1, $v1, 0x10
    if (v1 >= 0) goto label_0x5aff60;                           // 0x005aff54: bgez $v1, 0x5aff60
    /* nop */                                                   // 0x005aff58: nop 
    a0 = 0;                                                     // 0x005aff5c: move $a0, $zero
label_0x5aff60:
    v1 = *(int16_t*)(s2);                                       // 0x005aff60: lh $v1, 0($s2)
    v1 = v1 | a0;                                               // 0x005aff64: or $v1, $v1, $a0
    *(uint16_t*)(s2) = v1;                                      // 0x005aff68: sh $v1, 0($s2)
label_0x5aff6c:
    ra = *(int64_t*)((sp) + 0x40);                              // 0x005aff6c: ld $ra, 0x40($sp)
    s3 = *(vec128_t*)((sp) + 0x30);                             // 0x005aff70: lq $s3, 0x30($sp)
    s2 = *(vec128_t*)((sp) + 0x20);                             // 0x005aff74: lq $s2, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x005aff78: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x005aff7c: lq $s0, 0($sp)
    return;                                                     // 0x005aff80: jr $ra
    sp = sp + 0x50;                                             // 0x005aff84: addiu $sp, $sp, 0x50
}