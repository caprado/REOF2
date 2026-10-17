void func_005b78e0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x10;                                            // 0x005b78e0: addiu $sp, $sp, -0x10
    *(uint64_t*)(sp) = ra;                                      // 0x005b78e4: sd $ra, 0($sp)
    v1 = *(int32_t*)((a0) + 0x24);                              // 0x005b78e8: lw $v1, 0x24($a0)
    if (v1 == 0) goto label_0x5b7914;                           // 0x005b78ec: beqz $v1, 0x5b7914
    /* nop */                                                   // 0x005b78f0: nop 
    v1 = *(uint8_t*)((a0) + 9);                                 // 0x005b78f4: lbu $v1, 9($a0)
    v0 = 0x72 << 16;                                            // 0x005b78f8: lui $v0, 0x72
    v0 = 0x0071a1c8;  // v0 + -0x5e38                           // 0x005b78fc: addiu $v0, $v0, -0x5e38
    v1 = v1 << 2;                                               // 0x005b7900: sll $v1, $v1, 2
    v0 = v0 + v1;                                               // 0x005b7904: addu $v0, $v0, $v1
    v0 = *(int32_t*)(v0);                                       // 0x005b7908: lw $v0, 0($v0)
    /* call function at address in v0 */                        // 0x005b790c: jalr $v0
    /* nop */                                                   // 0x005b7910: nop 
label_0x5b7914:
    ra = *(int64_t*)(sp);                                       // 0x005b7914: ld $ra, 0($sp)
    return;                                                     // 0x005b7918: jr $ra
    sp = sp + 0x10;                                             // 0x005b791c: addiu $sp, $sp, 0x10
}