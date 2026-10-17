void func_006cc510() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    v0 = 0x7c << 16;                                            // 0x006cc510: lui $v0, 0x7c
    sp = sp + -0x10;                                            // 0x006cc514: addiu $sp, $sp, -0x10
    v0 = *(int32_t*)((v0) + 0xba8);                             // 0x006cc518: lw $v0, 0xba8($v0)
    if (v0 != 0) goto label_0x6cc544;                           // 0x006cc51c: bnez $v0, 0x6cc544
    *(uint64_t*)(sp) = ra;                                      // 0x006cc520: sd $ra, 0($sp)
    a0 = 0x1a;                                                  // 0x006cc524: addiu $a0, $zero, 0x1a
    a1 = 0x93;                                                  // 0x006cc528: addiu $a1, $zero, 0x93
    a2 = 0xe;                                                   // 0x006cc52c: addiu $a2, $zero, 0xe
    a3 = 0;                                                     // 0x006cc530: move $a3, $zero
    func_006d2f80();  // 6d2f80                                 // 0x006cc534: jal 0x6d2f80
    t0 = 0;                                                     // 0x006cc538: move $t0, $zero
    goto label_0x6cc54c;                                        // 0x006cc53c: b 0x6cc54c
    v0 = 0;                                                     // 0x006cc540: move $v0, $zero
label_0x6cc544:
    /* call function at address in v0 */                        // 0x006cc544: jalr $v0
    /* nop */                                                   // 0x006cc548: nop 
label_0x6cc54c:
    ra = *(int64_t*)(sp);                                       // 0x006cc54c: ld $ra, 0($sp)
    return;                                                     // 0x006cc550: jr $ra
    sp = sp + 0x10;                                             // 0x006cc554: addiu $sp, $sp, 0x10
}