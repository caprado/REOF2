void func_00577650() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x30;                                            // 0x00577650: addiu $sp, $sp, -0x30
    *(uint64_t*)((sp) + 0x20) = ra;                             // 0x00577654: sd $ra, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x00577658: sq $s1, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x0057765c: sq $s0, 0($sp)
    goto label_0x5776a0;                                        // 0x00577660: b 0x5776a0
    s0 = 0;                                                     // 0x00577664: move $s0, $zero
label_0x577668:
    at = 6 << 16;                                               // 0x00577668: lui $at, 6
    v1 = a0 + s1;                                               // 0x0057766c: addu $v1, $a0, $s1
    at = v1 + at;                                               // 0x00577670: addu $at, $v1, $at
    a0 = *(int32_t*)((at) + 0x7c0);                             // 0x00577674: lw $a0, 0x7c0($at)
    if (a0 == 0) goto label_0x57769c;                           // 0x00577678: beqz $a0, 0x57769c
    /* nop */                                                   // 0x0057767c: nop 
    func_001d3bb0();  // 1d3bb0                                 // 0x00577680: jal 0x1d3bb0
    /* nop */                                                   // 0x00577684: nop 
    v1 = g_0024b358;  // Global at 0x0024b358 (gp-0x5d98)       // 0x00577688: lw $v1, -0x5d98($gp)
    at = 6 << 16;                                               // 0x0057768c: lui $at, 6
    v1 = v1 + s1;                                               // 0x00577690: addu $v1, $v1, $s1
    at = v1 + at;                                               // 0x00577694: addu $at, $v1, $at
    *(uint32_t*)((at) + 0x7c0) = 0;                             // 0x00577698: sw $zero, 0x7c0($at)
label_0x57769c:
    s0 = s0 + 1;                                                // 0x0057769c: addiu $s0, $s0, 1
label_0x5776a0:
    a0 = g_0024b358;  // Global at 0x0024b358 (gp-0x5d98)       // 0x005776a0: lw $a0, -0x5d98($gp)
    at = 6 << 16;                                               // 0x005776a4: lui $at, 6
    at = 0x000609c0;  // at | 0x9c0                             // 0x005776a8: ori $at, $at, 0x9c0
    a1 = a0 + at;                                               // 0x005776ac: addu $a1, $a0, $at
    v1 = *(int8_t*)(a1);                                        // 0x005776b0: lb $v1, 0($a1)
    v1 = (s0 < v1) ? 1 : 0;                                     // 0x005776b4: slt $v1, $s0, $v1
    if (v1 != 0) goto label_0x577668;                           // 0x005776b8: bnez $v1, 0x577668
    s1 = s0 << 2;                                               // 0x005776bc: sll $s1, $s0, 2
    *(uint8_t*)(a1) = 0;                                        // 0x005776c0: sb $zero, 0($a1)
    ra = *(int64_t*)((sp) + 0x20);                              // 0x005776c4: ld $ra, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x005776c8: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x005776cc: lq $s0, 0($sp)
    return;                                                     // 0x005776d0: jr $ra
    sp = sp + 0x30;                                             // 0x005776d4: addiu $sp, $sp, 0x30
}