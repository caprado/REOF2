void func_006f4d00() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x10;                                            // 0x006f4d00: addiu $sp, $sp, -0x10
    *(uint64_t*)(sp) = ra;                                      // 0x006f4d04: sd $ra, 0($sp)
    v1 = *(int32_t*)((a0) + 0x24);                              // 0x006f4d08: lw $v1, 0x24($a0)
    if (v1 == 0) goto label_0x6f4d34;                           // 0x006f4d0c: beqz $v1, 0x6f4d34
    /* nop */                                                   // 0x006f4d10: nop 
    v1 = *(uint8_t*)((a0) + 9);                                 // 0x006f4d14: lbu $v1, 9($a0)
    v0 = 0x75 << 16;                                            // 0x006f4d18: lui $v0, 0x75
    v0 = 0x0074ec88;  // v0 + -0x1378                           // 0x006f4d1c: addiu $v0, $v0, -0x1378
    v1 = v1 << 2;                                               // 0x006f4d20: sll $v1, $v1, 2
    v0 = v0 + v1;                                               // 0x006f4d24: addu $v0, $v0, $v1
    v0 = *(int32_t*)(v0);                                       // 0x006f4d28: lw $v0, 0($v0)
    /* call function at address in v0 */                        // 0x006f4d2c: jalr $v0
    /* nop */                                                   // 0x006f4d30: nop 
label_0x6f4d34:
    ra = *(int64_t*)(sp);                                       // 0x006f4d34: ld $ra, 0($sp)
    return;                                                     // 0x006f4d38: jr $ra
    sp = sp + 0x10;                                             // 0x006f4d3c: addiu $sp, $sp, 0x10
}