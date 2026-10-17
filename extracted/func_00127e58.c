void func_00127e58() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    v0 = 0xa;                                                   // 0x00127e58: addiu $v0, $zero, 0xa
    sp = sp + -0x20;                                            // 0x00127e5c: addiu $sp, $sp, -0x20
    lo = a0 / v0; hi = a0 % v0;                                 // 0x00127e60: div $zero, $a0, $v0
    *(uint64_t*)(sp) = s0;                                      // 0x00127e64: sd $s0, 0($sp)
    v1 = 0xa;                                                   // 0x00127e68: addiu $v1, $zero, 0xa
    s0 = a1;                                                    // 0x00127e6c: move $s0, $a1
    *(uint64_t*)((sp) + 0x10) = s2;                             // 0x00127e70: sd $s2, 0x10($sp)
    s2 = a2;                                                    // 0x00127e74: move $s2, $a2
    *(uint64_t*)((sp) + 8) = s1;                                // 0x00127e78: sd $s1, 8($sp)
    a1 = 0;                                                     // 0x00127e7c: move $a1, $zero
    *(uint64_t*)((sp) + 0x18) = ra;                             // 0x00127e80: sd $ra, 0x18($sp)
    if (v0 == 0) { /* break (trap) */ goto label_0x127e8c; }    // 0x00127e84: beqzl $v0, 0x127e8c
    /* (delay slot executed only when the branch above is taken) */  // 0x00127e88: break 0, 7
label_0x127e8c:
    t0 = lo;                                                    // 0x00127e8c: mflo $t0
    a3 = hi;                                                    // 0x00127e90: mfhi $a3
    a0 = t0;                                                    // 0x00127e94: move $a0, $t0
    *(uint8_t*)(s0) = a3;                                       // 0x00127e98: sb $a3, 0($s0)
    if (a0 != 0) { a1 = a1 + 1; goto label_0x127eb0; }          // 0x00127e9c: bnezl $a0, 0x127eb0
    /* (delay slot executed only when the branch above is taken) */  // 0x00127ea0: addiu $a1, $a1, 1
    goto label_0x127eec;                                        // 0x00127ea4: b 0x127eec
    *(uint8_t*)(s0) = 0;                                        // 0x00127ea8: sb $zero, 0($s0)
    /* nop */                                                   // 0x00127eac: nop 
label_0x127eb0:
    v0 = (a1 < 0x20) ? 1 : 0;                                   // 0x00127eb0: slti $v0, $a1, 0x20
    if (v0 == 0) goto label_0x127eec;                           // 0x00127eb4: beqz $v0, 0x127eec
    a2 = s0 + a1;                                               // 0x00127eb8: addu $a2, $s0, $a1
    v0 = 0xa;                                                   // 0x00127ebc: addiu $v0, $zero, 0xa
    v1 = 0xa;                                                   // 0x00127ec0: addiu $v1, $zero, 0xa
    lo = a0 / v0; hi = a0 % v0;                                 // 0x00127ec4: div $zero, $a0, $v0
    if (v0 == 0) { /* break (trap) */ goto label_0x127ed0; }    // 0x00127ec8: beqzl $v0, 0x127ed0
    /* (delay slot executed only when the branch above is taken) */  // 0x00127ecc: break 0, 7
label_0x127ed0:
    t0 = lo;                                                    // 0x00127ed0: mflo $t0
    a3 = hi;                                                    // 0x00127ed4: mfhi $a3
    a0 = t0;                                                    // 0x00127ed8: move $a0, $t0
    *(uint8_t*)(a2) = a3;                                       // 0x00127edc: sb $a3, 0($a2)
    if (a0 != 0) { a1 = a1 + 1; goto label_0x127eb0; }          // 0x00127ee0: bnezl $a0, 0x127eb0
    /* (delay slot executed only when the branch above is taken) */  // 0x00127ee4: addiu $a1, $a1, 1
    *(uint8_t*)(a2) = 0;                                        // 0x00127ee8: sb $zero, 0($a2)
label_0x127eec:
    v0 = 0x25 << 16;                                            // 0x00127eec: lui $v0, 0x25
    s1 = 0x00253688;  // v0 + 0x3688                            // 0x00127ef0: addiu $s1, $v0, 0x3688
    func_0010ae00();  // 10ae00                                 // 0x00127ef4: jal 0x10ae00
    a0 = s1;                                                    // 0x00127ef8: move $a0, $s1
    a3 = v0;                                                    // 0x00127efc: move $a3, $v0
    v0 = s2 + -1;                                               // 0x00127f00: addiu $v0, $s2, -1
    v1 = (a3 < v0) ? 1 : 0;                                     // 0x00127f04: slt $v1, $a3, $v0
    if (v1 == 0) a3 = v0;                                       // 0x00127f08: movz $a3, $v0, $v1
    if (a3 <= 0) goto label_0x127f3c;                           // 0x00127f0c: blez $a3, 0x127f3c
    a1 = 0;                                                     // 0x00127f10: move $a1, $zero
    v0 = a3 + s1;                                               // 0x00127f14: addu $v0, $a3, $s1
    a2 = v0 + -1;                                               // 0x00127f18: addiu $a2, $v0, -1
    /* nop */                                                   // 0x00127f1c: nop 
label_0x127f20:
    a0 = s0 + a1;                                               // 0x00127f20: addu $a0, $s0, $a1
    a1 = a1 + 1;                                                // 0x00127f24: addiu $a1, $a1, 1
    v1 = *(uint8_t*)(a2);                                       // 0x00127f28: lbu $v1, 0($a2)
    a2 = a2 + -1;                                               // 0x00127f2c: addiu $a2, $a2, -1
    v0 = (a1 < a3) ? 1 : 0;                                     // 0x00127f30: slt $v0, $a1, $a3
    if (v0 != 0) goto label_0x127f20;                           // 0x00127f34: bnez $v0, 0x127f20
    *(uint8_t*)(a0) = v1;                                       // 0x00127f38: sb $v1, 0($a0)
label_0x127f3c:
    v0 = s0 + a1;                                               // 0x00127f3c: addu $v0, $s0, $a1
    s0 = *(int64_t*)(sp);                                       // 0x00127f40: ld $s0, 0($sp)
    s1 = *(int64_t*)((sp) + 8);                                 // 0x00127f44: ld $s1, 8($sp)
    s2 = *(int64_t*)((sp) + 0x10);                              // 0x00127f48: ld $s2, 0x10($sp)
    ra = *(int64_t*)((sp) + 0x18);                              // 0x00127f4c: ld $ra, 0x18($sp)
    *(uint8_t*)(v0) = 0;                                        // 0x00127f50: sb $zero, 0($v0)
    return;                                                     // 0x00127f54: jr $ra
    sp = sp + 0x20;                                             // 0x00127f58: addiu $sp, $sp, 0x20
}