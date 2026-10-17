void func_006df350() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x10;                                            // 0x006df350: addiu $sp, $sp, -0x10
    if (a0 == 0) goto label_0x6df368;                           // 0x006df354: beqz $a0, 0x6df368
    *(uint64_t*)(sp) = ra;                                      // 0x006df358: sd $ra, 0($sp)
    v0 = *(int32_t*)((a0) + 4);                                 // 0x006df35c: lw $v0, 4($a0)
    if (v0 != 0) goto label_0x6df370;                           // 0x006df360: bnez $v0, 0x6df370
    /* nop */                                                   // 0x006df364: nop 
label_0x6df368:
    goto label_0x6df378;                                        // 0x006df368: b 0x6df378
    v0 = -1;                                                    // 0x006df36c: addiu $v0, $zero, -1
label_0x6df370:
    /* call function at address in v0 */                        // 0x006df370: jalr $v0
    /* nop */                                                   // 0x006df374: nop 
label_0x6df378:
    ra = *(int64_t*)(sp);                                       // 0x006df378: ld $ra, 0($sp)
    return;                                                     // 0x006df37c: jr $ra
    sp = sp + 0x10;                                             // 0x006df380: addiu $sp, $sp, 0x10
}