void func_006bba00() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x30;                                            // 0x006bba00: addiu $sp, $sp, -0x30
    at = 0x49 << 16;                                            // 0x006bba04: lui $at, 0x49
    *(uint64_t*)((sp) + 0x20) = ra;                             // 0x006bba08: sd $ra, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x006bba0c: sq $s1, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x006bba10: sq $s0, 0($sp)
    s1 = 0x31 << 16;                                            // 0x006bba14: lui $s1, 0x31
    v0 = g_00491360;  // Global at 0x00491360                   // 0x006bba18: lw $v0, 0x1360($at)
    s0 = 0x76 << 16;                                            // 0x006bba1c: lui $s0, 0x76
    s0 = 0x00767250;  // s0 + 0x7250                            // 0x006bba20: addiu $s0, $s0, 0x7250
    s1 = 0x003135f0;  // s1 + 0x35f0                            // 0x006bba24: addiu $s1, $s1, 0x35f0
    at = 0x77 << 16;                                            // 0x006bba28: lui $at, 0x77
    func_001afb50();  // 1afb50                                 // 0x006bba2c: jal 0x1afb50
    g_0076a510 = v0;  // Global at 0x0076a510                   // 0x006bba30: sh $v0, -0x5af0($at)
    v1 = 1;                                                     // 0x006bba34: addiu $v1, $zero, 1
    if (v0 != v1) goto label_0x6bba6c;                          // 0x006bba38: bne $v0, $v1, 0x6bba6c
    at = 0x48 << 16;                                            // 0x006bba3c: lui $at, 0x48
    at = 0x49 << 16;                                            // 0x006bba40: lui $at, 0x49
    v1 = 0x48 << 16;                                            // 0x006bba44: lui $v1, 0x48
    a1 = g_004912bd;  // Global at 0x004912bd                   // 0x006bba48: lbu $a1, 0x12bd($at)
    v1 = 0x0047ccc0;  // v1 + -0x3340                           // 0x006bba4c: addiu $v1, $v1, -0x3340
    a0 = a1 << 4;                                               // 0x006bba50: sll $a0, $a1, 4
    a0 = a0 + a1;                                               // 0x006bba54: addu $a0, $a0, $a1
    a0 = a0 << 8;                                               // 0x006bba58: sll $a0, $a0, 8
    v1 = v1 + a0;                                               // 0x006bba5c: addu $v1, $v1, $a0
    v1 = *(int32_t*)(v1);                                       // 0x006bba60: lw $v1, 0($v1)
    goto label_0x6bba74;                                        // 0x006bba64: b 0x6bba74
    g_0076a512 = v1;  // Global at 0x0076a512                   // 0x006bba68: sh $v1, 0x32c2($s0)
label_0x6bba6c:
    v1 = g_0047ccc0;  // Global at 0x0047ccc0                   // 0x006bba6c: lw $v1, -0x3340($at)
    g_0076a512 = v1;  // Global at 0x0076a512                   // 0x006bba70: sh $v1, 0x32c2($s0)
label_0x6bba74:
    v1 = g_00313608;  // Global at 0x00313608                   // 0x006bba74: lw $v1, 0x18($s1)
    g_0076a514 = v1;  // Global at 0x0076a514                   // 0x006bba78: sh $v1, 0x32c4($s0)
    v1 = g_00313614;  // Global at 0x00313614                   // 0x006bba7c: lh $v1, 0x24($s1)
    g_0076a516 = v1;  // Global at 0x0076a516                   // 0x006bba80: sh $v1, 0x32c6($s0)
    v1 = g_00313616;  // Global at 0x00313616                   // 0x006bba84: lh $v1, 0x26($s1)
    g_0076a51a = v1;  // Global at 0x0076a51a                   // 0x006bba88: sh $v1, 0x32ca($s0)
    v1 = g_00313610;  // Global at 0x00313610                   // 0x006bba8c: lh $v1, 0x20($s1)
    g_0076a51e = v1;  // Global at 0x0076a51e                   // 0x006bba90: sh $v1, 0x32ce($s0)
    v1 = g_0031361c;  // Global at 0x0031361c                   // 0x006bba94: lh $v1, 0x2c($s1)
    g_0076a518 = v1;  // Global at 0x0076a518                   // 0x006bba98: sh $v1, 0x32c8($s0)
    v1 = g_0031361e;  // Global at 0x0031361e                   // 0x006bba9c: lh $v1, 0x2e($s1)
    g_0076a51c = v1;  // Global at 0x0076a51c                   // 0x006bbaa0: sh $v1, 0x32cc($s0)
    v1 = g_00313618;  // Global at 0x00313618                   // 0x006bbaa4: lh $v1, 0x28($s1)
    g_0076a520 = v1;  // Global at 0x0076a520                   // 0x006bbaa8: sh $v1, 0x32d0($s0)
    ra = *(int64_t*)((sp) + 0x20);                              // 0x006bbaac: ld $ra, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x006bbab0: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x006bbab4: lq $s0, 0($sp)
    return;                                                     // 0x006bbab8: jr $ra
    sp = sp + 0x30;                                             // 0x006bbabc: addiu $sp, $sp, 0x30
}