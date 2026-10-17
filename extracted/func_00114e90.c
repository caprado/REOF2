void func_00114e90() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x30;                                            // 0x00114e90: addiu $sp, $sp, -0x30
    *(uint64_t*)((sp) + 0x10) = s1;                             // 0x00114e94: sd $s1, 0x10($sp)
    *(uint64_t*)((sp) + 0x20) = ra;                             // 0x00114e98: sd $ra, 0x20($sp)
    s1 = a0;                                                    // 0x00114e9c: move $s1, $a0
    *(uint64_t*)(sp) = s0;                                      // 0x00114ea0: sd $s0, 0($sp)
    s0 = COP0_REG12;  // Read system control register           // 0x00114ea4: mfc0 $s0, $12
    v0 = 1 << 16;                                               // 0x00114ea8: lui $v0, 1
    s0 = s0 & v0;                                               // 0x00114eac: and $s0, $s0, $v0
    if (s0 == 0) goto label_0x114ec0;                           // 0x00114eb0: beqz $s0, 0x114ec0
    /* nop */                                                   // 0x00114eb4: nop 
    func_0011d320();  // 11d320                                 // 0x00114eb8: jal 0x11d320
    /* nop */                                                   // 0x00114ebc: nop 
label_0x114ec0:
    func_00114050();  // 114050                                 // 0x00114ec0: jal 0x114050
    a0 = s1;                                                    // 0x00114ec4: move $a0, $s1
    s1 = v0;                                                    // 0x00114ec8: move $s1, $v0
    /* memory sync */                                           // 0x00114ecc: sync 
    if (s0 == 0) goto label_0x114ee4;                           // 0x00114ed0: beqz $s0, 0x114ee4
    v0 = s1;                                                    // 0x00114ed4: move $v0, $s1
    func_0011d378();  // 11d378                                 // 0x00114ed8: jal 0x11d378
    /* nop */                                                   // 0x00114edc: nop 
    v0 = s1;                                                    // 0x00114ee0: move $v0, $s1
label_0x114ee4:
    ra = *(int64_t*)((sp) + 0x20);                              // 0x00114ee4: ld $ra, 0x20($sp)
    s1 = *(int64_t*)((sp) + 0x10);                              // 0x00114ee8: ld $s1, 0x10($sp)
    s0 = *(int64_t*)(sp);                                       // 0x00114eec: ld $s0, 0($sp)
    return;                                                     // 0x00114ef0: jr $ra
    sp = sp + 0x30;                                             // 0x00114ef4: addiu $sp, $sp, 0x30
}