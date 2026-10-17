void func_005d3530() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x30;                                            // 0x005d3530: addiu $sp, $sp, -0x30
    at = 0x63 << 16;                                            // 0x005d3534: lui $at, 0x63
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x005d3538: sd $ra, 0x10($sp)
    v1 = 6;                                                     // 0x005d353c: addiu $v1, $zero, 6
    *(vec128_t*)(sp) = s0;                                      // 0x005d3540: sq $s0, 0($sp)
    *(uint64_t*)((sp) + 0x28) = a0;                             // 0x005d3544: sd $a0, 0x28($sp)
    a0 = g_0062ddf0;  // Global at 0x0062ddf0                   // 0x005d3548: lb $a0, -0x2210($at)
    if (a0 == v1) goto label_0x5d35c4;                          // 0x005d354c: beq $a0, $v1, 0x5d35c4
    v1 = 0xe;                                                   // 0x005d3550: addiu $v1, $zero, 0xe
    if (a0 != v1) goto label_0x5d35c4;                          // 0x005d3554: bne $a0, $v1, 0x5d35c4
    at = 0x63 << 16;                                            // 0x005d3558: lui $at, 0x63
    a0 = 0x63 << 16;                                            // 0x005d355c: lui $a0, 0x63
    v0 = g_0062de00;  // Global at 0x0062de00                   // 0x005d3560: lb $v0, -0x2200($at)
    a0 = 0x006309dc;  // a0 + 0x9dc                             // 0x005d3564: addiu $a0, $a0, 0x9dc
    a1 = 0;                                                     // 0x005d3568: move $a1, $zero
    a2 = 0xea0;                                                 // 0x005d356c: addiu $a2, $zero, 0xea0
    v0 = v0 + 1;                                                // 0x005d3570: addiu $v0, $v0, 1
    at = 0x63 << 16;                                            // 0x005d3574: lui $at, 0x63
    func_00107c70();  // 107c70                                 // 0x005d3578: jal 0x107c70
    g_0062de00 = v0;  // Global at 0x0062de00                   // 0x005d357c: sb $v0, -0x2200($at)
    v1 = *(int8_t*)((sp) + 0x28);                               // 0x005d3580: lb $v1, 0x28($sp)
    if (v1 != 0) goto label_0x5d35c4;                           // 0x005d3584: bnez $v1, 0x5d35c4
    s0 = 0;                                                     // 0x005d3588: move $s0, $zero
    v1 = 0x3a8;                                                 // 0x005d358c: addiu $v1, $zero, 0x3a8
label_0x5d3590:
    v0 = 0x63 << 16;                                            // 0x005d3590: lui $v0, 0x63
    v1 = lo = (uint64_t)s0 * v1; hi = high32;                   // 0x005d3594: mult $v1, $s0, $v1
    v0 = 0x0062ddf0;  // v0 + -0x2210                           // 0x005d3598: addiu $v0, $v0, -0x2210
    a0 = s0 & 0xffff;                                           // 0x005d359c: andi $a0, $s0, 0xffff
    v0 = v0 + v1;                                               // 0x005d35a0: addu $v0, $v0, $v1
    a1 = v0 + 0x2e6c;                                           // 0x005d35a4: addiu $a1, $v0, 0x2e6c
    a2 = v0 + 0x2e74;                                           // 0x005d35a8: addiu $a2, $v0, 0x2e74
    func_0055b6d0();  // 55b6d0                                 // 0x005d35ac: jal 0x55b6d0
    a3 = v0 + 0x2e88;                                           // 0x005d35b0: addiu $a3, $v0, 0x2e88
    s0 = s0 + 1;                                                // 0x005d35b4: addiu $s0, $s0, 1
    v1 = (s0 < 4) ? 1 : 0;                                      // 0x005d35b8: slti $v1, $s0, 4
    if (v1 != 0) goto label_0x5d3590;                           // 0x005d35bc: bnez $v1, 0x5d3590
    v1 = 0x3a8;                                                 // 0x005d35c0: addiu $v1, $zero, 0x3a8
label_0x5d35c4:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x005d35c4: ld $ra, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x005d35c8: lq $s0, 0($sp)
    return;                                                     // 0x005d35cc: jr $ra
    sp = sp + 0x30;                                             // 0x005d35d0: addiu $sp, $sp, 0x30
}