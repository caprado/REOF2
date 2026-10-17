void func_006ded70() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    v0 = 0x70 << 16;                                            // 0x006ded70: lui $v0, 0x70
    sp = sp + -0x10;                                            // 0x006ded74: addiu $sp, $sp, -0x10
    v0 = *(int32_t*)((v0) + 0x7608);                            // 0x006ded78: lw $v0, 0x7608($v0)
    if (v0 != 0) goto label_0x6ded94;                           // 0x006ded7c: bnez $v0, 0x6ded94
    *(uint64_t*)(sp) = ra;                                      // 0x006ded80: sd $ra, 0($sp)
    func_00114ab0();  // 114ab0                                 // 0x006ded84: jal 0x114ab0
    /* nop */                                                   // 0x006ded88: nop 
    goto label_0x6ded9c;                                        // 0x006ded8c: b 0x6ded9c
    v0 = v0;                                                    // 0x006ded90: move $v0, $v0
label_0x6ded94:
    /* call function at address in v0 */                        // 0x006ded94: jalr $v0
    /* nop */                                                   // 0x006ded98: nop 
label_0x6ded9c:
    ra = *(int64_t*)(sp);                                       // 0x006ded9c: ld $ra, 0($sp)
    return;                                                     // 0x006deda0: jr $ra
    sp = sp + 0x10;                                             // 0x006deda4: addiu $sp, $sp, 0x10
}