void func_0012fed8() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    t5 = 0x20 << 16;                                            // 0x0012fed8: lui $t5, 0x20
    sp = sp + -0x10;                                            // 0x0012fedc: addiu $sp, $sp, -0x10
    t1 = g_00200ea4;  // Global at 0x00200ea4                   // 0x0012fee0: lw $t1, 0xea4($t5)
    t2 = a1;                                                    // 0x0012fee4: move $t2, $a1
    *(uint64_t*)(sp) = s0;                                      // 0x0012fee8: sd $s0, 0($sp)
    s0 = 0;                                                     // 0x0012feec: move $s0, $zero
    *(uint64_t*)((sp) + 8) = ra;                                // 0x0012fef0: sd $ra, 8($sp)
    t4 = a0;                                                    // 0x0012fef4: move $t4, $a0
    t3 = a2;                                                    // 0x0012fef8: move $t3, $a2
    t0 = a3;                                                    // 0x0012fefc: move $t0, $a3
    if (t1 <= 0) goto label_0x12ff80;                           // 0x0012ff00: blez $t1, 0x12ff80
    a1 = 0;                                                     // 0x0012ff04: move $a1, $zero
    v0 = 0x20 << 16;                                            // 0x0012ff08: lui $v0, 0x20
    a0 = 0x20 << 16;                                            // 0x0012ff0c: lui $a0, 0x20
    a3 = 0x00200ea0;  // v0 + 0xea0                             // 0x0012ff10: addiu $a3, $v0, 0xea0
    a0 = 0x00200ec0;  // a0 + 0xec0                             // 0x0012ff14: addiu $a0, $a0, 0xec0
    v1 = g_00200ea0;  // Global at 0x00200ea0                   // 0x0012ff18: lw $v1, 0($a3)
    v0 = v1 << 1;                                               // 0x0012ff1c: sll $v0, $v1, 1
    v0 = v0 + v1;                                               // 0x0012ff20: addu $v0, $v0, $v1
    v0 = v0 << 3;                                               // 0x0012ff24: sll $v0, $v0, 3
    v0 = v0 - v1;                                               // 0x0012ff28: subu $v0, $v0, $v1
    v0 = v0 << 2;                                               // 0x0012ff2c: sll $v0, $v0, 2
    s0 = v0 + a0;                                               // 0x0012ff30: addu $s0, $v0, $a0
    v1 = *(int8_t*)(s0);                                        // 0x0012ff34: lb $v1, 0($s0)
    if (v1 == 0) goto label_0x12ff84;                           // 0x0012ff38: beqz $v1, 0x12ff84
    v1 = g_00200ea4;  // Global at 0x00200ea4                   // 0x0012ff3c: lw $v1, 0xea4($t5)
    a2 = t1;                                                    // 0x0012ff40: move $a2, $t1
    a1 = a1 + 1;                                                // 0x0012ff44: addiu $a1, $a1, 1
label_0x12ff48:
    v0 = (a1 < a2) ? 1 : 0;                                     // 0x0012ff48: slt $v0, $a1, $a2
    if (v0 == 0) goto label_0x12ff84;                           // 0x0012ff4c: beqz $v0, 0x12ff84
    v1 = *(int32_t*)((t5) + 0xea4);                             // 0x0012ff50: lw $v1, 0xea4($t5)
    v0 = *(int32_t*)(a3);                                       // 0x0012ff54: lw $v0, 0($a3)
    v0 = v0 + a1;                                               // 0x0012ff58: addu $v0, $v0, $a1
    v1 = v0 << 1;                                               // 0x0012ff5c: sll $v1, $v0, 1
    v1 = v1 + v0;                                               // 0x0012ff60: addu $v1, $v1, $v0
    v1 = v1 << 3;                                               // 0x0012ff64: sll $v1, $v1, 3
    v1 = v1 - v0;                                               // 0x0012ff68: subu $v1, $v1, $v0
    v1 = v1 << 2;                                               // 0x0012ff6c: sll $v1, $v1, 2
    s0 = v1 + a0;                                               // 0x0012ff70: addu $s0, $v1, $a0
    v0 = *(int8_t*)(s0);                                        // 0x0012ff74: lb $v0, 0($s0)
    if (v0 != 0) { a1 = a1 + 1; goto label_0x12ff48; }          // 0x0012ff78: bnezl $v0, 0x12ff48
    /* (delay slot executed only when the branch above is taken) */  // 0x0012ff7c: addiu $a1, $a1, 1
label_0x12ff80:
    v1 = *(int32_t*)((t5) + 0xea4);                             // 0x0012ff80: lw $v1, 0xea4($t5)
label_0x12ff84:
    if (a1 == v1) goto label_0x12ffa4;                          // 0x0012ff84: beq $a1, $v1, 0x12ffa4
    v0 = 0;                                                     // 0x0012ff88: move $v0, $zero
    a1 = t4;                                                    // 0x0012ff8c: move $a1, $t4
    a2 = t2;                                                    // 0x0012ff90: move $a2, $t2
    a3 = t3;                                                    // 0x0012ff94: move $a3, $t3
    func_0012fdc8();  // 12fdc8                                 // 0x0012ff98: jal 0x12fdc8
    a0 = s0;                                                    // 0x0012ff9c: move $a0, $s0
    v0 = s0;                                                    // 0x0012ffa0: move $v0, $s0
label_0x12ffa4:
    s0 = *(int64_t*)(sp);                                       // 0x0012ffa4: ld $s0, 0($sp)
    ra = *(int64_t*)((sp) + 8);                                 // 0x0012ffa8: ld $ra, 8($sp)
    return;                                                     // 0x0012ffac: jr $ra
    sp = sp + 0x10;                                             // 0x0012ffb0: addiu $sp, $sp, 0x10
}