void func_00579040() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x60;                                            // 0x00579040: addiu $sp, $sp, -0x60
    at = 0x31 << 16;                                            // 0x00579044: lui $at, 0x31
    *(uint64_t*)((sp) + 0x50) = ra;                             // 0x00579048: sd $ra, 0x50($sp)
    *(vec128_t*)((sp) + 0x40) = s4;                             // 0x0057904c: sq $s4, 0x40($sp)
    *(vec128_t*)((sp) + 0x30) = s3;                             // 0x00579050: sq $s3, 0x30($sp)
    *(vec128_t*)((sp) + 0x20) = s2;                             // 0x00579054: sq $s2, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x00579058: sq $s1, 0x10($sp)
    s2 = a0;                                                    // 0x0057905c: move $s2, $a0
    *(vec128_t*)(sp) = s0;                                      // 0x00579060: sq $s0, 0($sp)
    s1 = a2;                                                    // 0x00579064: move $s1, $a2
    t1 = g_0031382c;  // Global at 0x0031382c                   // 0x00579068: lw $t1, 0x382c($at)
    v1 = *(int32_t*)((t1) + 4);                                 // 0x0057906c: lw $v1, 4($t1)
    if (v1 == 0) goto label_0x5790f8;                           // 0x00579070: beqz $v1, 0x5790f8
    a0 = t1 + 4;                                                // 0x00579074: addiu $a0, $t1, 4
    v0 = s2 << 3;                                               // 0x00579078: sll $v0, $s2, 3
    v0 = v0 + a0;                                               // 0x0057907c: addu $v0, $v0, $a0
    v1 = *(int32_t*)(v0);                                       // 0x00579080: lw $v1, 0($v0)
    s0 = *(int32_t*)((v0) + 4);                                 // 0x00579084: lw $s0, 4($v0)
    s3 = t1 + v1;                                               // 0x00579088: addu $s3, $t1, $v1
    v0 = s0;                                                    // 0x0057908c: move $v0, $s0
    if (v0 == 0) goto label_0x5790ec;                           // 0x00579090: beqz $v0, 0x5790ec
    s0 = s0 + -1;                                               // 0x00579094: addiu $s0, $s0, -1
    v0 = *(int32_t*)(s3);                                       // 0x00579098: lw $v0, 0($s3)
    s4 = a1 & 0xffff;                                           // 0x0057909c: andi $s4, $a1, 0xffff
    a0 = s1;                                                    // 0x005790a0: move $a0, $s1
    a1 = 0x50;                                                  // 0x005790a4: addiu $a1, $zero, 0x50
    a2 = 0x17c;                                                 // 0x005790a8: addiu $a2, $zero, 0x17c
    a3 = s4;                                                    // 0x005790ac: move $a3, $s4
    t0 = 0x18;                                                  // 0x005790b0: addiu $t0, $zero, 0x18
    func_001b42c0();  // 1b42c0                                 // 0x005790b4: jal 0x1b42c0
    t1 = t1 + v0;                                               // 0x005790b8: addu $t1, $t1, $v0
    if (s0 == 0) goto label_0x5790f0;                           // 0x005790bc: beqz $s0, 0x5790f0
    a1 = s2;                                                    // 0x005790c0: move $a1, $s2
    at = 0x31 << 16;                                            // 0x005790c4: lui $at, 0x31
    v0 = *(int32_t*)((s3) + 4);                                 // 0x005790c8: lw $v0, 4($s3)
    v1 = g_0031382c;  // Global at 0x0031382c                   // 0x005790cc: lw $v1, 0x382c($at)
    a0 = s1;                                                    // 0x005790d0: move $a0, $s1
    a3 = s4;                                                    // 0x005790d4: move $a3, $s4
    a1 = 0x50;                                                  // 0x005790d8: addiu $a1, $zero, 0x50
    a2 = 0x198;                                                 // 0x005790dc: addiu $a2, $zero, 0x198
    t0 = 0x18;                                                  // 0x005790e0: addiu $t0, $zero, 0x18
    func_001b42c0();  // 1b42c0                                 // 0x005790e4: jal 0x1b42c0
    t1 = v1 + v0;                                               // 0x005790e8: addu $t1, $v1, $v0
label_0x5790ec:
    a1 = s2;                                                    // 0x005790ec: move $a1, $s2
label_0x5790f0:
    func_00695750();  // 695750                                 // 0x005790f0: jal 0x695750
    a0 = 0;                                                     // 0x005790f4: move $a0, $zero
label_0x5790f8:
    ra = *(int64_t*)((sp) + 0x50);                              // 0x005790f8: ld $ra, 0x50($sp)
    s4 = *(vec128_t*)((sp) + 0x40);                             // 0x005790fc: lq $s4, 0x40($sp)
    s3 = *(vec128_t*)((sp) + 0x30);                             // 0x00579100: lq $s3, 0x30($sp)
    s2 = *(vec128_t*)((sp) + 0x20);                             // 0x00579104: lq $s2, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x00579108: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x0057910c: lq $s0, 0($sp)
    return;                                                     // 0x00579110: jr $ra
    sp = sp + 0x60;                                             // 0x00579114: addiu $sp, $sp, 0x60
}