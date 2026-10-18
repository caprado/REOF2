/** @category game/state @status complete @author caprado */
void func_005ce9b0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x10;                                            // 0x005ce9b0: addiu $sp, $sp, -0x10
    at = 0x49 << 16;                                            // 0x005ce9b4: lui $at, 0x49
    *(uint64_t*)(sp) = ra;                                      // 0x005ce9b8: sd $ra, 0($sp)
    v1 = 2;                                                     // 0x005ce9bc: addiu $v1, $zero, 2
    a1 = g_004912a1;  // Global at 0x004912a1                   // 0x005ce9c0: lb $a1, 0x12a1($at)
    if (a1 == v1) goto label_0x5ceab0;                          // 0x005ce9c4: beq $a1, $v1, 0x5ceab0
    a0 = 1;                                                     // 0x005ce9c8: addiu $a0, $zero, 1
    if (a1 == a0) goto label_0x5ceaa4;                          // 0x005ce9cc: beq $a1, $a0, 0x5ceaa4
    v1 = a1 + 1;                                                // 0x005ce9d0: addiu $v1, $a1, 1
    if (a1 == 0) goto label_0x5ce9e4;                           // 0x005ce9d4: beqz $a1, 0x5ce9e4
    at = 0x31 << 16;                                            // 0x005ce9d8: lui $at, 0x31
    goto label_0x5ceaf0;                                        // 0x005ce9dc: b 0x5ceaf0
    ra = *(int64_t*)(sp);                                       // 0x005ce9e0: ld $ra, 0($sp)
label_0x5ce9e4:
    g_003137b9 = 0;  // Global at 0x003137b9                    // 0x005ce9e4: sb $zero, 0x37b9($at)
    at = 0x31 << 16;                                            // 0x005ce9e8: lui $at, 0x31
    v1 = g_003137d2;  // Global at 0x003137d2                   // 0x005ce9ec: lbu $v1, 0x37d2($at)
    if (v1 != a0) goto label_0x5cea08;                          // 0x005ce9f0: bne $v1, $a0, 0x5cea08
    g_0024b0e4 = 0;  // Global at 0x0024b0e4 (gp-0x600c)        // 0x005ce9f4: sw $zero, -0x600c($gp)
    v1 = a1 + 1;                                                // 0x005ce9f8: addiu $v1, $a1, 1
    at = 0x49 << 16;                                            // 0x005ce9fc: lui $at, 0x49
    goto label_0x5ceaec;                                        // 0x005cea00: b 0x5ceaec
    g_004912a1 = v1;  // Global at 0x004912a1                   // 0x005cea04: sb $v1, 0x12a1($at)
label_0x5cea08:
    func_001b7a90();  // 1b7a90                                 // 0x005cea08: jal 0x1b7a90
    /* nop */                                                   // 0x005cea0c: nop 
    at = 0x31 << 16;                                            // 0x005cea10: lui $at, 0x31
    v0 = g_00308092;  // Global at 0x00308092                   // 0x005cea14: lbu $v0, -0x7f6e($at)
    if (v0 == 0) goto label_0x5cea6c;                           // 0x005cea18: beqz $v0, 0x5cea6c
    at = 0x31 << 16;                                            // 0x005cea1c: lui $at, 0x31
    at = 0x31 << 16;                                            // 0x005cea20: lui $at, 0x31
    v0 = g_003137b9;  // Global at 0x003137b9                   // 0x005cea24: lbu $v0, 0x37b9($at)
    if (v0 == 0) goto label_0x5cea3c;                           // 0x005cea28: beqz $v0, 0x5cea3c
    at = 0x49 << 16;                                            // 0x005cea2c: lui $at, 0x49
    g_004912c9 = 0;  // Global at 0x004912c9                    // 0x005cea30: sb $zero, 0x12c9($at)
    at = 0x31 << 16;                                            // 0x005cea34: lui $at, 0x31
    g_003137b9 = 0;  // Global at 0x003137b9                    // 0x005cea38: sb $zero, 0x37b9($at)
