void func_006dea28() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x60;                                            // 0x006dea28: addiu $sp, $sp, -0x60
    t1 = a2;                                                    // 0x006dea2c: move $t1, $a2
    *(uint64_t*)((sp) + 0x40) = s4;                             // 0x006dea30: sd $s4, 0x40($sp)
    *(uint64_t*)((sp) + 0x50) = ra;                             // 0x006dea34: sd $ra, 0x50($sp)
    s4 = a0;                                                    // 0x006dea38: move $s4, $a0
    *(uint64_t*)((sp) + 0x30) = s3;                             // 0x006dea3c: sd $s3, 0x30($sp)
    *(uint64_t*)((sp) + 0x20) = s2;                             // 0x006dea40: sd $s2, 0x20($sp)
    *(uint64_t*)((sp) + 0x10) = s1;                             // 0x006dea44: sd $s1, 0x10($sp)
    *(uint64_t*)(sp) = s0;                                      // 0x006dea48: sd $s0, 0($sp)
    if (s4 == 0) goto label_0x6deb1c;                           // 0x006dea4c: beqz $s4, 0x6deb1c
    v0 = 2;                                                     // 0x006dea50: addiu $v0, $zero, 2
    v0 = t0 + 0xb;                                              // 0x006dea54: addiu $v0, $t0, 0xb
    v0 = (t1 < v0) ? 1 : 0;                                     // 0x006dea58: slt $v0, $t1, $v0
    if (v0 != 0) goto label_0x6deb1c;                           // 0x006dea5c: bnez $v0, 0x6deb1c
    v0 = 1;                                                     // 0x006dea60: addiu $v0, $zero, 1
    v0 = a1 + t1;                                               // 0x006dea64: addu $v0, $a1, $t1
    s0 = t0 + -1;                                               // 0x006dea68: addiu $s0, $t0, -1
    if (s0 < 0) goto label_0x6dea9c;                            // 0x006dea6c: bltz $s0, 0x6dea9c
    s1 = v0 - t0;                                               // 0x006dea70: subu $s1, $v0, $t0
    a2 = t0 + 3;                                                // 0x006dea74: addiu $a2, $t0, 3
label_0x6dea78:
    v0 = a3 + s0;                                               // 0x006dea78: addu $v0, $a3, $s0
    a0 = s1 + s0;                                               // 0x006dea7c: addu $a0, $s1, $s0
    v1 = *(uint8_t*)(v0);                                       // 0x006dea80: lbu $v1, 0($v0)
    s0 = s0 + -1;                                               // 0x006dea84: addiu $s0, $s0, -1
    *(uint8_t*)(a0) = v1;                                       // 0x006dea88: sb $v1, 0($a0)
    if (s0 >= 0) goto label_0x6dea78;                           // 0x006dea8c: bgez $s0, 0x6dea78
    /* nop */                                                   // 0x006dea90: nop 
    goto label_0x6deaa4;                                        // 0x006dea94: b 0x6deaa4
    s1 = a1;                                                    // 0x006dea98: move $s1, $a1
label_0x6dea9c:
    a2 = t0 + 3;                                                // 0x006dea9c: addiu $a2, $t0, 3
    s1 = a1;                                                    // 0x006deaa0: move $s1, $a1
label_0x6deaa4:
    v0 = 2;                                                     // 0x006deaa4: addiu $v0, $zero, 2
    *(uint8_t*)(s1) = 0;                                        // 0x006deaa8: sb $zero, 0($s1)
    s2 = t1 - a2;                                               // 0x006deaac: subu $s2, $t1, $a2
    s1 = s1 + 1;                                                // 0x006deab0: addiu $s1, $s1, 1
    a0 = s4;                                                    // 0x006deab4: move $a0, $s4
    *(uint8_t*)(s1) = v0;                                       // 0x006deab8: sb $v0, 0($s1)
    a2 = s2;                                                    // 0x006deabc: move $a2, $s2
    s1 = s1 + 1;                                                // 0x006deac0: addiu $s1, $s1, 1
    s0 = 0;                                                     // 0x006deac4: move $s0, $zero
    func_006e0558();  // 6e0558                                 // 0x006deac8: jal 0x6e0558
    a1 = s1;                                                    // 0x006deacc: move $a1, $s1
    if (s2 <= 0) goto label_0x6deb14;                           // 0x006dead0: blez $s2, 0x6deb14
    s3 = s1 + s2;                                               // 0x006dead4: addu $s3, $s1, $s2
    a1 = s1 + s0;                                               // 0x006dead8: addu $a1, $s1, $s0
    /* nop */                                                   // 0x006deadc: nop 
label_0x6deae0:
    v0 = *(uint8_t*)(a1);                                       // 0x006deae0: lbu $v0, 0($a1)
    if (v0 != 0) { s0 = s0 + 1; goto label_0x6deb00; }          // 0x006deae4: bnezl $v0, 0x6deb00
    /* (delay slot executed only when the branch above is taken) */  // 0x006deae8: addiu $s0, $s0, 1
    a0 = s4;                                                    // 0x006deaec: move $a0, $s4
    a2 = 1;                                                     // 0x006deaf0: addiu $a2, $zero, 1
    func_006e0558();  // 6e0558                                 // 0x006deaf4: jal 0x6e0558
    s0 = s0 + -1;                                               // 0x006deaf8: addiu $s0, $s0, -1
    s0 = s0 + 1;                                                // 0x006deafc: addiu $s0, $s0, 1
label_0x6deb00:
    v0 = (s0 < s2) ? 1 : 0;                                     // 0x006deb00: slt $v0, $s0, $s2
    if (v0 != 0) goto label_0x6deae0;                           // 0x006deb04: bnez $v0, 0x6deae0
    a1 = s1 + s0;                                               // 0x006deb08: addu $a1, $s1, $s0
    goto label_0x6deb18;                                        // 0x006deb0c: b 0x6deb18
    *(uint8_t*)(s3) = 0;                                        // 0x006deb10: sb $zero, 0($s3)
label_0x6deb14:
    *(uint8_t*)(s3) = 0;                                        // 0x006deb14: sb $zero, 0($s3)
label_0x6deb18:
    v0 = 0;                                                     // 0x006deb18: move $v0, $zero
label_0x6deb1c:
    ra = *(int64_t*)((sp) + 0x50);                              // 0x006deb1c: ld $ra, 0x50($sp)
    s4 = *(int64_t*)((sp) + 0x40);                              // 0x006deb20: ld $s4, 0x40($sp)
    s3 = *(int64_t*)((sp) + 0x30);                              // 0x006deb24: ld $s3, 0x30($sp)
    s2 = *(int64_t*)((sp) + 0x20);                              // 0x006deb28: ld $s2, 0x20($sp)
    s1 = *(int64_t*)((sp) + 0x10);                              // 0x006deb2c: ld $s1, 0x10($sp)
    s0 = *(int64_t*)(sp);                                       // 0x006deb30: ld $s0, 0($sp)
    return;                                                     // 0x006deb34: jr $ra
    sp = sp + 0x60;                                             // 0x006deb38: addiu $sp, $sp, 0x60
}