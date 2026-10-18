/** @category game/ui @status complete @author caprado */
void func_0034e530() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    v0 = 0x15;                                                  // 0x0034e530: addiu $v0, $zero, 0x15
    if (a0 != v0) goto label_0x34e544;                          // 0x0034e534: bne $a0, $v0, 0x34e544
    v0 = 0x16;                                                  // 0x0034e538: addiu $v0, $zero, 0x16
    goto label_0x34e590;                                        // 0x0034e53c: b 0x34e590
    v0 = 1;                                                     // 0x0034e540: addiu $v0, $zero, 1
label_0x34e544:
    if (a0 != v0) goto label_0x34e554;                          // 0x0034e544: bne $a0, $v0, 0x34e554
    /* nop */                                                   // 0x0034e548: nop 
    goto label_0x34e590;                                        // 0x0034e54c: b 0x34e590
    v0 = 1;                                                     // 0x0034e550: addiu $v0, $zero, 1
label_0x34e554:
    v0 = 0x17;                                                  // 0x0034e554: addiu $v0, $zero, 0x17
    if (a0 != v0) goto label_0x34e568;                          // 0x0034e558: bne $a0, $v0, 0x34e568
    v0 = 0x1b;                                                  // 0x0034e55c: addiu $v0, $zero, 0x1b
    goto label_0x34e590;                                        // 0x0034e560: b 0x34e590
    v0 = 1;                                                     // 0x0034e564: addiu $v0, $zero, 1
label_0x34e568:
    if (a0 != v0) goto label_0x34e578;                          // 0x0034e568: bne $a0, $v0, 0x34e578
    /* nop */                                                   // 0x0034e56c: nop 
    goto label_0x34e590;                                        // 0x0034e570: b 0x34e590
    v0 = 1;                                                     // 0x0034e574: addiu $v0, $zero, 1
label_0x34e578:
    v0 = 0x1d;                                                  // 0x0034e578: addiu $v0, $zero, 0x1d
    if (a0 != v0) goto label_0x34e58c;                          // 0x0034e57c: bne $a0, $v0, 0x34e58c
    v0 = a0 ^ 0x1e;                                             // 0x0034e580: xori $v0, $a0, 0x1e
    goto label_0x34e590;                                        // 0x0034e584: b 0x34e590
    v0 = 1;                                                     // 0x0034e588: addiu $v0, $zero, 1
label_0x34e58c:
    v0 = ((unsigned)v0 < (unsigned)1) ? 1 : 0;                  // 0x0034e58c: sltiu $v0, $v0, 1
label_0x34e590:
    return;                                                     // 0x0034e590: jr $ra
}