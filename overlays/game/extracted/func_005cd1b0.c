void func_005cd1b0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x005cd1b0: addiu $sp, $sp, -0x20
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x005cd1b4: sd $ra, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x005cd1b8: sq $s0, 0($sp)
    v0 = *(int32_t*)((a0) + 4);                                 // 0x005cd1bc: lw $v0, 4($a0)
    if (v0 != 0) goto label_0x5cd200;                           // 0x005cd1c0: bnez $v0, 0x5cd200
    s0 = a0;                                                    // 0x005cd1c4: move $s0, $a0
    v0 = *(int8_t*)((s0) + 2);                                  // 0x005cd1c8: lb $v0, 2($s0)
    a0 = a1;                                                    // 0x005cd1cc: move $a0, $a1
    func_00589c10();  // 589c10                                 // 0x005cd1d0: jal 0x589c10
    a1 = v0;                                                    // 0x005cd1d4: move $a1, $v0
    if (v0 != 0) goto label_0x5cd1f0;                           // 0x005cd1d8: bnez $v0, 0x5cd1f0
    /* nop */                                                   // 0x005cd1dc: nop 
    v0 = *(uint8_t*)((s0) + 1);                                 // 0x005cd1e0: lbu $v0, 1($s0)
    v0 = v0 ^ 0;                                                // 0x005cd1e4: xor $v0, $v0, $zero
    goto label_0x5cd234;                                        // 0x005cd1e8: b 0x5cd234
    v0 = ((unsigned)v0 < (unsigned)1) ? 1 : 0;                  // 0x005cd1ec: sltiu $v0, $v0, 1
label_0x5cd1f0:
    v0 = *(uint8_t*)((s0) + 1);                                 // 0x005cd1f0: lbu $v0, 1($s0)
    v0 = v0 ^ 1;                                                // 0x005cd1f4: xori $v0, $v0, 1
    goto label_0x5cd234;                                        // 0x005cd1f8: b 0x5cd234
    v0 = ((unsigned)v0 < (unsigned)1) ? 1 : 0;                  // 0x005cd1fc: sltiu $v0, $v0, 1
label_0x5cd200:
    v0 = *(int8_t*)((s0) + 2);                                  // 0x005cd200: lb $v0, 2($s0)
    a0 = a1;                                                    // 0x005cd204: move $a0, $a1
    func_00589c10();  // 589c10                                 // 0x005cd208: jal 0x589c10
    a1 = v0;                                                    // 0x005cd20c: move $a1, $v0
    if (v0 == 0) goto label_0x5cd228;                           // 0x005cd210: beqz $v0, 0x5cd228
    /* nop */                                                   // 0x005cd214: nop 
    v0 = *(uint8_t*)((s0) + 1);                                 // 0x005cd218: lbu $v0, 1($s0)
    v0 = v0 ^ 0;                                                // 0x005cd21c: xor $v0, $v0, $zero
    goto label_0x5cd234;                                        // 0x005cd220: b 0x5cd234
    v0 = ((unsigned)v0 < (unsigned)1) ? 1 : 0;                  // 0x005cd224: sltiu $v0, $v0, 1
label_0x5cd228:
    v0 = *(uint8_t*)((s0) + 1);                                 // 0x005cd228: lbu $v0, 1($s0)
    v0 = v0 ^ 1;                                                // 0x005cd22c: xori $v0, $v0, 1
    v0 = ((unsigned)v0 < (unsigned)1) ? 1 : 0;                  // 0x005cd230: sltiu $v0, $v0, 1
label_0x5cd234:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x005cd234: ld $ra, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x005cd238: lq $s0, 0($sp)
    return;                                                     // 0x005cd23c: jr $ra
    sp = sp + 0x20;                                             // 0x005cd240: addiu $sp, $sp, 0x20
}