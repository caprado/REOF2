void func_00586790() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x00586790: addiu $sp, $sp, -0x20
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x00586794: sd $ra, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x00586798: sq $s0, 0($sp)
    a1 = g_0024b37c;  // Global at 0x0024b37c (gp-0x5d74)       // 0x0058679c: lw $a1, -0x5d74($gp)
    v1 = *(int8_t*)((a1) + 0x186);                              // 0x005867a0: lb $v1, 0x186($a1)
    if (v1 != 0) goto label_0x5867c8;                           // 0x005867a4: bnez $v1, 0x5867c8
    s0 = a0;                                                    // 0x005867a8: move $s0, $a0
    at = 1 << 16;                                               // 0x005867ac: lui $at, 1
    at = a1 + at;                                               // 0x005867b0: addu $at, $a1, $at
    v1 = *(uint8_t*)((at) + -0x1695);                           // 0x005867b4: lbu $v1, -0x1695($at)
    if (v1 != 0) goto label_0x5867c8;                           // 0x005867b8: bnez $v1, 0x5867c8
    /* nop */                                                   // 0x005867bc: nop 
    func_00570660();  // 570660                                 // 0x005867c0: jal 0x570660
    /* nop */                                                   // 0x005867c4: nop 
label_0x5867c8:
    v1 = g_0024b37c;  // Global at 0x0024b37c (gp-0x5d74)       // 0x005867c8: lw $v1, -0x5d74($gp)
    *(uint32_t*)((v1) + 4) = 0;                                 // 0x005867cc: sw $zero, 4($v1)
    *(uint8_t*)(s0) = 0;                                        // 0x005867d0: sb $zero, 0($s0)
    ra = *(int64_t*)((sp) + 0x10);                              // 0x005867d4: ld $ra, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x005867d8: lq $s0, 0($sp)
    return;                                                     // 0x005867dc: jr $ra
    sp = sp + 0x20;                                             // 0x005867e0: addiu $sp, $sp, 0x20
}