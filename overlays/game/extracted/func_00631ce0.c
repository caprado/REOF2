void func_00631ce0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x00631ce0: addiu $sp, $sp, -0x20
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x00631ce4: sd $ra, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x00631ce8: sq $s0, 0($sp)
    v1 = *(uint8_t*)((a0) + 2);                                 // 0x00631cec: lbu $v1, 2($a0)
    if (v1 != 0) goto label_0x631d50;                           // 0x00631cf0: bnez $v1, 0x631d50
    s0 = a0;                                                    // 0x00631cf4: move $s0, $a0
    at = 0x49 << 16;                                            // 0x00631cf8: lui $at, 0x49
    a1 = *(uint8_t*)((s0) + 3);                                 // 0x00631cfc: lbu $a1, 3($s0)
    v1 = g_004912bd;  // Global at 0x004912bd                   // 0x00631d00: lbu $v1, 0x12bd($at)
    if (a1 != v1) goto label_0x631d50;                          // 0x00631d04: bne $a1, $v1, 0x631d50
    /* nop */                                                   // 0x00631d08: nop 
    a2 = *(uint16_t*)((s0) + 0xcb8);                            // 0x00631d0c: lhu $a2, 0xcb8($s0)
    v1 = 0x72 << 16;                                            // 0x00631d10: lui $v1, 0x72
    v1 = 0x00726f90;  // v1 + 0x6f90                            // 0x00631d14: addiu $v1, $v1, 0x6f90
    a1 = a2 << 4;                                               // 0x00631d18: sll $a1, $a2, 4
    a1 = a1 + a2;                                               // 0x00631d1c: addu $a1, $a1, $a2
    a1 = a1 << 2;                                               // 0x00631d20: sll $a1, $a1, 2
    v1 = v1 + a1;                                               // 0x00631d24: addu $v1, $v1, $a1
    v1 = *(int32_t*)(v1);                                       // 0x00631d28: lw $v1, 0($v1)
    v1 = v1 & 8;                                                // 0x00631d2c: andi $v1, $v1, 8
    if (v1 == 0) goto label_0x631d50;                           // 0x00631d30: beqz $v1, 0x631d50
    /* nop */                                                   // 0x00631d34: nop 
    v1 = *(uint8_t*)((s0) + 0xfca);                             // 0x00631d38: lbu $v1, 0xfca($s0)
    if (v1 == 0) goto label_0x631d50;                           // 0x00631d3c: beqz $v1, 0x631d50
    a1 = 6;                                                     // 0x00631d40: addiu $a1, $zero, 6
    func_0065d140();  // 65d140                                 // 0x00631d44: jal 0x65d140
    /* nop */                                                   // 0x00631d48: nop 
    *(uint8_t*)((s0) + 0xfca) = 0;                              // 0x00631d4c: sb $zero, 0xfca($s0)
label_0x631d50:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x00631d50: ld $ra, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x00631d54: lq $s0, 0($sp)
    return;                                                     // 0x00631d58: jr $ra
    sp = sp + 0x20;                                             // 0x00631d5c: addiu $sp, $sp, 0x20
}