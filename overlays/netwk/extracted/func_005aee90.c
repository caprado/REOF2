void func_005aee90() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x30;                                            // 0x005aee90: addiu $sp, $sp, -0x30
    at = 0x63 << 16;                                            // 0x005aee94: lui $at, 0x63
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x005aee98: sd $ra, 0x10($sp)
    v1 = 6;                                                     // 0x005aee9c: addiu $v1, $zero, 6
    *(vec128_t*)(sp) = s0;                                      // 0x005aeea0: sq $s0, 0($sp)
    *(uint64_t*)((sp) + 0x28) = a0;                             // 0x005aeea4: sd $a0, 0x28($sp)
    a0 = g_0062ddf0;  // Global at 0x0062ddf0                   // 0x005aeea8: lb $a0, -0x2210($at)
    if (a0 == v1) goto label_0x5aef20;                          // 0x005aeeac: beq $a0, $v1, 0x5aef20
    at = 0x63 << 16;                                            // 0x005aeeb0: lui $at, 0x63
    v1 = *(int8_t*)((sp) + 0x28);                               // 0x005aeeb4: lb $v1, 0x28($sp)
    if (v1 != 0) goto label_0x5aef08;                           // 0x005aeeb8: bnez $v1, 0x5aef08
    s0 = g_0062d880;  // Global at 0x0062d880                   // 0x005aeebc: lbu $s0, -0x2780($at)
    a1 = s0 + -1;                                               // 0x005aeec0: addiu $a1, $s0, -1
    v1 = 0x15c;                                                 // 0x005aeec4: addiu $v1, $zero, 0x15c
    v1 = lo = (uint64_t)a1 * v1; hi = high32;                   // 0x005aeec8: mult $v1, $a1, $v1
    v0 = 0x63 << 16;                                            // 0x005aeecc: lui $v0, 0x63
    v0 = 0x00628da0;  // v0 + -0x7260                           // 0x005aeed0: addiu $v0, $v0, -0x7260
    a0 = s0 & 0xffff;                                           // 0x005aeed4: andi $a0, $s0, 0xffff
    v0 = v0 + v1;                                               // 0x005aeed8: addu $v0, $v0, $v1
    func_0055adb0();  // 55adb0                                 // 0x005aeedc: jal 0x55adb0
    a1 = v0 + 0x14;                                             // 0x005aeee0: addiu $a1, $v0, 0x14
    a0 = 0x15c;                                                 // 0x005aeee4: addiu $a0, $zero, 0x15c
    v1 = 0x63 << 16;                                            // 0x005aeee8: lui $v1, 0x63
    a0 = lo = (uint64_t)s0 * a0; hi = high32;                   // 0x005aeeec: mult $a0, $s0, $a0
    v1 = 0x00628c58;  // v1 + -0x73a8                           // 0x005aeef0: addiu $v1, $v1, -0x73a8
    at = 0x63 << 16;                                            // 0x005aeef4: lui $at, 0x63
    v1 = v1 + a0;                                               // 0x005aeef8: addu $v1, $v1, $a0
    v1 = *(uint8_t*)(v1);                                       // 0x005aeefc: lbu $v1, 0($v1)
    goto label_0x5aef20;                                        // 0x005aef00: b 0x5aef20
    g_0062ddf6 = v1;  // Global at 0x0062ddf6                   // 0x005aef04: sh $v1, -0x220a($at)
label_0x5aef08:
    a0 = 0x15c;                                                 // 0x005aef08: addiu $a0, $zero, 0x15c
    v1 = 0x63 << 16;                                            // 0x005aef0c: lui $v1, 0x63
    a0 = lo = (uint64_t)s0 * a0; hi = high32;                   // 0x005aef10: mult $a0, $s0, $a0
    v1 = 0x00628c58;  // v1 + -0x73a8                           // 0x005aef14: addiu $v1, $v1, -0x73a8
    v1 = v1 + a0;                                               // 0x005aef18: addu $v1, $v1, $a0
    *(uint32_t*)(v1) = 0;                                       // 0x005aef1c: sw $zero, 0($v1)
label_0x5aef20:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x005aef20: ld $ra, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x005aef24: lq $s0, 0($sp)
    return;                                                     // 0x005aef28: jr $ra
    sp = sp + 0x30;                                             // 0x005aef2c: addiu $sp, $sp, 0x30
}