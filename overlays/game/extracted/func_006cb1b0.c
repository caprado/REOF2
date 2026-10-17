void func_006cb1b0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x10;                                            // 0x006cb1b0: addiu $sp, $sp, -0x10
    *(uint64_t*)(sp) = ra;                                      // 0x006cb1b4: sd $ra, 0($sp)
    v1 = *(int32_t*)((a0) + 0x24);                              // 0x006cb1b8: lw $v1, 0x24($a0)
    if (v1 == 0) goto label_0x6cb1e0;                           // 0x006cb1bc: beqz $v1, 0x6cb1e0
    /* nop */                                                   // 0x006cb1c0: nop 
    v1 = *(uint8_t*)((a0) + 9);                                 // 0x006cb1c4: lbu $v1, 9($a0)
    v0 = 0x0024a248;  // gp-0x6ea8                              // 0x006cb1c8: addiu $v0, $gp, -0x6ea8
    v1 = v1 << 2;                                               // 0x006cb1cc: sll $v1, $v1, 2
    v0 = v0 + v1;                                               // 0x006cb1d0: addu $v0, $v0, $v1
    v0 = *(int32_t*)(v0);                                       // 0x006cb1d4: lw $v0, 0($v0)
    /* call function at address in v0 */                        // 0x006cb1d8: jalr $v0
    /* nop */                                                   // 0x006cb1dc: nop 
label_0x6cb1e0:
    ra = *(int64_t*)(sp);                                       // 0x006cb1e0: ld $ra, 0($sp)
    return;                                                     // 0x006cb1e4: jr $ra
    sp = sp + 0x10;                                             // 0x006cb1e8: addiu $sp, $sp, 0x10
}