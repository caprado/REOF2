void func_00675780() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x00675780: addiu $sp, $sp, -0x20
    v0 = 0x72 << 16;                                            // 0x00675784: lui $v0, 0x72
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x00675788: sd $ra, 0x10($sp)
    v0 = 0x00726560;  // v0 + 0x6560                            // 0x0067578c: addiu $v0, $v0, 0x6560
    *(vec128_t*)(sp) = s0;                                      // 0x00675790: sq $s0, 0($sp)
    v1 = *(uint8_t*)((a0) + 9);                                 // 0x00675794: lbu $v1, 9($a0)
    v1 = v1 << 2;                                               // 0x00675798: sll $v1, $v1, 2
    v0 = v0 + v1;                                               // 0x0067579c: addu $v0, $v0, $v1
    v0 = *(int32_t*)(v0);                                       // 0x006757a0: lw $v0, 0($v0)
    /* call function at address in v0 */                        // 0x006757a4: jalr $v0
    s0 = a0;                                                    // 0x006757a8: move $s0, $a0
    v1 = 1;                                                     // 0x006757ac: addiu $v1, $zero, 1
    *(uint8_t*)((s0) + 0xbbd) = v1;                             // 0x006757b0: sb $v1, 0xbbd($s0)
    ra = *(int64_t*)((sp) + 0x10);                              // 0x006757b4: ld $ra, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x006757b8: lq $s0, 0($sp)
    return;                                                     // 0x006757bc: jr $ra
    sp = sp + 0x20;                                             // 0x006757c0: addiu $sp, $sp, 0x20
}