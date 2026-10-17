void func_007000d8() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x50;                                            // 0x007000d8: addiu $sp, $sp, -0x50
    *(uint64_t*)((sp) + 0x30) = s0;                             // 0x007000dc: sd $s0, 0x30($sp)
    *(uint64_t*)((sp) + 0x40) = ra;                             // 0x007000e0: sd $ra, 0x40($sp)
    func_006e0128();  // 6e0128                                 // 0x007000e4: jal 0x6e0128
    a0 = 0x10;                                                  // 0x007000e8: addiu $a0, $zero, 0x10
    s0 = v0;                                                    // 0x007000ec: move $s0, $v0
    if (s0 != 0) { v0 = 1; goto label_0x700120; }               // 0x007000f0: bnezl $s0, 0x700120
    /* (delay slot executed only when the branch above is taken) */  // 0x007000f4: addiu $v0, $zero, 1
    v0 = 0xec;                                                  // 0x007000f8: addiu $v0, $zero, 0xec
    a0 = 0xd;                                                   // 0x007000fc: addiu $a0, $zero, 0xd
    *(uint32_t*)((sp) + 0x2c) = v0;                             // 0x00700100: sw $v0, 0x2c($sp)
    a1 = 0xce;                                                  // 0x00700104: addiu $a1, $zero, 0xce
    a2 = 0x21;                                                  // 0x00700108: addiu $a2, $zero, 0x21
    a3 = 0;                                                     // 0x0070010c: move $a3, $zero
    func_006d2f80();  // 6d2f80                                 // 0x00700110: jal 0x6d2f80
    t0 = 0;                                                     // 0x00700114: move $t0, $zero
label_0x700118:
    goto label_0x700154;                                        // 0x00700118: b 0x700154
    v0 = 0;                                                     // 0x0070011c: move $v0, $zero
label_0x700120:
    func_00700018();  // 700018                                 // 0x00700120: jal 0x700018
    *(uint32_t*)((s0) + 0xc) = v0;                              // 0x00700124: sw $v0, 0xc($s0)
    if (v0 == 0) goto label_0x700118;                           // 0x00700128: beqz $v0, 0x700118
    *(uint32_t*)(s0) = v0;                                      // 0x0070012c: sw $v0, 0($s0)
    func_006fe808();  // 6fe808                                 // 0x00700130: jal 0x6fe808
    /* nop */                                                   // 0x00700134: nop 
    if (v0 == 0) goto label_0x700118;                           // 0x00700138: beqz $v0, 0x700118
    *(uint32_t*)((s0) + 4) = v0;                                // 0x0070013c: sw $v0, 4($s0)
    func_006bf6f8();  // 6bf6f8                                 // 0x00700140: jal 0x6bf6f8
    a0 = 3;                                                     // 0x00700144: addiu $a0, $zero, 3
    *(uint32_t*)((s0) + 8) = v0;                                // 0x00700148: sw $v0, 8($s0)
    if (v0 == 0) s0 = 0;                                        // 0x0070014c: movz $s0, $zero, $v0
    v0 = s0;                                                    // 0x00700150: move $v0, $s0
label_0x700154:
    ra = *(int64_t*)((sp) + 0x40);                              // 0x00700154: ld $ra, 0x40($sp)
    s0 = *(int64_t*)((sp) + 0x30);                              // 0x00700158: ld $s0, 0x30($sp)
    return;                                                     // 0x0070015c: jr $ra
    sp = sp + 0x50;                                             // 0x00700160: addiu $sp, $sp, 0x50
}