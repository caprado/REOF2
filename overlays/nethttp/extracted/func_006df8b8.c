void func_006df8b8() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    v0 = 0x70 << 16;                                            // 0x006df8b8: lui $v0, 0x70
    sp = sp + -0x10;                                            // 0x006df8bc: addiu $sp, $sp, -0x10
    v0 = *(int32_t*)((v0) + 0x76bc);                            // 0x006df8c0: lw $v0, 0x76bc($v0)
    if (v0 == 0) goto label_0x6df8dc;                           // 0x006df8c4: beqz $v0, 0x6df8dc
    *(uint64_t*)(sp) = ra;                                      // 0x006df8c8: sd $ra, 0($sp)
    /* call function at address in v0 */                        // 0x006df8cc: jalr $v0
    /* nop */                                                   // 0x006df8d0: nop 
    goto label_0x6df8e4;                                        // 0x006df8d4: b 0x6df8e4
    ra = *(int64_t*)(sp);                                       // 0x006df8d8: ld $ra, 0($sp)
label_0x6df8dc:
    v0 = 0;                                                     // 0x006df8dc: move $v0, $zero
    ra = *(int64_t*)(sp);                                       // 0x006df8e0: ld $ra, 0($sp)
label_0x6df8e4:
    return;                                                     // 0x006df8e4: jr $ra
    sp = sp + 0x10;                                             // 0x006df8e8: addiu $sp, $sp, 0x10
}