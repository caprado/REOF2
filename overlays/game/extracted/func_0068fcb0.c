void func_0068fcb0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x30;                                            // 0x0068fcb0: addiu $sp, $sp, -0x30
    at = 0x49 << 16;                                            // 0x0068fcb4: lui $at, 0x49
    *(uint64_t*)((sp) + 0x20) = ra;                             // 0x0068fcb8: sd $ra, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x0068fcbc: sq $s1, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x0068fcc0: sq $s0, 0($sp)
    s1 = a0;                                                    // 0x0068fcc4: move $s1, $a0
    v1 = g_004912c8;  // Global at 0x004912c8                   // 0x0068fcc8: lb $v1, 0x12c8($at)
    if (v1 != 0) goto label_0x68fd60;                           // 0x0068fccc: bnez $v1, 0x68fd60
    s0 = a1;                                                    // 0x0068fcd0: move $s0, $a1
    if (s1 == 0) goto label_0x68fd60;                           // 0x0068fcd4: beqz $s1, 0x68fd60
    /* nop */                                                   // 0x0068fcd8: nop 
    v1 = *(int16_t*)((s1) + 0x540);                             // 0x0068fcdc: lh $v1, 0x540($s1)
    if (v1 <= 0) goto label_0x68fd60;                           // 0x0068fce0: blez $v1, 0x68fd60
    /* nop */                                                   // 0x0068fce4: nop 
    at = 0x3b << 16;                                            // 0x0068fce8: lui $at, 0x3b
    v1 = g_003b31f5;  // Global at 0x003b31f5                   // 0x0068fcec: lbu $v1, 0x31f5($at)
    if (v1 == 0) goto label_0x68fd00;                           // 0x0068fcf0: beqz $v1, 0x68fd00
    /* nop */                                                   // 0x0068fcf4: nop 
    goto label_0x68fd64;                                        // 0x0068fcf8: b 0x68fd64
    ra = *(int64_t*)((sp) + 0x20);                              // 0x0068fcfc: ld $ra, 0x20($sp)
label_0x68fd00:
    a1 = *(uint8_t*)((s1) + 3);                                 // 0x0068fd00: lbu $a1, 3($s1)
    v1 = 0x31 << 16;                                            // 0x0068fd04: lui $v1, 0x31
    v1 = 0x003134e4;  // v1 + 0x34e4                            // 0x0068fd08: addiu $v1, $v1, 0x34e4
    v1 = v1 + a1;                                               // 0x0068fd0c: addu $v1, $v1, $a1
    v1 = *(int8_t*)(v1);                                        // 0x0068fd10: lb $v1, 0($v1)
    if (v1 >= 0) goto label_0x68fd60;                           // 0x0068fd14: bgez $v1, 0x68fd60
    /* nop */                                                   // 0x0068fd18: nop 
    a1 = 0x5b << 16;                                            // 0x0068fd1c: lui $a1, 0x5b
    func_00545910();  // 545910                                 // 0x0068fd20: jal 0x545910
    a1 = 0x005abae0;  // a1 + -0x4520                           // 0x0068fd24: addiu $a1, $a1, -0x4520
    if (v0 == 0) goto label_0x68fd60;                           // 0x0068fd28: beqz $v0, 0x68fd60
    /* nop */                                                   // 0x0068fd2c: nop 
    a2 = *(uint8_t*)((s1) + 3);                                 // 0x0068fd30: lbu $a2, 3($s1)
    a0 = 0x31 << 16;                                            // 0x0068fd34: lui $a0, 0x31
    a0 = 0x003134e4;  // a0 + 0x34e4                            // 0x0068fd38: addiu $a0, $a0, 0x34e4
    v1 = 0x31 << 16;                                            // 0x0068fd3c: lui $v1, 0x31
    a3 = 0xf;                                                   // 0x0068fd40: addiu $a3, $zero, 0xf
    v1 = 0x003134e8;  // v1 + 0x34e8                            // 0x0068fd44: addiu $v1, $v1, 0x34e8
    a1 = s0 & 3;                                                // 0x0068fd48: andi $a1, $s0, 3
    a0 = a0 + a2;                                               // 0x0068fd4c: addu $a0, $a0, $a2
    *(uint8_t*)(a0) = a3;                                       // 0x0068fd50: sb $a3, 0($a0)
    a0 = *(uint8_t*)((s1) + 3);                                 // 0x0068fd54: lbu $a0, 3($s1)
    v1 = v1 + a0;                                               // 0x0068fd58: addu $v1, $v1, $a0
    *(uint8_t*)(v1) = a1;                                       // 0x0068fd5c: sb $a1, 0($v1)
label_0x68fd60:
    ra = *(int64_t*)((sp) + 0x20);                              // 0x0068fd60: ld $ra, 0x20($sp)
label_0x68fd64:
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x0068fd64: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x0068fd68: lq $s0, 0($sp)
    return;                                                     // 0x0068fd6c: jr $ra
    sp = sp + 0x30;                                             // 0x0068fd70: addiu $sp, $sp, 0x30
}