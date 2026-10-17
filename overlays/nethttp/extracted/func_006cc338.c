void func_006cc338() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    v0 = 0x71 << 16;                                            // 0x006cc338: lui $v0, 0x71
    sp = sp + -0x10;                                            // 0x006cc33c: addiu $sp, $sp, -0x10
    v0 = *(int32_t*)((v0) + -0xb7c);                            // 0x006cc340: lw $v0, -0xb7c($v0)
    if (v0 != 0) goto label_0x6cc36c;                           // 0x006cc344: bnez $v0, 0x6cc36c
    *(uint64_t*)(sp) = ra;                                      // 0x006cc348: sd $ra, 0($sp)
    a0 = 0x1a;                                                  // 0x006cc34c: addiu $a0, $zero, 0x1a
    a1 = 0x79;                                                  // 0x006cc350: addiu $a1, $zero, 0x79
    a2 = 0xe;                                                   // 0x006cc354: addiu $a2, $zero, 0xe
    a3 = 0;                                                     // 0x006cc358: move $a3, $zero
    func_006d3230();  // 6d3230                                 // 0x006cc35c: jal 0x6d3230
    t0 = 0;                                                     // 0x006cc360: move $t0, $zero
    goto label_0x6cc374;                                        // 0x006cc364: b 0x6cc374
    v0 = 0;                                                     // 0x006cc368: move $v0, $zero
label_0x6cc36c:
    /* call function at address in v0 */                        // 0x006cc36c: jalr $v0
    /* nop */                                                   // 0x006cc370: nop 
label_0x6cc374:
    ra = *(int64_t*)(sp);                                       // 0x006cc374: ld $ra, 0($sp)
    return;                                                     // 0x006cc378: jr $ra
    sp = sp + 0x10;                                             // 0x006cc37c: addiu $sp, $sp, 0x10
}