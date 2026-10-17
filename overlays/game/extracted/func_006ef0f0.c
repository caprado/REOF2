void func_006ef0f0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x006ef0f0: addiu $sp, $sp, -0x20
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x006ef0f4: sd $ra, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x006ef0f8: sq $s0, 0($sp)
    v0 = *(int16_t*)(a1);                                       // 0x006ef0fc: lh $v0, 0($a1)
    s0 = a1;                                                    // 0x006ef100: move $s0, $a1
    func_006efe00();  // 6efe00                                 // 0x006ef104: jal 0x6efe00
    *(uint16_t*)((a0) + 0x1c) = v0;                             // 0x006ef108: sh $v0, 0x1c($a0)
    if (v0 != 0) goto label_0x6ef11c;                           // 0x006ef10c: bnez $v0, 0x6ef11c
    v1 = 1;                                                     // 0x006ef110: addiu $v1, $zero, 1
    goto label_0x6ef160;                                        // 0x006ef114: b 0x6ef160
    v0 = 0;                                                     // 0x006ef118: move $v0, $zero
label_0x6ef11c:
    *(uint8_t*)((v0) + 0xd44) = v1;                             // 0x006ef11c: sb $v1, 0xd44($v0)
    v1 = *(int16_t*)(s0);                                       // 0x006ef120: lh $v1, 0($s0)
    *(uint16_t*)((v0) + 0x540) = v1;                            // 0x006ef124: sh $v1, 0x540($v0)
    v1 = *(uint8_t*)((s0) + 2);                                 // 0x006ef128: lbu $v1, 2($s0)
    *(uint8_t*)((v0) + 0x148) = v1;                             // 0x006ef12c: sb $v1, 0x148($v0)
    v1 = *(uint8_t*)((s0) + 3);                                 // 0x006ef130: lbu $v1, 3($s0)
    *(uint8_t*)((v0) + 0x149) = v1;                             // 0x006ef134: sb $v1, 0x149($v0)
    v1 = *(uint8_t*)((s0) + 4);                                 // 0x006ef138: lbu $v1, 4($s0)
    *(uint8_t*)((v0) + 0x14a) = v1;                             // 0x006ef13c: sb $v1, 0x14a($v0)
    v1 = *(uint8_t*)((s0) + 5);                                 // 0x006ef140: lbu $v1, 5($s0)
    *(uint8_t*)((v0) + 0x14b) = v1;                             // 0x006ef144: sb $v1, 0x14b($v0)
    v1 = *(uint8_t*)((s0) + 6);                                 // 0x006ef148: lbu $v1, 6($s0)
    *(uint8_t*)((v0) + 0x141) = v1;                             // 0x006ef14c: sb $v1, 0x141($v0)
    v1 = *(uint8_t*)((s0) + 8);                                 // 0x006ef150: lbu $v1, 8($s0)
    *(uint8_t*)((v0) + 0x13e) = v1;                             // 0x006ef154: sb $v1, 0x13e($v0)
    v1 = *(uint8_t*)((s0) + 7);                                 // 0x006ef158: lbu $v1, 7($s0)
    *(uint8_t*)((v0) + 0xb37) = v1;                             // 0x006ef15c: sb $v1, 0xb37($v0)
label_0x6ef160:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x006ef160: ld $ra, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x006ef164: lq $s0, 0($sp)
    return;                                                     // 0x006ef168: jr $ra
    sp = sp + 0x20;                                             // 0x006ef16c: addiu $sp, $sp, 0x20
}