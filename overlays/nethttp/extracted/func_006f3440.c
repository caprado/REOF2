void func_006f3440() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x40;                                            // 0x006f3440: addiu $sp, $sp, -0x40
    v0 = 0x71 << 16;                                            // 0x006f3444: lui $v0, 0x71
    *(uint64_t*)((sp) + 0x20) = s2;                             // 0x006f3448: sd $s2, 0x20($sp)
    *(uint64_t*)((sp) + 0x10) = s1;                             // 0x006f344c: sd $s1, 0x10($sp)
    s2 = a0;                                                    // 0x006f3450: move $s2, $a0
    *(uint64_t*)(sp) = s0;                                      // 0x006f3454: sd $s0, 0($sp)
    s1 = 0x00708280;  // v0 + -0x7d80                           // 0x006f3458: addiu $s1, $v0, -0x7d80
    *(uint64_t*)((sp) + 0x30) = ra;                             // 0x006f345c: sd $ra, 0x30($sp)
    s0 = 0;                                                     // 0x006f3460: move $s0, $zero
    /* nop */                                                   // 0x006f3464: nop 
label_0x6f3468:
    a0 = s1;                                                    // 0x006f3468: move $a0, $s1
    a1 = s2;                                                    // 0x006f346c: move $a1, $s2
    func_00107a20();  // 107a20                                 // 0x006f3470: jal 0x107a20
    a2 = 8;                                                     // 0x006f3474: addiu $a2, $zero, 8
    if (v0 != 0) goto label_0x6f3488;                           // 0x006f3478: bnez $v0, 0x6f3488
    s0 = s0 + 1;                                                // 0x006f347c: addiu $s0, $s0, 1
    goto label_0x6f3498;                                        // 0x006f3480: b 0x6f3498
    v0 = 1;                                                     // 0x006f3484: addiu $v0, $zero, 1
label_0x6f3488:
    v0 = (s0 < 0x10) ? 1 : 0;                                   // 0x006f3488: slti $v0, $s0, 0x10
    if (v0 != 0) goto label_0x6f3468;                           // 0x006f348c: bnez $v0, 0x6f3468
    s1 = s1 + 8;                                                // 0x006f3490: addiu $s1, $s1, 8
    v0 = 0;                                                     // 0x006f3494: move $v0, $zero
label_0x6f3498:
    ra = *(int64_t*)((sp) + 0x30);                              // 0x006f3498: ld $ra, 0x30($sp)
    s2 = *(int64_t*)((sp) + 0x20);                              // 0x006f349c: ld $s2, 0x20($sp)
    s1 = *(int64_t*)((sp) + 0x10);                              // 0x006f34a0: ld $s1, 0x10($sp)
    s0 = *(int64_t*)(sp);                                       // 0x006f34a4: ld $s0, 0($sp)
    return;                                                     // 0x006f34a8: jr $ra
    sp = sp + 0x40;                                             // 0x006f34ac: addiu $sp, $sp, 0x40
}