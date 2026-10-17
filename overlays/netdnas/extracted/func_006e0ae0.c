void func_006e0ae0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    v0 = 0x74 << 16;                                            // 0x006e0ae0: lui $v0, 0x74
    sp = sp + -0x10;                                            // 0x006e0ae4: addiu $sp, $sp, -0x10
    v0 = *(int32_t*)((v0) + 0x3bd0);                            // 0x006e0ae8: lw $v0, 0x3bd0($v0)
    if (v0 == 0) goto label_0x6e0b04;                           // 0x006e0aec: beqz $v0, 0x6e0b04
    *(uint64_t*)(sp) = ra;                                      // 0x006e0af0: sd $ra, 0($sp)
    /* call function at address in v0 */                        // 0x006e0af4: jalr $v0
    /* nop */                                                   // 0x006e0af8: nop 
    goto label_0x6e0b0c;                                        // 0x006e0afc: b 0x6e0b0c
    ra = *(int64_t*)(sp);                                       // 0x006e0b00: ld $ra, 0($sp)
label_0x6e0b04:
    v0 = 0;                                                     // 0x006e0b04: move $v0, $zero
    ra = *(int64_t*)(sp);                                       // 0x006e0b08: ld $ra, 0($sp)
label_0x6e0b0c:
    return;                                                     // 0x006e0b0c: jr $ra
    sp = sp + 0x10;                                             // 0x006e0b10: addiu $sp, $sp, 0x10
}