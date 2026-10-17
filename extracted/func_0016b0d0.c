void func_0016b0d0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x10;                                            // 0x0016b0d0: addiu $sp, $sp, -0x10
    *(uint64_t*)(sp) = s0;                                      // 0x0016b0d4: sd $s0, 0($sp)
    *(uint64_t*)((sp) + 8) = ra;                                // 0x0016b0d8: sd $ra, 8($sp)
    func_0016a2f8();  // 16a2f8                                 // 0x0016b0dc: jal 0x16a2f8
    s0 = a0;                                                    // 0x0016b0e0: move $s0, $a0
    a2 = *(int32_t*)((s0) + 8);                                 // 0x0016b0e4: lw $a2, 8($s0)
    a0 = s0;                                                    // 0x0016b0e8: move $a0, $s0
    s0 = s0 + 0x9a0;                                            // 0x0016b0ec: addiu $s0, $s0, 0x9a0
    a1 = 0;                                                     // 0x0016b0f0: move $a1, $zero
    if (a2 > 0) goto label_0x16b100;                            // 0x0016b0f4: bgtz $a2, 0x16b100
    a3 = *(int32_t*)((s0) + 0x58);                              // 0x0016b0f8: lw $a3, 0x58($s0)
    a2 = *(int32_t*)((v0) + 0xc);                               // 0x0016b0fc: lw $a2, 0xc($v0)
label_0x16b100:
    v0 = (0 < a2) ? 1 : 0;                                      // 0x0016b100: slt $v0, $zero, $a2
    if (v0 == 0) a2 = a3;                                       // 0x0016b104: movz $a2, $a3, $v0
    v1 = (a2 < a3) ? 1 : 0;                                     // 0x0016b108: slt $v1, $a2, $a3
    s0 = a2;                                                    // 0x0016b10c: move $s0, $a2
    func_00167208();  // 167208                                 // 0x0016b110: jal 0x167208
    if (v1 == 0) s0 = a3;                                       // 0x0016b114: movz $s0, $a3, $v1
    v0 = (v0 < s0) ? 1 : 0;                                     // 0x0016b118: slt $v0, $v0, $s0
    s0 = *(int64_t*)(sp);                                       // 0x0016b11c: ld $s0, 0($sp)
    ra = *(int64_t*)((sp) + 8);                                 // 0x0016b120: ld $ra, 8($sp)
    v0 = ((unsigned)v0 < (unsigned)1) ? 1 : 0;                  // 0x0016b124: sltiu $v0, $v0, 1
    return;                                                     // 0x0016b128: jr $ra
    sp = sp + 0x10;                                             // 0x0016b12c: addiu $sp, $sp, 0x10
}