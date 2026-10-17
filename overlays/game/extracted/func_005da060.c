void func_005da060() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x80;                                            // 0x005da060: addiu $sp, $sp, -0x80
    v0 = 0x447a << 16;                                          // 0x005da064: lui $v0, 0x447a
    *(uint64_t*)((sp) + 0x70) = ra;                             // 0x005da068: sd $ra, 0x70($sp)
    *(vec128_t*)((sp) + 0x60) = s5;                             // 0x005da06c: sq $s5, 0x60($sp)
    *(vec128_t*)((sp) + 0x50) = s4;                             // 0x005da070: sq $s4, 0x50($sp)
    s5 = a0;                                                    // 0x005da074: move $s5, $a0
    *(vec128_t*)((sp) + 0x40) = s3;                             // 0x005da078: sq $s3, 0x40($sp)
    s4 = a1;                                                    // 0x005da07c: move $s4, $a1
    *(vec128_t*)((sp) + 0x30) = s2;                             // 0x005da080: sq $s2, 0x30($sp)
    s3 = 0;                                                     // 0x005da084: move $s3, $zero
    *(vec128_t*)((sp) + 0x20) = s1;                             // 0x005da088: sq $s1, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s0;                             // 0x005da08c: sq $s0, 0x10($sp)
    *(float*)(sp) = FPU_F20;  // Store float                    // 0x005da090: swc1 $f20, 0($sp)
    FPU_F20 = v0;  // move to FPU (bit copy)                    // 0x005da094: mtc1 $v0, $f20
    goto label_0x5da130;                                        // 0x005da098: b 0x5da130
    s1 = -1;                                                    // 0x005da09c: addiu $s1, $zero, -1
label_0x5da0a0:
    v0 = 0x48 << 16;                                            // 0x005da0a0: lui $v0, 0x48
    v1 = v1 + a0;                                               // 0x005da0a4: addu $v1, $v1, $a0
    v0 = 0x0047bd30;  // v0 + -0x42d0                           // 0x005da0a8: addiu $v0, $v0, -0x42d0
    v1 = v1 << 8;                                               // 0x005da0ac: sll $v1, $v1, 8
    v1 = v0 + v1;                                               // 0x005da0b0: addu $v1, $v0, $v1
    v0 = *(int8_t*)(v1);                                        // 0x005da0b4: lb $v0, 0($v1)
    if (v0 == 0) goto label_0x5da128;                           // 0x005da0b8: beqz $v0, 0x5da128
    v0 = s3 + 1;                                                // 0x005da0bc: addiu $v0, $s3, 1
    v0 = *(int8_t*)((v1) + 1);                                  // 0x005da0c0: lb $v0, 1($v1)
    if (v0 == 0) goto label_0x5da124;                           // 0x005da0c4: beqz $v0, 0x5da124
    s0 = v1 + 0x38;                                             // 0x005da0c8: addiu $s0, $v1, 0x38
    s2 = 0;                                                     // 0x005da0cc: move $s2, $zero
    a1 = (int64_t)s2 << 0x30;                                   // 0x005da0d0: dsll32 $a1, $s2, 0x10
label_0x5da0d4:
    v0 = 0x72 << 16;                                            // 0x005da0d4: lui $v0, 0x72
    a1 = (int64_t)a1 >> 0x30;                                   // 0x005da0d8: dsra32 $a1, $a1, 0x10
    v0 = 0x0071c3b0;  // v0 + -0x3c50                           // 0x005da0dc: addiu $v0, $v0, -0x3c50
    v1 = a1 << 1;                                               // 0x005da0e0: sll $v1, $a1, 1
    a0 = s0;                                                    // 0x005da0e4: move $a0, $s0
    v1 = v1 + a1;                                               // 0x005da0e8: addu $v1, $v1, $a1
    v1 = v1 << 2;                                               // 0x005da0ec: sll $v1, $v1, 2
    func_00191ac0();  // 191ac0                                 // 0x005da0f0: jal 0x191ac0
    a1 = v0 + v1;                                               // 0x005da0f4: addu $a1, $v0, $v1
    FPU_cond = (FPU_F20 <= FPU_F0);                             // 0x005da0f8: c.le.s $f20, $f0
    if (FPU_cond) goto label_0x5da110;                          // 0x005da0fc: bc1t 0x5da110
    v0 = s2 + 1;                                                // 0x005da100: addiu $v0, $s2, 1
    s1 = (int64_t)s2 << 0x30;                                   // 0x005da104: dsll32 $s1, $s2, 0x10
    FPU_F20 = FPU_F0;                                           // 0x005da108: mov.s $f20, $f0
    s1 = (int64_t)s1 >> 0x30;                                   // 0x005da10c: dsra32 $s1, $s1, 0x10
label_0x5da110:
    s2 = (int64_t)v0 << 0x30;                                   // 0x005da110: dsll32 $s2, $v0, 0x10
    s2 = (int64_t)s2 >> 0x30;                                   // 0x005da114: dsra32 $s2, $s2, 0x10
    v0 = (s2 < 4) ? 1 : 0;                                      // 0x005da118: slti $v0, $s2, 4
    if (v0 != 0) goto label_0x5da0d4;                           // 0x005da11c: bnez $v0, 0x5da0d4
    a1 = (int64_t)s2 << 0x30;                                   // 0x005da120: dsll32 $a1, $s2, 0x10
