void func_005c3090() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x50;                                            // 0x005c3090: addiu $sp, $sp, -0x50
    *(uint64_t*)((sp) + 0x20) = ra;                             // 0x005c3094: sd $ra, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x005c3098: sq $s1, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x005c309c: sq $s0, 0($sp)
    s1 = g_0024af28;  // Global at 0x0024af28 (gp-0x61c8)       // 0x005c30a0: lw $s1, -0x61c8($gp)
    if (s1 == 0) goto label_0x5c31b8;                           // 0x005c30a4: beqz $s1, 0x5c31b8
    /* nop */                                                   // 0x005c30a8: nop 
    goto label_0x5c31a4;                                        // 0x005c30ac: b 0x5c31a4
    s0 = 0;                                                     // 0x005c30b0: move $s0, $zero
label_0x5c30b4:
    a0 = g_0024b0c8;  // Global at 0x0024b0c8 (gp-0x6028)       // 0x005c30b4: lw $a0, -0x6028($gp)
    at = 0x31 << 16;                                            // 0x005c30b8: lui $at, 0x31
    v1 = g_003137ac;  // Global at 0x003137ac                   // 0x005c30bc: lbu $v1, 0x37ac($at)
    a1 = *(uint16_t*)((a0) + 8);                                // 0x005c30c0: lhu $a1, 8($a0)
    if (v1 == 0) goto label_0x5c30dc;                           // 0x005c30c4: beqz $v1, 0x5c30dc
    a2 = *(uint16_t*)((s1) + 2);                                // 0x005c30c8: lhu $a2, 2($s1)
    a0 = (unsigned)a2 >> 1;                                     // 0x005c30cc: srl $a0, $a2, 1
    v1 = (unsigned)a1 >> 1;                                     // 0x005c30d0: srl $v1, $a1, 1
    a2 = a0 & 0xffff;                                           // 0x005c30d4: andi $a2, $a0, 0xffff
    a1 = v1 & 0xffff;                                           // 0x005c30d8: andi $a1, $v1, 0xffff
label_0x5c30dc:
    a0 = a2 & 0xffff;                                           // 0x005c30dc: andi $a0, $a2, 0xffff
    v1 = a1 & 0xffff;                                           // 0x005c30e0: andi $v1, $a1, 0xffff
    if (a0 != v1) goto label_0x5c319c;                          // 0x005c30e4: bne $a0, $v1, 0x5c319c
    /* nop */                                                   // 0x005c30e8: nop 
    v0 = *(uint16_t*)((s1) + 4);                                // 0x005c30ec: lhu $v0, 4($s1)
    v0 = v0 & 0x8000;                                           // 0x005c30f0: andi $v0, $v0, 0x8000
    if (v0 == 0) goto label_0x5c3110;                           // 0x005c30f4: beqz $v0, 0x5c3110
    /* nop */                                                   // 0x005c30f8: nop 
    v0 = *(int16_t*)((s1) + 6);                                 // 0x005c30fc: lh $v0, 6($s1)
    func_00547380();  // 547380                                 // 0x005c3100: jal 0x547380
    a0 = v0 & 0x7fff;                                           // 0x005c3104: andi $a0, $v0, 0x7fff
    goto label_0x5c3198;                                        // 0x005c3108: b 0x5c3198
    v1 = 0 | 0xffff;                                            // 0x005c310c: ori $v1, $zero, 0xffff