label_0x5cea3c:
    func_005beda0();  // 5beda0                                 // 0x005cea3c: jal 0x5beda0
    /* nop */                                                   // 0x005cea40: nop 
    func_003527b0();  // 3527b0                                 // 0x005cea44: jal 0x3527b0
    /* nop */                                                   // 0x005cea48: nop 
    func_005bee40();  // 5bee40                                 // 0x005cea4c: jal 0x5bee40
    /* nop */                                                   // 0x005cea50: nop 
    func_005befe0();  // 5befe0                                 // 0x005cea54: jal 0x5befe0
    /* nop */                                                   // 0x005cea58: nop 
    func_005cfa60();  // 5cfa60                                 // 0x005cea5c: jal 0x5cfa60
    a0 = 8;                                                     // 0x005cea60: addiu $a0, $zero, 8
    goto label_0x5cea94;                                        // 0x005cea64: b 0x5cea94
    /* nop */                                                   // 0x005cea68: nop 
label_0x5cea6c:
    v0 = g_003137b9;  // Global at 0x003137b9                   // 0x005cea6c: lbu $v0, 0x37b9($at)
    if (v0 == 0) goto label_0x5cea8c;                           // 0x005cea70: beqz $v0, 0x5cea8c
    a0 = 0xe;                                                   // 0x005cea74: addiu $a0, $zero, 0xe
    at = 0x31 << 16;                                            // 0x005cea78: lui $at, 0x31
    v0 = 1;                                                     // 0x005cea7c: addiu $v0, $zero, 1
    g_003137b9 = 0;  // Global at 0x003137b9                    // 0x005cea80: sb $zero, 0x37b9($at)
    at = 0x49 << 16;                                            // 0x005cea84: lui $at, 0x49
    g_004912c9 = v0;  // Global at 0x004912c9                   // 0x005cea88: sb $v0, 0x12c9($at)
label_0x5cea8c:
    func_005cfa60();  // 5cfa60                                 // 0x005cea8c: jal 0x5cfa60
    /* nop */                                                   // 0x005cea90: nop 
label_0x5cea94:
    func_00344bc0();  // 344bc0                                 // 0x005cea94: jal 0x344bc0
    /* nop */                                                   // 0x005cea98: nop 
    goto label_0x5ceaec;                                        // 0x005cea9c: b 0x5ceaec
    /* nop */                                                   // 0x005ceaa0: nop 
label_0x5ceaa4:
    at = 0x49 << 16;                                            // 0x005ceaa4: lui $at, 0x49
    goto label_0x5ceaec;                                        // 0x005ceaa8: b 0x5ceaec
    g_004912a1 = v1;  // Global at 0x004912a1                   // 0x005ceaac: sb $v1, 0x12a1($at)
label_0x5ceab0:
    func_001aee00();  // 1aee00                                 // 0x005ceab0: jal 0x1aee00
    /* nop */                                                   // 0x005ceab4: nop 
    func_001b7a90();  // 1b7a90                                 // 0x005ceab8: jal 0x1b7a90
    /* nop */                                                   // 0x005ceabc: nop 
    at = 0x31 << 16;                                            // 0x005ceac0: lui $at, 0x31
    v0 = g_003137b9;  // Global at 0x003137b9                   // 0x005ceac4: lbu $v0, 0x37b9($at)
    if (v0 == 0) goto label_0x5ceae4;                           // 0x005ceac8: beqz $v0, 0x5ceae4
    a0 = 5;                                                     // 0x005ceacc: addiu $a0, $zero, 5
    at = 0x31 << 16;                                            // 0x005cead0: lui $at, 0x31
    v0 = 1;                                                     // 0x005cead4: addiu $v0, $zero, 1
    g_003137b9 = 0;  // Global at 0x003137b9                    // 0x005cead8: sb $zero, 0x37b9($at)
    at = 0x49 << 16;                                            // 0x005ceadc: lui $at, 0x49
    g_004912c9 = v0;  // Global at 0x004912c9                   // 0x005ceae0: sb $v0, 0x12c9($at)
label_0x5ceae4:
    func_005cfa60();  // 5cfa60                                 // 0x005ceae4: jal 0x5cfa60
    /* nop */                                                   // 0x005ceae8: nop 
label_0x5ceaec:
    ra = *(int64_t*)(sp);                                       // 0x005ceaec: ld $ra, 0($sp)
label_0x5ceaf0:
    return;                                                     // 0x005ceaf0: jr $ra
    sp = sp + 0x10;                                             // 0x005ceaf4: addiu $sp, $sp, 0x10
}