label_0x5da124:
    v0 = s3 + 1;                                                // 0x005da124: addiu $v0, $s3, 1
label_0x5da128:
    s3 = (int64_t)v0 << 0x30;                                   // 0x005da128: dsll32 $s3, $v0, 0x10
    s3 = (int64_t)s3 >> 0x30;                                   // 0x005da12c: dsra32 $s3, $s3, 0x10
label_0x5da130:
    v0 = g_0024afcc;  // Global at 0x0024afcc (gp-0x6124)       // 0x005da130: lh $v0, -0x6124($gp)
    a0 = (int64_t)s3 << 0x30;                                   // 0x005da134: dsll32 $a0, $s3, 0x10
    a0 = (int64_t)a0 >> 0x30;                                   // 0x005da138: dsra32 $a0, $a0, 0x10
    v0 = (a0 < v0) ? 1 : 0;                                     // 0x005da13c: slt $v0, $a0, $v0
    if (v0 != 0) goto label_0x5da0a0;                           // 0x005da140: bnez $v0, 0x5da0a0
    v1 = a0 << 4;                                               // 0x005da144: sll $v1, $a0, 4
    v0 = (int64_t)s1 << 0x30;                                   // 0x005da148: dsll32 $v0, $s1, 0x10
    v0 = (int64_t)v0 >> 0x30;                                   // 0x005da14c: dsra32 $v0, $v0, 0x10
    if (v0 < 0) goto label_0x5da19c;                            // 0x005da150: bltz $v0, 0x5da19c
    a1 = v0 << 1;                                               // 0x005da154: sll $a1, $v0, 1
    v1 = 0x72 << 16;                                            // 0x005da158: lui $v1, 0x72
    a0 = a1 + v0;                                               // 0x005da15c: addu $a0, $a1, $v0
    v1 = 0x0071c3b0;  // v1 + -0x3c50                           // 0x005da160: addiu $v1, $v1, -0x3c50
    a0 = a0 << 2;                                               // 0x005da164: sll $a0, $a0, 2
    v0 = 0x00249ac8;  // gp-0x7628                              // 0x005da168: addiu $v0, $gp, -0x7628
    v1 = v1 + a0;                                               // 0x005da16c: addu $v1, $v1, $a0
    v0 = v0 + a1;                                               // 0x005da170: addu $v0, $v0, $a1
    FPU_F2 = *(float*)(v1);  // Load float                      // 0x005da174: lwc1 $f2, 0($v1)
    FPU_F1 = *(float*)((v1) + 4);  // Load float                // 0x005da178: lwc1 $f1, 4($v1)
    FPU_F0 = *(float*)((v1) + 8);  // Load float                // 0x005da17c: lwc1 $f0, 8($v1)
    *(float*)((s5) + 0x38) = FPU_F2;  // Store float            // 0x005da180: swc1 $f2, 0x38($s5)
    *(float*)((s5) + 0x3c) = FPU_F1;  // Store float            // 0x005da184: swc1 $f1, 0x3c($s5)
    *(float*)((s5) + 0x40) = FPU_F0;  // Store float            // 0x005da188: swc1 $f0, 0x40($s5)
    v0 = *(int16_t*)(v0);                                       // 0x005da18c: lh $v0, 0($v0)
    if (s4 == 0) goto label_0x5da19c;                           // 0x005da190: beqz $s4, 0x5da19c
    *(uint16_t*)((s5) + 0x92) = v0;                             // 0x005da194: sh $v0, 0x92($s5)
    *(float*)(s4) = FPU_F20;  // Store float                    // 0x005da198: swc1 $f20, 0($s4)
label_0x5da19c:
    v0 = (int64_t)s1 << 0x30;                                   // 0x005da19c: dsll32 $v0, $s1, 0x10
    ra = *(int64_t*)((sp) + 0x70);                              // 0x005da1a0: ld $ra, 0x70($sp)
    s5 = *(vec128_t*)((sp) + 0x60);                             // 0x005da1a4: lq $s5, 0x60($sp)
    FPU_F20 = *(float*)(sp);  // Load float                     // 0x005da1a8: lwc1 $f20, 0($sp)
    s4 = *(vec128_t*)((sp) + 0x50);                             // 0x005da1ac: lq $s4, 0x50($sp)
    v0 = (int64_t)v0 >> 0x30;                                   // 0x005da1b0: dsra32 $v0, $v0, 0x10
    s3 = *(vec128_t*)((sp) + 0x40);                             // 0x005da1b4: lq $s3, 0x40($sp)
    s2 = *(vec128_t*)((sp) + 0x30);                             // 0x005da1b8: lq $s2, 0x30($sp)
    s1 = *(vec128_t*)((sp) + 0x20);                             // 0x005da1bc: lq $s1, 0x20($sp)
    s0 = *(vec128_t*)((sp) + 0x10);                             // 0x005da1c0: lq $s0, 0x10($sp)
    return;                                                     // 0x005da1c4: jr $ra
    sp = sp + 0x80;                                             // 0x005da1c8: addiu $sp, $sp, 0x80
}