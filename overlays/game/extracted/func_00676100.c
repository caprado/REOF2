void func_00676100() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x00676100: addiu $sp, $sp, -0x20
    v0 = 0x3f80 << 16;                                          // 0x00676104: lui $v0, 0x3f80
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x00676108: sd $ra, 0x10($sp)
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x0067610c: mtc1 $v0, $f0
    *(vec128_t*)(sp) = s0;                                      // 0x00676110: sq $s0, 0($sp)
    FPU_F2 = *(float*)((a0) + 0xc5c);  // Load float            // 0x00676114: lwc1 $f2, 0xc5c($a0)
    s0 = a0;                                                    // 0x00676118: move $s0, $a0
    FPU_F1 = *(float*)((gp) + -0x7de0);  // Load float          // 0x0067611c: lwc1 $f1, -0x7de0($gp)
    FPU_F1 = FPU_F2 - FPU_F1;                                   // 0x00676120: sub.s $f1, $f2, $f1
    FPU_cond = (FPU_F1 <= FPU_F0);                              // 0x00676124: c.le.s $f1, $f0
    if (!FPU_cond) goto label_0x676134;                         // 0x00676128: bc1f 0x676134
    *(float*)((a0) + 0xc5c) = FPU_F1;  // Store float           // 0x0067612c: swc1 $f1, 0xc5c($a0)
    *(float*)((s0) + 0xc5c) = FPU_F0;  // Store float           // 0x00676130: swc1 $f0, 0xc5c($s0)
label_0x676134:
    FPU_F12 = *(float*)((s0) + 0xc5c);  // Load float           // 0x00676134: lwc1 $f12, 0xc5c($s0)
    func_0055eb00();  // 55eb00                                 // 0x00676138: jal 0x55eb00
    a0 = s0;                                                    // 0x0067613c: move $a0, $s0
    a0 = (int64_t)v0 << 0x38;                                   // 0x00676140: dsll32 $a0, $v0, 0x18
    v1 = 2;                                                     // 0x00676144: addiu $v1, $zero, 2
    a0 = (int64_t)a0 >> 0x38;                                   // 0x00676148: dsra32 $a0, $a0, 0x18
    if (a0 != v1) goto label_0x676178;                          // 0x0067614c: bne $a0, $v1, 0x676178
    /* nop */                                                   // 0x00676150: nop 
    v1 = *(int16_t*)((s0) + 0xe);                               // 0x00676154: lh $v1, 0xe($s0)
    v1 = v1 + -1;                                               // 0x00676158: addiu $v1, $v1, -1
    *(uint16_t*)((s0) + 0xe) = v1;                              // 0x0067615c: sh $v1, 0xe($s0)
    v1 = (int64_t)v1 << 0x30;                                   // 0x00676160: dsll32 $v1, $v1, 0x10
    v1 = (int64_t)v1 >> 0x30;                                   // 0x00676164: dsra32 $v1, $v1, 0x10
    if (v1 > 0) goto label_0x676178;                            // 0x00676168: bgtz $v1, 0x676178
    a0 = s0;                                                    // 0x0067616c: move $a0, $s0
    func_00684c50();  // 684c50                                 // 0x00676170: jal 0x684c50
    /* nop */                                                   // 0x00676174: nop 
label_0x676178:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x00676178: ld $ra, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x0067617c: lq $s0, 0($sp)
    return;                                                     // 0x00676180: jr $ra
    sp = sp + 0x20;                                             // 0x00676184: addiu $sp, $sp, 0x20
}