void func_006cccd0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    v0 = 0x71 << 16;                                            // 0x006cccd0: lui $v0, 0x71
    sp = sp + -0x10;                                            // 0x006cccd4: addiu $sp, $sp, -0x10
    v0 = *(int32_t*)((v0) + -0xb00);                            // 0x006cccd8: lw $v0, -0xb00($v0)
    if (v0 != 0) goto label_0x6ccd04;                           // 0x006cccdc: bnez $v0, 0x6ccd04
    *(uint64_t*)(sp) = ra;                                      // 0x006ccce0: sd $ra, 0($sp)
    a0 = 0x1a;                                                  // 0x006ccce4: addiu $a0, $zero, 0x1a
    a1 = 0x87;                                                  // 0x006ccce8: addiu $a1, $zero, 0x87
    a2 = 0xe;                                                   // 0x006cccec: addiu $a2, $zero, 0xe
    a3 = 0;                                                     // 0x006cccf0: move $a3, $zero
    func_006d3230();  // 6d3230                                 // 0x006cccf4: jal 0x6d3230
    t0 = 0;                                                     // 0x006cccf8: move $t0, $zero
    goto label_0x6ccd0c;                                        // 0x006cccfc: b 0x6ccd0c
    v0 = 0;                                                     // 0x006ccd00: move $v0, $zero
label_0x6ccd04:
    /* call function at address in v0 */                        // 0x006ccd04: jalr $v0
    /* nop */                                                   // 0x006ccd08: nop 
label_0x6ccd0c:
    ra = *(int64_t*)(sp);                                       // 0x006ccd0c: ld $ra, 0($sp)
    return;                                                     // 0x006ccd10: jr $ra
    sp = sp + 0x10;                                             // 0x006ccd14: addiu $sp, $sp, 0x10
}