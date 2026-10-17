void func_005d35e0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x005d35e0: addiu $sp, $sp, -0x20
    at = 0x63 << 16;                                            // 0x005d35e4: lui $at, 0x63
    *(uint64_t*)(sp) = ra;                                      // 0x005d35e8: sd $ra, 0($sp)
    v1 = 6;                                                     // 0x005d35ec: addiu $v1, $zero, 6
    *(uint64_t*)((sp) + 0x18) = a0;                             // 0x005d35f0: sd $a0, 0x18($sp)
    a0 = g_0062ddf0;  // Global at 0x0062ddf0                   // 0x005d35f4: lb $a0, -0x2210($at)
    if (a0 == v1) goto label_0x5d366c;                          // 0x005d35f8: beq $a0, $v1, 0x5d366c
    v1 = 0xe;                                                   // 0x005d35fc: addiu $v1, $zero, 0xe
    if (a0 != v1) goto label_0x5d366c;                          // 0x005d3600: bne $a0, $v1, 0x5d366c
    at = 0x63 << 16;                                            // 0x005d3604: lui $at, 0x63
    v1 = *(int8_t*)((sp) + 0x18);                               // 0x005d3608: lb $v1, 0x18($sp)
    a0 = g_0062de00;  // Global at 0x0062de00                   // 0x005d360c: lb $a0, -0x2200($at)
    at = 0x63 << 16;                                            // 0x005d3610: lui $at, 0x63
    a0 = a0 + 1;                                                // 0x005d3614: addiu $a0, $a0, 1
    a1 = g_0062d880;  // Global at 0x0062d880                   // 0x005d3618: lbu $a1, -0x2780($at)
    at = 0x63 << 16;                                            // 0x005d361c: lui $at, 0x63
    if (v1 != 0) goto label_0x5d3654;                           // 0x005d3620: bnez $v1, 0x5d3654
    g_0062de00 = a0;  // Global at 0x0062de00                   // 0x005d3624: sb $a0, -0x2200($at)
    a0 = a1 & 0xffff;                                           // 0x005d3628: andi $a0, $a1, 0xffff
    v0 = 0x63 << 16;                                            // 0x005d362c: lui $v0, 0x63
    a1 = a1 + -1;                                               // 0x005d3630: addiu $a1, $a1, -1
    v1 = 0x15c;                                                 // 0x005d3634: addiu $v1, $zero, 0x15c
    v1 = lo = (uint64_t)a1 * v1; hi = high32;                   // 0x005d3638: mult $v1, $a1, $v1
    v0 = 0x00628da0;  // v0 + -0x7260                           // 0x005d363c: addiu $v0, $v0, -0x7260
    v0 = v0 + v1;                                               // 0x005d3640: addu $v0, $v0, $v1
    func_0055a390();  // 55a390                                 // 0x005d3644: jal 0x55a390
    a1 = v0 + 2;                                                // 0x005d3648: addiu $a1, $v0, 2
    goto label_0x5d3670;                                        // 0x005d364c: b 0x5d3670
    ra = *(int64_t*)(sp);                                       // 0x005d3650: ld $ra, 0($sp)
label_0x5d3654:
    a0 = 0x15c;                                                 // 0x005d3654: addiu $a0, $zero, 0x15c
    v1 = 0x63 << 16;                                            // 0x005d3658: lui $v1, 0x63
    a0 = lo = (uint64_t)a1 * a0; hi = high32;                   // 0x005d365c: mult $a0, $a1, $a0
    v1 = 0x00628c46;  // v1 + -0x73ba                           // 0x005d3660: addiu $v1, $v1, -0x73ba
    v1 = v1 + a0;                                               // 0x005d3664: addu $v1, $v1, $a0
    *(uint16_t*)(v1) = 0;                                       // 0x005d3668: sh $zero, 0($v1)
label_0x5d366c:
    ra = *(int64_t*)(sp);                                       // 0x005d366c: ld $ra, 0($sp)
label_0x5d3670:
    return;                                                     // 0x005d3670: jr $ra
    sp = sp + 0x20;                                             // 0x005d3674: addiu $sp, $sp, 0x20
}