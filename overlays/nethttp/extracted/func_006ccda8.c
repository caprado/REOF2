void func_006ccda8() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    v0 = 0x71 << 16;                                            // 0x006ccda8: lui $v0, 0x71
    sp = sp + -0x10;                                            // 0x006ccdac: addiu $sp, $sp, -0x10
    v0 = *(int32_t*)((v0) + -0xaf4);                            // 0x006ccdb0: lw $v0, -0xaf4($v0)
    if (v0 != 0) goto label_0x6ccddc;                           // 0x006ccdb4: bnez $v0, 0x6ccddc
    *(uint64_t*)(sp) = ra;                                      // 0x006ccdb8: sd $ra, 0($sp)
    a0 = 0x1a;                                                  // 0x006ccdbc: addiu $a0, $zero, 0x1a
    a1 = 0x6c;                                                  // 0x006ccdc0: addiu $a1, $zero, 0x6c
    a2 = 0xe;                                                   // 0x006ccdc4: addiu $a2, $zero, 0xe
    a3 = 0;                                                     // 0x006ccdc8: move $a3, $zero
    func_006d3230();  // 6d3230                                 // 0x006ccdcc: jal 0x6d3230
    t0 = 0;                                                     // 0x006ccdd0: move $t0, $zero
    goto label_0x6ccde4;                                        // 0x006ccdd4: b 0x6ccde4
    v0 = 0;                                                     // 0x006ccdd8: move $v0, $zero
label_0x6ccddc:
    /* call function at address in v0 */                        // 0x006ccddc: jalr $v0
    /* nop */                                                   // 0x006ccde0: nop 
label_0x6ccde4:
    ra = *(int64_t*)(sp);                                       // 0x006ccde4: ld $ra, 0($sp)
    return;                                                     // 0x006ccde8: jr $ra
    sp = sp + 0x10;                                             // 0x006ccdec: addiu $sp, $sp, 0x10
}