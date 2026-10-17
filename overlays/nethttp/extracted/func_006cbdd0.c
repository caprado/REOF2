void func_006cbdd0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    v0 = 0x71 << 16;                                            // 0x006cbdd0: lui $v0, 0x71
    sp = sp + -0x10;                                            // 0x006cbdd4: addiu $sp, $sp, -0x10
    v0 = *(int32_t*)((v0) + -0xbbc);                            // 0x006cbdd8: lw $v0, -0xbbc($v0)
    if (v0 != 0) goto label_0x6cbe04;                           // 0x006cbddc: bnez $v0, 0x6cbe04
    *(uint64_t*)(sp) = ra;                                      // 0x006cbde0: sd $ra, 0($sp)
    a0 = 0x1a;                                                  // 0x006cbde4: addiu $a0, $zero, 0x1a
    a1 = 0x6e;                                                  // 0x006cbde8: addiu $a1, $zero, 0x6e
    a2 = 0xe;                                                   // 0x006cbdec: addiu $a2, $zero, 0xe
    a3 = 0;                                                     // 0x006cbdf0: move $a3, $zero
    func_006d3230();  // 6d3230                                 // 0x006cbdf4: jal 0x6d3230
    t0 = 0;                                                     // 0x006cbdf8: move $t0, $zero
    goto label_0x6cbe0c;                                        // 0x006cbdfc: b 0x6cbe0c
    v0 = 0;                                                     // 0x006cbe00: move $v0, $zero
label_0x6cbe04:
    /* call function at address in v0 */                        // 0x006cbe04: jalr $v0
    /* nop */                                                   // 0x006cbe08: nop 
label_0x6cbe0c:
    ra = *(int64_t*)(sp);                                       // 0x006cbe0c: ld $ra, 0($sp)
    return;                                                     // 0x006cbe10: jr $ra
    sp = sp + 0x10;                                             // 0x006cbe14: addiu $sp, $sp, 0x10
}