label_0x5c3110:
    FPU_F2 = *(float*)((s1) + 8);  // Load float                // 0x005c3110: lwc1 $f2, 8($s1)
    a2 = sp + 0x40;                                             // 0x005c3114: addiu $a2, $sp, 0x40
    FPU_F1 = *(float*)((s1) + 0xc);  // Load float              // 0x005c3118: lwc1 $f1, 0xc($s1)
    a3 = sp + 0x38;                                             // 0x005c311c: addiu $a3, $sp, 0x38
    FPU_F0 = *(float*)((s1) + 0x10);  // Load float             // 0x005c3120: lwc1 $f0, 0x10($s1)
    *(float*)(a2) = FPU_F2;  // Store float                     // 0x005c3124: swc1 $f2, 0($a2)
    *(float*)((a2) + 4) = FPU_F1;  // Store float               // 0x005c3128: swc1 $f1, 4($a2)
    *(float*)((a2) + 8) = FPU_F0;  // Store float               // 0x005c312c: swc1 $f0, 8($a2)
    a1 = *(int16_t*)((s1) + 0x14);                              // 0x005c3130: lh $a1, 0x14($s1)
    a0 = *(int16_t*)((s1) + 0x16);                              // 0x005c3134: lh $a0, 0x16($s1)
    v1 = *(int16_t*)((s1) + 0x18);                              // 0x005c3138: lh $v1, 0x18($s1)
    v0 = *(int16_t*)((s1) + 0x1a);                              // 0x005c313c: lh $v0, 0x1a($s1)
    *(uint16_t*)(a3) = a1;                                      // 0x005c3140: sh $a1, 0($a3)
    *(uint16_t*)((a3) + 2) = a0;                                // 0x005c3144: sh $a0, 2($a3)
    *(uint16_t*)((a3) + 4) = v1;                                // 0x005c3148: sh $v1, 4($a3)
    *(uint16_t*)((a3) + 6) = v0;                                // 0x005c314c: sh $v0, 6($a3)
    v0 = *(int16_t*)((s1) + 0x20);                              // 0x005c3150: lh $v0, 0x20($s1)
    a1 = v0 + -1;                                               // 0x005c3154: addiu $a1, $v0, -1
    if (a1 != 0) goto label_0x5c3174;                           // 0x005c3158: bnez $a1, 0x5c3174
    /* nop */                                                   // 0x005c315c: nop 
    a0 = *(int16_t*)((s1) + 4);                                 // 0x005c3160: lh $a0, 4($s1)
    func_00661170();  // 661170                                 // 0x005c3164: jal 0x661170
    a1 = 0;                                                     // 0x005c3168: move $a1, $zero
    goto label_0x5c3194;                                        // 0x005c316c: b 0x5c3194
    /* nop */                                                   // 0x005c3170: nop 
label_0x5c3174:
    a2 = *(int16_t*)((s1) + 0x22);                              // 0x005c3174: lh $a2, 0x22($s1)
    func_005c3c40();  // 5c3c40                                 // 0x005c3178: jal 0x5c3c40
    a0 = *(int16_t*)((s1) + 6);                                 // 0x005c317c: lh $a0, 6($s1)
    a0 = *(int16_t*)((s1) + 4);                                 // 0x005c3180: lh $a0, 4($s1)
    a1 = v0;                                                    // 0x005c3184: move $a1, $v0
    a2 = sp + 0x40;                                             // 0x005c3188: addiu $a2, $sp, 0x40
    func_00661170();  // 661170                                 // 0x005c318c: jal 0x661170
    a3 = sp + 0x38;                                             // 0x005c3190: addiu $a3, $sp, 0x38
label_0x5c3194:
    v1 = 0 | 0xffff;                                            // 0x005c3194: ori $v1, $zero, 0xffff
label_0x5c3198:
    *(uint16_t*)((s1) + 2) = v1;                                // 0x005c3198: sh $v1, 2($s1)
label_0x5c319c:
    s0 = s0 + 1;                                                // 0x005c319c: addiu $s0, $s0, 1
    s1 = s1 + 0x24;                                             // 0x005c31a0: addiu $s1, $s1, 0x24
label_0x5c31a4:
    at = 0x36 << 16;                                            // 0x005c31a4: lui $at, 0x36
    v1 = g_0036180e;  // Global at 0x0036180e                   // 0x005c31a8: lbu $v1, 0x180e($at)
    v1 = (s0 < v1) ? 1 : 0;                                     // 0x005c31ac: slt $v1, $s0, $v1
    if (v1 != 0) goto label_0x5c30b4;                           // 0x005c31b0: bnez $v1, 0x5c30b4
    /* nop */                                                   // 0x005c31b4: nop 
label_0x5c31b8:
    ra = *(int64_t*)((sp) + 0x20);                              // 0x005c31b8: ld $ra, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x005c31bc: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x005c31c0: lq $s0, 0($sp)
    return;                                                     // 0x005c31c4: jr $ra
    sp = sp + 0x50;                                             // 0x005c31c8: addiu $sp, $sp, 0x50
}